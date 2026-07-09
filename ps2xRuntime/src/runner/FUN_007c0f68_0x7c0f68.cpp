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

// Function: FUN_007c0f68
// Address: 0x7c0f68 - 0x7c0fa8
void FUN_007c0f68_0x7c0f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0f68_0x7c0f68");
#endif

    switch (ctx->pc) {
        case 0x7c0f78u: goto label_7c0f78;
        case 0x7c0f80u: goto label_7c0f80;
        default: break;
    }

    ctx->pc = 0x7c0f68u;

    // 0x7c0f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0f6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0f70: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7C0F70u;
    SET_GPR_U32(ctx, 31, 0x7C0F78u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7C0F70u, 0x7C0F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0F78u;
label_7c0f78:
    // 0x7c0f78: 0xc1efeac  jal         func_7BFAB0
    ctx->pc = 0x7C0F78u;
    SET_GPR_U32(ctx, 31, 0x7C0F80u);
    ctx->pc = 0x7BFAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFAB0u, 0x7C0F78u, 0x7C0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0F80u;
label_7c0f80:
    // 0x7c0f80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7c0f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c0f84: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c0f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7c0f88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7c0f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7c0f8c: 0xa3841c38  sb          $a0, 0x1C38($gp)
    ctx->pc = 0x7c0f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7224), (uint8_t)GPR_U32(ctx, 4));
    // 0x7c0f90: 0x24638580  addiu       $v1, $v1, -0x7A80
    ctx->pc = 0x7c0f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935936));
    // 0x7c0f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0f98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c0f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c0f9c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7c0f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7c0fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0FA0u;
        // 0x7c0fa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0FA8u;
}
