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

// Function: sub_00744D78
// Address: 0x744d78 - 0x744d98
void sub_00744D78_0x744d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744D78_0x744d78");
#endif

    ctx->pc = 0x744d78u;

    // 0x744d78: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x744d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x744d7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x744d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x744d80: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x744d80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x744d84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x744d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x744d88: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x744d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x744d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x744D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D8Cu;
        // 0x744d90: 0xac820804  sw          $v0, 0x804($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2052), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744D94u;
    // 0x744d94: 0x0  nop
    ctx->pc = 0x744d94u;
    // NOP
}
