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

// Function: FUN_00396318
// Address: 0x396318 - 0x396360
void FUN_00396318_0x396318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396318_0x396318");
#endif

    switch (ctx->pc) {
        case 0x396334u: goto label_396334;
        case 0x396344u: goto label_396344;
        default: break;
    }

    ctx->pc = 0x396318u;

    // 0x396318: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x396318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39631c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39631cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x396320: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396328: 0x8f8528c0  lw          $a1, 0x28C0($gp)
    ctx->pc = 0x396328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10432)));
    // 0x39632c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x39632Cu;
    SET_GPR_U32(ctx, 31, 0x396334u);
    ctx->pc = 0x396330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39632Cu;
    // 0x396330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39632Cu, 0x396334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396334u;
label_396334:
    // 0x396334: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x396334u;
    {
        const bool branch_taken_0x396334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396334u;
        // 0x396338: 0x8f8528d8  lw          $a1, 0x28D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396334) {
            ctx->pc = 0x39634Cu;
            goto label_39634c;
        }
    }
    ctx->pc = 0x39633Cu;
    // 0x39633c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x39633Cu;
    SET_GPR_U32(ctx, 31, 0x396344u);
    ctx->pc = 0x396340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39633Cu;
    // 0x396340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39633Cu, 0x396344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396344u;
label_396344:
    // 0x396344: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x396344u;
    {
        const bool branch_taken_0x396344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x396348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396344u;
        // 0x396348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396344) {
            ctx->pc = 0x396350u;
            goto label_396350;
        }
    }
    ctx->pc = 0x39634Cu;
label_39634c:
    // 0x39634c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x39634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_396350:
    // 0x396350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x396350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x396354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396358: 0x3e00008  jr          $ra
    ctx->pc = 0x396358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396358u;
        // 0x39635c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396360u;
}
