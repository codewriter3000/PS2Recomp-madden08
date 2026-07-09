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

// Function: sub_00789728
// Address: 0x789728 - 0x789748
void sub_00789728_0x789728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789728_0x789728");
#endif

    ctx->pc = 0x789728u;

    // 0x789728: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x789728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x78972c: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x78972cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    // 0x789730: 0x8ca34c8c  lw          $v1, 0x4C8C($a1)
    ctx->pc = 0x789730u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x944C8Cu));
    // 0x789734: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x789734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x789738: 0x8ca44c8c  lw          $a0, 0x4C8C($a1)
    ctx->pc = 0x789738u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x944C8Cu));
    // 0x78973c: 0x3e00008  jr          $ra
    ctx->pc = 0x78973Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78973Cu;
        // 0x789740: 0x4100b  movn        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78973Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789744u;
    // 0x789744: 0x0  nop
    ctx->pc = 0x789744u;
    // NOP
}
