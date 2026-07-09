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

// Function: FUN_0077cab8
// Address: 0x77cab8 - 0x77cd18
void FUN_0077cab8_0x77cab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077cab8_0x77cab8");
#endif

    switch (ctx->pc) {
        case 0x77cb28u: goto label_77cb28;
        case 0x77cb54u: goto label_77cb54;
        case 0x77cb64u: goto label_77cb64;
        case 0x77cb88u: goto label_77cb88;
        case 0x77cc7cu: goto label_77cc7c;
        case 0x77cc98u: goto label_77cc98;
        case 0x77ccacu: goto label_77ccac;
        default: break;
    }

    ctx->pc = 0x77cab8u;

    // 0x77cab8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x77cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x77cabc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x77cabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x77cac0: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x77cac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x77cac4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x77cac4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cac8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x77cac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x77cacc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x77caccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x77cad0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x77cad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x77cad4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x77cad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x77cad8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x77cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x77cadc: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x77cadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x77cae0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x77cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x77cae4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x77cae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x77cae8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x77cae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x77caec: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x77caecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x77caf0: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x77caf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x77caf4: 0x10c0007c  beqz        $a2, . + 4 + (0x7C << 2)
    ctx->pc = 0x77CAF4u;
    {
        const bool branch_taken_0x77caf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x77CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CAF4u;
        // 0x77caf8: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77caf4) {
            ctx->pc = 0x77CCE8u;
            goto label_77cce8;
        }
    }
    ctx->pc = 0x77CAFCu;
    // 0x77cafc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x77cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77cb00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x77cb00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cb04: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x77CB04u;
    {
        const bool branch_taken_0x77cb04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CB04u;
        // 0x77cb08: 0x8ee30010  lw          $v1, 0x10($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cb04) {
            ctx->pc = 0x77CCD8u;
            goto label_77ccd8;
        }
    }
    ctx->pc = 0x77CB0Cu;
    // 0x77cb0c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77cb10: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x77cb10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cb14: 0x245e2b60  addiu       $fp, $v0, 0x2B60
    ctx->pc = 0x77cb14u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
    // 0x77cb18: 0x3a080  sll         $s4, $v1, 2
    ctx->pc = 0x77cb18u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x77cb1c: 0x39100  sll         $s2, $v1, 4
    ctx->pc = 0x77cb1cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x77cb20: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x77cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x77cb24: 0x0  nop
    ctx->pc = 0x77cb24u;
    // NOP
label_77cb28:
    // 0x77cb28: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x77cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x77cb2c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x77cb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x77cb30: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x77cb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x77cb34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x77cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77cb38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77cb38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cb3c: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x77cb3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x77cb40: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x77cb40u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x77cb44: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x77cb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x77cb48: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x77cb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x77cb4c: 0xc206886  jal         func_81A218
    ctx->pc = 0x77CB4Cu;
    SET_GPR_U32(ctx, 31, 0x77CB54u);
    ctx->pc = 0x77CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CB4Cu;
    // 0x77cb50: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x77CB4Cu, 0x77CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CB54u;
label_77cb54:
    // 0x77cb54: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x77cb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77cb58: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x77cb58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cb5c: 0xc1df1ea  jal         func_77C7A8
    ctx->pc = 0x77CB5Cu;
    SET_GPR_U32(ctx, 31, 0x77CB64u);
    ctx->pc = 0x77CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CB5Cu;
    // 0x77cb60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77C7A8u, 0x77CB5Cu, 0x77CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CB64u;
