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

// Function: FUN_0027e9f8
// Address: 0x27e9f8 - 0x27eb38
void FUN_0027e9f8_0x27e9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e9f8_0x27e9f8");
#endif

    switch (ctx->pc) {
        case 0x27ead8u: goto label_27ead8;
        case 0x27eaf8u: goto label_27eaf8;
        case 0x27eb1cu: goto label_27eb1c;
        default: break;
    }

    ctx->pc = 0x27e9f8u;

    // 0x27e9f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x27e9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x27e9fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27e9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27ea00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x27ea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x27ea04: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x27ea04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27ea08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x27ea08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x27ea0c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x27ea0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x27ea10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x27ea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x27ea14: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x27ea14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x27ea18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x27ea18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27ea1c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x27ea1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ea20: 0x8c475690  lw          $a3, 0x5690($v0)
    ctx->pc = 0x27ea20u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x885690u));
    // 0x27ea24: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x27ea24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ea28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27ea28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27ea2c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x27ea2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x27ea30: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x27ea30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x27ea34: 0x10e0001d  beqz        $a3, . + 4 + (0x1D << 2)
    ctx->pc = 0x27EA34u;
    {
        const bool branch_taken_0x27ea34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EA34u;
        // 0x27ea38: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ea34) {
            ctx->pc = 0x27EAACu;
            goto label_27eaac;
        }
    }
    ctx->pc = 0x27EA3Cu;
    // 0x27ea3c: 0x2c820012  sltiu       $v0, $a0, 0x12
    ctx->pc = 0x27ea3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x27ea40: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x27EA40u;
    {
        const bool branch_taken_0x27ea40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EA40u;
        // 0x27ea44: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ea40) {
            ctx->pc = 0x27EAACu;
            goto label_27eaac;
        }
    }
    ctx->pc = 0x27EA48u;
    // 0x27ea48: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27ea48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27ea4c: 0x24422620  addiu       $v0, $v0, 0x2620
    ctx->pc = 0x27ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9760));
    // 0x27ea50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27ea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27ea54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27ea54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27ea58: 0x800008  jr          $a0
    ctx->pc = 0x27EA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27EA60u: goto label_27ea60;
            case 0x27EA70u: goto label_27ea70;
            case 0x27EA80u: goto label_27ea80;
            case 0x27EA90u: goto label_27ea90;
            case 0x27EAA0u: goto label_27eaa0;
            case 0x27EAACu: goto label_27eaac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27EA58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27EA60u;
label_27ea60:
    // 0x27ea60: 0x3c105254  lui         $s0, 0x5254
    ctx->pc = 0x27ea60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21076 << 16));
    // 0x27ea64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x27ea64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ea68: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x27EA68u;
    {
        const bool branch_taken_0x27ea68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EA68u;
        // 0x27ea6c: 0x36104f43  ori         $s0, $s0, 0x4F43 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20291);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ea68) {
            ctx->pc = 0x27EAACu;
            goto label_27eaac;
        }
    }
    ctx->pc = 0x27EA70u;
label_27ea70:
    // 0x27ea70: 0x3c104154  lui         $s0, 0x4154
    ctx->pc = 0x27ea70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16724 << 16));
    // 0x27ea74: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x27ea74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27ea78: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27EA78u;
    {
        const bool branch_taken_0x27ea78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EA78u;
        // 0x27ea7c: 0x36104f43  ori         $s0, $s0, 0x4F43 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20291);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ea78) {
            ctx->pc = 0x27EAACu;
            goto label_27eaac;
        }
    }
    ctx->pc = 0x27EA80u;
label_27ea80:
    // 0x27ea80: 0x3c105254  lui         $s0, 0x5254
    ctx->pc = 0x27ea80u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21076 << 16));
    // 0x27ea84: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x27ea84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x27ea88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27EA88u;
    {
        const bool branch_taken_0x27ea88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EA88u;
        // 0x27ea8c: 0x36104443  ori         $s0, $s0, 0x4443 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17475);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ea88) {
            ctx->pc = 0x27EAACu;
            goto label_27eaac;
        }
    }
    ctx->pc = 0x27EA90u;
