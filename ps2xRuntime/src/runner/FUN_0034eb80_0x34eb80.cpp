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

// Function: FUN_0034eb80
// Address: 0x34eb80 - 0x34ec08
void FUN_0034eb80_0x34eb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034eb80_0x34eb80");
#endif

    switch (ctx->pc) {
        case 0x34eb80u: goto label_34eb80;
        case 0x34eb84u: goto label_34eb84;
        case 0x34eb88u: goto label_34eb88;
        case 0x34eb8cu: goto label_34eb8c;
        case 0x34eb90u: goto label_34eb90;
        case 0x34eb94u: goto label_34eb94;
        case 0x34eb98u: goto label_34eb98;
        case 0x34eb9cu: goto label_34eb9c;
        case 0x34eba0u: goto label_34eba0;
        case 0x34eba4u: goto label_34eba4;
        case 0x34eba8u: goto label_34eba8;
        case 0x34ebacu: goto label_34ebac;
        case 0x34ebb0u: goto label_34ebb0;
        case 0x34ebb4u: goto label_34ebb4;
        case 0x34ebb8u: goto label_34ebb8;
        case 0x34ebbcu: goto label_34ebbc;
        case 0x34ebc0u: goto label_34ebc0;
        case 0x34ebc4u: goto label_34ebc4;
        case 0x34ebc8u: goto label_34ebc8;
        case 0x34ebccu: goto label_34ebcc;
        case 0x34ebd0u: goto label_34ebd0;
        case 0x34ebd4u: goto label_34ebd4;
        case 0x34ebd8u: goto label_34ebd8;
        case 0x34ebdcu: goto label_34ebdc;
        case 0x34ebe0u: goto label_34ebe0;
        case 0x34ebe4u: goto label_34ebe4;
        case 0x34ebe8u: goto label_34ebe8;
        case 0x34ebecu: goto label_34ebec;
        case 0x34ebf0u: goto label_34ebf0;
        case 0x34ebf4u: goto label_34ebf4;
        case 0x34ebf8u: goto label_34ebf8;
        case 0x34ebfcu: goto label_34ebfc;
        case 0x34ec00u: goto label_34ec00;
        case 0x34ec04u: goto label_34ec04;
        default: break;
    }

    ctx->pc = 0x34eb80u;

label_34eb80:
    // 0x34eb80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34eb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34eb84:
    // 0x34eb84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34eb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34eb88:
    // 0x34eb88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34eb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34eb8c:
    // 0x34eb8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34eb8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34eb90:
    // 0x34eb90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34eb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34eb94:
    // 0x34eb94: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x34eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_34eb98:
    // 0x34eb98: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_34eb9c:
    if (ctx->pc == 0x34EB9Cu) {
        ctx->pc = 0x34EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB98u;
        // 0x34eb9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EBA0u;
        goto label_34eba0;
    }
    ctx->pc = 0x34EB98u;
    {
        const bool branch_taken_0x34eb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB98u;
        // 0x34eb9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34eb98) {
            ctx->pc = 0x34EBF8u;
            goto label_34ebf8;
        }
    }
    ctx->pc = 0x34EBA0u;
label_34eba0:
    // 0x34eba0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34eba4:
    // 0x34eba4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34eba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34eba8:
    // 0x34eba8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34ebac:
    // 0x34ebac: 0x40f809  jalr        $v0
label_34ebb0:
    if (ctx->pc == 0x34EBB0u) {
        ctx->pc = 0x34EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EBACu;
        // 0x34ebb0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EBB4u;
        goto label_34ebb4;
    }
    ctx->pc = 0x34EBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34EBB4u);
        ctx->pc = 0x34EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EBACu;
        // 0x34ebb0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EBACu, 0x34EBB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EBB4u;
label_34ebb4:
    // 0x34ebb4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ebb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ebb8:
    // 0x34ebb8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34ebb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34ebbc:
    // 0x34ebbc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34ebbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34ebc0:
    // 0x34ebc0: 0xa0f809  jalr        $a1
label_34ebc4:
    if (ctx->pc == 0x34EBC4u) {
        ctx->pc = 0x34EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EBC0u;
        // 0x34ebc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EBC8u;
        goto label_34ebc8;
    }
    ctx->pc = 0x34EBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34EBC8u);
        ctx->pc = 0x34EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EBC0u;
        // 0x34ebc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EBC0u, 0x34EBC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EBC8u;
label_34ebc8:
    // 0x34ebc8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ebcc:
    // 0x34ebcc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34ebccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34ebd0:
    // 0x34ebd0: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34ebd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34ebd4:
    // 0x34ebd4: 0xa0f809  jalr        $a1
label_34ebd8:
    if (ctx->pc == 0x34EBD8u) {
        ctx->pc = 0x34EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EBD4u;
        // 0x34ebd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EBDCu;
        goto label_34ebdc;
    }
    ctx->pc = 0x34EBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34EBDCu);
        ctx->pc = 0x34EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EBD4u;
        // 0x34ebd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EBD4u, 0x34EBDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EBDCu;
label_34ebdc:
    // 0x34ebdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ebdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ebe0:
    // 0x34ebe0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x34ebe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_34ebe4:
    // 0x34ebe4: 0xc115d5a  jal         func_457568
label_34ebe8:
    if (ctx->pc == 0x34EBE8u) {
        ctx->pc = 0x34EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EBE4u;
        // 0x34ebe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EBECu;
        goto label_34ebec;
    }
    ctx->pc = 0x34EBE4u;
    SET_GPR_U32(ctx, 31, 0x34EBECu);
    ctx->pc = 0x34EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EBE4u;
    // 0x34ebe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34EBE4u, 0x34EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EBECu;
label_34ebec:
    // 0x34ebec: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x34ebecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_34ebf0:
    // 0x34ebf0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x34ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_34ebf4:
    // 0x34ebf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34ebf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ebf8:
    // 0x34ebf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34ebf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ebfc:
    // 0x34ebfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ebfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ec00:
    // 0x34ec00: 0x3e00008  jr          $ra
label_34ec04:
    if (ctx->pc == 0x34EC04u) {
        ctx->pc = 0x34EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC00u;
        // 0x34ec04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC08u;
        goto label_fallthrough_0x34ec00;
    }
    ctx->pc = 0x34EC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC00u;
        // 0x34ec04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ec00:
    ctx->pc = 0x34EC08u;
}
