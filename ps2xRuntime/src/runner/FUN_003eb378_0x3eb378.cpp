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

// Function: FUN_003eb378
// Address: 0x3eb378 - 0x3eb3bc
void FUN_003eb378_0x3eb378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003eb378_0x3eb378");
#endif

    switch (ctx->pc) {
        case 0x3eb3b0u: goto label_3eb3b0;
        default: break;
    }

    ctx->pc = 0x3eb378u;

    // 0x3eb378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3eb378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3eb37c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3eb380: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3eb380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eb384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eb388: 0x244314d0  addiu       $v1, $v0, 0x14D0
    ctx->pc = 0x3eb388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5328));
    // 0x3eb38c: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EB38Cu;
    {
        const bool branch_taken_0x3eb38c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB38Cu;
        // 0x3eb390: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb38c) {
            ctx->pc = 0x3EB3A0u;
            goto label_3eb3a0;
        }
    }
    ctx->pc = 0x3EB394u;
    // 0x3eb394: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3eb398: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3EB398u;
    {
        const bool branch_taken_0x3eb398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB398u;
        // 0x3eb39c: 0x244814d8  addiu       $t0, $v0, 0x14D8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 5336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb398) {
            ctx->pc = 0x3EB3A8u;
            goto label_3eb3a8;
        }
    }
    ctx->pc = 0x3EB3A0u;
label_3eb3a0:
    // 0x3eb3a0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3eb3a4: 0x244814e8  addiu       $t0, $v0, 0x14E8
    ctx->pc = 0x3eb3a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 5352));
label_3eb3a8:
    // 0x3eb3a8: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3EB3A8u;
    SET_GPR_U32(ctx, 31, 0x3EB3B0u);
    ctx->pc = 0x3EB3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB3A8u;
    // 0x3eb3ac: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EB3A8u, 0x3EB3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB3B0u;
label_3eb3b0:
    // 0x3eb3b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eb3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eb3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB3B4u;
        // 0x3eb3b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB3BCu;
}
