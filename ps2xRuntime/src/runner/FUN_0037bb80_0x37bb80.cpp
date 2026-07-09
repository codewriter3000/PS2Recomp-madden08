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

// Function: FUN_0037bb80
// Address: 0x37bb80 - 0x37bc10
void FUN_0037bb80_0x37bb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bb80_0x37bb80");
#endif

    switch (ctx->pc) {
        case 0x37bb80u: goto label_37bb80;
        case 0x37bb84u: goto label_37bb84;
        case 0x37bb88u: goto label_37bb88;
        case 0x37bb8cu: goto label_37bb8c;
        case 0x37bb90u: goto label_37bb90;
        case 0x37bb94u: goto label_37bb94;
        case 0x37bb98u: goto label_37bb98;
        case 0x37bb9cu: goto label_37bb9c;
        case 0x37bba0u: goto label_37bba0;
        case 0x37bba4u: goto label_37bba4;
        case 0x37bba8u: goto label_37bba8;
        case 0x37bbacu: goto label_37bbac;
        case 0x37bbb0u: goto label_37bbb0;
        case 0x37bbb4u: goto label_37bbb4;
        case 0x37bbb8u: goto label_37bbb8;
        case 0x37bbbcu: goto label_37bbbc;
        case 0x37bbc0u: goto label_37bbc0;
        case 0x37bbc4u: goto label_37bbc4;
        case 0x37bbc8u: goto label_37bbc8;
        case 0x37bbccu: goto label_37bbcc;
        case 0x37bbd0u: goto label_37bbd0;
        case 0x37bbd4u: goto label_37bbd4;
        case 0x37bbd8u: goto label_37bbd8;
        case 0x37bbdcu: goto label_37bbdc;
        case 0x37bbe0u: goto label_37bbe0;
        case 0x37bbe4u: goto label_37bbe4;
        case 0x37bbe8u: goto label_37bbe8;
        case 0x37bbecu: goto label_37bbec;
        case 0x37bbf0u: goto label_37bbf0;
        case 0x37bbf4u: goto label_37bbf4;
        case 0x37bbf8u: goto label_37bbf8;
        case 0x37bbfcu: goto label_37bbfc;
        case 0x37bc00u: goto label_37bc00;
        case 0x37bc04u: goto label_37bc04;
        case 0x37bc08u: goto label_37bc08;
        case 0x37bc0cu: goto label_37bc0c;
        default: break;
    }

    ctx->pc = 0x37bb80u;

label_37bb80:
    // 0x37bb80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37bb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37bb84:
    // 0x37bb84: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37bb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37bb88:
    // 0x37bb88: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37bb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37bb8c:
    // 0x37bb8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37bb8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37bb90:
    // 0x37bb90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37bb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37bb94:
    // 0x37bb94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37bb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37bb98:
    // 0x37bb98: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37bb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37bb9c:
    // 0x37bb9c: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x37bb9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_37bba0:
    // 0x37bba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37bba4:
    // 0x37bba4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37bba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37bba8:
    // 0x37bba8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x37bba8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_37bbac:
    // 0x37bbac: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_37bbb0:
    if (ctx->pc == 0x37BBB0u) {
        ctx->pc = 0x37BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BBACu;
        // 0x37bbb0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BBB4u;
        goto label_37bbb4;
    }
    ctx->pc = 0x37BBACu;
    {
        const bool branch_taken_0x37bbac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x37BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BBACu;
        // 0x37bbb0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37bbac) {
            ctx->pc = 0x37BBF0u;
            goto label_37bbf0;
        }
    }
    ctx->pc = 0x37BBB4u;
label_37bbb4:
    // 0x37bbb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37bbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37bbb8:
    // 0x37bbb8: 0xc117016  jal         func_45C058
label_37bbbc:
    if (ctx->pc == 0x37BBBCu) {
        ctx->pc = 0x37BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BBB8u;
        // 0x37bbbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BBC0u;
        goto label_37bbc0;
    }
    ctx->pc = 0x37BBB8u;
    SET_GPR_U32(ctx, 31, 0x37BBC0u);
    ctx->pc = 0x37BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BBB8u;
    // 0x37bbbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x37BBB8u, 0x37BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BBC0u;
label_37bbc0:
    // 0x37bbc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x37bbc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_37bbc4:
    // 0x37bbc4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x37bbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37bbc8:
    // 0x37bbc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x37bbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37bbcc:
    // 0x37bbcc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x37bbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37bbd0:
    // 0x37bbd0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x37bbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_37bbd4:
    // 0x37bbd4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37bbd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37bbd8:
    // 0x37bbd8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37bbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37bbdc:
    // 0x37bbdc: 0x60f809  jalr        $v1
label_37bbe0:
    if (ctx->pc == 0x37BBE0u) {
        ctx->pc = 0x37BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BBDCu;
        // 0x37bbe0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BBE4u;
        goto label_37bbe4;
    }
    ctx->pc = 0x37BBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37BBE4u);
        ctx->pc = 0x37BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BBDCu;
        // 0x37bbe0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BBDCu, 0x37BBE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37BBE4u;
label_37bbe4:
    // 0x37bbe4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x37bbe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_37bbe8:
    // 0x37bbe8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_37bbec:
    if (ctx->pc == 0x37BBECu) {
        ctx->pc = 0x37BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BBE8u;
        // 0x37bbec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BBF0u;
        goto label_37bbf0;
    }
    ctx->pc = 0x37BBE8u;
    {
        const bool branch_taken_0x37bbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BBE8u;
        // 0x37bbec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37bbe8) {
            ctx->pc = 0x37BBB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37bbb8;
        }
    }
    ctx->pc = 0x37BBF0u;
label_37bbf0:
    // 0x37bbf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37bbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37bbf4:
    // 0x37bbf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37bbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37bbf8:
    // 0x37bbf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37bbf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37bbfc:
    // 0x37bbfc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37bbfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37bc00:
    // 0x37bc00: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37bc00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37bc04:
    // 0x37bc04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37bc08:
    // 0x37bc08: 0x3e00008  jr          $ra
label_37bc0c:
    if (ctx->pc == 0x37BC0Cu) {
        ctx->pc = 0x37BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BC08u;
        // 0x37bc0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BC10u;
        goto label_fallthrough_0x37bc08;
    }
    ctx->pc = 0x37BC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BC08u;
        // 0x37bc0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37bc08:
    ctx->pc = 0x37BC10u;
}
