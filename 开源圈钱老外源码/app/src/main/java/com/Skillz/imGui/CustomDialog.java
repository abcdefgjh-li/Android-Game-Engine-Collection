package com.Skillz.imGui;
import android.app.Dialog;
import android.content.Context;
import android.graphics.Color;
import android.graphics.drawable.ColorDrawable;
import android.view.View;
import android.view.Window;
import android.widget.Button;
import android.widget.TextView;

public class CustomDialog extends Dialog {

    private TextView titleTextView;
    private TextView messageTextView;
    private Button positiveButton;
    private Button negativeButton;

    public CustomDialog(Context context, String title, String message, String positiveButtonText, String negativeButtonText, View.OnClickListener positiveButtonClickListener, View.OnClickListener negativeButtonClickListener) {
        super(context);
        requestWindowFeature(Window.FEATURE_NO_TITLE);
        setContentView(R.layout.cus_dialog);
        getWindow().setBackgroundDrawable(new ColorDrawable(Color.TRANSPARENT));

        titleTextView = findViewById(R.id.dialog_title);
        messageTextView = findViewById(R.id.dialog_message);
        positiveButton = findViewById(R.id.dialog_positive_button);
        negativeButton = findViewById(R.id.dialog_negative_button);

        titleTextView.setText(title);
        messageTextView.setText(message);
        positiveButton.setText(positiveButtonText);
        negativeButton.setText(negativeButtonText);

        if (positiveButtonClickListener != null) {
            positiveButton.setOnClickListener(positiveButtonClickListener);
        } else {
            positiveButton.setOnClickListener(new View.OnClickListener() {
					@Override
					public void onClick(View view) {
						dismiss();
					}
				});
        }

        if (negativeButtonClickListener != null) {
            negativeButton.setVisibility(View.VISIBLE);
            negativeButton.setOnClickListener(negativeButtonClickListener);
        } else {
            negativeButton.setVisibility(View.GONE);
        }
    }
}

