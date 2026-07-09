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

// Function: sub_0032D530
// Address: 0x32d530 - 0x32d558
void sub_0032D530_0x32d530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D530_0x32d530");
#endif

    ctx->pc = 0x32d530u;

    // 0x32d530: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x32d530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x32d534: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x32d534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x32d538: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x32d538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x32d53c: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x32d53cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x32d540: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x32d540u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x32d544: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x32d544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d548: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x32d548u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x32d54c: 0x3e00008  jr          $ra
    ctx->pc = 0x32D54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D54Cu;
        // 0x32d550: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D554u;
    // 0x32d554: 0x0  nop
    ctx->pc = 0x32d554u;
    // NOP
}
