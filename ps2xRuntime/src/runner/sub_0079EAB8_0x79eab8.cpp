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

// Function: sub_0079EAB8
// Address: 0x79eab8 - 0x79ecc0
void sub_0079EAB8_0x79eab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079EAB8_0x79eab8");
#endif

    switch (ctx->pc) {
        case 0x79eaf4u: goto label_79eaf4;
        case 0x79eb48u: goto label_79eb48;
        case 0x79eb50u: goto label_79eb50;
        case 0x79eb80u: goto label_79eb80;
        case 0x79ebc4u: goto label_79ebc4;
        case 0x79ebe8u: goto label_79ebe8;
        default: break;
    }

    ctx->pc = 0x79eab8u;

    // 0x79eab8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x79eab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x79eabc: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x79eabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x79eac0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x79eac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x79eac4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x79eac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x79eac8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x79eac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79eacc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x79eaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x79ead0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79ead0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ead4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x79ead4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x79ead8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x79ead8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x79eadc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x79eadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x79eae0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x79eae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x79eae4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79EAE4u;
    {
        const bool branch_taken_0x79eae4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x79EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EAE4u;
        // 0x79eae8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eae4) {
            ctx->pc = 0x79EAFCu;
            goto label_79eafc;
        }
    }
    ctx->pc = 0x79EAECu;
    // 0x79eaec: 0xc208f94  jal         func_823E50
    ctx->pc = 0x79EAECu;
    SET_GPR_U32(ctx, 31, 0x79EAF4u);
    ctx->pc = 0x79EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79EAECu;
    // 0x79eaf0: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823E50u, 0x79EAECu, 0x79EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79EAF4u;
label_79eaf4:
    // 0x79eaf4: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x79EAF4u;
    {
        const bool branch_taken_0x79eaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EAF4u;
        // 0x79eaf8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eaf4) {
            ctx->pc = 0x79EC98u;
            goto label_79ec98;
        }
    }
    ctx->pc = 0x79EAFCu;
label_79eafc:
    // 0x79eafc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x79eb00: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79eb00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79eb04: 0x24475600  addiu       $a3, $v0, 0x5600
    ctx->pc = 0x79eb04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x79eb08: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x79eb08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79eb0c: 0x94e41a98  lhu         $a0, 0x1A98($a3)
    ctx->pc = 0x79eb0cu;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x947098u));
    // 0x79eb10: 0x9462021c  lhu         $v0, 0x21C($v1)
    ctx->pc = 0x79eb10u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x95021Cu));
    // 0x79eb14: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x79eb14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x79eb18: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x79EB18u;
    {
        const bool branch_taken_0x79eb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EB18u;
        // 0x79eb1c: 0x2652003f  addiu       $s2, $s2, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eb18) {
            ctx->pc = 0x79EB60u;
            goto label_79eb60;
        }
    }
    ctx->pc = 0x79EB20u;
    // 0x79eb20: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x79EB20u;
    {
        const bool branch_taken_0x79eb20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x79EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EB20u;
        // 0x79eb24: 0x129183  sra         $s2, $s2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eb20) {
            ctx->pc = 0x79EB68u;
            goto label_79eb68;
        }
    }
    ctx->pc = 0x79EB28u;
    // 0x79eb28: 0x94e61a9a  lhu         $a2, 0x1A9A($a3)
    ctx->pc = 0x79eb28u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6810)));
    // 0x79eb2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x79eb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79eb30: 0x94e21a9c  lhu         $v0, 0x1A9C($a3)
    ctx->pc = 0x79eb30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6812)));
    // 0x79eb34: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x79eb34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x79eb38: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x79eb38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79eb3c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x79eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x79eb40: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x79eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x79eb44: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x79eb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_79eb48:
    // 0x79eb48: 0xc1e7a90  jal         func_79EA40
    ctx->pc = 0x79EB48u;
    SET_GPR_U32(ctx, 31, 0x79EB50u);
    ctx->pc = 0x79EA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EA40u, 0x79EB48u, 0x79EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79EB50u;