label_77cb64:
    // 0x77cb64: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x77CB64u;
    {
        const bool branch_taken_0x77cb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CB64u;
        // 0x77cb68: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cb64) {
            ctx->pc = 0x77CBD4u;
            goto label_77cbd4;
        }
    }
    ctx->pc = 0x77CB6Cu;
    // 0x77cb6c: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x77CB6Cu;
    {
        const bool branch_taken_0x77cb6c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x77CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CB6Cu;
        // 0x77cb70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cb6c) {
            ctx->pc = 0x77CBD4u;
            goto label_77cbd4;
        }
    }
    ctx->pc = 0x77CB74u;
    // 0x77cb74: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77cb78: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x77cb78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77cb7c: 0x24422b60  addiu       $v0, $v0, 0x2B60
    ctx->pc = 0x77cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
    // 0x77cb80: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x77cb80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cb84: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x77cb84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x882B74u));
label_77cb88:
    // 0x77cb88: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x77cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77cb8c: 0x5447000d  bnel        $v0, $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x77CB8Cu;
    {
        const bool branch_taken_0x77cb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x77cb8c) {
            ctx->pc = 0x77CB90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77CB8Cu;
            // 0x77cb90: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77CBC4u;
            goto label_77cbc4;
        }
    }
    ctx->pc = 0x77CB94u;
    // 0x77cb94: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x77cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x77cb98: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77cb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77cb9c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x77CB9Cu;
    {
        const bool branch_taken_0x77cb9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x77cb9c) {
            ctx->pc = 0x77CBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77CB9Cu;
            // 0x77cba0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77CBC4u;
            goto label_77cbc4;
        }
    }
    ctx->pc = 0x77CBA4u;
    // 0x77cba4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x77cba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x77cba8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x77cba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77cbac: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77CBACu;
    {
        const bool branch_taken_0x77cbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x77cbac) {
            ctx->pc = 0x77CBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77CBACu;
            // 0x77cbb0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77CBC4u;
            goto label_77cbc4;
        }
    }
    ctx->pc = 0x77CBB4u;
    // 0x77cbb4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x77cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x77cbb8: 0x50560005  beql        $v0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x77CBB8u;
    {
        const bool branch_taken_0x77cbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x77cbb8) {
            ctx->pc = 0x77CBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77CBB8u;
            // 0x77cbbc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77CBD0u;
            goto label_77cbd0;
        }
    }
    ctx->pc = 0x77CBC0u;
    // 0x77cbc0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x77cbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_77cbc4:
    // 0x77cbc4: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x77cbc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x77cbc8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x77CBC8u;
    {
        const bool branch_taken_0x77cbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CBC8u;
        // 0x77cbcc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cbc8) {
            ctx->pc = 0x77CB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77cb88;
        }
    }
    ctx->pc = 0x77CBD0u;
label_77cbd0:
    // 0x77cbd0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x77cbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_77cbd4:
    // 0x77cbd4: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77CBD4u;
    {
        const bool branch_taken_0x77cbd4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x77CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CBD4u;
        // 0x77cbd8: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cbd4) {
            ctx->pc = 0x77CBECu;
            goto label_77cbec;
        }
    }
    ctx->pc = 0x77CBDCu;
    // 0x77cbdc: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x77cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x77cbe0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x77cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77cbe4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x77CBE4u;
    {
        const bool branch_taken_0x77cbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77CBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CBE4u;
        // 0x77cbe8: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cbe4) {
            ctx->pc = 0x77CCC0u;
            goto label_77ccc0;
        }
    }
    ctx->pc = 0x77CBECu;
