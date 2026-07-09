#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00288008
// Address: 0x288008 - 0x2880b0
void FUN_00288008_0x288008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00288008_0x288008");
#endif

    switch (ctx->pc) {
        case 0x288078u: goto label_288078;
        case 0x28808cu: goto label_28808c;
        case 0x288094u: goto label_288094;
        default: break;
    }

    ctx->pc = 0x288008u;

    // 0x288008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x288008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28800c: 0x8f83f77c  lw          $v1, -0x884($gp)
    ctx->pc = 0x28800cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    // 0x288010: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x288010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x288014: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x288014u;
    {
        const bool branch_taken_0x288014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x288018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288014u;
        // 0x288018: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288014) {
            ctx->pc = 0x2880A4u;
            goto label_2880a4;
        }
    }
    ctx->pc = 0x28801Cu;
    // 0x28801c: 0x8f83f794  lw          $v1, -0x86C($gp)
    ctx->pc = 0x28801cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965140)));
    // 0x288020: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x288020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x288024: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x288024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x288028: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x288028u;
    {
        const bool branch_taken_0x288028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288028u;
        // 0x28802c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288028) {
            ctx->pc = 0x28805Cu;
            goto label_28805c;
        }
    }
    ctx->pc = 0x288030u;
    // 0x288030: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x288030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x288034: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x288034u;
    {
        const bool branch_taken_0x288034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x288038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288034u;
        // 0x288038: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288034) {
            ctx->pc = 0x28805Cu;
            goto label_28805c;
        }
    }
    ctx->pc = 0x28803Cu;
    // 0x28803c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28803Cu;
    {
        const bool branch_taken_0x28803c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x288040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28803Cu;
        // 0x288040: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28803c) {
            ctx->pc = 0x28805Cu;
            goto label_28805c;
        }
    }
    ctx->pc = 0x288044u;
    // 0x288044: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x288044u;
    {
        const bool branch_taken_0x288044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x288048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288044u;
        // 0x288048: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288044) {
            ctx->pc = 0x28805Cu;
            goto label_28805c;
        }
    }
    ctx->pc = 0x28804Cu;
    // 0x28804c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28804Cu;
    {
        const bool branch_taken_0x28804c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x288050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28804Cu;
        // 0x288050: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28804c) {
            ctx->pc = 0x28805Cu;
            goto label_28805c;
        }
    }
    ctx->pc = 0x288054u;
    // 0x288054: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x288054u;
    {
        const bool branch_taken_0x288054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x288058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288054u;
        // 0x288058: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288054) {
            ctx->pc = 0x288064u;
            goto label_288064;
        }
    }
    ctx->pc = 0x28805Cu;
label_28805c:
    // 0x28805c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28805cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x288060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_288064:
    // 0x288064: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x288064u;
    {
        const bool branch_taken_0x288064 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x288068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288064u;
        // 0x288068: 0x8f84f778  lw          $a0, -0x888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288064) {
            ctx->pc = 0x288080u;
            goto label_288080;
        }
    }
    ctx->pc = 0x28806Cu;
    // 0x28806c: 0x8f84f77c  lw          $a0, -0x884($gp)
    ctx->pc = 0x28806cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    // 0x288070: 0xc074f50  jal         func_1D3D40
    ctx->pc = 0x288070u;
    SET_GPR_U32(ctx, 31, 0x288078u);
    ctx->pc = 0x288074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288070u;
    // 0x288074: 0x8f85f778  lw          $a1, -0x888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D40u, 0x288070u, 0x288078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288078u;
label_288078:
    // 0x288078: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x288078u;
    {
        const bool branch_taken_0x288078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x288078) {
            ctx->pc = 0x28808Cu;
            goto label_28808c;
        }
    }
    ctx->pc = 0x288080u;
label_288080:
    // 0x288080: 0x240503f1  addiu       $a1, $zero, 0x3F1
    ctx->pc = 0x288080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x288084: 0xc06a7b6  jal         func_1A9ED8
    ctx->pc = 0x288084u;
    SET_GPR_U32(ctx, 31, 0x28808Cu);
    ctx->pc = 0x288088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288084u;
    // 0x288088: 0x8f86f77c  lw          $a2, -0x884($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9ED8u, 0x288084u, 0x28808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28808Cu;
label_28808c:
    // 0x28808c: 0xc0a2106  jal         func_288418
    ctx->pc = 0x28808Cu;
    SET_GPR_U32(ctx, 31, 0x288094u);
    ctx->pc = 0x288418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288418u, 0x28808Cu, 0x288094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288094u;
label_288094:
    // 0x288094: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x288094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x288098: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x288098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x28809c: 0xaf82f77c  sw          $v0, -0x884($gp)
    ctx->pc = 0x28809cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965116), GPR_U32(ctx, 2));
    // 0x2880a0: 0xaf83f790  sw          $v1, -0x870($gp)
    ctx->pc = 0x2880a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965136), GPR_U32(ctx, 3));
label_2880a4:
    // 0x2880a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2880a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2880a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2880A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2880ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880A8u;
        // 0x2880ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2880A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2880B0u;
}