label_79eb50:
    // 0x79eb50: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x79eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x79eb54: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x79eb54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x79eb58: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x79EB58u;
    {
        const bool branch_taken_0x79eb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EB58u;
        // 0x79eb5c: 0x26a45600  addiu       $a0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eb58) {
            ctx->pc = 0x79EC68u;
            goto label_79ec68;
        }
    }
    ctx->pc = 0x79EB60u;
label_79eb60:
    // 0x79eb60: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x79EB60u;
    {
        const bool branch_taken_0x79eb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EB60u;
        // 0x79eb64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eb60) {
            ctx->pc = 0x79EC94u;
            goto label_79ec94;
        }
    }
    ctx->pc = 0x79EB68u;
label_79eb68:
    // 0x79eb68: 0x94e21a98  lhu         $v0, 0x1A98($a3)
    ctx->pc = 0x79eb68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6808)));
    // 0x79eb6c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x79EB6Cu;
    {
        const bool branch_taken_0x79eb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EB6Cu;
        // 0x79eb70: 0x27b40004  addiu       $s4, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eb6c) {
            ctx->pc = 0x79EC28u;
            goto label_79ec28;
        }
    }
    ctx->pc = 0x79EB74u;
    // 0x79eb74: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x79eb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79eb78: 0x2413fffc  addiu       $s3, $zero, -0x4
    ctx->pc = 0x79eb78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x79eb7c: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x79eb7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_79eb80:
    // 0x79eb80: 0x8e041aa0  lw          $a0, 0x1AA0($s0)
    ctx->pc = 0x79eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6816)));
    // 0x79eb84: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x79eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x79eb88: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x79EB88u;
    {
        const bool branch_taken_0x79eb88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x79EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EB88u;
        // 0x79eb8c: 0x823021  addu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eb88) {
            ctx->pc = 0x79EB98u;
            goto label_79eb98;
        }
    }
    ctx->pc = 0x79EB90u;
    // 0x79eb90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x79EB90u;
    {
        const bool branch_taken_0x79eb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EB90u;
        // 0x79eb94: 0x96031a9a  lhu         $v1, 0x1A9A($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6810)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eb90) {
            ctx->pc = 0x79EBA8u;
            goto label_79eba8;
        }
    }
    ctx->pc = 0x79EB98u;
label_79eb98:
    // 0x79eb98: 0x933821  addu        $a3, $a0, $s3
    ctx->pc = 0x79eb98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x79eb9c: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x79eb9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x79eba0: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x79eba0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x79eba4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79eba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_79eba8:
    // 0x79eba8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x79eba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x79ebac: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x79ebacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x79ebb0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x79ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79ebb4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x79ebb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x79ebb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x79ebb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ebbc: 0xc1e7a90  jal         func_79EA40
    ctx->pc = 0x79EBBCu;
    SET_GPR_U32(ctx, 31, 0x79EBC4u);
    ctx->pc = 0x79EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79EBBCu;
    // 0x79ebc0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EA40u, 0x79EBBCu, 0x79EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79EBC4u;
label_79ebc4:
    // 0x79ebc4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x79ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x79ebc8: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x79ebc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x79ebcc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x79EBCCu;
    {
        const bool branch_taken_0x79ebcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79ebcc) {
            ctx->pc = 0x79EBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79EBCCu;
            // 0x79ebd0: 0x96021a98  lhu         $v0, 0x1A98($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79EC18u;
            goto label_79ec18;
        }
    }
    ctx->pc = 0x79EBD4u;
    // 0x79ebd4: 0x96051a98  lhu         $a1, 0x1A98($s0)
    ctx->pc = 0x79ebd4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6808)));
    // 0x79ebd8: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x79ebd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x79ebdc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x79EBDCu;
    {
        const bool branch_taken_0x79ebdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EBDCu;
        // 0x79ebe0: 0x26c65600  addiu       $a2, $s6, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ebdc) {
            ctx->pc = 0x79EC64u;
            goto label_79ec64;
        }
    }
    ctx->pc = 0x79EBE4u;
    // 0x79ebe4: 0x8cc21aa0  lw          $v0, 0x1AA0($a2)
    ctx->pc = 0x79ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6816)));
