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

// Function: sub_00227300
// Address: 0x227300 - 0x227330
void sub_00227300_0x227300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227300_0x227300");
#endif

    switch (ctx->pc) {
        case 0x227310u: goto label_227310;
        case 0x227320u: goto label_227320;
        default: break;
    }

    ctx->pc = 0x227300u;

    // 0x227300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227308: 0xc089bc0  jal         func_226F00
    ctx->pc = 0x227308u;
    SET_GPR_U32(ctx, 31, 0x227310u);
    ctx->pc = 0x226F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226F00u, 0x227308u, 0x227310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227310u;
label_227310:
    // 0x227310: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x227310u;
    {
        const bool branch_taken_0x227310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227310u;
        // 0x227314: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227310) {
            ctx->pc = 0x227324u;
            goto label_227324;
        }
    }
    ctx->pc = 0x227318u;
    // 0x227318: 0xc18ce54  jal         func_633950
    ctx->pc = 0x227318u;
    SET_GPR_U32(ctx, 31, 0x227320u);
    ctx->pc = 0x22731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227318u;
    // 0x22731c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x227318u, 0x227320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227320u;
label_227320:
    // 0x227320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227324:
    // 0x227324: 0x3e00008  jr          $ra
    ctx->pc = 0x227324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227324u;
        // 0x227328: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22732Cu;
    // 0x22732c: 0x0  nop
    ctx->pc = 0x22732cu;
    // NOP
}
