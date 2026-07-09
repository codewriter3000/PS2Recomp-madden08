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

// Function: sub_00696C50
// Address: 0x696c50 - 0x696cf0
void sub_00696C50_0x696c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00696C50_0x696c50");
#endif

    switch (ctx->pc) {
        case 0x696c94u: goto label_696c94;
        case 0x696ca4u: goto label_696ca4;
        case 0x696cacu: goto label_696cac;
        case 0x696cbcu: goto label_696cbc;
        case 0x696cccu: goto label_696ccc;
        default: break;
    }

    ctx->pc = 0x696c50u;

    // 0x696c50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x696c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x696c54: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x696c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x696c58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x696c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696c5c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x696c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x696c60: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x696c60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x696c64: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x696c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x696c68: 0x26108920  addiu       $s0, $s0, -0x76E0
    ctx->pc = 0x696c68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936864));
    // 0x696c6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x696c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x696c70: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x696c70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696c74: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x696c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x696c78: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x696c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696c7c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x696c7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696c80: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x696c80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696c84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x696c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x696c88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x696c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696c8c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x696C8Cu;
    SET_GPR_U32(ctx, 31, 0x696C94u);
    ctx->pc = 0x696C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696C8Cu;
    // 0x696c90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x696C8Cu, 0x696C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696C94u;
label_696c94:
    // 0x696c94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x696c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696c98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x696c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696c9c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x696C9Cu;
    SET_GPR_U32(ctx, 31, 0x696CA4u);
    ctx->pc = 0x696CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696C9Cu;
    // 0x696ca0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x696C9Cu, 0x696CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696CA4u;
label_696ca4:
    // 0x696ca4: 0xc103bfa  jal         func_40EFE8
    ctx->pc = 0x696CA4u;
    SET_GPR_U32(ctx, 31, 0x696CACu);
    ctx->pc = 0x40EFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EFE8u, 0x696CA4u, 0x696CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696CACu;
label_696cac:
    // 0x696cac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x696cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696cb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x696cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696cb4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x696CB4u;
    SET_GPR_U32(ctx, 31, 0x696CBCu);
    ctx->pc = 0x696CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696CB4u;
    // 0x696cb8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x696CB4u, 0x696CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696CBCu;
label_696cbc:
    // 0x696cbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x696cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696cc0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x696cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696cc4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x696CC4u;
    SET_GPR_U32(ctx, 31, 0x696CCCu);
    ctx->pc = 0x696CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696CC4u;
    // 0x696cc8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x696CC4u, 0x696CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696CCCu;
label_696ccc:
    // 0x696ccc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x696cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x696cd0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x696cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x696cd4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x696cd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x696cd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x696cd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x696cdc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x696cdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x696ce0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x696ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x696CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696CE4u;
        // 0x696ce8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x696CECu;
    // 0x696cec: 0x0  nop
    ctx->pc = 0x696cecu;
    // NOP
}
