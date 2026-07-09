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

// Function: FUN_00493378
// Address: 0x493378 - 0x4933e0
void FUN_00493378_0x493378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493378_0x493378");
#endif

    switch (ctx->pc) {
        case 0x4933a8u: goto label_4933a8;
        case 0x4933b4u: goto label_4933b4;
        default: break;
    }

    ctx->pc = 0x493378u;

    // 0x493378: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x493378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49337c: 0x8f848a3c  lw          $a0, -0x75C4($gp)
    ctx->pc = 0x49337cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937148)));
    // 0x493380: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x493380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x493384: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x493384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x493388: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x493388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x49338c: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x49338Cu;
    {
        const bool branch_taken_0x49338c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x493390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49338Cu;
        // 0x493390: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49338c) {
            ctx->pc = 0x4933C4u;
            goto label_4933c4;
        }
    }
    ctx->pc = 0x493394u;
    // 0x493394: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x493394u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x493398: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x493398u;
    {
        const bool branch_taken_0x493398 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x49339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493398u;
        // 0x49339c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493398) {
            ctx->pc = 0x4933C4u;
            goto label_4933c4;
        }
    }
    ctx->pc = 0x4933A0u;
    // 0x4933a0: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x4933a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x4933a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4933a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4933a8:
    // 0x4933a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4933a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4933ac: 0xc124b44  jal         func_492D10
    ctx->pc = 0x4933ACu;
    SET_GPR_U32(ctx, 31, 0x4933B4u);
    ctx->pc = 0x4933B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4933ACu;
    // 0x4933b0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492D10u, 0x4933ACu, 0x4933B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4933B4u;
label_4933b4:
    // 0x4933b4: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4933b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4933b8: 0x0  nop
    ctx->pc = 0x4933b8u;
    // NOP
    // 0x4933bc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4933BCu;
    {
        const bool branch_taken_0x4933bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4933bc) {
            ctx->pc = 0x4933C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4933BCu;
            // 0x4933c0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4933A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4933a8;
        }
    }
    ctx->pc = 0x4933C4u;
label_4933c4:
    // 0x4933c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4933c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4933c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4933c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4933cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4933ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4933d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4933d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4933d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4933d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4933d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4933D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4933DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4933D8u;
        // 0x4933dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4933D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4933E0u;
}
