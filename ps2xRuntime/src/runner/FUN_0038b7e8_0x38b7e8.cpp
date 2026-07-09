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

// Function: FUN_0038b7e8
// Address: 0x38b7e8 - 0x38b838
void FUN_0038b7e8_0x38b7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038b7e8_0x38b7e8");
#endif

    switch (ctx->pc) {
        case 0x38b7e8u: goto label_38b7e8;
        case 0x38b7ecu: goto label_38b7ec;
        case 0x38b7f0u: goto label_38b7f0;
        case 0x38b7f4u: goto label_38b7f4;
        case 0x38b7f8u: goto label_38b7f8;
        case 0x38b7fcu: goto label_38b7fc;
        case 0x38b800u: goto label_38b800;
        case 0x38b804u: goto label_38b804;
        case 0x38b808u: goto label_38b808;
        case 0x38b80cu: goto label_38b80c;
        case 0x38b810u: goto label_38b810;
        case 0x38b814u: goto label_38b814;
        case 0x38b818u: goto label_38b818;
        case 0x38b81cu: goto label_38b81c;
        case 0x38b820u: goto label_38b820;
        case 0x38b824u: goto label_38b824;
        case 0x38b828u: goto label_38b828;
        case 0x38b82cu: goto label_38b82c;
        case 0x38b830u: goto label_38b830;
        case 0x38b834u: goto label_38b834;
        default: break;
    }

    ctx->pc = 0x38b7e8u;

label_38b7e8:
    // 0x38b7e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38b7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38b7ec:
    // 0x38b7ec: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x38b7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38b7f0:
    // 0x38b7f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38b7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38b7f4:
    // 0x38b7f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x38b7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_38b7f8:
    // 0x38b7f8: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x38b7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b7fc:
    // 0x38b7fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38b7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38b800:
    // 0x38b800: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x38b800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38b804:
    // 0x38b804: 0x84450030  lh          $a1, 0x30($v0)
    ctx->pc = 0x38b804u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_38b808:
    // 0x38b808: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x38b808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_38b80c:
    // 0x38b80c: 0x60f809  jalr        $v1
label_38b810:
    if (ctx->pc == 0x38B810u) {
        ctx->pc = 0x38B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B80Cu;
        // 0x38b810: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B814u;
        goto label_38b814;
    }
    ctx->pc = 0x38B80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38B814u);
        ctx->pc = 0x38B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B80Cu;
        // 0x38b810: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B80Cu, 0x38B814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B814u;
label_38b814:
    // 0x38b814: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x38b814u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_38b818:
    // 0x38b818: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38b818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38b81c:
    // 0x38b81c: 0xc0dd886  jal         func_376218
label_38b820:
    if (ctx->pc == 0x38B820u) {
        ctx->pc = 0x38B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B81Cu;
        // 0x38b820: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B824u;
        goto label_38b824;
    }
    ctx->pc = 0x38B81Cu;
    SET_GPR_U32(ctx, 31, 0x38B824u);
    ctx->pc = 0x38B820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B81Cu;
    // 0x38b820: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376218u, 0x38B81Cu, 0x38B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B824u;
label_38b824:
    // 0x38b824: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38b824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b828:
    // 0x38b828: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x38b828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_38b82c:
    // 0x38b82c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38b82cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b830:
    // 0x38b830: 0x3e00008  jr          $ra
label_38b834:
    if (ctx->pc == 0x38B834u) {
        ctx->pc = 0x38B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B830u;
        // 0x38b834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B838u;
        goto label_fallthrough_0x38b830;
    }
    ctx->pc = 0x38B830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B830u;
        // 0x38b834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38b830:
    ctx->pc = 0x38B838u;
}
