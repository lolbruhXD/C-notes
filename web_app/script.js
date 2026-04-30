// ====== ANIMATION LOGIC ======
function playMemoryAnim() {
    const box = document.getElementById('anim-box');
    
    // Reset animation state
    box.classList.remove('show', 'fill');
    
    // Step 1: Create the "box" in memory
    setTimeout(() => {
        box.classList.add('show');
        
        // Step 2: Drop the value into the box
        setTimeout(() => {
            box.classList.add('fill');
        }, 800);
        
    }, 100);
}

// ====== MATH MACHINE (PEMDAS) LOGIC ======
function evaluateMath(n1, op, n2) {
    if (op === '+') return n1 + n2;
    if (op === '-') return n1 - n2;
    if (op === '*') return n1 * n2;
    if (op === '/') return n2 !== 0 ? n1 / n2 : "ERR";
    return 0;
}

function runPemdasMachine() {
    const n1 = parseFloat(document.getElementById('p_num1').value);
    const n2 = parseFloat(document.getElementById('p_num2').value);
    const n3 = parseFloat(document.getElementById('p_num3').value);
    const op1 = document.getElementById('p_op1').value;
    const op2 = document.getElementById('p_op2').value;
    
    const resultBox = document.getElementById('p_machine-result');
    const stepsBox = document.getElementById('pemdas-steps');
    const gears = document.querySelectorAll('.gear');
    
    // Start Spinning
    gears.forEach(g => g.classList.add('spinning'));
    resultBox.innerText = "...";
    stepsBox.innerHTML = "Thinking about Precedence...";
    resultBox.style.borderColor = "#4CAF50";

    setTimeout(() => {
        let step1Str, step2Str, finalResult;
        
        // * and / have higher precedence than + and -
        const op1IsHigh = (op1 === '*' || op1 === '/');
        const op2IsHigh = (op2 === '*' || op2 === '/');

        if (!op1IsHigh && op2IsHigh) {
            // Do op2 first
            let intermediate = evaluateMath(n2, op2, n3);
            step1Str = `Step 1: ${n2} ${op2} ${n3} = ${intermediate}`;
            finalResult = evaluateMath(n1, op1, intermediate);
            step2Str = `Step 2: ${n1} ${op1} ${intermediate} = ${finalResult}`;
        } else {
            // Do op1 first (left-to-right or op1 is high priority)
            let intermediate = evaluateMath(n1, op1, n2);
            step1Str = `Step 1: ${n1} ${op1} ${n2} = ${intermediate}`;
            finalResult = evaluateMath(intermediate, op2, n3);
            step2Str = `Step 2: ${intermediate} ${op2} ${n3} = ${finalResult}`;
        }
        
        // Format to 2 decimal places if it's a float
        if (typeof finalResult === 'number' && !Number.isInteger(finalResult)) {
            finalResult = finalResult.toFixed(2);
        }

        gears.forEach(g => g.classList.remove('spinning'));
        
        stepsBox.innerHTML = `${step1Str} <br> ${step2Str}`;
        resultBox.innerText = finalResult;
        
        // Bounce effect
        resultBox.style.transform = "scale(1.2)";
        setTimeout(() => resultBox.style.transform = "scale(1)", 200);
    }, 1500);
}

// ====== UNIT 2 ANIMATIONS ======
function playTollboothAnim() {
    const age = parseInt(document.getElementById('toll-age').value);
    const pMinor = document.getElementById('path-minor');
    const pAdult = document.getElementById('path-adult');
    
    pMinor.style.opacity = '0.5';
    pAdult.style.opacity = '0.5';
    pMinor.style.boxShadow = 'none';
    pAdult.style.boxShadow = 'none';
    
    setTimeout(() => {
        if (age >= 18) {
            pAdult.style.opacity = '1';
            pAdult.style.boxShadow = '0 0 20px rgba(76, 175, 80, 0.6)';
            pAdult.style.transform = 'scale(1.05)';
            pMinor.style.transform = 'scale(1)';
        } else {
            pMinor.style.opacity = '1';
            pMinor.style.boxShadow = '0 0 20px rgba(255, 95, 86, 0.6)';
            pMinor.style.transform = 'scale(1.05)';
            pAdult.style.transform = 'scale(1)';
        }
    }, 200);
}

