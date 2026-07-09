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

// Function: FUN_007edf88
// Address: 0x7edf88 - 0x7ee078
void FUN_007edf88_0x7edf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007edf88_0x7edf88");
#endif

    switch (ctx->pc) {
        case 0x7edfc8u: goto label_7edfc8;
        case 0x7edfe0u: goto label_7edfe0;
        case 0x7edff0u: goto label_7edff0;
        case 0x7ee01cu: goto label_7ee01c;
        case 0x7ee028u: goto label_7ee028;
        case 0x7ee03cu: goto label_7ee03c;
        case 0x7ee048u: goto label_7ee048;
        case 0x7ee050u: goto label_7ee050;
        default: break;
    }

    ctx->pc = 0x7edf88u;

    // 0x7edf88: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7edf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7edf8c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7edf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7edf90: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7edf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7edf94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7edf94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edf98: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7edf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7edf9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7edf9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edfa0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7edfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7edfa4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7edfa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edfa8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7edfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7edfac: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7edfacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edfb0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7edfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7edfb4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7edfb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edfb8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7edfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7edfbc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7edfbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7edfc0: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EDFC0u;
    SET_GPR_U32(ctx, 31, 0x7EDFC8u);
    ctx->pc = 0x7EDFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDFC0u;
    // 0x7edfc4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EDFC0u, 0x7EDFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDFC8u;
label_7edfc8:
    // 0x7edfc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7edfc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edfcc: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x7EDFCCu;
    {
        const bool branch_taken_0x7edfcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDFCCu;
        // 0x7edfd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edfcc) {
            ctx->pc = 0x7EE050u;
            goto label_7ee050;
        }
    }
    ctx->pc = 0x7EDFD4u;
    // 0x7edfd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7edfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edfd8: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EDFD8u;
    SET_GPR_U32(ctx, 31, 0x7EDFE0u);
    ctx->pc = 0x7EDFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDFD8u;
    // 0x7edfdc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EDFD8u, 0x7EDFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDFE0u;
label_7edfe0:
    // 0x7edfe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7edfe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edfe4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7edfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edfe8: 0xc1fb7a4  jal         func_7EDE90
    ctx->pc = 0x7EDFE8u;
    SET_GPR_U32(ctx, 31, 0x7EDFF0u);
    ctx->pc = 0x7EDFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDFE8u;
    // 0x7edfec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE90u, 0x7EDFE8u, 0x7EDFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDFF0u;
label_7edff0:
    // 0x7edff0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7edff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x7edff4: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x7edff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x7edff8: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7EDFF8u;
    {
        const bool branch_taken_0x7edff8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDFF8u;
        // 0x7edffc: 0xafb50008  sw          $s5, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edff8) {
            ctx->pc = 0x7EE03Cu;
            goto label_7ee03c;
        }
    }
    ctx->pc = 0x7EE000u;
    // 0x7ee000: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7ee000u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7ee004: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7ee004u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7ee008: 0x24c61748  addiu       $a2, $a2, 0x1748
    ctx->pc = 0x7ee008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5960));
    // 0x7ee00c: 0x24e7f710  addiu       $a3, $a3, -0x8F0
    ctx->pc = 0x7ee00cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965008));
    // 0x7ee010: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7ee010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee014: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x7EE014u;
    SET_GPR_U32(ctx, 31, 0x7EE01Cu);
    ctx->pc = 0x7EE018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE014u;
    // 0x7ee018: 0x32c4ffff  andi        $a0, $s6, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x7EE014u, 0x7EE01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE01Cu;
label_7ee01c:
    // 0x7ee01c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ee01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee020: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7EE020u;
    SET_GPR_U32(ctx, 31, 0x7EE028u);
    ctx->pc = 0x7EE024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE020u;
    // 0x7ee024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7EE020u, 0x7EE028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE028u;
label_7ee028:
    // 0x7ee028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ee028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee02c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7ee02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee030: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7ee030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee034: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7EE034u;
    SET_GPR_U32(ctx, 31, 0x7EE03Cu);
    ctx->pc = 0x7EE038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE034u;
    // 0x7ee038: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7EE034u, 0x7EE03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE03Cu;
label_7ee03c:
    // 0x7ee03c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ee03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee040: 0xc1fdbbc  jal         func_7F6EF0
    ctx->pc = 0x7EE040u;
    SET_GPR_U32(ctx, 31, 0x7EE048u);
    ctx->pc = 0x7EE044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE040u;
    // 0x7ee044: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6EF0u, 0x7EE040u, 0x7EE048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE048u;
label_7ee048:
    // 0x7ee048: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7EE048u;
    SET_GPR_U32(ctx, 31, 0x7EE050u);
    ctx->pc = 0x7EE04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE048u;
    // 0x7ee04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7EE048u, 0x7EE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE050u;
label_7ee050:
    // 0x7ee050: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7ee050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ee054: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7ee054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ee058: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7ee058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ee05c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7ee05cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ee060: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7ee060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ee064: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7ee064u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ee068: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7ee068u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ee06c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7ee06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ee070: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE070u;
        // 0x7ee074: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE078u;
}
