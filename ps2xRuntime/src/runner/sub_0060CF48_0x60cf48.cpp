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

// Function: sub_0060CF48
// Address: 0x60cf48 - 0x60cf80
void sub_0060CF48_0x60cf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060CF48_0x60cf48");
#endif

    switch (ctx->pc) {
        case 0x60cf60u: goto label_60cf60;
        case 0x60cf68u: goto label_60cf68;
        default: break;
    }

    ctx->pc = 0x60cf48u;

    // 0x60cf48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x60cf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60cf4c: 0x93829bf0  lbu         $v0, -0x6410($gp)
    ctx->pc = 0x60cf4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941680)));
    // 0x60cf50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60CF50u;
    {
        const bool branch_taken_0x60cf50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CF50u;
        // 0x60cf54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cf50) {
            ctx->pc = 0x60CF70u;
            goto label_60cf70;
        }
    }
    ctx->pc = 0x60CF58u;
    // 0x60cf58: 0xc183352  jal         func_60CD48
    ctx->pc = 0x60CF58u;
    SET_GPR_U32(ctx, 31, 0x60CF60u);
    ctx->pc = 0x60CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60CD48u, 0x60CF58u, 0x60CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CF60u;
label_60cf60:
    // 0x60cf60: 0xc183388  jal         func_60CE20
    ctx->pc = 0x60CF60u;
    SET_GPR_U32(ctx, 31, 0x60CF68u);
    ctx->pc = 0x60CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CF60u;
    // 0x60cf64: 0xa3829be9  sb          $v0, -0x6417($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941673), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60CE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60CE20u, 0x60CF60u, 0x60CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CF68u;
label_60cf68:
    // 0x60cf68: 0xaf829bec  sw          $v0, -0x6414($gp)
    ctx->pc = 0x60cf68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941676), GPR_U32(ctx, 2));
    // 0x60cf6c: 0xa3809bf0  sb          $zero, -0x6410($gp)
    ctx->pc = 0x60cf6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941680), (uint8_t)GPR_U32(ctx, 0));
label_60cf70:
    // 0x60cf70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60cf70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60cf74: 0x3e00008  jr          $ra
    ctx->pc = 0x60CF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CF74u;
        // 0x60cf78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CF7Cu;
    // 0x60cf7c: 0x0  nop
    ctx->pc = 0x60cf7cu;
    // NOP
}
