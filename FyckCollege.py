import google.generativeai as genai
import asyncio

# Configure API key
genai.configure(api_key="AIzaSyCNxNC4F2bnQ9uwx9FIEGSibeABVmmS6R8")

# Function to create an empty questions.txt file
def makequesfile():
    file = open("questions.txt", "w")
    file.close()

# Function to read questions from file
def readques():
    with open("F:/sussyamogus/questions.txt", "r") as file:
        data = file.readlines()
        data = str(data[0])
        return data.split(" ")

# Async function to get Gemini reply
async def get_gemini_reply(prompt: str) -> str:
    model = genai.GenerativeModel("gemini-2.5-flash")
    response = await model.generate_content_async(prompt + " Make this code copy pastable, add no explanation, just raw code in C. Do not add cmake stuff.")
    return response.text



# Main program
if __name__ == "__main__":
    try:
        start = 1
        questions = readques()

        for i in questions:
            print("Making", str(start), ".c file, please wait...")
            code_file = open(str(start) + ".c", "w")
            code = asyncio.run(get_gemini_reply(i))
            print("Done... making", str(start), ".c file")
            code_file.writelines(code[4: -4]) 
            code_file.close()
            start += 1


    except Exception as e:
        # makequesfile()
        print("Run the program again and paste the questions in questions.txt")
        print("Error:", e)
