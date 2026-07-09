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

// Function: FUN_00819ff8
// Address: 0x819ff8 - 0x81a098
void FUN_00819ff8_0x819ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819ff8_0x819ff8");
#endif

    switch (ctx->pc) {
        case 0x81a018u: goto label_81a018;
        case 0x81a024u: goto label_81a024;
        case 0x81a030u: goto label_81a030;
        case 0x81a038u: goto label_81a038;
        case 0x81a044u: goto label_81a044;
        case 0x81a054u: goto label_81a054;
        case 0x81a068u: goto label_81a068;
        case 0x81a070u: goto label_81a070;
        case 0x81a078u: goto label_81a078;
        case 0x81a080u: goto label_81a080;
        default: break;
    }

    ctx->pc = 0x819ff8u;

    // 0x819ff8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x819ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x819ffc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x819ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x81a000: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x81a000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x81a004: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x81a004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x81a008: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81a008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a00c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a010: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x81A010u;
    SET_GPR_U32(ctx, 31, 0x81A018u);
    ctx->pc = 0x81A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A010u;
    // 0x81a014: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x81A010u, 0x81A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A018u;
label_81a018:
    // 0x81a018: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x81a018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x81a01c: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x81A01Cu;
    SET_GPR_U32(ctx, 31, 0x81A024u);
    ctx->pc = 0x81A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A01Cu;
    // 0x81a020: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x81A01Cu, 0x81A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A024u;
label_81a024:
    // 0x81a024: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x81a024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a028: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x81A028u;
    {
        const bool branch_taken_0x81a028 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x81a028) {
            ctx->pc = 0x81A060u;
            goto label_81a060;
        }
    }
    ctx->pc = 0x81A030u;
label_81a030:
    // 0x81a030: 0xc2066a0  jal         func_819A80
    ctx->pc = 0x81A030u;
    SET_GPR_U32(ctx, 31, 0x81A038u);
    ctx->pc = 0x81A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A030u;
    // 0x81a034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819A80u, 0x81A030u, 0x81A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A038u;
label_81a038:
    // 0x81a038: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x81a038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x81a03c: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x81A03Cu;
    SET_GPR_U32(ctx, 31, 0x81A044u);
    ctx->pc = 0x81A040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A03Cu;
    // 0x81a040: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x81A03Cu, 0x81A044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A044u;
label_81a044:
    // 0x81a044: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x81a044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x81a048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x81a048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a04c: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x81A04Cu;
    SET_GPR_U32(ctx, 31, 0x81A054u);
    ctx->pc = 0x81A050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A04Cu;
    // 0x81a050: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x81A04Cu, 0x81A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A054u;
label_81a054:
    // 0x81a054: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x81a054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a058: 0x1620fff5  bnez        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x81A058u;
    {
        const bool branch_taken_0x81a058 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x81a058) {
            ctx->pc = 0x81A030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81a030;
        }
    }
    ctx->pc = 0x81A060u;
label_81a060:
    // 0x81a060: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x81A060u;
    SET_GPR_U32(ctx, 31, 0x81A068u);
    ctx->pc = 0x81A064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A060u;
    // 0x81a064: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x81A060u, 0x81A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A068u;
label_81a068:
    // 0x81a068: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x81A068u;
    SET_GPR_U32(ctx, 31, 0x81A070u);
    ctx->pc = 0x81A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A068u;
    // 0x81a06c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x81A068u, 0x81A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A070u;
label_81a070:
    // 0x81a070: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x81A070u;
    SET_GPR_U32(ctx, 31, 0x81A078u);
    ctx->pc = 0x81A074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A070u;
    // 0x81a074: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x81A070u, 0x81A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A078u;
label_81a078:
    // 0x81a078: 0xc206726  jal         func_819C98
    ctx->pc = 0x81A078u;
    SET_GPR_U32(ctx, 31, 0x81A080u);
    ctx->pc = 0x81A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A078u;
    // 0x81a07c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819C98u, 0x81A078u, 0x81A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A080u;
label_81a080:
    // 0x81a080: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x81a080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81a084: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x81a084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x81a088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a090: 0x3e00008  jr          $ra
    ctx->pc = 0x81A090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A090u;
        // 0x81a094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A098u;
}