function playLoopAnim() {
    const box = document.getElementById('loop-output-box');
    box.innerHTML = '';
    
    for (let i = 1; i <= 5; i++) {
        setTimeout(() => {
            const span = document.createElement('span');
            span.innerText = `Loop ${i}`;
            span.style.background = 'rgba(187, 154, 247, 0.2)';
            span.style.color = '#bb9af7';
            span.style.padding = '5px 10px';
            span.style.borderRadius = '5px';
            span.style.opacity = '0';
            span.style.transform = 'scale(0.5)';
            span.style.transition = 'all 0.3s ease';
            box.appendChild(span);
            
            // Trigger reflow
            void span.offsetWidth;
            
            span.style.opacity = '1';
            span.style.transform = 'scale(1)';
        }, i * 400);
    }
}

// ====== UNIT 3 ANIMATIONS ======
async function playRecursionAnim() {
    const container = document.getElementById('recursion-container');
    const btn = document.getElementById('btn-recursion');
    btn.disabled = true;
    container.innerHTML = ''; // clear

    const n = 4;
    let currentParent = container;
    const boxes = [];

    // Helper for sleeping
    const sleep = (ms) => new Promise(r => setTimeout(r, ms));

    // Phase 1: Winding Down (Calling)
    for (let i = n; i >= 1; i--) {
        const box = document.createElement('div');
        box.style.border = `2px solid hsl(${i * 60}, 70%, 60%)`;
        box.style.background = `hsla(${i * 60}, 70%, 60%, 0.1)`;
        box.style.padding = '15px';
        box.style.margin = '10px';
        box.style.borderRadius = '8px';
        box.style.transition = 'all 0.4s ease';
        box.style.transform = 'scale(0.8)';
        box.style.opacity = '0';
        box.style.textAlign = 'center';
        box.style.fontFamily = 'JetBrains Mono, monospace';
        box.style.boxShadow = 'inset 0 0 10px rgba(0,0,0,0.5)';
        
        if (i === 1) {
            box.innerHTML = `<strong style="color: #ff5f56">factorial(1)</strong><br><span style="font-size: 0.9em">Base Case! Returning 1</span>`;
        } else {
            box.innerHTML = `<strong>factorial(${i})</strong><br><span style="font-size: 0.9em; color: var(--text-muted);">Waiting for ${i} * factorial(${i-1})...</span>`;
        }
        
        currentParent.appendChild(box);
        boxes.push(box);
        currentParent = box; // Nest inside!

        // Trigger reflow & animate in
        void box.offsetWidth;
        box.style.transform = 'scale(1)';
        box.style.opacity = '1';

        await sleep(800);
    }

    await sleep(500);

    // Phase 2: Unwinding (Returning)
    let currentResult = 1;
    for (let i = 1; i <= n; i++) {
        const box = boxes[n - i];
        box.style.transform = 'scale(1.05)';
        box.style.boxShadow = `0 0 20px hsl(${i * 60}, 70%, 60%)`;
        box.style.background = `hsla(${i * 60}, 70%, 60%, 0.25)`;
        
        if (i === 1) {
            box.innerHTML = `<strong style="color: #ff5f56">factorial(1)</strong><br><span style="color: #4CAF50; font-weight:bold;">Returned 1</span>`;
        } else {
            currentResult = currentResult * i;
            // Re-inject the inner children so they don't disappear when we overwrite innerHTML
            const innerContent = box.firstElementChild ? box.lastElementChild : null;
            
            box.innerHTML = `<strong>factorial(${i})</strong><br><span style="color: #bb9af7;">${i} * ${currentResult / i}</span> = <span style="color: #4CAF50; font-weight:bold; font-size: 1.3em;">${currentResult}</span>`;
            if(i > 1 && boxes[n - i + 1]) {
                 box.appendChild(boxes[n - i + 1]); // keep the child box visually nested
            }
        }

        await sleep(1000);
        box.style.transform = 'scale(1)';
        box.style.boxShadow = 'inset 0 0 10px rgba(0,0,0,0.5)';
        box.style.background = `hsla(${i * 60}, 70%, 60%, 0.1)`;
        
        // Slightly fade completed inner boxes
        if (i < n) box.style.opacity = '0.6';
    }

    btn.disabled = false;
}

