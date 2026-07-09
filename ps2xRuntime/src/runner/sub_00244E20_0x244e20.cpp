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

// Function: sub_00244E20
// Address: 0x244e20 - 0x244e50
void sub_00244E20_0x244e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244E20_0x244e20");
#endif

    ctx->pc = 0x244e20u;

    // 0x244e20: 0x8f83e288  lw          $v1, -0x1D78($gp)
    ctx->pc = 0x244e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959752)));
    // 0x244e24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x244e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x244e28: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x244E28u;
    {
        const bool branch_taken_0x244e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x244e28) {
            ctx->pc = 0x244E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244E28u;
            // 0x244e2c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244E44u;
            goto label_244e44;
        }
    }
    ctx->pc = 0x244E30u;
    // 0x244e30: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x244e30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x244e34: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x244e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x244e38: 0x8c830908  lw          $v1, 0x908($a0)
    ctx->pc = 0x244e38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x940908u));
    // 0x244e3c: 0x386203f7  xori        $v0, $v1, 0x3F7
    ctx->pc = 0x244e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1015);
    // 0x244e40: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x244e40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_244e44:
    // 0x244e44: 0x3e00008  jr          $ra
    ctx->pc = 0x244E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E44u;
        // 0x244e48: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244E4Cu;
    // 0x244e4c: 0x0  nop
    ctx->pc = 0x244e4cu;
    // NOP
}
