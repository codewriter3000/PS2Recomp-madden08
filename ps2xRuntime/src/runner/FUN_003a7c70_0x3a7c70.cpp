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

// Function: FUN_003a7c70
// Address: 0x3a7c70 - 0x3a7cc8
void FUN_003a7c70_0x3a7c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a7c70_0x3a7c70");
#endif

    switch (ctx->pc) {
        case 0x3a7c70u: goto label_3a7c70;
        case 0x3a7c74u: goto label_3a7c74;
        case 0x3a7c78u: goto label_3a7c78;
        case 0x3a7c7cu: goto label_3a7c7c;
        case 0x3a7c80u: goto label_3a7c80;
        case 0x3a7c84u: goto label_3a7c84;
        case 0x3a7c88u: goto label_3a7c88;
        case 0x3a7c8cu: goto label_3a7c8c;
        case 0x3a7c90u: goto label_3a7c90;
        case 0x3a7c94u: goto label_3a7c94;
        case 0x3a7c98u: goto label_3a7c98;
        case 0x3a7c9cu: goto label_3a7c9c;
        case 0x3a7ca0u: goto label_3a7ca0;
        case 0x3a7ca4u: goto label_3a7ca4;
        case 0x3a7ca8u: goto label_3a7ca8;
        case 0x3a7cacu: goto label_3a7cac;
        case 0x3a7cb0u: goto label_3a7cb0;
        case 0x3a7cb4u: goto label_3a7cb4;
        case 0x3a7cb8u: goto label_3a7cb8;
        case 0x3a7cbcu: goto label_3a7cbc;
        case 0x3a7cc0u: goto label_3a7cc0;
        case 0x3a7cc4u: goto label_3a7cc4;
        default: break;
    }

    ctx->pc = 0x3a7c70u;

label_3a7c70:
    // 0x3a7c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a7c74:
    // 0x3a7c74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a7c78:
    // 0x3a7c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7c7c:
    // 0x3a7c7c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3a7c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a7c80:
    // 0x3a7c80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a7c84:
    // 0x3a7c84: 0x8cb00014  lw          $s0, 0x14($a1)
    ctx->pc = 0x3a7c84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a7c88:
    // 0x3a7c88: 0xc0e0a6e  jal         func_3829B8
label_3a7c8c:
    if (ctx->pc == 0x3A7C8Cu) {
        ctx->pc = 0x3A7C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C88u;
        // 0x3a7c8c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7C90u;
        goto label_3a7c90;
    }
    ctx->pc = 0x3A7C88u;
    SET_GPR_U32(ctx, 31, 0x3A7C90u);
    ctx->pc = 0x3A7C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7C88u;
    // 0x3a7c8c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3829B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3829B8u, 0x3A7C88u, 0x3A7C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7C90u;
label_3a7c90:
    // 0x3a7c90: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a7c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a7c94:
    // 0x3a7c94: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a7c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a7c98:
    // 0x3a7c98: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a7c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a7c9c:
    // 0x3a7c9c: 0xa0f809  jalr        $a1
label_3a7ca0:
    if (ctx->pc == 0x3A7CA0u) {
        ctx->pc = 0x3A7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C9Cu;
        // 0x3a7ca0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7CA4u;
        goto label_3a7ca4;
    }
    ctx->pc = 0x3A7C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A7CA4u);
        ctx->pc = 0x3A7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C9Cu;
        // 0x3a7ca0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7C9Cu, 0x3A7CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7CA4u;
label_3a7ca4:
    // 0x3a7ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a7ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a7ca8:
    // 0x3a7ca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a7ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a7cac:
    // 0x3a7cac: 0xc0e60b8  jal         func_3982E0
label_3a7cb0:
    if (ctx->pc == 0x3A7CB0u) {
        ctx->pc = 0x3A7CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7CACu;
        // 0x3a7cb0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7CB4u;
        goto label_3a7cb4;
    }
    ctx->pc = 0x3A7CACu;
    SET_GPR_U32(ctx, 31, 0x3A7CB4u);
    ctx->pc = 0x3A7CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7CACu;
    // 0x3a7cb0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A7CACu, 0x3A7CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7CB4u;
label_3a7cb4:
    // 0x3a7cb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a7cb8:
    // 0x3a7cb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7cbc:
    // 0x3a7cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a7cc0:
    // 0x3a7cc0: 0x3e00008  jr          $ra
label_3a7cc4:
    if (ctx->pc == 0x3A7CC4u) {
        ctx->pc = 0x3A7CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7CC0u;
        // 0x3a7cc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7CC8u;
        goto label_fallthrough_0x3a7cc0;
    }
    ctx->pc = 0x3A7CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7CC0u;
        // 0x3a7cc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a7cc0:
    ctx->pc = 0x3A7CC8u;
}
