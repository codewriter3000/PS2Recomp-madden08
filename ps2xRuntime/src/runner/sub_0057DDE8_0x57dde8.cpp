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

// Function: sub_0057DDE8
// Address: 0x57dde8 - 0x57de20
void sub_0057DDE8_0x57dde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057DDE8_0x57dde8");
#endif

    switch (ctx->pc) {
        case 0x57de04u: goto label_57de04;
        case 0x57de0cu: goto label_57de0c;
        default: break;
    }

    ctx->pc = 0x57dde8u;

    // 0x57dde8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57dde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57ddec: 0x8f829370  lw          $v0, -0x6C90($gp)
    ctx->pc = 0x57ddecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939504)));
    // 0x57ddf0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57DDF0u;
    {
        const bool branch_taken_0x57ddf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DDF0u;
        // 0x57ddf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ddf0) {
            ctx->pc = 0x57DE10u;
            goto label_57de10;
        }
    }
    ctx->pc = 0x57DDF8u;
    // 0x57ddf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57ddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ddfc: 0xc15ec46  jal         func_57B118
    ctx->pc = 0x57DDFCu;
    SET_GPR_U32(ctx, 31, 0x57DE04u);
    ctx->pc = 0x57DE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DDFCu;
    // 0x57de00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B118u, 0x57DDFCu, 0x57DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DE04u;
label_57de04:
    // 0x57de04: 0xc15f692  jal         func_57DA48
    ctx->pc = 0x57DE04u;
    SET_GPR_U32(ctx, 31, 0x57DE0Cu);
    ctx->pc = 0x57DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DA48u, 0x57DE04u, 0x57DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DE0Cu;
label_57de0c:
    // 0x57de0c: 0xaf809370  sw          $zero, -0x6C90($gp)
    ctx->pc = 0x57de0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939504), GPR_U32(ctx, 0));
label_57de10:
    // 0x57de10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57de10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57de14: 0x3e00008  jr          $ra
    ctx->pc = 0x57DE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DE14u;
        // 0x57de18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DE1Cu;
    // 0x57de1c: 0x0  nop
    ctx->pc = 0x57de1cu;
    // NOP
}
