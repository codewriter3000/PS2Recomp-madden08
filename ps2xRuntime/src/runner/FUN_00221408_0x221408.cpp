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

// Function: FUN_00221408
// Address: 0x221408 - 0x221448
void FUN_00221408_0x221408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00221408_0x221408");
#endif

    switch (ctx->pc) {
        case 0x221420u: goto label_221420;
        default: break;
    }

    ctx->pc = 0x221408u;

    // 0x221408: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x221408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22140c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22140Cu;
    {
        const bool branch_taken_0x22140c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x221410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22140Cu;
        // 0x221410: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22140c) {
            ctx->pc = 0x22143Cu;
            goto label_22143c;
        }
    }
    ctx->pc = 0x221414u;
    // 0x221414: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x221414u;
    {
        const bool branch_taken_0x221414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x221418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221414u;
        // 0x221418: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221414) {
            ctx->pc = 0x22143Cu;
            goto label_22143c;
        }
    }
    ctx->pc = 0x22141Cu;
    // 0x22141c: 0x8f86d97c  lw          $a2, -0x2684($gp)
    ctx->pc = 0x22141cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957436)));
label_221420:
    // 0x221420: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x221420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x221424: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x221424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x221428: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x221428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x22142c: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x22142cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x221430: 0x0  nop
    ctx->pc = 0x221430u;
    // NOP
    // 0x221434: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x221434u;
    {
        const bool branch_taken_0x221434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221434u;
        // 0x221438: 0x1034021  addu        $t0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221434) {
            ctx->pc = 0x221420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_221420;
        }
    }
    ctx->pc = 0x22143Cu;
label_22143c:
    // 0x22143c: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x22143cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x221440: 0x3e00008  jr          $ra
    ctx->pc = 0x221440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221440u;
        // 0x221444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221448u;
}
