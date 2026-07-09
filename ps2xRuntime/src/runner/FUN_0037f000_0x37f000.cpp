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

// Function: FUN_0037f000
// Address: 0x37f000 - 0x37f088
void FUN_0037f000_0x37f000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f000_0x37f000");
#endif

    switch (ctx->pc) {
        case 0x37f030u: goto label_37f030;
        case 0x37f048u: goto label_37f048;
        case 0x37f054u: goto label_37f054;
        case 0x37f068u: goto label_37f068;
        default: break;
    }

    ctx->pc = 0x37f000u;

    // 0x37f000: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37f000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37f004: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37f004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37f008: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37f008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x37f00c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x37f00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f010: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37f010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x37f014: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37f014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f018: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37f018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x37f01c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37f01cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37f024: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37f024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37f028: 0x8e53001c  lw          $s3, 0x1C($s2)
    ctx->pc = 0x37f028u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x37f02c: 0x0  nop
    ctx->pc = 0x37f02cu;
    // NOP
label_37f030:
    // 0x37f030: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x37f030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x37f034: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x37F034u;
    {
        const bool branch_taken_0x37f034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F034u;
        // 0x37f038: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f034) {
            ctx->pc = 0x37F068u;
            goto label_37f068;
        }
    }
    ctx->pc = 0x37F03Cu;
    // 0x37f03c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37f03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f040: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37F040u;
    SET_GPR_U32(ctx, 31, 0x37F048u);
    ctx->pc = 0x37F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F040u;
    // 0x37f044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F040u, 0x37F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F048u;
label_37f048:
    // 0x37f048: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x37f048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x37f04c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37F04Cu;
    SET_GPR_U32(ctx, 31, 0x37F054u);
    ctx->pc = 0x37F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F04Cu;
    // 0x37f050: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37F04Cu, 0x37F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F054u;
label_37f054:
    // 0x37f054: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x37F054u;
    {
        const bool branch_taken_0x37f054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37f054) {
            ctx->pc = 0x37F058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F054u;
            // 0x37f058: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f030;
        }
    }
    ctx->pc = 0x37F05Cu;
    // 0x37f05c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37f05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f060: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x37F060u;
    SET_GPR_U32(ctx, 31, 0x37F068u);
    ctx->pc = 0x37F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F060u;
    // 0x37f064: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x37F060u, 0x37F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F068u;
label_37f068:
    // 0x37f068: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37f068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37f06c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37f06cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37f070: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37f070u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37f074: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37f074u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37f078: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37f078u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37f07c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37f080: 0x3e00008  jr          $ra
    ctx->pc = 0x37F080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F080u;
        // 0x37f084: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F088u;
}
