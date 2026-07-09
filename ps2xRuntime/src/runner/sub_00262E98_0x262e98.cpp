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

// Function: sub_00262E98
// Address: 0x262e98 - 0x262eb0
void sub_00262E98_0x262e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262E98_0x262e98");
#endif

    ctx->pc = 0x262e98u;

    // 0x262e98: 0x9383ed00  lbu         $v1, -0x1300($gp)
    ctx->pc = 0x262e98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962432)));
    // 0x262e9c: 0x38840007  xori        $a0, $a0, 0x7
    ctx->pc = 0x262e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)7);
    // 0x262ea0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x262ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x262ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x262EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EA4u;
        // 0x262ea8: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262EACu;
    // 0x262eac: 0x0  nop
    ctx->pc = 0x262eacu;
    // NOP
}
