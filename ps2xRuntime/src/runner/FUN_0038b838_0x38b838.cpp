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

// Function: FUN_0038b838
// Address: 0x38b838 - 0x38b888
void FUN_0038b838_0x38b838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038b838_0x38b838");
#endif

    switch (ctx->pc) {
        case 0x38b838u: goto label_38b838;
        case 0x38b83cu: goto label_38b83c;
        case 0x38b840u: goto label_38b840;
        case 0x38b844u: goto label_38b844;
        case 0x38b848u: goto label_38b848;
        case 0x38b84cu: goto label_38b84c;
        case 0x38b850u: goto label_38b850;
        case 0x38b854u: goto label_38b854;
        case 0x38b858u: goto label_38b858;
        case 0x38b85cu: goto label_38b85c;
        case 0x38b860u: goto label_38b860;
        case 0x38b864u: goto label_38b864;
        case 0x38b868u: goto label_38b868;
        case 0x38b86cu: goto label_38b86c;
        case 0x38b870u: goto label_38b870;
        case 0x38b874u: goto label_38b874;
        case 0x38b878u: goto label_38b878;
        case 0x38b87cu: goto label_38b87c;
        case 0x38b880u: goto label_38b880;
        case 0x38b884u: goto label_38b884;
        default: break;
    }

    ctx->pc = 0x38b838u;

label_38b838:
    // 0x38b838: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38b838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38b83c:
    // 0x38b83c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x38b83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38b840:
    // 0x38b840: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38b840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38b844:
    // 0x38b844: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x38b844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_38b848:
    // 0x38b848: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x38b848u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b84c:
    // 0x38b84c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38b84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38b850:
    // 0x38b850: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x38b850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38b854:
    // 0x38b854: 0x84450030  lh          $a1, 0x30($v0)
    ctx->pc = 0x38b854u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_38b858:
    // 0x38b858: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x38b858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_38b85c:
    // 0x38b85c: 0x60f809  jalr        $v1
label_38b860:
    if (ctx->pc == 0x38B860u) {
        ctx->pc = 0x38B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B85Cu;
        // 0x38b860: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B864u;
        goto label_38b864;
    }
    ctx->pc = 0x38B85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38B864u);
        ctx->pc = 0x38B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B85Cu;
        // 0x38b860: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B85Cu, 0x38B864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B864u;
label_38b864:
    // 0x38b864: 0x8fb00008  lw          $s0, 0x8($sp)
    ctx->pc = 0x38b864u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_38b868:
    // 0x38b868: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38b868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38b86c:
    // 0x38b86c: 0xc0dd886  jal         func_376218
label_38b870:
    if (ctx->pc == 0x38B870u) {
        ctx->pc = 0x38B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B86Cu;
        // 0x38b870: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B874u;
        goto label_38b874;
    }
    ctx->pc = 0x38B86Cu;
    SET_GPR_U32(ctx, 31, 0x38B874u);
    ctx->pc = 0x38B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B86Cu;
    // 0x38b870: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376218u, 0x38B86Cu, 0x38B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B874u;
label_38b874:
    // 0x38b874: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38b874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b878:
    // 0x38b878: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x38b878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_38b87c:
    // 0x38b87c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38b87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b880:
    // 0x38b880: 0x3e00008  jr          $ra
label_38b884:
    if (ctx->pc == 0x38B884u) {
        ctx->pc = 0x38B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B880u;
        // 0x38b884: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B888u;
        goto label_fallthrough_0x38b880;
    }
    ctx->pc = 0x38B880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B880u;
        // 0x38b884: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38b880:
    ctx->pc = 0x38B888u;
}
