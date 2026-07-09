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

// Function: sub_003ADE68
// Address: 0x3ade68 - 0x3adf48
void sub_003ADE68_0x3ade68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ADE68_0x3ade68");
#endif

    switch (ctx->pc) {
        case 0x3ade68u: goto label_3ade68;
        case 0x3ade6cu: goto label_3ade6c;
        case 0x3ade70u: goto label_3ade70;
        case 0x3ade74u: goto label_3ade74;
        case 0x3ade78u: goto label_3ade78;
        case 0x3ade7cu: goto label_3ade7c;
        case 0x3ade80u: goto label_3ade80;
        case 0x3ade84u: goto label_3ade84;
        case 0x3ade88u: goto label_3ade88;
        case 0x3ade8cu: goto label_3ade8c;
        case 0x3ade90u: goto label_3ade90;
        case 0x3ade94u: goto label_3ade94;
        case 0x3ade98u: goto label_3ade98;
        case 0x3ade9cu: goto label_3ade9c;
        case 0x3adea0u: goto label_3adea0;
        case 0x3adea4u: goto label_3adea4;
        case 0x3adea8u: goto label_3adea8;
        case 0x3adeacu: goto label_3adeac;
        case 0x3adeb0u: goto label_3adeb0;
        case 0x3adeb4u: goto label_3adeb4;
        case 0x3adeb8u: goto label_3adeb8;
        case 0x3adebcu: goto label_3adebc;
        case 0x3adec0u: goto label_3adec0;
        case 0x3adec4u: goto label_3adec4;
        case 0x3adec8u: goto label_3adec8;
        case 0x3adeccu: goto label_3adecc;
        case 0x3aded0u: goto label_3aded0;
        case 0x3aded4u: goto label_3aded4;
        case 0x3aded8u: goto label_3aded8;
        case 0x3adedcu: goto label_3adedc;
        case 0x3adee0u: goto label_3adee0;
        case 0x3adee4u: goto label_3adee4;
        case 0x3adee8u: goto label_3adee8;
        case 0x3adeecu: goto label_3adeec;
        case 0x3adef0u: goto label_3adef0;
        case 0x3adef4u: goto label_3adef4;
        case 0x3adef8u: goto label_3adef8;
        case 0x3adefcu: goto label_3adefc;
        case 0x3adf00u: goto label_3adf00;
        case 0x3adf04u: goto label_3adf04;
        case 0x3adf08u: goto label_3adf08;
        case 0x3adf0cu: goto label_3adf0c;
        case 0x3adf10u: goto label_3adf10;
        case 0x3adf14u: goto label_3adf14;
        case 0x3adf18u: goto label_3adf18;
        case 0x3adf1cu: goto label_3adf1c;
        case 0x3adf20u: goto label_3adf20;
        case 0x3adf24u: goto label_3adf24;
        case 0x3adf28u: goto label_3adf28;
        case 0x3adf2cu: goto label_3adf2c;
        case 0x3adf30u: goto label_3adf30;
        case 0x3adf34u: goto label_3adf34;
        case 0x3adf38u: goto label_3adf38;
        case 0x3adf3cu: goto label_3adf3c;
        case 0x3adf40u: goto label_3adf40;
        case 0x3adf44u: goto label_3adf44;
        default: break;
    }

    ctx->pc = 0x3ade68u;

label_3ade68:
    // 0x3ade68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ade68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3ade6c:
    // 0x3ade6c: 0x8f8542e8  lw          $a1, 0x42E8($gp)
    ctx->pc = 0x3ade6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17128)));
label_3ade70:
    // 0x3ade70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ade70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3ade74:
    // 0x3ade74: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ade74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3ade78:
    // 0x3ade78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ade78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ade7c:
    // 0x3ade7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ade7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3ade80:
    // 0x3ade80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3ade80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3ade84:
    // 0x3ade84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ade84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ade88:
    // 0x3ade88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ade88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ade8c:
    // 0x3ade8c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ade8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ade90:
    // 0x3ade90: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3ade90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ade94:
    // 0x3ade94: 0x40f809  jalr        $v0
label_3ade98:
    if (ctx->pc == 0x3ADE98u) {
        ctx->pc = 0x3ADE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE94u;
        // 0x3ade98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADE9Cu;
        goto label_3ade9c;
    }
    ctx->pc = 0x3ADE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ADE9Cu);
        ctx->pc = 0x3ADE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE94u;
        // 0x3ade98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADE94u, 0x3ADE9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADE9Cu;
label_3ade9c:
    // 0x3ade9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ade9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3adea0:
    // 0x3adea0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3adea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3adea4:
    // 0x3adea4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3adea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3adea8:
    // 0x3adea8: 0xa0f809  jalr        $a1
label_3adeac:
    if (ctx->pc == 0x3ADEACu) {
        ctx->pc = 0x3ADEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEA8u;
        // 0x3adeac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADEB0u;
        goto label_3adeb0;
    }
    ctx->pc = 0x3ADEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3ADEB0u);
        ctx->pc = 0x3ADEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEA8u;
        // 0x3adeac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADEA8u, 0x3ADEB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADEB0u;
