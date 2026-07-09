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

// Function: FUN_004858b0
// Address: 0x4858b0 - 0x4858f4
void FUN_004858b0_0x4858b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004858b0_0x4858b0");
#endif

    switch (ctx->pc) {
        case 0x4858ccu: goto label_4858cc;
        case 0x4858e4u: goto label_4858e4;
        default: break;
    }

    ctx->pc = 0x4858b0u;

    // 0x4858b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4858b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4858b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4858b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4858b8: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x4858b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x4858bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4858BCu;
    {
        const bool branch_taken_0x4858bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4858C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4858BCu;
        // 0x4858c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4858bc) {
            ctx->pc = 0x4858CCu;
            goto label_4858cc;
        }
    }
    ctx->pc = 0x4858C4u;
    // 0x4858c4: 0xc1054ae  jal         func_4152B8
    ctx->pc = 0x4858C4u;
    SET_GPR_U32(ctx, 31, 0x4858CCu);
    ctx->pc = 0x4152B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4152B8u, 0x4858C4u, 0x4858CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4858CCu;
label_4858cc:
    // 0x4858cc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4858ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4858d0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4858d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4858d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4858D4u;
    {
        const bool branch_taken_0x4858d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4858D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4858D4u;
        // 0x4858d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4858d4) {
            ctx->pc = 0x4858E8u;
            goto label_4858e8;
        }
    }
    ctx->pc = 0x4858DCu;
    // 0x4858dc: 0xc1059e0  jal         func_416780
    ctx->pc = 0x4858DCu;
    SET_GPR_U32(ctx, 31, 0x4858E4u);
    ctx->pc = 0x4858E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4858DCu;
    // 0x4858e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416780u, 0x4858DCu, 0x4858E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4858E4u;
label_4858e4:
    // 0x4858e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4858e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4858e8:
    // 0x4858e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4858e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4858ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4858ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4858F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4858ECu;
        // 0x4858f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4858ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4858F4u;
}
