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

// Function: FUN_00471c58
// Address: 0x471c58 - 0x471cb8
void FUN_00471c58_0x471c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00471c58_0x471c58");
#endif

    switch (ctx->pc) {
        case 0x471c70u: goto label_471c70;
        case 0x471c80u: goto label_471c80;
        case 0x471c88u: goto label_471c88;
        case 0x471ca0u: goto label_471ca0;
        default: break;
    }

    ctx->pc = 0x471c58u;

    // 0x471c58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x471c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x471c5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x471c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x471c60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x471c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x471c64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x471c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x471c68: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x471C68u;
    SET_GPR_U32(ctx, 31, 0x471C70u);
    ctx->pc = 0x471C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471C68u;
    // 0x471c6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x471C68u, 0x471C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471C70u;
label_471c70:
    // 0x471c70: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x471c70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
    // 0x471c74: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x471c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x471c78: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x471C78u;
    SET_GPR_U32(ctx, 31, 0x471C80u);
    ctx->pc = 0x471C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471C78u;
    // 0x471c7c: 0x261060c0  addiu       $s0, $s0, 0x60C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x471C78u, 0x471C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471C80u;
label_471c80:
    // 0x471c80: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x471C80u;
    SET_GPR_U32(ctx, 31, 0x471C88u);
    ctx->pc = 0x471C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471C80u;
    // 0x471c84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x471C80u, 0x471C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471C88u;
label_471c88:
    // 0x471c88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x471c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471c8c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x471c8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471c90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x471c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471c94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471c98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471C98u;
    SET_GPR_U32(ctx, 31, 0x471CA0u);
    ctx->pc = 0x471C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471C98u;
    // 0x471c9c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471C98u, 0x471CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471CA0u;
label_471ca0:
    // 0x471ca0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x471ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471ca4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x471ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x471ca8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x471ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471cac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x471cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x471CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471CB0u;
        // 0x471cb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471CB8u;
}
