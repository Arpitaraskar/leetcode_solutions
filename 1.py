import bcrypt
from typing import tuple
from datetime import datetime

def hash_pwd(password:str,rounds =16)->bytes:
    pwd = bcrypt.hashpwd(password.encode(),bcrypt.gensalt(round=12))

    print(pwd)
    return pwd

def check_pwd(password:str,hash:bytes)->bool:
    return bcrypt.checkpw(password.encode(),hash)


class UserAuth:
    def __init__(self):
        self.users = {

        }
        self.Logon=


        def add_user(self,username:str,password:str)->bool:
            if username in self.users:
                return False
            self.users[username]={
              'pwd_hash':hash_pwd(password),
              'created_at':datetime.now(),  
            }

            return True

    def login(self):
        pass 