// ====== PRACTICE CHALLENGES LOGIC ======

const challenges_unit1 = [
    {
        title: "Challenge 1: The Integer Division Trap",
        desc: "This code is supposed to calculate the division result of 5 and 2, which is 2.5. However, it prints 2.000. Fix the code so it performs floating-point division correctly without altering the initial integer variables.",
        code: `#include <stdio.h>\n\nint main() {\n    int a = 5;\n    int b = 2;\n    float quotient = a / b;\n    printf("Quotient: %.3f", quotient);\n    return 0;\n}`
    },
    {
        title: "Challenge 2: The Modulo Mismatch",
        desc: "The programmer is trying to find the remainder of a division involving a decimal. The C compiler refuses to compile this. Fix the logic using type casting so it safely calculates a remainder using integers.",
        code: `#include <stdio.h>\n\nint main() {\n    float total = 10.5;\n    int divisor = 3;\n    // Find the remainder\n    float remainder = total % divisor;\n    printf("Remainder: %f", remainder);\n    return 0;\n}`
    },
    {
        title: "Challenge 3: ASCII Math",
        desc: "Characters in C are just numbers under the hood. Fix this code so it mathematically modifies the uppercase letter 'A' into the lowercase letter 'd' and prints it.",
        code: `#include <stdio.h>\n\nint main() {\n    char letter = 'A';\n    // 'A' is 65 in ASCII. 'a' is 97. \n    // Modify 'letter' mathematically to become 'd' (100)\n    letter = letter + 10; \n    printf("Letter: %c", letter);\n    return 0;\n}`
    },
    {
        title: "Challenge 4: The Increment Illusion",
        desc: "This code is confusing and prints the wrong values due to the order of operations and postfix incrementing. Fix the logic so 'x' safely becomes 6 and 'y' evaluates to 10.",
        code: `#include <stdio.h>\n\nint main() {\n    int x = 5;\n    // Post-increment vs Pre-increment trap\n    int y = x++ + 4;\n    printf("x: %d, y: %d", x, y);\n    return 0;\n}`
    },
    {
        title: "Challenge 5: The Silent Overflow",
        desc: "A signed 'char' in C can only hold values up to 127. What happens if you try to hold 200? The number wraps into negatives! Change the data type so the code safely prints 200.",
        code: `#include <stdio.h>\n\nint main() {\n    char money = 120;\n    money = money + 80;\n    printf("Money: %d", money);\n    return 0;\n}`
    }
];

const challenges_unit2 = [
    {
        title: "Challenge 1: The Broken Tollbooth",
        desc: "This tollbooth is supposed to let adults pass but stop minors. However, due to a logical error, it prints 'Adult' for everyone! Fix the if-else condition.",
        code: `#include <stdio.h>\n\nint main() {\n    int age = 16;\n    // Fix the condition!\n    if (age = 18) {\n        printf("Adult\\n");\n    } else {\n        printf("Minor\\n");\n    }\n    return 0;\n}`
    },
    {
        title: "Challenge 2: The Infinite Loop",
        desc: "This while loop is supposed to count from 1 to 3, but it never stops because the counter is never updated! Fix the loop so it terminates correctly.",
        code: `#include <stdio.h>\n\nint main() {\n    int i = 1;\n    while (i <= 3) {\n        printf("Count: %d\\n", i);\n        // Missing something here...\n    }\n    return 0;\n}`
    },
    {
        title: "Challenge 3: The Switch Fall-through",
        desc: "When day is 2, it should only print 'Tuesday'. But instead, it prints Tuesday, Wednesday, and Invalid! Fix the switch statement by adding the missing keyword.",
        code: `#include <stdio.h>\n\nint main() {\n    int day = 2;\n    switch (day) {\n        case 1: printf("Monday\\n");\n        case 2: printf("Tuesday\\n");\n        case 3: printf("Wednesday\\n");\n        default: printf("Invalid\\n");\n    }\n    return 0;\n}`
    },
    {
        title: "Challenge 4: The Tricky For-Loop",
        desc: "This for-loop is supposed to print numbers from 1 to 5. Instead, it prints 0 to 4. Fix the loop boundaries!",
        code: `#include <stdio.h>\n\nint main() {\n    for (int i = 0; i < 5; i++) {\n        printf("%d ", i);\n    }\n    return 0;\n}`
    },
    {
        title: "Challenge 5: The ASCII Converter",
        desc: "This code tries to print the integer ASCII value of the character 'A', but it's printing garbage because of the wrong format specifier. Fix the specifier in printf.",
        code: `#include <stdio.h>\n\nint main() {\n    char letter = 'A';\n    // 'A' should print as 65\n    printf("ASCII Value: %s", letter);\n    return 0;\n}`
    }
];

