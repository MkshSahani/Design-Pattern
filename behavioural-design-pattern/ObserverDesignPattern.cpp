#include <bits/stdc++.h>

using namespace std;

class JobPost {

    public: 
        JobPost(string title) {
            this->title = title;
        }

        string getTitle() {
            return this->title;
        }

    private:
        string title;

};

class JobSeeker {

    public: 
        JobSeeker(string name) {
            this->name = name;
        }

        void jobPosted(JobPost *jobPost) {
            cout << "Hi " << this->name << " a new job is posted :: " << jobPost->getTitle() << endl;
        }

    private: 
        string name; 

};

class EmploymentAgency {
    public: 
        EmploymentAgency() {
        }

        void addJobSeeker(JobSeeker *jobSeeker) {
            this->jobSeekers.push_back(jobSeeker);
        }

        void addJob(JobPost *jobPost) {
            this->notify(jobPost);
        }
        

    private:
        vector<JobSeeker*> jobSeekers;

        void notify(JobPost *jobPost) {
            for(auto jobSeeker: jobSeekers) {
                jobSeeker->jobPosted(jobPost);
            }
        }

};


int main() {
    JobPost *j1 = new JobPost("Google SDE"), *j2 = new JobPost("MST Research Engineer");
    JobSeeker *js1 = new JobSeeker("js1"), *js2 = new JobSeeker("js2");
    EmploymentAgency *employmentAgency = new EmploymentAgency();
    employmentAgency->addJobSeeker(js1);
    employmentAgency->addJob(j1);
    employmentAgency->addJobSeeker(js2);
    employmentAgency->addJob(j2);

    return 0;
}