label_77cbec:
    // 0x77cbec: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x77cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x77cbf0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x77cbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x77cbf4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x77cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77cbf8: 0x2486edb8  addiu       $a2, $a0, -0x1248
    ctx->pc = 0x77cbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962616));
    // 0x77cbfc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x77cbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x77cc00: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x77cc00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x77cc04: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x77cc04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x77cc08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x77cc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cc0c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77cc10: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x77cc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x77cc14: 0x2447edc8  addiu       $a3, $v0, -0x1238
    ctx->pc = 0x77cc14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962632));
    // 0x77cc18: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x77cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x77cc1c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x77cc1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x77cc20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x77cc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x77cc24: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x77cc24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x77cc28: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x77cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x77cc2c: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x77cc2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77cc30: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x77cc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x77cc34: 0xac480004  sw          $t0, 0x4($v0)
    ctx->pc = 0x77cc34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 8));
    // 0x77cc38: 0x8fc30014  lw          $v1, 0x14($fp)
    ctx->pc = 0x77cc38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x77cc3c: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x77cc3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77cc40: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x77cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x77cc44: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x77cc44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x77cc48: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x77cc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x77cc4c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x77cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x77cc50: 0xac56000c  sw          $s6, 0xC($v0)
    ctx->pc = 0x77cc50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 22));
    // 0x77cc54: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x77cc54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x77cc58: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x77cc58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x77cc5c: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x77cc5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x77cc60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77cc64: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x77cc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x77cc68: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x77cc68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x77cc6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x77cc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77cc70: 0xafa90014  sw          $t1, 0x14($sp)
    ctx->pc = 0x77cc70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 9));
    // 0x77cc74: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x77CC74u;
    SET_GPR_U32(ctx, 31, 0x77CC7Cu);
    ctx->pc = 0x77CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CC74u;
    // 0x77cc78: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x77CC74u, 0x77CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CC7Cu;
label_77cc7c:
    // 0x77cc7c: 0x8ee30014  lw          $v1, 0x14($s7)
    ctx->pc = 0x77cc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x77cc80: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x77cc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x77cc84: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x77cc84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x77cc88: 0x8ee20014  lw          $v0, 0x14($s7)
    ctx->pc = 0x77cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x77cc8c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x77cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x77cc90: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x77CC90u;
    SET_GPR_U32(ctx, 31, 0x77CC98u);
    ctx->pc = 0x77CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CC90u;
    // 0x77cc94: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x77CC90u, 0x77CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CC98u;
label_77cc98:
    // 0x77cc98: 0x8ee30014  lw          $v1, 0x14($s7)
    ctx->pc = 0x77cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x77cc9c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x77cc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x77cca0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x77cca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77cca4: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x77CCA4u;
    SET_GPR_U32(ctx, 31, 0x77CCACu);
    ctx->pc = 0x77CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CCA4u;
    // 0x77cca8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x77CCA4u, 0x77CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CCACu;
label_77ccac:
    // 0x77ccac: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x77ccacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x77ccb0: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x77ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x77ccb4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x77ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77ccb8: 0xac550000  sw          $s5, 0x0($v0)
    ctx->pc = 0x77ccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
    // 0x77ccbc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x77ccbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_77ccc0:
    // 0x77ccc0: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x77ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x77ccc4: 0x8fb10030  lw          $s1, 0x30($sp)
    ctx->pc = 0x77ccc4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77ccc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x77ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77cccc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x77ccccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77ccd0: 0x1440ff95  bnez        $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x77CCD0u;
    {
        const bool branch_taken_0x77ccd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CCD0u;
        // 0x77ccd4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ccd0) {
            ctx->pc = 0x77CB28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77cb28;
        }
    }
    ctx->pc = 0x77CCD8u;
label_77ccd8:
    // 0x77ccd8: 0x8ee20010  lw          $v0, 0x10($s7)
    ctx->pc = 0x77ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x77ccdc: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x77ccdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x77cce0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77cce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77cce4: 0xaee20010  sw          $v0, 0x10($s7)
    ctx->pc = 0x77cce4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 2));
label_77cce8:
    // 0x77cce8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x77cce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x77ccec: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x77ccecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x77ccf0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x77ccf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77ccf4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x77ccf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77ccf8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x77ccf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77ccfc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x77ccfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77cd00: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x77cd00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77cd04: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x77cd04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77cd08: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x77cd08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77cd0c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x77cd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77cd10: 0x3e00008  jr          $ra
    ctx->pc = 0x77CD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CD10u;
        // 0x77cd14: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77CD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77CD18u;
}
