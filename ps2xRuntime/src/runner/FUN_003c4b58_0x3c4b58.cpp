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

// Function: FUN_003c4b58
// Address: 0x3c4b58 - 0x3c4bac
void FUN_003c4b58_0x3c4b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4b58_0x3c4b58");
#endif

    switch (ctx->pc) {
        case 0x3c4b80u: goto label_3c4b80;
        case 0x3c4b94u: goto label_3c4b94;
        default: break;
    }

    ctx->pc = 0x3c4b58u;

    // 0x3c4b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3c4b5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3c4b60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3c4b68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3c4b6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c4b6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b70: 0x8f844a78  lw          $a0, 0x4A78($gp)
    ctx->pc = 0x3c4b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
    // 0x3c4b74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4b78: 0xc0f0ae2  jal         func_3C2B88
    ctx->pc = 0x3C4B78u;
    SET_GPR_U32(ctx, 31, 0x3C4B80u);
    ctx->pc = 0x3C4B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4B78u;
    // 0x3c4b7c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C4B78u, 0x3C4B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4B80u;
label_3c4b80:
    // 0x3c4b80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3c4b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3c4b88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b8c: 0xc0f0bee  jal         func_3C2FB8
    ctx->pc = 0x3C4B8Cu;
    SET_GPR_U32(ctx, 31, 0x3C4B94u);
    ctx->pc = 0x3C4B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4B8Cu;
    // 0x3c4b90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2FB8u, 0x3C4B8Cu, 0x3C4B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4B94u;
label_3c4b94:
    // 0x3c4b94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c4b98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c4b9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4BA4u;
        // 0x3c4ba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4BACu;
}
