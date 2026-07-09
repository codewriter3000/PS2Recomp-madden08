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

// Function: FUN_003aef58
// Address: 0x3aef58 - 0x3af030
void FUN_003aef58_0x3aef58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aef58_0x3aef58");
#endif

    switch (ctx->pc) {
        case 0x3aef58u: goto label_3aef58;
        case 0x3aef5cu: goto label_3aef5c;
        case 0x3aef60u: goto label_3aef60;
        case 0x3aef64u: goto label_3aef64;
        case 0x3aef68u: goto label_3aef68;
        case 0x3aef6cu: goto label_3aef6c;
        case 0x3aef70u: goto label_3aef70;
        case 0x3aef74u: goto label_3aef74;
        case 0x3aef78u: goto label_3aef78;
        case 0x3aef7cu: goto label_3aef7c;
        case 0x3aef80u: goto label_3aef80;
        case 0x3aef84u: goto label_3aef84;
        case 0x3aef88u: goto label_3aef88;
        case 0x3aef8cu: goto label_3aef8c;
        case 0x3aef90u: goto label_3aef90;
        case 0x3aef94u: goto label_3aef94;
        case 0x3aef98u: goto label_3aef98;
        case 0x3aef9cu: goto label_3aef9c;
        case 0x3aefa0u: goto label_3aefa0;
        case 0x3aefa4u: goto label_3aefa4;
        case 0x3aefa8u: goto label_3aefa8;
        case 0x3aefacu: goto label_3aefac;
        case 0x3aefb0u: goto label_3aefb0;
        case 0x3aefb4u: goto label_3aefb4;
        case 0x3aefb8u: goto label_3aefb8;
        case 0x3aefbcu: goto label_3aefbc;
        case 0x3aefc0u: goto label_3aefc0;
        case 0x3aefc4u: goto label_3aefc4;
        case 0x3aefc8u: goto label_3aefc8;
        case 0x3aefccu: goto label_3aefcc;
        case 0x3aefd0u: goto label_3aefd0;
        case 0x3aefd4u: goto label_3aefd4;
        case 0x3aefd8u: goto label_3aefd8;
        case 0x3aefdcu: goto label_3aefdc;
        case 0x3aefe0u: goto label_3aefe0;
        case 0x3aefe4u: goto label_3aefe4;
        case 0x3aefe8u: goto label_3aefe8;
        case 0x3aefecu: goto label_3aefec;
        case 0x3aeff0u: goto label_3aeff0;
        case 0x3aeff4u: goto label_3aeff4;
        case 0x3aeff8u: goto label_3aeff8;
        case 0x3aeffcu: goto label_3aeffc;
        case 0x3af000u: goto label_3af000;
        case 0x3af004u: goto label_3af004;
        case 0x3af008u: goto label_3af008;
        case 0x3af00cu: goto label_3af00c;
        case 0x3af010u: goto label_3af010;
        case 0x3af014u: goto label_3af014;
        case 0x3af018u: goto label_3af018;
        case 0x3af01cu: goto label_3af01c;
        case 0x3af020u: goto label_3af020;
        case 0x3af024u: goto label_3af024;
        case 0x3af028u: goto label_3af028;
        case 0x3af02cu: goto label_3af02c;
        default: break;
    }

    ctx->pc = 0x3aef58u;

label_3aef58:
    // 0x3aef58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3aef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3aef5c:
    // 0x3aef5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3aef5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3aef60:
    // 0x3aef60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3aef60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3aef64:
    // 0x3aef64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aef64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aef68:
    // 0x3aef68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3aef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3aef6c:
    // 0x3aef6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aef6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aef70:
    // 0x3aef70: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x3aef70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3aef74:
    // 0x3aef74: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_3aef78:
    if (ctx->pc == 0x3AEF78u) {
        ctx->pc = 0x3AEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF74u;
        // 0x3aef78: 0x8e320018  lw          $s2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF7Cu;
        goto label_3aef7c;
    }
    ctx->pc = 0x3AEF74u;
    {
        const bool branch_taken_0x3aef74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF74u;
        // 0x3aef78: 0x8e320018  lw          $s2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aef74) {
            ctx->pc = 0x3AF004u;
            goto label_3af004;
        }
    }
    ctx->pc = 0x3AEF7Cu;
label_3aef7c:
    // 0x3aef7c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x3aef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3aef80:
    // 0x3aef80: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_3aef84:
    if (ctx->pc == 0x3AEF84u) {
        ctx->pc = 0x3AEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF80u;
        // 0x3aef84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF88u;
        goto label_3aef88;
    }
    ctx->pc = 0x3AEF80u;
    {
        const bool branch_taken_0x3aef80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF80u;
        // 0x3aef84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aef80) {
            ctx->pc = 0x3AF004u;
            goto label_3af004;
        }
    }
    ctx->pc = 0x3AEF88u;
label_3aef88:
    // 0x3aef88: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x3aef88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_3aef8c:
    // 0x3aef8c: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3aef8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3aef90:
    // 0x3aef90: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3aef90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3aef94:
    // 0x3aef94: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3aef94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3aef98:
    // 0x3aef98: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3aef98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aef9c:
    // 0x3aef9c: 0x40f809  jalr        $v0
label_3aefa0:
    if (ctx->pc == 0x3AEFA0u) {
        ctx->pc = 0x3AEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF9Cu;
        // 0x3aefa0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFA4u;
        goto label_3aefa4;
    }
    ctx->pc = 0x3AEF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AEFA4u);
        ctx->pc = 0x3AEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF9Cu;
        // 0x3aefa0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEF9Cu, 0x3AEFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEFA4u;