label_27ea90:
    // 0x27ea90: 0x3c104154  lui         $s0, 0x4154
    ctx->pc = 0x27ea90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16724 << 16));
    // 0x27ea94: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x27ea94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x27ea98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27EA98u;
    {
        const bool branch_taken_0x27ea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EA98u;
        // 0x27ea9c: 0x36104443  ori         $s0, $s0, 0x4443 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17475);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ea98) {
            ctx->pc = 0x27EAACu;
            goto label_27eaac;
        }
    }
    ctx->pc = 0x27EAA0u;
label_27eaa0:
    // 0x27eaa0: 0x3c105442  lui         $s0, 0x5442
    ctx->pc = 0x27eaa0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21570 << 16));
    // 0x27eaa4: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x27eaa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x27eaa8: 0x36105243  ori         $s0, $s0, 0x5243
    ctx->pc = 0x27eaa8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21059);
label_27eaac:
    // 0x27eaac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27eab0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27eab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27eab4: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x27EAB4u;
    {
        const bool branch_taken_0x27eab4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x27EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EAB4u;
        // 0x27eab8: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eab4) {
            ctx->pc = 0x27EB1Cu;
            goto label_27eb1c;
        }
    }
    ctx->pc = 0x27EABCu;
    // 0x27eabc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27eabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eac0: 0x24a525e0  addiu       $a1, $a1, 0x25E0
    ctx->pc = 0x27eac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9696));
    // 0x27eac4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27eac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eac8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x27eac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27eacc: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x27eaccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x27ead0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27EAD0u;
    SET_GPR_U32(ctx, 31, 0x27EAD8u);
    ctx->pc = 0x27EAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EAD0u;
    // 0x27ead4: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27EAD0u, 0x27EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EAD8u;
label_27ead8:
    // 0x27ead8: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x27EAD8u;
    {
        const bool branch_taken_0x27ead8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27ead8) {
            ctx->pc = 0x27EADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27EAD8u;
            // 0x27eadc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27EB20u;
            goto label_27eb20;
        }
    }
    ctx->pc = 0x27EAE0u;
    // 0x27eae0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x27eae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27eae4: 0x1052000d  beq         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x27EAE4u;
    {
        const bool branch_taken_0x27eae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x27EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EAE4u;
        // 0x27eae8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eae4) {
            ctx->pc = 0x27EB1Cu;
            goto label_27eb1c;
        }
    }
    ctx->pc = 0x27EAECu;
    // 0x27eaec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27eaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eaf0: 0xc066d06  jal         func_19B418
    ctx->pc = 0x27EAF0u;
    SET_GPR_U32(ctx, 31, 0x27EAF8u);
    ctx->pc = 0x27EAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EAF0u;
    // 0x27eaf4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B418u, 0x27EAF0u, 0x27EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EAF8u;
label_27eaf8:
    // 0x27eaf8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x27eaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x27eafc: 0x12230007  beq         $s1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x27EAFCu;
    {
        const bool branch_taken_0x27eafc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x27EB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EAFCu;
        // 0x27eb00: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eafc) {
            ctx->pc = 0x27EB1Cu;
            goto label_27eb1c;
        }
    }
    ctx->pc = 0x27EB04u;
    // 0x27eb04: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x27eb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x27eb08: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x27eb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x27eb0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27eb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eb10: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27eb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x27eb14: 0xc197a10  jal         func_65E840
    ctx->pc = 0x27EB14u;
    SET_GPR_U32(ctx, 31, 0x27EB1Cu);
    ctx->pc = 0x27EB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EB14u;
    // 0x27eb18: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x27EB14u, 0x27EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EB1Cu;
label_27eb1c:
    // 0x27eb1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x27eb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_27eb20:
    // 0x27eb20: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x27eb20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27eb24: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x27eb24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27eb28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27eb28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27eb2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27eb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27eb30: 0x3e00008  jr          $ra
    ctx->pc = 0x27EB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EB30u;
        // 0x27eb34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27EB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27EB38u;
}
