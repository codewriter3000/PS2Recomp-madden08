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

// Function: FUN_00747558
// Address: 0x747558 - 0x747598
void FUN_00747558_0x747558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00747558_0x747558");
#endif

    ctx->pc = 0x747558u;

    // 0x747558: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x747558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74755c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x74755cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x747560: 0x2442af50  addiu       $v0, $v0, -0x50B0
    ctx->pc = 0x747560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946640));
    // 0x747564: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x747564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x747568: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x747568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x74756c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x74756cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x747570: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x747570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747574: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x747574u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x747578: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x747578u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x74757c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x74757cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x747580: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x747580u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x747584: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x747584u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x747588: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x747588u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x74758c: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x74758cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x747590: 0x3e00008  jr          $ra
    ctx->pc = 0x747590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747590u;
        // 0x747594: 0xaf84cda4  sw          $a0, -0x325C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954404), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747598u;
}