const challenges_unit3 = [
    {
        title: "Challenge 1: The Missing Return",
        desc: "This function is supposed to return the square of a number, but it's returning garbage. Fix it!",
        code: `#include <stdio.h>\n\nint square(int x) {\n    int result = x * x;\n    // Missing something here\n}\n\nint main() {\n    printf("Square of 5 is %d", square(5));\n    return 0;\n}`
    },
    {
        title: "Challenge 2: Call by Value Trap",
        desc: "The programmer wants to double the value of 'a' using a function, but 'a' is still 5! The function needs pointers to modify the original variable (Call by Reference). Fix the parameter and the printf.",
        code: `#include <stdio.h>\n\nvoid doubleIt(int x) {\n    x = x * 2;\n}\n\nint main() {\n    int a = 5;\n    doubleIt(a);\n    printf("Value is %d", a);\n    return 0;\n}`
    },
    {
        title: "Challenge 3: The Forgotten Static",
        desc: "This function is supposed to count how many times it was called. But it keeps printing 1! Fix the storage class of the variable.",
        code: `#include <stdio.h>\n\nvoid counter() {\n    int count = 0;\n    count++;\n    printf("Count: %d\\n", count);\n}\n\nint main() {\n    counter();\n    counter();\n    counter();\n    return 0;\n}`
    },
    {
        title: "Challenge 4: Runaway Recursion",
        desc: "This recursive function calculates factorials but it causes a Stack Overflow because it has no Base Case! Add the base case so it stops at 1.",
        code: `#include <stdio.h>\n\nint factorial(int n) {\n    // Base case missing!\n    return n * factorial(n - 1);\n}\n\nint main() {\n    printf("Factorial of 4 is %d", factorial(4));\n    return 0;\n}`
    },
    {
        title: "Challenge 5: Global Collision",
        desc: "The code is confusing because there's a global variable and a local variable with the same name. Modify the printf to successfully print the GLOBAL variable's value instead of the local one.",
        code: `#include <stdio.h>\n\nint x = 100;\n\nint main() {\n    int x = 5;\n    // We want to print 100 here\n    printf("Global x: %d", x);\n    return 0;\n}`
    }
];

const isUnit2 = window.location.pathname.includes('unit2.html');
const isUnit3 = window.location.pathname.includes('unit3.html');

let UNIT_ID = 1;
if (isUnit2) UNIT_ID = 2;
if (isUnit3) UNIT_ID = 3;

const challenges = isUnit3 ? challenges_unit3 : (isUnit2 ? challenges_unit2 : challenges_unit1);

let currentChallenge = 0;

function loadChallenge(index) {
    const container = document.getElementById('challenge-container');
    
    // Fade out
    container.style.opacity = '0';
    container.style.transform = 'translateY(10px)';
    
    setTimeout(() => {
        const chal = challenges[index];
        document.getElementById('challenge-title').innerText = chal.title;
        document.getElementById('challenge-desc').innerText = chal.desc;
        cmChallengeReadonly.setValue(chal.code);
        cmChallengeEditor.setValue(""); // Force typing from scratch
        
        document.getElementById('challenge-output').innerText = "Ready to execute.";
        document.getElementById('challenge-output').classList.remove('console-error');
        document.getElementById('hint-box').style.display = 'none';
        
        // Fade in
        container.style.opacity = '1';
        container.style.transform = 'translateY(0)';
    }, 300);
}

