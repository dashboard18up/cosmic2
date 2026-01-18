<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Cosmic Feed | My Private Universe</title>
    <style>
        /* SOFT FEEL DESIGN */
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
            font-family: -apple-system, BlinkMacSystemFont, 'Segoe UI', Roboto, Oxygen, sans-serif;
        }
        
        body {
            background: linear-gradient(135deg, #0f0c29 0%, #302b63 50%, #24243e 100%);
            color: #f0f0f0;
            min-height: 100vh;
            padding: 20px;
            max-width: 600px;
            margin: 0 auto;
        }
        
        .header {
            text-align: center;
            padding: 30px 0;
            border-bottom: 1px solid rgba(255,255,255,0.1);
            margin-bottom: 30px;
        }
        
        .header h1 {
            font-size: 2.2rem;
            background: linear-gradient(to right, #ff7e5f, #feb47b);
            -webkit-background-clip: text;
            background-clip: text;
            color: transparent;
            margin-bottom: 8px;
        }
        
        .header p {
            opacity: 0.8;
            font-style: italic;
        }
        
        /* COMPOSE POST */
        .compose {
            background: rgba(255, 255, 255, 0.05);
            backdrop-filter: blur(10px);
            border-radius: 16px;
            padding: 20px;
            margin-bottom: 30px;
            border: 1px solid rgba(255,255,255,0.1);
        }
        
        textarea {
            width: 100%;
            background: rgba(0, 0, 0, 0.3);
            border: 1px solid rgba(255,255,255,0.2);
            border-radius: 12px;
            color: white;
            padding: 15px;
            font-size: 1rem;
            resize: vertical;
            min-height: 120px;
            margin-bottom: 15px;
        }
        
        textarea::placeholder {
            color: rgba(255,255,255,0.5);
        }
        
        .post-btn {
            background: linear-gradient(to right, #6a11cb 0%, #2575fc 100%);
            color: white;
            border: none;
            padding: 12px 25px;
            border-radius: 50px;
            font-weight: bold;
            cursor: pointer;
            display: block;
            margin-left: auto;
            transition: transform 0.2s;
        }
        
        .post-btn:hover {
            transform: scale(1.05);
        }
        
        /* FEED */
        .post {
            background: rgba(255, 255, 255, 0.05);
            backdrop-filter: blur(10px);
            border-radius: 16px;
            padding: 20px;
            margin-bottom: 20px;
            border: 1px solid rgba(255,255,255,0.1);
        }
        
        .post-header {
            display: flex;
            align-items: center;
            margin-bottom: 15px;
        }
        
        .avatar {
            width: 40px;
            height: 40px;
            border-radius: 50%;
            background: linear-gradient(45deg, #ff7e5f, #feb47b);
            margin-right: 12px;
            display: flex;
            align-items: center;
            justify-content: center;
            font-weight: bold;
        }
        
        .post-info h3 {
            font-size: 1rem;
        }
        
        .post-info .date {
            font-size: 0.85rem;
            opacity: 0.7;
        }
        
        .post-content {
            line-height: 1.5;
            margin-bottom: 15px;
            white-space: pre-line;
        }
        
        .post-actions {
            display: flex;
            gap: 20px;
            border-top: 1px solid rgba(255,255,255,0.1);
            padding-top: 15px;
        }
        
        .action-btn {
            background: none;
            border: none;
            color: rgba(255,255,255,0.7);
            display: flex;
            align-items: center;
            gap: 6px;
            cursor: pointer;
            padding: 5px 10px;
            border-radius: 8px;
            transition: all 0.2s;
        }
        
        .action-btn:hover {
            background: rgba(255,255,255,0.1);
            color: white;
        }
        
        .liked {
            color: #ff6b8b;
        }
        
        .bookmarked {
            color: #6a11cb;
        }
        
        .delete-btn:hover {
            background: rgba(255, 50, 50, 0.2);
            color: #ff6b6b;
        }
        
        /* EXAMPLE ASTROLOGY POST */
        .astro-badge {
            display: inline-block;
            background: rgba(106, 17, 203, 0.3);
            padding: 4px 10px;
            border-radius: 20px;
            font-size: 0.8rem;
            margin-bottom: 10px;
            border: 1px solid rgba(106, 17, 203, 0.5);
        }
    </style>
</head>
<body>
    <div class="header">
        <h1>🌌 Cosmic Feed</h1>
        <p>Your personal universe in tweet form • May 27, 1981 • NYC 6:36 PM</p>
    </div>
    
    <div class="compose">
        <textarea id="postInput" placeholder="What's happening in your cosmos today? Journal your thoughts, add astrological insights, or note synchronicities..."></textarea>
        <button class="post-btn" onclick="createPost()">Post to My Universe</button>
    </div>
    
    <div id="feed">
        <!-- Posts will appear here -->
        <div class="post">
            <div class="astro-badge">✨ TODAY'S COSMIC FORECAST</div>
            <div class="post-header">
                <div class="avatar">👑</div>
                <div class="post-info">
                    <h3>Your Cosmic Self</h3>
                    <div class="date">Today • Gemini Sun • Moon in Libra</div>
                </div>
            </div>
            <div class="post-content">
                With Mercury trine your natal Jupiter today, opportunities for expansion appear in conversation. Your Gemini Sun activates curiosity—follow a sudden interest. The 8 Life Path energy suggests a karmic transaction or deep insight awaits. Note: Metal Rooster energy makes you sharp in negotiations.
                
                Affirmation: "I am the ruler of my reality. Luck flows to me as naturally as breath."
            </div>
            <div class="post-actions">
                <button class="action-btn" onclick="toggleLike(this)">
                    <span>♥️</span> <span>Like</span>
                </button>
                <button class="action-btn" onclick="toggleBookmark(this)">
                    <span>🔖</span> <span>Bookmark</span>
                </button>
                <button class="action-btn" onclick="copyPost(this)">
                    <span>📋</span> <span>Copy</span>
                </button>
                <button class="action-btn delete-btn" onclick="deletePost(this)">
                    <span>🗑️</span> <span>Delete</span>
                </button>
            </div>
        </div>
    </div>
    
    <script>
        // BIRTH DATA - NEVER CHANGES
        const MY_BIRTH_DATA = {
            date: "May 27, 1981",
            time: "6:36 PM",
            location: "New York City",
            sun: "Gemini",
            moon: "Scorpio",
            rising: "Leo",
            chinese: "Metal Rooster",
            lifePath: 6
        };
        
        // LOAD SAVED POSTS FROM BROWSER
        let posts = JSON.parse(localStorage.getItem('cosmicPosts')) || [];
        
        // DISPLAY ALL POSTS
        function renderPosts() {
            const feed = document.getElementById('feed');
            feed.innerHTML = '';
            
            posts.forEach((post, index) => {
                const postEl = document.createElement('div');
                postEl.className = 'post';
                postEl.innerHTML = `
                    ${post.isAstro ? '<div class="astro-badge">✨ COSMIC FORECAST</div>' : ''}
                    <div class="post-header">
                        <div class="avatar">${post.avatar || '👤'}</div>
                        <div class="post-info">
                            <h3>${post.author || 'Your Cosmic Self'}</h3>
                            <div class="date">${post.date}</div>
                        </div>
                    </div>
                    <div class="post-content">${post.content.replace(/\n/g, '<br>')}</div>
                    <div class="post-actions">
                        <button class="action-btn ${post.liked ? 'liked' : ''}" onclick="toggleLike(this, ${index})">
                            <span>${post.liked ? '❤️' : '♥️'}</span> <span>${post.liked ? 'Liked' : 'Like'}</span>
                        </button>
                        <button class="action-btn ${post.bookmarked ? 'bookmarked' : ''}" onclick="toggleBookmark(this, ${index})">
                            <span>🔖</span> <span>${post.bookmarked ? 'Saved' : 'Bookmark'}</span>
                        </button>
                        <button class="action-btn" onclick="copyPost(this, ${index})">
                            <span>📋</span> <span>Copy</span>
                        </button>
                        <button class="action-btn delete-btn" onclick="deletePost(${index})">
                            <span>🗑️</span> <span>Delete</span>
                        </button>
                    </div>
                `;
                feed.prepend(postEl); // Newest first
            });
        }
        
        // CREATE NEW POST
        function createPost() {
            const input = document.getElementById('postInput');
            const content = input.value.trim();
            
            if (!content) return;
            
            const now = new Date();
            const dateStr = now.toLocaleDateString('en-US', { 
                weekday: 'long', 
                month: 'short', 
                day: 'numeric',
                hour: '2-digit',
                minute: '2-digit'
            });
            
            const newPost = {
                content: content,
                date: dateStr,
                author: 'Your Cosmic Self',
                avatar: '👑',
                liked: false,
                bookmarked: false,
                isAstro: content.toLowerCase().includes('astro') || 
                         content.toLowerCase().includes('moon') ||
                         content.toLowerCase().includes('star') ||
                         content.toLowerCase().includes('gemini')
            };
            
            posts.push(newPost);
            localStorage.setItem('cosmicPosts', JSON.stringify(posts));
            input.value = '';
            renderPosts();
            
            // AUTOMATIC ASTRO RESPONSE IF POST IS A QUESTION
            if (content.includes('?')) {
                setTimeout(() => {
                    const astroResponse = {
                        content: `🌙 Regarding your question: "${content.substring(0, 30)}..." — The transiting Moon suggests looking to emotional patterns. Your Mercury in Gemini seeks answers through conversation. Trust what comes to you before sleep.`,
                        date: 'Just now • Cosmic Insight',
                        author: 'Wisdom Genie',
                        avatar: '🔮',
                        liked: false,
                        bookmarked: false,
                        isAstro: true
                    };
                    posts.push(astroResponse);
                    localStorage.setItem('cosmicPosts', JSON.stringify(posts));
                    renderPosts();
                }, 1000);
            }
        }
        
        // POST ACTIONS
        function toggleLike(btn, index) {
            posts[index].liked = !posts[index].liked;
            localStorage.setItem('cosmicPosts', JSON.stringify(posts));
            renderPosts();
        }
        
        function toggleBookmark(btn, index) {
            posts[index].bookmarked = !posts[index].bookmarked;
            localStorage.setItem('cosmicPosts', JSON.stringify(posts));
            renderPosts();
        }
        
        function copyPost(btn, index) {
            navigator.clipboard.writeText(posts[index].content);
            btn.innerHTML = '<span>✅</span> <span>Copied!</span>';
            setTimeout(() => {
                renderPosts();
            }, 1000);
        }
        
        function deletePost(index) {
            if (confirm('Delete this cosmic note?')) {
                posts.splice(index, 1);
                localStorage.setItem('cosmicPosts', JSON.stringify(posts));
                renderPosts();
            }
        }
        
        // ADD SAMPLE POSTS ON FIRST VISIT
        if (posts.length === 0) {
            posts = [
                {
                    content: `Birth Chart Activated: Gemini Sun, Scorpio Moon, Leo Rising. Metal Rooster (1981). Life Path 6. Core theme: Harmony through transformation. Your magnetism is strongest when you speak your deepest truth.`,
                    date: 'May 27, 1981 • Natal Chart',
                    author: 'Akashic Records',
                    avatar: '📜',
                    liked: true,
                    bookmarked: true,
                    isAstro: true
                },
                {
                    content: `Today's stock insight: With Jupiter in Taurus, focus on stable assets. Your Metal Rooster nature favors precious metals. Remember: wealth is energy flow.`,
                    date: 'Yesterday • Finance',
                    author: 'Oracle',
                    avatar: '💰',
                    liked: false,
                    bookmarked: true,
                    isAstro: true
                }
            ];
            localStorage.setItem('cosmicPosts', JSON.stringify(posts));
        }
        
        // INITIAL RENDER
        renderPosts();
        
        // ENTER KEY TO POST
        document.getElementById('postInput').addEventListener('keypress', function(e) {
            if (e.key === 'Enter' && (e.ctrlKey || e.metaKey)) {
                createPost();
            }
        });
    </script>
</body>
</html>