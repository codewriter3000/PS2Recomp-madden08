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

// Function: FUN_005993d8
// Address: 0x5993d8 - 0x599410
void FUN_005993d8_0x5993d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005993d8_0x5993d8");
#endif

    ctx->pc = 0x5993d8u;

    // 0x5993d8: 0x2483fffd  addiu       $v1, $a0, -0x3
    ctx->pc = 0x5993d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
    // 0x5993dc: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x5993dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x5993e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5993E0u;
    {
        const bool branch_taken_0x5993e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5993E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5993E0u;
        // 0x5993e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5993e0) {
            ctx->pc = 0x599408u;
            goto label_599408;
        }
    }
    ctx->pc = 0x5993E8u;
    // 0x5993e8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5993e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5993ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5993ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5993f0: 0x24429370  addiu       $v0, $v0, -0x6C90
    ctx->pc = 0x5993f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939504));
    // 0x5993f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5993f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5993f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5993f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5993fc: 0x800008  jr          $a0
    ctx->pc = 0x5993FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x599404u: goto label_599404;
            case 0x599408u: goto label_599408;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5993FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x599404u;
label_599404:
    // 0x599404: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x599404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_599408:
    // 0x599408: 0x3e00008  jr          $ra
    ctx->pc = 0x599408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599408u;
        // 0x59940c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599410u;
}
