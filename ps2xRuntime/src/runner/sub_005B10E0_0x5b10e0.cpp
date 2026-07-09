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

// Function: sub_005B10E0
// Address: 0x5b10e0 - 0x5b1100
void sub_005B10E0_0x5b10e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B10E0_0x5b10e0");
#endif

    ctx->pc = 0x5b10e0u;

    // 0x5b10e0: 0x908200aa  lbu         $v0, 0xAA($a0)
    ctx->pc = 0x5b10e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 170)));
    // 0x5b10e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B10E4u;
    {
        const bool branch_taken_0x5b10e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B10E4u;
        // 0x5b10e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b10e4) {
            ctx->pc = 0x5B10F4u;
            goto label_5b10f4;
        }
    }
    ctx->pc = 0x5B10ECu;
    // 0x5b10ec: 0x908200a9  lbu         $v0, 0xA9($a0)
    ctx->pc = 0x5b10ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 169)));
    // 0x5b10f0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x5b10f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5b10f4:
    // 0x5b10f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B10F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B10F4u;
        // 0x5b10f8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B10F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B10FCu;
    // 0x5b10fc: 0x0  nop
    ctx->pc = 0x5b10fcu;
    // NOP
}
