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

// Function: FUN_00268000
// Address: 0x268000 - 0x268090
void FUN_00268000_0x268000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00268000_0x268000");
#endif

    switch (ctx->pc) {
        case 0x268034u: goto label_268034;
        case 0x268048u: goto label_268048;
        case 0x268060u: goto label_268060;
        default: break;
    }

    ctx->pc = 0x268000u;

    // 0x268000: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x268000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x268004: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x268004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x268008: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x268008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x26800c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26800cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268010: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x268010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x268014: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x268014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268018: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x268018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x26801c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x26801cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268020: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x268020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x268024: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x268024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x268028: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x268028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26802c: 0xc099ff2  jal         func_267FC8
    ctx->pc = 0x26802Cu;
    SET_GPR_U32(ctx, 31, 0x268034u);
    ctx->pc = 0x268030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26802Cu;
    // 0x268030: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267FC8u, 0x26802Cu, 0x268034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268034u;
label_268034:
    // 0x268034: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x268034u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x268038: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x268038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x26803c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x26803cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268040: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x268040u;
    SET_GPR_U32(ctx, 31, 0x268048u);
    ctx->pc = 0x268044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268040u;
    // 0x268044: 0x2610b238  addiu       $s0, $s0, -0x4DC8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x268040u, 0x268048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268048u;
label_268048:
    // 0x268048: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x268048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26804c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26804cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268050: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x268050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268054: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x268054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268058: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268058u;
    SET_GPR_U32(ctx, 31, 0x268060u);
    ctx->pc = 0x26805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268058u;
    // 0x26805c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268058u, 0x268060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268060u;
label_268060:
    // 0x268060: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x268060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268064: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x268064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x268068: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x268068u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x26806c: 0xaeb30000  sw          $s3, 0x0($s5)
    ctx->pc = 0x26806cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 19));
    // 0x268070: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x268070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x268074: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x268074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x268078: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x268078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26807c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x26807cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268080: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x268080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268084: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x268084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268088: 0x3e00008  jr          $ra
    ctx->pc = 0x268088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268088u;
        // 0x26808c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268090u;
}