function prevChallenge() {
    if (currentChallenge > 0) {
        currentChallenge--;
        loadChallenge(currentChallenge);
    }
}

function nextChallenge() {
    if (currentChallenge < challenges.length - 1) {
        currentChallenge++;
        loadChallenge(currentChallenge);
    }
}

// Initialize CodeMirror Editors
const cmOptions = {
    mode: "text/x-csrc",
    theme: "dracula",
    lineNumbers: true,
    autoCloseBrackets: true,
    matchBrackets: true,
    indentUnit: 4,
    tabSize: 4,
    indentWithTabs: true
};

let cmMainEditor, cmChallengeReadonly, cmChallengeEditor;

// Initial Load
window.onload = () => {
    // Attach CodeMirror to textareas
    if(document.getElementById('code-editor')) {
        cmMainEditor = CodeMirror.fromTextArea(document.getElementById('code-editor'), cmOptions);
    }
    
    if(document.getElementById('challenge-readonly')) {
        cmChallengeReadonly = CodeMirror.fromTextArea(document.getElementById('challenge-readonly'), {
            ...cmOptions,
            readOnly: "nocursor",
            theme: "dracula"
        });
        cmChallengeReadonly.getWrapperElement().classList.add('readonly-cm');
    }
    
    if(document.getElementById('challenge-editor')) {
        cmChallengeEditor = CodeMirror.fromTextArea(document.getElementById('challenge-editor'), cmOptions);
        loadChallenge(currentChallenge);
    }
    
    renderMessages();
};

async function executeChallenge() {
    const code = cmChallengeEditor.getValue();
    const outputBox = document.getElementById('challenge-output');
    const runBtn = document.getElementById('challenge-run-btn');
    const hintBox = document.getElementById('hint-box');
    const hintText = document.getElementById('hint-text');
    
    if (!CONFIG.API_KEY || CONFIG.API_KEY.includes("YOUR_GROQ")) {
        outputBox.classList.add('console-error');
        outputBox.innerText = "Error: Please add your Groq API key in config.js to use the compiler.";
        return;
    }

    outputBox.classList.remove('console-error');
    outputBox.innerText = "Analyzing your solution...";
    hintBox.style.display = 'none';
    runBtn.innerText = "⏳ Running...";
    runBtn.disabled = true;

    try {
        const prompt = `You are a strict C compiler and runtime execution environment. 
Execute the following C code. 
First, output exactly what the program would print to standard output. If there is a syntax error, output the realistic GCC compilation error.
Then, print a new line with exactly this text: ===HINT===
Then, provide a short, friendly, 1-sentence hint explaining what is wrong. If the code compiled and ran perfectly without errors, leave the hint completely blank.
Code:
\`\`\`c
${code}
\`\`\``;

        const response = await fetch("https://api.groq.com/openai/v1/chat/completions", {
            method: "POST",
            headers: {
                "Authorization": `Bearer ${CONFIG.API_KEY}`,
                "Content-Type": "application/json"
            },
            body: JSON.stringify({
                model: CONFIG.MODEL_NAME,
                messages: [{ role: "user", content: prompt }],
                temperature: 0.1,
                max_tokens: 500
            })
        });

        const data = await response.json();
        if (data.error) throw new Error(data.error.message);
        
        let fullResponse = data.choices[0].message.content.trim();
        
        // Parse out the hint
        let parts = fullResponse.split('===HINT===');
        let output = parts[0].trim();
        let hint = parts[1] ? parts[1].trim() : "";
        
        output = output.replace(/^```[a-z]*\n?/i, '').replace(/\n?```$/i, '');
        
        outputBox.innerText = output || "Program exited with no output.";
        
        if (output.toLowerCase().includes("error") || output.toLowerCase().includes("warning")) {
            outputBox.classList.add('console-error');
        }

        if (hint && hint !== "") {
            hintText.innerText = hint;
            hintBox.style.display = 'block';
        }
        
    } catch (error) {
        outputBox.classList.add('console-error');
        outputBox.innerText = "Execution failed.\nError: " + error.message;
    } finally {
        runBtn.innerText = "▶ Run Solution";
        runBtn.disabled = false;
    }
}

