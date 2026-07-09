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

// Function: FUN_0048f1a0
// Address: 0x48f1a0 - 0x48f218
void FUN_0048f1a0_0x48f1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f1a0_0x48f1a0");
#endif

    switch (ctx->pc) {
        case 0x48f1d0u: goto label_48f1d0;
        case 0x48f1f0u: goto label_48f1f0;
        default: break;
    }

    ctx->pc = 0x48f1a0u;

    // 0x48f1a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x48f1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x48f1a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48f1a8: 0x8c4226c8  lw          $v0, 0x26C8($v0)
    ctx->pc = 0x48f1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9126C8u));
    // 0x48f1ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x48f1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x48f1b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x48f1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x48f1b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48f1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48f1b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x48f1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x48f1bc: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x48f1bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x48f1c0: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x48F1C0u;
    {
        const bool branch_taken_0x48f1c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F1C0u;
        // 0x48f1c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f1c0) {
            ctx->pc = 0x48F200u;
            goto label_48f200;
        }
    }
    ctx->pc = 0x48F1C8u;
    // 0x48f1c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48f1c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f1cc: 0x0  nop
    ctx->pc = 0x48f1ccu;
    // NOP
label_48f1d0:
    // 0x48f1d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x48f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x48f1d4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x48F1D4u;
    {
        const bool branch_taken_0x48f1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f1d4) {
            ctx->pc = 0x48F1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48F1D4u;
            // 0x48f1d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48F1F4u;
            goto label_48f1f4;
        }
    }
    ctx->pc = 0x48F1DCu;
    // 0x48f1dc: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x48f1dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x48f1e0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x48F1E0u;
    {
        const bool branch_taken_0x48f1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f1e0) {
            ctx->pc = 0x48F1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48F1E0u;
            // 0x48f1e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48F1F4u;
            goto label_48f1f4;
        }
    }
    ctx->pc = 0x48F1E8u;
    // 0x48f1e8: 0xc123adc  jal         func_48EB70
    ctx->pc = 0x48F1E8u;
    SET_GPR_U32(ctx, 31, 0x48F1F0u);
    ctx->pc = 0x48F1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F1E8u;
    // 0x48f1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EB70u, 0x48F1E8u, 0x48F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F1F0u;
label_48f1f0:
    // 0x48f1f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x48f1f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_48f1f4:
    // 0x48f1f4: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x48f1f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x48f1f8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x48F1F8u;
    {
        const bool branch_taken_0x48f1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F1F8u;
        // 0x48f1fc: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f1f8) {
            ctx->pc = 0x48F1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48f1d0;
        }
    }
    ctx->pc = 0x48F200u;
label_48f200:
    // 0x48f200: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x48f200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48f204: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x48f204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48f208: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x48f208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48f20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48f20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48f210: 0x3e00008  jr          $ra
    ctx->pc = 0x48F210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F210u;
        // 0x48f214: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F218u;
}