label_79ebe8:
    // 0x79ebe8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x79ebe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x79ebec: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x79ebecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x79ebf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79ebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79ebf4: 0x225202a  slt         $a0, $s1, $a1
    ctx->pc = 0x79ebf4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x79ebf8: 0x8862ffff  lwl         $v0, -0x1($v1)
    ctx->pc = 0x79ebf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967295); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x79ebfc: 0x9862fffc  lwr         $v0, -0x4($v1)
    ctx->pc = 0x79ebfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967292); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x79ec00: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x79ec00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x79ec04: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x79ec04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x79ec08: 0x5480fff7  bnel        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79EC08u;
    {
        const bool branch_taken_0x79ec08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x79ec08) {
            ctx->pc = 0x79EC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79EC08u;
            // 0x79ec0c: 0x8cc21aa0  lw          $v0, 0x1AA0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6816)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79EBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ebe8;
        }
    }
    ctx->pc = 0x79EC10u;
    // 0x79ec10: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x79EC10u;
    {
        const bool branch_taken_0x79ec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EC10u;
        // 0x79ec14: 0x26a45600  addiu       $a0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ec10) {
            ctx->pc = 0x79EC68u;
            goto label_79ec68;
        }
    }
    ctx->pc = 0x79EC18u;
label_79ec18:
    // 0x79ec18: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79ec18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x79ec1c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x79ec1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79ec20: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x79EC20u;
    {
        const bool branch_taken_0x79ec20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79EC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EC20u;
        // 0x79ec24: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ec20) {
            ctx->pc = 0x79EB80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79eb80;
        }
    }
    ctx->pc = 0x79EC28u;
label_79ec28:
    // 0x79ec28: 0x26a35600  addiu       $v1, $s5, 0x5600
    ctx->pc = 0x79ec28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
    // 0x79ec2c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x79ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x79ec30: 0x8c641aa0  lw          $a0, 0x1AA0($v1)
    ctx->pc = 0x79ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6816)));
    // 0x79ec34: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x79ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x79ec38: 0x94661a9c  lhu         $a2, 0x1A9C($v1)
    ctx->pc = 0x79ec38u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6812)));
    // 0x79ec3c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x79ec3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ec40: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x79ec40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79ec44: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x79ec44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x79ec48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x79ec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ec4c: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x79ec4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x79ec50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79ec54: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x79ec54u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x79ec58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x79ec58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x79ec5c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x79EC5Cu;
    {
        const bool branch_taken_0x79ec5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EC5Cu;
        // 0x79ec60: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ec5c) {
            ctx->pc = 0x79EB48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79eb48;
        }
    }
    ctx->pc = 0x79EC64u;
label_79ec64:
    // 0x79ec64: 0x26a45600  addiu       $a0, $s5, 0x5600
    ctx->pc = 0x79ec64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
label_79ec68:
    // 0x79ec68: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x79ec68u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79ec6c: 0x8c821aa0  lw          $v0, 0x1AA0($a0)
    ctx->pc = 0x79ec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6816)));
    // 0x79ec70: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x79ec70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x79ec74: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x79ec74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79ec78: 0xa4d20002  sh          $s2, 0x2($a2)
    ctx->pc = 0x79ec78u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 18));
    // 0x79ec7c: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x79ec7cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x79ec80: 0x94831a98  lhu         $v1, 0x1A98($a0)
    ctx->pc = 0x79ec80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6808)));
    // 0x79ec84: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x79ec84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79ec88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x79ec88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x79ec8c: 0xa4831a98  sh          $v1, 0x1A98($a0)
    ctx->pc = 0x79ec8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6808), (uint16_t)GPR_U32(ctx, 3));
    // 0x79ec90: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x79ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_79ec94:
    // 0x79ec94: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x79ec94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_79ec98:
    // 0x79ec98: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x79ec98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x79ec9c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x79ec9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79eca0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x79eca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79eca4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x79eca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79eca8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x79eca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79ecac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x79ecacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79ecb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79ecb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79ecb4: 0x3e00008  jr          $ra
    ctx->pc = 0x79ECB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ECB4u;
        // 0x79ecb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79ECB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79ECBCu;
    // 0x79ecbc: 0x0  nop
    ctx->pc = 0x79ecbcu;
    // NOP
}
