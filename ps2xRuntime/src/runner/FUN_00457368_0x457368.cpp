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

// Function: FUN_00457368
// Address: 0x457368 - 0x457398
void FUN_00457368_0x457368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457368_0x457368");
#endif

    switch (ctx->pc) {
        case 0x45738cu: goto label_45738c;
        default: break;
    }

    ctx->pc = 0x457368u;

    // 0x457368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x457368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45736c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45736cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x457370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x457374: 0x24425608  addiu       $v0, $v0, 0x5608
    ctx->pc = 0x457374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22024));
    // 0x457378: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x457378u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x45737c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x45737Cu;
    {
        const bool branch_taken_0x45737c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x457380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45737Cu;
        // 0x457380: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45737c) {
            ctx->pc = 0x45738Cu;
            goto label_45738c;
        }
    }
    ctx->pc = 0x457384u;
    // 0x457384: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x457384u;
    SET_GPR_U32(ctx, 31, 0x45738Cu);
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x457384u, 0x45738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45738Cu;
label_45738c:
    // 0x45738c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45738cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x457390: 0x3e00008  jr          $ra
    ctx->pc = 0x457390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457390u;
        // 0x457394: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457398u;
}
