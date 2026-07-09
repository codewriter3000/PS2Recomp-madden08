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

// Function: sub_0066D960
// Address: 0x66d960 - 0x66d9b8
void sub_0066D960_0x66d960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D960_0x66d960");
#endif

    ctx->pc = 0x66d960u;

    // 0x66d960: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x66d960u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x66d964: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x66d964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x66d968: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x66d968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x66d96c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x66d96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x66d970: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x66d970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x66d974: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x66d974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x66d978: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x66d978u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x66d97c: 0x8c890018  lw          $t1, 0x18($a0)
    ctx->pc = 0x66d97cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x66d980: 0x8c8a001c  lw          $t2, 0x1C($a0)
    ctx->pc = 0x66d980u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x66d984: 0xaf82a448  sw          $v0, -0x5BB8($gp)
    ctx->pc = 0x66d984u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943816), GPR_U32(ctx, 2));
    // 0x66d988: 0xaf83a44c  sw          $v1, -0x5BB4($gp)
    ctx->pc = 0x66d988u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943820), GPR_U32(ctx, 3));
    // 0x66d98c: 0xaf85a450  sw          $a1, -0x5BB0($gp)
    ctx->pc = 0x66d98cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943824), GPR_U32(ctx, 5));
    // 0x66d990: 0xaf86a454  sw          $a2, -0x5BAC($gp)
    ctx->pc = 0x66d990u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943828), GPR_U32(ctx, 6));
    // 0x66d994: 0xaf87a458  sw          $a3, -0x5BA8($gp)
    ctx->pc = 0x66d994u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943832), GPR_U32(ctx, 7));
    // 0x66d998: 0xaf88a45c  sw          $t0, -0x5BA4($gp)
    ctx->pc = 0x66d998u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943836), GPR_U32(ctx, 8));
    // 0x66d99c: 0xaf89a460  sw          $t1, -0x5BA0($gp)
    ctx->pc = 0x66d99cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943840), GPR_U32(ctx, 9));
    // 0x66d9a0: 0xaf8aa464  sw          $t2, -0x5B9C($gp)
    ctx->pc = 0x66d9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943844), GPR_U32(ctx, 10));
    // 0x66d9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x66D9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D9A4u;
        // 0x66d9a8: 0xaf8ba468  sw          $t3, -0x5B98($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943848), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D9ACu;
    // 0x66d9ac: 0x0  nop
    ctx->pc = 0x66d9acu;
    // NOP
    // 0x66d9b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x66d9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66d9b4: 0x0  nop
    ctx->pc = 0x66d9b4u;
    // NOP
}
