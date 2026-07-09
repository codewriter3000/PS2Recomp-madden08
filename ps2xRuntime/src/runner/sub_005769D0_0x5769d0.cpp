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

// Function: sub_005769D0
// Address: 0x5769d0 - 0x576a00
void sub_005769D0_0x5769d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005769D0_0x5769d0");
#endif

    switch (ctx->pc) {
        case 0x5769e4u: goto label_5769e4;
        case 0x5769ecu: goto label_5769ec;
        default: break;
    }

    ctx->pc = 0x5769d0u;

    // 0x5769d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5769d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5769d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5769d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5769d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5769d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5769dc: 0xc15d544  jal         func_575510
    ctx->pc = 0x5769DCu;
    SET_GPR_U32(ctx, 31, 0x5769E4u);
    ctx->pc = 0x5769E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5769DCu;
    // 0x5769e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575510u, 0x5769DCu, 0x5769E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5769E4u;
label_5769e4:
    // 0x5769e4: 0xc15d5c6  jal         func_575718
    ctx->pc = 0x5769E4u;
    SET_GPR_U32(ctx, 31, 0x5769ECu);
    ctx->pc = 0x5769E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5769E4u;
    // 0x5769e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575718u, 0x5769E4u, 0x5769ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5769ECu;
label_5769ec:
    // 0x5769ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5769ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5769f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5769f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5769f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5769F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5769F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5769F4u;
        // 0x5769f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5769F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5769FCu;
    // 0x5769fc: 0x0  nop
    ctx->pc = 0x5769fcu;
    // NOP
}
