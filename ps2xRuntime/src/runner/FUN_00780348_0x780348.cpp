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

// Function: FUN_00780348
// Address: 0x780348 - 0x780380
void FUN_00780348_0x780348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00780348_0x780348");
#endif

    switch (ctx->pc) {
        case 0x780358u: goto label_780358;
        default: break;
    }

    ctx->pc = 0x780348u;

    // 0x780348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x780348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78034c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78034cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x780350: 0xc166fc6  jal         func_59BF18
    ctx->pc = 0x780350u;
    SET_GPR_U32(ctx, 31, 0x780358u);
    ctx->pc = 0x59BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF18u, 0x780350u, 0x780358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780358u;
label_780358:
    // 0x780358: 0x8c430420  lw          $v1, 0x420($v0)
    ctx->pc = 0x780358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    // 0x78035c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x78035cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x780360: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x780360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x780364: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x780364u;
    {
        const bool branch_taken_0x780364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x780368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780364u;
        // 0x780368: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780364) {
            ctx->pc = 0x780370u;
            goto label_780370;
        }
    }
    ctx->pc = 0x78036Cu;
    // 0x78036c: 0x8c640040  lw          $a0, 0x40($v1)
    ctx->pc = 0x78036cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
label_780370:
    // 0x780370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x780370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x780374: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x780374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780378: 0x3e00008  jr          $ra
    ctx->pc = 0x780378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780378u;
        // 0x78037c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780380u;
}
