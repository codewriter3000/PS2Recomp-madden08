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

// Function: FUN_003f0940
// Address: 0x3f0940 - 0x3f0970
void FUN_003f0940_0x3f0940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0940_0x3f0940");
#endif

    switch (ctx->pc) {
        case 0x3f0964u: goto label_3f0964;
        default: break;
    }

    ctx->pc = 0x3f0940u;

    // 0x3f0940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f0940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f0944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0948: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x3f0948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3f094c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F094Cu;
    {
        const bool branch_taken_0x3f094c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f094c) {
            ctx->pc = 0x3F0950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F094Cu;
            // 0x3f0950: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F095Cu;
            goto label_3f095c;
        }
    }
    ctx->pc = 0x3F0954u;
    // 0x3f0954: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0954u;
    {
        const bool branch_taken_0x3f0954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0954u;
        // 0x3f0958: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0954) {
            ctx->pc = 0x3F0964u;
            goto label_3f0964;
        }
    }
    ctx->pc = 0x3F095Cu;
label_3f095c:
    // 0x3f095c: 0xc0f5872  jal         func_3D61C8
    ctx->pc = 0x3F095Cu;
    SET_GPR_U32(ctx, 31, 0x3F0964u);
    ctx->pc = 0x3F0960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F095Cu;
    // 0x3f0960: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3F095Cu, 0x3F0964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0964u;
label_3f0964:
    // 0x3f0964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0968: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0968u;
        // 0x3f096c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0970u;
}
