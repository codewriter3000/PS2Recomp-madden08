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

// Function: sub_003BBC60
// Address: 0x3bbc60 - 0x3bbcb0
void sub_003BBC60_0x3bbc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BBC60_0x3bbc60");
#endif

    switch (ctx->pc) {
        case 0x3bbc84u: goto label_3bbc84;
        case 0x3bbc94u: goto label_3bbc94;
        default: break;
    }

    ctx->pc = 0x3bbc60u;

    // 0x3bbc60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bbc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bbc64: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3bbc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3bbc68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bbc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bbc6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bbc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bbc70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bbc70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbc74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbc78: 0x2607001c  addiu       $a3, $s0, 0x1C
    ctx->pc = 0x3bbc78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x3bbc7c: 0xc0ec108  jal         func_3B0420
    ctx->pc = 0x3BBC7Cu;
    SET_GPR_U32(ctx, 31, 0x3BBC84u);
    ctx->pc = 0x3BBC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBC7Cu;
    // 0x3bbc80: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0420u, 0x3BBC7Cu, 0x3BBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBC84u;
label_3bbc84:
    // 0x3bbc84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bbc84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbc88: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3bbc88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3bbc8c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BBC8Cu;
    SET_GPR_U32(ctx, 31, 0x3BBC94u);
    ctx->pc = 0x3BBC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBC8Cu;
    // 0x3bbc90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBC8Cu, 0x3BBC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBC94u;
label_3bbc94:
    // 0x3bbc94: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x3bbc94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x3bbc98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bbc98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bbc9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bbc9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bbca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbca4: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBCA4u;
        // 0x3bbca8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBCACu;
    // 0x3bbcac: 0x0  nop
    ctx->pc = 0x3bbcacu;
    // NOP
}