// ====== LIVE COMPILER LOGIC (MAIN FREE PLAY) ======

async function executeCCode() {
    const code = cmMainEditor.getValue();
    const outputBox = document.getElementById('console-output');
    const runBtn = document.getElementById('run-btn');
    const hintBox = document.getElementById('hint-box');
    const hintText = document.getElementById('hint-text');
    
    if (!CONFIG.API_KEY || CONFIG.API_KEY.includes("YOUR_GROQ")) {
        outputBox.classList.add('console-error');
        outputBox.innerText = "Error: Please add your Groq API key in config.js to use the compiler.";
        return;
    }

    outputBox.classList.remove('console-error');
    outputBox.innerText = "Compiling and executing in the cloud...";
    hintBox.style.display = 'none';
    runBtn.innerText = "⏳ Running...";
    runBtn.disabled = true;

    try {
        const prompt = `You are a strict C compiler and runtime execution environment. 
Execute the following C code. 
First, output exactly what the program would print to standard output. If there is a syntax error, output the realistic GCC compilation error.
Then, print a new line with exactly this text: ===HINT===
Then, provide a short, friendly, 1-sentence hint for the student explaining what they did wrong. If the code compiled and ran perfectly without errors, leave the hint completely blank.
Code:
\`\`\`c
${code}
\`\`\``;

        const response = await fetch("https://api.groq.com/openai/v1/chat/completions", {
            method: "POST",
            headers: {
                "Authorization": `Bearer ${CONFIG.API_KEY}`,
                "Content-Type": "application/json"
            },
            body: JSON.stringify({
                model: CONFIG.MODEL_NAME,
                messages: [{ role: "user", content: prompt }],
                temperature: 0.1,
                max_tokens: 500
            })
        });

        const data = await response.json();
        if (data.error) throw new Error(data.error.message);
        
        let fullResponse = data.choices[0].message.content.trim();
        
        // Parse out the hint
        let parts = fullResponse.split('===HINT===');
        let output = parts[0].trim();
        let hint = parts[1] ? parts[1].trim() : "";
        
        output = output.replace(/^```[a-z]*\n?/i, '').replace(/\n?```$/i, '');
        
        outputBox.innerText = output || "Program exited with no output.";
        
        if (output.toLowerCase().includes("error") || output.toLowerCase().includes("warning")) {
            outputBox.classList.add('console-error');
        }

        if (hint && hint !== "") {
            hintText.innerText = hint;
            hintBox.style.display = 'block';
        }
        
    } catch (error) {
        outputBox.classList.add('console-error');
        outputBox.innerText = "Execution failed.\nError: " + error.message;
    } finally {
        runBtn.innerText = "▶ Run Code";
        runBtn.disabled = false;
    }
}

// ====== AI CHATBOT LOGIC ======
const chatHistoryDiv = document.getElementById('chat-history');
const chatInput = document.getElementById('chat-input');
const chatSend = document.getElementById('chat-send');

const MAX_MESSAGES = 20;
const STORAGE_KEY = `chat_history_unit_${UNIT_ID}`;

let currentContext;
if (UNIT_ID === 3) {
    currentContext = "You are a helpful AI assistant for a C programming course. The user is currently reading Unit 3: Functions (Parameters, Recursion, Scope, Static). Keep your answers simple for a beginner. Use analogies. Use Markdown formatting.";
} else if (UNIT_ID === 2) {
    currentContext = "You are a helpful AI assistant for a C programming course. The user is currently reading Unit 2: Control and Flow (If/Else, Loops, Switch, Format Specifiers). Keep your answers simple for a beginner. Use analogies. Use Markdown formatting.";
} else {
    currentContext = "You are a helpful AI assistant for a C programming course. The user is currently reading Unit 1: Foundations of C (Variables, Data Types, Operators, PEMDAS/Operator Precedence). Keep your answers simple for a beginner. Use analogies like 'boxes' for memory. Use Markdown formatting when writing code snippets (like ```c) to make it readable. Your responses should be concise.";
}

