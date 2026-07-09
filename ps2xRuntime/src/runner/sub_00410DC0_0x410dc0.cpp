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

// Function: sub_00410DC0
// Address: 0x410dc0 - 0x410e00
void sub_00410DC0_0x410dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410DC0_0x410dc0");
#endif

    switch (ctx->pc) {
        case 0x410de4u: goto label_410de4;
        default: break;
    }

    ctx->pc = 0x410dc0u;

    // 0x410dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x410dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x410dc4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x410dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410dc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x410dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x410dcc: 0x24a54760  addiu       $a1, $a1, 0x4760
    ctx->pc = 0x410dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18272));
    // 0x410dd0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x410dd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x410dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410dd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x410dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410ddc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410DDCu;
    SET_GPR_U32(ctx, 31, 0x410DE4u);
    ctx->pc = 0x410DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410DDCu;
    // 0x410de0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410DDCu, 0x410DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410DE4u;
label_410de4:
    // 0x410de4: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x410de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410dec: 0xa0700052  sb          $s0, 0x52($v1)
    ctx->pc = 0x410decu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 82), (uint8_t)GPR_U32(ctx, 16));
    // 0x410df0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x410df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x410df4: 0x3e00008  jr          $ra
    ctx->pc = 0x410DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410DF4u;
        // 0x410df8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410DFCu;
    // 0x410dfc: 0x0  nop
    ctx->pc = 0x410dfcu;
    // NOP
}
