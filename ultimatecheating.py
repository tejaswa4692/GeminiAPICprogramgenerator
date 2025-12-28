import google.generativeai as genai
import asyncio


genai.configure(api_key="AIzaSyCNxNC4F2bnQ9uwx9FIEGSibeABVmmS6R8")


def readques():
    with open("F:/sussyamogus/questions.txt", "r") as file:
        return file.read().split(" ")


async def get_gemini_reply(prompt: str) -> str:
    model = genai.GenerativeModel("gemini-2.5-flash")
    response = await model.generate_content_async(
        prompt + " Make this code copy pastable, add no explanation, just raw code in C. Do not add cmake stuff."
    )
    return response.text


async def generate_all_files(questions):
    for idx, question in enumerate(questions, start=1):
        print(f"Making {idx}.c file, please wait...")
        code = await get_gemini_reply(question)
        with open(f"{idx}.c", "w") as code_file:
            code_file.write(code)
        print(f"Done making {idx}.c file.")

# Main
if __name__ == "__main__":
    try:
        questions = readques()
        if not questions:
            raise Exception("questions.txt is empty. Add some questions and run again.")
        asyncio.run(generate_all_files(questions))
    except Exception as e:
        print("Run the program again and paste the questions in questions.txt")
        print("Error:", e)
