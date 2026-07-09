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

// Function: sub_00382B70
// Address: 0x382b70 - 0x382c08
void sub_00382B70_0x382b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00382B70_0x382b70");
#endif

    switch (ctx->pc) {
        case 0x382b70u: goto label_382b70;
        case 0x382b74u: goto label_382b74;
        case 0x382b78u: goto label_382b78;
        case 0x382b7cu: goto label_382b7c;
        case 0x382b80u: goto label_382b80;
        case 0x382b84u: goto label_382b84;
        case 0x382b88u: goto label_382b88;
        case 0x382b8cu: goto label_382b8c;
        case 0x382b90u: goto label_382b90;
        case 0x382b94u: goto label_382b94;
        case 0x382b98u: goto label_382b98;
        case 0x382b9cu: goto label_382b9c;
        case 0x382ba0u: goto label_382ba0;
        case 0x382ba4u: goto label_382ba4;
        case 0x382ba8u: goto label_382ba8;
        case 0x382bacu: goto label_382bac;
        case 0x382bb0u: goto label_382bb0;
        case 0x382bb4u: goto label_382bb4;
        case 0x382bb8u: goto label_382bb8;
        case 0x382bbcu: goto label_382bbc;
        case 0x382bc0u: goto label_382bc0;
        case 0x382bc4u: goto label_382bc4;
        case 0x382bc8u: goto label_382bc8;
        case 0x382bccu: goto label_382bcc;
        case 0x382bd0u: goto label_382bd0;
        case 0x382bd4u: goto label_382bd4;
        case 0x382bd8u: goto label_382bd8;
        case 0x382bdcu: goto label_382bdc;
        case 0x382be0u: goto label_382be0;
        case 0x382be4u: goto label_382be4;
        case 0x382be8u: goto label_382be8;
        case 0x382becu: goto label_382bec;
        case 0x382bf0u: goto label_382bf0;
        case 0x382bf4u: goto label_382bf4;
        case 0x382bf8u: goto label_382bf8;
        case 0x382bfcu: goto label_382bfc;
        case 0x382c00u: goto label_382c00;
        case 0x382c04u: goto label_382c04;
        default: break;
    }

    ctx->pc = 0x382b70u;

label_382b70:
    // 0x382b70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382b74:
    // 0x382b74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382b78:
    // 0x382b78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382b7c:
    // 0x382b7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382b80:
    // 0x382b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382b84:
    // 0x382b84: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x382b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_382b88:
    // 0x382b88: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x382b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_382b8c:
    // 0x382b8c: 0x84640108  lh          $a0, 0x108($v1)
    ctx->pc = 0x382b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 264)));
label_382b90:
    // 0x382b90: 0x8c62010c  lw          $v0, 0x10C($v1)
    ctx->pc = 0x382b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 268)));
label_382b94:
    // 0x382b94: 0x40f809  jalr        $v0
label_382b98:
    if (ctx->pc == 0x382B98u) {
        ctx->pc = 0x382B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B94u;
        // 0x382b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382B9Cu;
        goto label_382b9c;
    }
    ctx->pc = 0x382B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382B9Cu);
        ctx->pc = 0x382B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B94u;
        // 0x382b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382B94u, 0x382B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382B9Cu;
label_382b9c:
    // 0x382b9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x382b9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382ba0:
    // 0x382ba0: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_382ba4:
    if (ctx->pc == 0x382BA4u) {
        ctx->pc = 0x382BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BA0u;
        // 0x382ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382BA8u;
        goto label_382ba8;
    }
    ctx->pc = 0x382BA0u;
    {
        const bool branch_taken_0x382ba0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x382BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BA0u;
        // 0x382ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382ba0) {
            ctx->pc = 0x382BD8u;
            goto label_382bd8;
        }
    }
    ctx->pc = 0x382BA8u;
label_382ba8:
    // 0x382ba8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x382ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_382bac:
    // 0x382bac: 0x26260020  addiu       $a2, $s1, 0x20
    ctx->pc = 0x382bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_382bb0:
    // 0x382bb0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x382bb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_382bb4:
    // 0x382bb4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x382bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_382bb8:
    // 0x382bb8: 0x40f809  jalr        $v0
label_382bbc:
    if (ctx->pc == 0x382BBCu) {
        ctx->pc = 0x382BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BB8u;
        // 0x382bbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382BC0u;
        goto label_382bc0;
    }
    ctx->pc = 0x382BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382BC0u);
        ctx->pc = 0x382BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BB8u;
        // 0x382bbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382BB8u, 0x382BC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382BC0u;
label_382bc0:
    // 0x382bc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x382bc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382bc4:
    // 0x382bc4: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x382bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_382bc8:
    // 0x382bc8: 0xc115d5a  jal         func_457568
label_382bcc:
    if (ctx->pc == 0x382BCCu) {
        ctx->pc = 0x382BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BC8u;
        // 0x382bcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382BD0u;
        goto label_382bd0;
    }
    ctx->pc = 0x382BC8u;
    SET_GPR_U32(ctx, 31, 0x382BD0u);
    ctx->pc = 0x382BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382BC8u;
    // 0x382bcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382BC8u, 0x382BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382BD0u;
label_382bd0:
    // 0x382bd0: 0x10000007  b           . + 4 + (0x7 << 2)
label_382bd4:
    if (ctx->pc == 0x382BD4u) {
        ctx->pc = 0x382BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BD0u;
        // 0x382bd4: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382BD8u;
        goto label_382bd8;
    }
    ctx->pc = 0x382BD0u;
    {
        const bool branch_taken_0x382bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BD0u;
        // 0x382bd4: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382bd0) {
            ctx->pc = 0x382BF0u;
            goto label_382bf0;
        }
    }
    ctx->pc = 0x382BD8u;
label_382bd8:
    // 0x382bd8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382bdc:
    // 0x382bdc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382be0:
    // 0x382be0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382be4:
    // 0x382be4: 0x24a50160  addiu       $a1, $a1, 0x160
    ctx->pc = 0x382be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 352));
label_382be8:
    // 0x382be8: 0xc0e3cea  jal         func_38F3A8
label_382bec:
    if (ctx->pc == 0x382BECu) {
        ctx->pc = 0x382BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BE8u;
        // 0x382bec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382BF0u;
        goto label_382bf0;
    }
    ctx->pc = 0x382BE8u;
    SET_GPR_U32(ctx, 31, 0x382BF0u);
    ctx->pc = 0x382BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382BE8u;
    // 0x382bec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382BE8u, 0x382BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382BF0u;
label_382bf0:
    // 0x382bf0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382bf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382bf4:
    // 0x382bf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382bf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382bf8:
    // 0x382bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382bfc:
    // 0x382bfc: 0x3e00008  jr          $ra
label_382c00:
    if (ctx->pc == 0x382C00u) {
        ctx->pc = 0x382C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BFCu;
        // 0x382c00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382C04u;
        goto label_382c04;
    }
    ctx->pc = 0x382BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382BFCu;
        // 0x382c00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382C04u;
label_382c04:
    // 0x382c04: 0x0  nop
    ctx->pc = 0x382c04u;
    // NOP
}
