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

// Function: sub_0026E0E0
// Address: 0x26e0e0 - 0x26e140
void sub_0026E0E0_0x26e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E0E0_0x26e0e0");
#endif

    switch (ctx->pc) {
        case 0x26e118u: goto label_26e118;
        default: break;
    }

    ctx->pc = 0x26e0e0u;

    // 0x26e0e0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e0e4: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x26e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x26e0e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x26e0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26e0ec: 0x24451190  addiu       $a1, $v0, 0x1190
    ctx->pc = 0x26e0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4496));
    // 0x26e0f0: 0xaf84ee98  sw          $a0, -0x1168($gp)
    ctx->pc = 0x26e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962840), GPR_U32(ctx, 4));
    // 0x26e0f4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e0f8: 0xaf83ee9c  sw          $v1, -0x1164($gp)
    ctx->pc = 0x26e0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962844), GPR_U32(ctx, 3));
    // 0x26e0fc: 0xaf84ee94  sw          $a0, -0x116C($gp)
    ctx->pc = 0x26e0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962836), GPR_U32(ctx, 4));
    // 0x26e100: 0x244310d0  addiu       $v1, $v0, 0x10D0
    ctx->pc = 0x26e100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4304));
    // 0x26e104: 0xaf80eea0  sw          $zero, -0x1160($gp)
    ctx->pc = 0x26e104u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962848), GPR_U32(ctx, 0));
    // 0x26e108: 0x24a400c0  addiu       $a0, $a1, 0xC0
    ctx->pc = 0x26e108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x26e10c: 0xa380eea8  sb          $zero, -0x1158($gp)
    ctx->pc = 0x26e10cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962856), (uint8_t)GPR_U32(ctx, 0));
    // 0x26e110: 0xaf80eea4  sw          $zero, -0x115C($gp)
    ctx->pc = 0x26e110u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962852), GPR_U32(ctx, 0));
    // 0x26e114: 0xaf80eeac  sw          $zero, -0x1154($gp)
    ctx->pc = 0x26e114u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962860), GPR_U32(ctx, 0));
label_26e118:
    // 0x26e118: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x26e118u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x26e11c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x26e11cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x26e120: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x26e120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x26e124: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x26e124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x26e128: 0x0  nop
    ctx->pc = 0x26e128u;
    // NOP
    // 0x26e12c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26E12Cu;
    {
        const bool branch_taken_0x26e12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E12Cu;
        // 0x26e130: 0x24630030  addiu       $v1, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e12c) {
            ctx->pc = 0x26E118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26e118;
        }
    }
    ctx->pc = 0x26E134u;
    // 0x26e134: 0x3e00008  jr          $ra
    ctx->pc = 0x26E134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E13Cu;
    // 0x26e13c: 0x0  nop
    ctx->pc = 0x26e13cu;
    // NOP
}