let messages = JSON.parse(localStorage.getItem(STORAGE_KEY)) || [];

function renderMessages() {
    chatHistoryDiv.innerHTML = '';
    messages.forEach(msg => appendMessageUI(msg.role, msg.content));
    scrollToBottom();
}

function appendMessageUI(role, text) {
    const div = document.createElement('div');
    div.classList.add('chat-msg');
    div.classList.add(role === 'user' ? 'msg-user' : 'msg-ai');
    
    if (role === 'ai') {
        // Use marked.js to render Markdown into HTML safely
        div.innerHTML = marked.parse(text);
    } else {
        div.innerText = text;
    }
    
    chatHistoryDiv.appendChild(div);
}

function scrollToBottom() {
    chatHistoryDiv.scrollTop = chatHistoryDiv.scrollHeight;
}

function saveMessage(role, content) {
    messages.push({ role, content });
    if (messages.length > MAX_MESSAGES) messages.shift();
    localStorage.setItem(STORAGE_KEY, JSON.stringify(messages));
}

// REAL AI CALL (Groq API)
async function getAIResponse(userText) {
    if (!CONFIG.API_KEY || CONFIG.API_KEY.includes("YOUR_GROQ")) {
        return "Please add your Groq API key in config.js! Variables are like boxes, and I need a key to open my brain!";
    }

    // Map our 'ai' role to 'assistant' for Groq/OpenAI compatibility
    const chatHistory = messages.map(m => ({
        role: m.role === 'ai' ? 'assistant' : 'user',
        content: m.content
    }));

    try {
        const response = await fetch("https://api.groq.com/openai/v1/chat/completions", {
            method: "POST",
            headers: {
                "Authorization": `Bearer ${CONFIG.API_KEY}`,
                "Content-Type": "application/json"
            },
            body: JSON.stringify({
                model: CONFIG.MODEL_NAME,
                messages: [
                    { role: "system", content: currentContext },
                    ...chatHistory,
                    { role: "user", content: userText }
                ],
                temperature: 0.7,
                max_tokens: 500
            })
        });

        const data = await response.json();
        if (data.error) throw new Error(data.error.message);
        
        return data.choices[0].message.content;
    } catch (error) {
        console.error("Groq Error:", error);
        return "Oops! Groq is having a moment. Check your API key or connection!";
    }
}

async function handleSend() {
    const text = chatInput.value.trim();
    if (!text) return;
    
    appendMessageUI('user', text);
    saveMessage('user', text);
    chatInput.value = '';
    scrollToBottom();
    
    // Add "Thinking..." message
    const thinkingDiv = document.createElement('div');
    thinkingDiv.className = 'chat-msg msg-ai';
    thinkingDiv.innerText = "...";
    chatHistoryDiv.appendChild(thinkingDiv);
    scrollToBottom();

    const aiText = await getAIResponse(text);
    
    // Replace thinking with actual text, parse Markdown
    thinkingDiv.innerHTML = marked.parse(aiText);
    saveMessage('ai', aiText);
    scrollToBottom();
}

chatSend.addEventListener('click', handleSend);
chatInput.addEventListener('keypress', (e) => { if (e.key === 'Enter') handleSend(); });

if (messages.length === 0) {
    let welcome = "Welcome to Unit 1! I'm your AI assistant. Ask me anything about variables or the Math Machine!";
    if (UNIT_ID === 2) welcome = "Welcome to Unit 2! Ask me anything about `if` statements, `loops`, or making your code take action!";
    if (UNIT_ID === 3) welcome = "Welcome to Unit 3! Ask me anything about functions, recursion, or variable scope!";
    saveMessage('ai', welcome);
}
renderMessages();
