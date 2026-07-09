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

// Function: FUN_00213868
// Address: 0x213868 - 0x213898
void FUN_00213868_0x213868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00213868_0x213868");
#endif

    switch (ctx->pc) {
        case 0x21388cu: goto label_21388c;
        default: break;
    }

    ctx->pc = 0x213868u;

    // 0x213868: 0x9382d930  lbu         $v0, -0x26D0($gp)
    ctx->pc = 0x213868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957360)));
    // 0x21386c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21386cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x213870: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x213870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x213874: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x213874u;
    {
        const bool branch_taken_0x213874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x213878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213874u;
        // 0x213878: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213874) {
            ctx->pc = 0x213884u;
            goto label_213884;
        }
    }
    ctx->pc = 0x21387Cu;
    // 0x21387c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213880: 0xa382d930  sb          $v0, -0x26D0($gp)
    ctx->pc = 0x213880u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957360), (uint8_t)GPR_U32(ctx, 2));
label_213884:
    // 0x213884: 0xc085040  jal         func_214100
    ctx->pc = 0x213884u;
    SET_GPR_U32(ctx, 31, 0x21388Cu);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x213884u, 0x21388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21388Cu;
label_21388c:
    // 0x21388c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21388cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213890: 0x3e00008  jr          $ra
    ctx->pc = 0x213890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213890u;
        // 0x213894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213898u;
}
