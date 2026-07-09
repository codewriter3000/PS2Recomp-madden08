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

// Function: FUN_005c09f0
// Address: 0x5c09f0 - 0x5c0a40
void FUN_005c09f0_0x5c09f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c09f0_0x5c09f0");
#endif

    switch (ctx->pc) {
        case 0x5c0a2cu: goto label_5c0a2c;
        case 0x5c0a34u: goto label_5c0a34;
        default: break;
    }

    ctx->pc = 0x5c09f0u;

    // 0x5c09f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c09f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c09f4: 0x8f8498d8  lw          $a0, -0x6728($gp)
    ctx->pc = 0x5c09f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c09f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c09f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c09fc: 0x90820026  lbu         $v0, 0x26($a0)
    ctx->pc = 0x5c09fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x5c0a00: 0xa0820027  sb          $v0, 0x27($a0)
    ctx->pc = 0x5c0a00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 39), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c0a04: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0a08: 0xa0600026  sb          $zero, 0x26($v1)
    ctx->pc = 0x5c0a08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c0a0c: 0x8f8298d8  lw          $v0, -0x6728($gp)
    ctx->pc = 0x5c0a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0a10: 0xa0400028  sb          $zero, 0x28($v0)
    ctx->pc = 0x5c0a10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c0a14: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0a18: 0xa0600029  sb          $zero, 0x29($v1)
    ctx->pc = 0x5c0a18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c0a1c: 0x8f8298d8  lw          $v0, -0x6728($gp)
    ctx->pc = 0x5c0a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0a20: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x5c0a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5c0a24: 0xc170320  jal         func_5C0C80
    ctx->pc = 0x5C0A24u;
    SET_GPR_U32(ctx, 31, 0x5C0A2Cu);
    ctx->pc = 0x5C0A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0A24u;
    // 0x5c0a28: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0C80u, 0x5C0A24u, 0x5C0A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0A2Cu;
label_5c0a2c:
    // 0x5c0a2c: 0xc19910e  jal         func_664438
    ctx->pc = 0x5C0A2Cu;
    SET_GPR_U32(ctx, 31, 0x5C0A34u);
    ctx->pc = 0x664438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664438u, 0x5C0A2Cu, 0x5C0A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0A34u;
label_5c0a34:
    // 0x5c0a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0a38: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0A38u;
        // 0x5c0a3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0A40u;
}
