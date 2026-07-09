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

// Function: FUN_00369638
// Address: 0x369638 - 0x369680
void FUN_00369638_0x369638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369638_0x369638");
#endif

    switch (ctx->pc) {
        case 0x369648u: goto label_369648;
        default: break;
    }

    ctx->pc = 0x369638u;

    // 0x369638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36963c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36963cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369640: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x369640u;
    SET_GPR_U32(ctx, 31, 0x369648u);
    ctx->pc = 0x369644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369640u;
    // 0x369644: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369640u, 0x369648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369648u;
label_369648:
    // 0x369648: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x369648u;
    {
        const bool branch_taken_0x369648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369648) {
            ctx->pc = 0x36964Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369648u;
            // 0x36964c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369674u;
            goto label_369674;
        }
    }
    ctx->pc = 0x369650u;
    // 0x369650: 0x8c42013c  lw          $v0, 0x13C($v0)
    ctx->pc = 0x369650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
    // 0x369654: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x369654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x369658: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x369658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x36965c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x36965Cu;
    {
        const bool branch_taken_0x36965c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x369660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36965Cu;
        // 0x369660: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36965c) {
            ctx->pc = 0x36966Cu;
            goto label_36966c;
        }
    }
    ctx->pc = 0x369664u;
    // 0x369664: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x369664u;
    {
        const bool branch_taken_0x369664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369664u;
        // 0x369668: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369664) {
            ctx->pc = 0x369670u;
            goto label_369670;
        }
    }
    ctx->pc = 0x36966Cu;
label_36966c:
    // 0x36966c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x36966cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_369670:
    // 0x369670: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x369670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_369674:
    // 0x369674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369678: 0x3e00008  jr          $ra
    ctx->pc = 0x369678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369678u;
        // 0x36967c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369680u;
}
