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

// Function: sub_007B3190
// Address: 0x7b3190 - 0x7b31c0
void sub_007B3190_0x7b3190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3190_0x7b3190");
#endif

    ctx->pc = 0x7b3190u;

    // 0x7b3190: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x7b3190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x7b3194: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7b3194u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7b3198: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x7b3198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7b319c: 0x8f8358f0  lw          $v1, 0x58F0($gp)
    ctx->pc = 0x7b319cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22768)));
    // 0x7b31a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7b31a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7b31a4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7b31a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7b31a8: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x7b31a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7b31ac: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7b31acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7b31b0: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x7b31b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x7b31b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B31B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B31B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B31B4u;
        // 0x7b31b8: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B31B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B31BCu;
    // 0x7b31bc: 0x0  nop
    ctx->pc = 0x7b31bcu;
    // NOP
}
