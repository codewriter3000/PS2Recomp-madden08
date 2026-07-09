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

// Function: FUN_001e67a0
// Address: 0x1e67a0 - 0x1e67f0
void FUN_001e67a0_0x1e67a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e67a0_0x1e67a0");
#endif

    switch (ctx->pc) {
        case 0x1e67ccu: goto label_1e67cc;
        default: break;
    }

    ctx->pc = 0x1e67a0u;

    // 0x1e67a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e67a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e67a4: 0x9382d850  lbu         $v0, -0x27B0($gp)
    ctx->pc = 0x1e67a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957136)));
    // 0x1e67a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e67a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e67ac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E67ACu;
    {
        const bool branch_taken_0x1e67ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E67ACu;
        // 0x1e67b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e67ac) {
            ctx->pc = 0x1E67E0u;
            goto label_1e67e0;
        }
    }
    ctx->pc = 0x1E67B4u;
    // 0x1e67b4: 0x3c06001e  lui         $a2, 0x1E
    ctx->pc = 0x1e67b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30 << 16));
    // 0x1e67b8: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1e67b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1e67bc: 0x24c66660  addiu       $a2, $a2, 0x6660
    ctx->pc = 0x1e67bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26208));
    // 0x1e67c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e67c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e67c4: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1E67C4u;
    SET_GPR_U32(ctx, 31, 0x1E67CCu);
    ctx->pc = 0x1E67C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E67C4u;
    // 0x1e67c8: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1E67C4u, 0x1E67CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67CCu;
label_1e67cc:
    // 0x1e67cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e67ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e67d0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E67D0u;
    {
        const bool branch_taken_0x1e67d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E67D0u;
        // 0x1e67d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e67d0) {
            ctx->pc = 0x1E67E4u;
            goto label_1e67e4;
        }
    }
    ctx->pc = 0x1E67D8u;
    // 0x1e67d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e67d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e67dc: 0xa382d850  sb          $v0, -0x27B0($gp)
    ctx->pc = 0x1e67dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957136), (uint8_t)GPR_U32(ctx, 2));
label_1e67e0:
    // 0x1e67e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e67e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e67e4:
    // 0x1e67e4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1e67e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e67e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E67E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E67E8u;
        // 0x1e67ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E67E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E67F0u;
}
