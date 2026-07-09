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

// Function: sub_0066D490
// Address: 0x66d490 - 0x66d4d8
void sub_0066D490_0x66d490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D490_0x66d490");
#endif

    ctx->pc = 0x66d490u;

    // 0x66d490: 0x8c890018  lw          $t1, 0x18($a0)
    ctx->pc = 0x66d490u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x66d494: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x66d494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x66d498: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x66d498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x66d49c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x66d49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x66d4a0: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x66d4a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x66d4a4: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x66d4a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x66d4a8: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x66d4a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x66d4ac: 0xaf82a414  sw          $v0, -0x5BEC($gp)
    ctx->pc = 0x66d4acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943764), GPR_U32(ctx, 2));
    // 0x66d4b0: 0xaf83a418  sw          $v1, -0x5BE8($gp)
    ctx->pc = 0x66d4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943768), GPR_U32(ctx, 3));
    // 0x66d4b4: 0xaf85a41c  sw          $a1, -0x5BE4($gp)
    ctx->pc = 0x66d4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943772), GPR_U32(ctx, 5));
    // 0x66d4b8: 0xaf86a420  sw          $a2, -0x5BE0($gp)
    ctx->pc = 0x66d4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943776), GPR_U32(ctx, 6));
    // 0x66d4bc: 0xaf87a424  sw          $a3, -0x5BDC($gp)
    ctx->pc = 0x66d4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943780), GPR_U32(ctx, 7));
    // 0x66d4c0: 0xaf88a428  sw          $t0, -0x5BD8($gp)
    ctx->pc = 0x66d4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943784), GPR_U32(ctx, 8));
    // 0x66d4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x66D4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D4C4u;
        // 0x66d4c8: 0xaf89a42c  sw          $t1, -0x5BD4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943788), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D4CCu;
    // 0x66d4cc: 0x0  nop
    ctx->pc = 0x66d4ccu;
    // NOP
    // 0x66d4d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x66d4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66d4d4: 0x0  nop
    ctx->pc = 0x66d4d4u;
    // NOP
}