label_3aefa4:
    // 0x3aefa4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3aefa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3aefa8:
    // 0x3aefa8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3aefa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3aefac:
    // 0x3aefac: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3aefacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3aefb0:
    // 0x3aefb0: 0xa0f809  jalr        $a1
label_3aefb4:
    if (ctx->pc == 0x3AEFB4u) {
        ctx->pc = 0x3AEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFB0u;
        // 0x3aefb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFB8u;
        goto label_3aefb8;
    }
    ctx->pc = 0x3AEFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AEFB8u);
        ctx->pc = 0x3AEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFB0u;
        // 0x3aefb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEFB0u, 0x3AEFB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEFB8u;
label_3aefb8:
    // 0x3aefb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3aefb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aefbc:
    // 0x3aefbc: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3aefc0:
    if (ctx->pc == 0x3AEFC0u) {
        ctx->pc = 0x3AEFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFBCu;
        // 0x3aefc0: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFC4u;
        goto label_3aefc4;
    }
    ctx->pc = 0x3AEFBCu;
    {
        const bool branch_taken_0x3aefbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFBCu;
        // 0x3aefc0: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aefbc) {
            ctx->pc = 0x3AEFE8u;
            goto label_3aefe8;
        }
    }
    ctx->pc = 0x3AEFC4u;
label_3aefc4:
    // 0x3aefc4: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x3aefc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3aefc8:
    // 0x3aefc8: 0xc0ec0de  jal         func_3B0378
label_3aefcc:
    if (ctx->pc == 0x3AEFCCu) {
        ctx->pc = 0x3AEFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFC8u;
        // 0x3aefcc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFD0u;
        goto label_3aefd0;
    }
    ctx->pc = 0x3AEFC8u;
    SET_GPR_U32(ctx, 31, 0x3AEFD0u);
    ctx->pc = 0x3AEFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEFC8u;
    // 0x3aefcc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0378u, 0x3AEFC8u, 0x3AEFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEFD0u;
label_3aefd0:
    // 0x3aefd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3aefd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aefd4:
    // 0x3aefd4: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3aefd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3aefd8:
    // 0x3aefd8: 0xc115d5a  jal         func_457568
label_3aefdc:
    if (ctx->pc == 0x3AEFDCu) {
        ctx->pc = 0x3AEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFD8u;
        // 0x3aefdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFE0u;
        goto label_3aefe0;
    }
    ctx->pc = 0x3AEFD8u;
    SET_GPR_U32(ctx, 31, 0x3AEFE0u);
    ctx->pc = 0x3AEFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEFD8u;
    // 0x3aefdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AEFD8u, 0x3AEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEFE0u;
label_3aefe0:
    // 0x3aefe0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3aefe4:
    if (ctx->pc == 0x3AEFE4u) {
        ctx->pc = 0x3AEFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFE0u;
        // 0x3aefe4: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFE8u;
        goto label_3aefe8;
    }
    ctx->pc = 0x3AEFE0u;
    {
        const bool branch_taken_0x3aefe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFE0u;
        // 0x3aefe4: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aefe0) {
            ctx->pc = 0x3AF004u;
            goto label_3af004;
        }
    }
    ctx->pc = 0x3AEFE8u;
label_3aefe8:
    // 0x3aefe8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3aefe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3aefec:
    // 0x3aefec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3aefecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3aeff0:
    // 0x3aeff0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3aeff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3aeff4:
    // 0x3aeff4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3aeff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3aeff8:
    // 0x3aeff8: 0x60f809  jalr        $v1
label_3aeffc:
    if (ctx->pc == 0x3AEFFCu) {
        ctx->pc = 0x3AEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFF8u;
        // 0x3aeffc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF000u;
        goto label_3af000;
    }
    ctx->pc = 0x3AEFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF000u);
        ctx->pc = 0x3AEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFF8u;
        // 0x3aeffc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEFF8u, 0x3AF000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF000u;
label_3af000:
    // 0x3af000: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3af000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_3af004:
    // 0x3af004: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
label_3af008:
    if (ctx->pc == 0x3AF008u) {
        ctx->pc = 0x3AF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF004u;
        // 0x3af008: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF00Cu;
        goto label_3af00c;
    }
    ctx->pc = 0x3AF004u;
    {
        const bool branch_taken_0x3af004 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF004u;
        // 0x3af008: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af004) {
            ctx->pc = 0x3AF018u;
            goto label_3af018;
        }
    }
    ctx->pc = 0x3AF00Cu;
label_3af00c:
    // 0x3af00c: 0xc115d3c  jal         func_4574F0
label_3af010:
    if (ctx->pc == 0x3AF010u) {
        ctx->pc = 0x3AF010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF00Cu;
        // 0x3af010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF014u;
        goto label_3af014;
    }
    ctx->pc = 0x3AF00Cu;
    SET_GPR_U32(ctx, 31, 0x3AF014u);
    ctx->pc = 0x3AF010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF00Cu;
    // 0x3af010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF00Cu, 0x3AF014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF014u;
label_3af014:
    // 0x3af014: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3af014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3af018:
    // 0x3af018: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3af018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af01c:
    // 0x3af01c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3af01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af020:
    // 0x3af020: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3af020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af024:
    // 0x3af024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af028:
    // 0x3af028: 0x3e00008  jr          $ra
label_3af02c:
    if (ctx->pc == 0x3AF02Cu) {
        ctx->pc = 0x3AF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF028u;
        // 0x3af02c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF030u;
        goto label_fallthrough_0x3af028;
    }
    ctx->pc = 0x3AF028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF028u;
        // 0x3af02c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af028:
    ctx->pc = 0x3AF030u;
}