label_3adeb0:
    // 0x3adeb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3adeb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3adeb4:
    // 0x3adeb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3adeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3adeb8:
    // 0x3adeb8: 0xc0eafda  jal         func_3ABF68
label_3adebc:
    if (ctx->pc == 0x3ADEBCu) {
        ctx->pc = 0x3ADEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEB8u;
        // 0x3adebc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADEC0u;
        goto label_3adec0;
    }
    ctx->pc = 0x3ADEB8u;
    SET_GPR_U32(ctx, 31, 0x3ADEC0u);
    ctx->pc = 0x3ADEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADEB8u;
    // 0x3adebc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3ADEB8u, 0x3ADEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADEC0u;
label_3adec0:
    // 0x3adec0: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_3adec4:
    if (ctx->pc == 0x3ADEC4u) {
        ctx->pc = 0x3ADEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEC0u;
        // 0x3adec4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADEC8u;
        goto label_3adec8;
    }
    ctx->pc = 0x3ADEC0u;
    {
        const bool branch_taken_0x3adec0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEC0u;
        // 0x3adec4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adec0) {
            ctx->pc = 0x3ADF24u;
            goto label_3adf24;
        }
    }
    ctx->pc = 0x3ADEC8u;
label_3adec8:
    // 0x3adec8: 0x8f8542e8  lw          $a1, 0x42E8($gp)
    ctx->pc = 0x3adec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17128)));
label_3adecc:
    // 0x3adecc: 0x0  nop
    ctx->pc = 0x3adeccu;
    // NOP
label_3aded0:
    // 0x3aded0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3aded0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3aded4:
    // 0x3aded4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3aded4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3aded8:
    // 0x3aded8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3aded8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3adedc:
    // 0x3adedc: 0x40f809  jalr        $v0
label_3adee0:
    if (ctx->pc == 0x3ADEE0u) {
        ctx->pc = 0x3ADEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEDCu;
        // 0x3adee0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADEE4u;
        goto label_3adee4;
    }
    ctx->pc = 0x3ADEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ADEE4u);
        ctx->pc = 0x3ADEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEDCu;
        // 0x3adee0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADEDCu, 0x3ADEE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADEE4u;
label_3adee4:
    // 0x3adee4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3adee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3adee8:
    // 0x3adee8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3adee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3adeec:
    // 0x3adeec: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3adeecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3adef0:
    // 0x3adef0: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3adef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3adef4:
    // 0x3adef4: 0xc0f809  jalr        $a2
label_3adef8:
    if (ctx->pc == 0x3ADEF8u) {
        ctx->pc = 0x3ADEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEF4u;
        // 0x3adef8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADEFCu;
        goto label_3adefc;
    }
    ctx->pc = 0x3ADEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3ADEFCu);
        ctx->pc = 0x3ADEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADEF4u;
        // 0x3adef8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADEF4u, 0x3ADEFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADEFCu;
label_3adefc:
    // 0x3adefc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3adefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3adf00:
    // 0x3adf00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3adf00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3adf04:
    // 0x3adf04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3adf04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3adf08:
    // 0x3adf08: 0xc0eafe8  jal         func_3ABFA0
label_3adf0c:
    if (ctx->pc == 0x3ADF0Cu) {
        ctx->pc = 0x3ADF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADF08u;
        // 0x3adf0c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADF10u;
        goto label_3adf10;
    }
    ctx->pc = 0x3ADF08u;
    SET_GPR_U32(ctx, 31, 0x3ADF10u);
    ctx->pc = 0x3ADF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADF08u;
    // 0x3adf0c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3ADF08u, 0x3ADF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADF10u;
label_3adf10:
    // 0x3adf10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3adf10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3adf14:
    // 0x3adf14: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3adf14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3adf18:
    // 0x3adf18: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_3adf1c:
    if (ctx->pc == 0x3ADF1Cu) {
        ctx->pc = 0x3ADF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADF18u;
        // 0x3adf1c: 0x8f8542e8  lw          $a1, 0x42E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADF20u;
        goto label_3adf20;
    }
    ctx->pc = 0x3ADF18u;
    {
        const bool branch_taken_0x3adf18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ADF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADF18u;
        // 0x3adf1c: 0x8f8542e8  lw          $a1, 0x42E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adf18) {
            ctx->pc = 0x3ADED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3aded0;
        }
    }
    ctx->pc = 0x3ADF20u;
label_3adf20:
    // 0x3adf20: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3adf20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3adf24:
    // 0x3adf24: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3adf24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3adf28:
    // 0x3adf28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3adf28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3adf2c:
    // 0x3adf2c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x3adf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_3adf30:
    // 0x3adf30: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3adf30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3adf34:
    // 0x3adf34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3adf34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3adf38:
    // 0x3adf38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3adf38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3adf3c:
    // 0x3adf3c: 0x3e00008  jr          $ra
label_3adf40:
    if (ctx->pc == 0x3ADF40u) {
        ctx->pc = 0x3ADF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADF3Cu;
        // 0x3adf40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADF44u;
        goto label_3adf44;
    }
    ctx->pc = 0x3ADF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADF3Cu;
        // 0x3adf40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADF44u;
label_3adf44:
    // 0x3adf44: 0x0  nop
    ctx->pc = 0x3adf44u;
    // NOP
}
