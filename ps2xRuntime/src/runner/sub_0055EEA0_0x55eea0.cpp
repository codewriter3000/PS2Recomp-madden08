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

// Function: sub_0055EEA0
// Address: 0x55eea0 - 0x55eed0
void sub_0055EEA0_0x55eea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055EEA0_0x55eea0");
#endif

    switch (ctx->pc) {
        case 0x55eeb4u: goto label_55eeb4;
        default: break;
    }

    ctx->pc = 0x55eea0u;

    // 0x55eea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55eea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55eea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55eea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55eea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55eea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55eeac: 0xc157168  jal         func_55C5A0
    ctx->pc = 0x55EEACu;
    SET_GPR_U32(ctx, 31, 0x55EEB4u);
    ctx->pc = 0x55EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EEACu;
    // 0x55eeb0: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C5A0u, 0x55EEACu, 0x55EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EEB4u;
label_55eeb4:
    // 0x55eeb4: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55eeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55eeb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55eeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55eebc: 0xa0500052  sb          $s0, 0x52($v0)
    ctx->pc = 0x55eebcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 82), (uint8_t)GPR_U32(ctx, 16));
    // 0x55eec0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55eec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55eec4: 0x3e00008  jr          $ra
    ctx->pc = 0x55EEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EEC4u;
        // 0x55eec8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55EEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55EECCu;
    // 0x55eecc: 0x0  nop
    ctx->pc = 0x55eeccu;
    // NOP
}
