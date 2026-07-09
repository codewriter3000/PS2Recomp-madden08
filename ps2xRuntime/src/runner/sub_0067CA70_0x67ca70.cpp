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

// Function: sub_0067CA70
// Address: 0x67ca70 - 0x67ccf0
void sub_0067CA70_0x67ca70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067CA70_0x67ca70");
#endif

    switch (ctx->pc) {
        case 0x67cac8u: goto label_67cac8;
        case 0x67cadcu: goto label_67cadc;
        case 0x67cafcu: goto label_67cafc;
        case 0x67cb24u: goto label_67cb24;
        case 0x67cb40u: goto label_67cb40;
        case 0x67cb64u: goto label_67cb64;
        case 0x67cb98u: goto label_67cb98;
        case 0x67cbd0u: goto label_67cbd0;
        case 0x67cc18u: goto label_67cc18;
        case 0x67cc50u: goto label_67cc50;
        case 0x67cc84u: goto label_67cc84;
        case 0x67cc98u: goto label_67cc98;
        case 0x67ccacu: goto label_67ccac;
        case 0x67ccc4u: goto label_67ccc4;
        default: break;
    }

    ctx->pc = 0x67ca70u;

    // 0x67ca70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x67ca70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x67ca74: 0x3c055152  lui         $a1, 0x5152
    ctx->pc = 0x67ca74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20818 << 16));
    // 0x67ca78: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x67ca78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x67ca7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ca7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ca80: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x67ca80u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x67ca84: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x67ca84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x67ca88: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x67ca88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x67ca8c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x67ca8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x67ca90: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x67ca90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x67ca94: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x67ca94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x67ca98: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x67ca98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x67ca9c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x67ca9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67caa0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x67caa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x67caa4: 0x34a55453  ori         $a1, $a1, 0x5453
    ctx->pc = 0x67caa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    // 0x67caa8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x67caa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x67caac: 0xafb0003c  sw          $s0, 0x3C($sp)
    ctx->pc = 0x67caacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 16));
    // 0x67cab0: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x67cab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x67cab4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x67cab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x67cab8: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x67cab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x67cabc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x67cabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x67cac0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67CAC0u;
    SET_GPR_U32(ctx, 31, 0x67CAC8u);
    ctx->pc = 0x67CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CAC0u;
    // 0x67cac4: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67CAC0u, 0x67CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CAC8u;
label_67cac8:
    // 0x67cac8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67CAC8u;
    {
        const bool branch_taken_0x67cac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CAC8u;
        // 0x67cacc: 0x3c055152  lui         $a1, 0x5152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20818 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cac8) {
            ctx->pc = 0x67CADCu;
            goto label_67cadc;
        }
    }
    ctx->pc = 0x67CAD0u;
    // 0x67cad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67cad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cad4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x67CAD4u;
    SET_GPR_U32(ctx, 31, 0x67CADCu);
    ctx->pc = 0x67CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CAD4u;
    // 0x67cad8: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x67CAD4u, 0x67CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CADCu;
label_67cadc:
    // 0x67cadc: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x67cadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x67cae0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x67cae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x67cae4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x67cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x67cae8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67cae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67caec: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x67caecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x67caf0: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x67caf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x67caf4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67CAF4u;
    SET_GPR_U32(ctx, 31, 0x67CAFCu);
    ctx->pc = 0x67CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CAF4u;
    // 0x67caf8: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67CAF4u, 0x67CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CAFCu;
label_67cafc:
    // 0x67cafc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cb00: 0x1600004f  bnez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x67CB00u;
    {
        const bool branch_taken_0x67cb00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CB00u;
        // 0x67cb04: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cb00) {
            ctx->pc = 0x67CC40u;
            goto label_67cc40;
        }
    }
    ctx->pc = 0x67CB08u;
    // 0x67cb08: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x67cb08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x67cb0c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67cb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67cb10: 0x24a59258  addiu       $a1, $a1, -0x6DA8
    ctx->pc = 0x67cb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939224));
    // 0x67cb14: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x67cb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x67cb18: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x67cb18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67cb1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67CB1Cu;
    SET_GPR_U32(ctx, 31, 0x67CB24u);
    ctx->pc = 0x67CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CB1Cu;
    // 0x67cb20: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67CB1Cu, 0x67CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CB24u;
label_67cb24:
    // 0x67cb24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cb24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cb28: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x67CB28u;
    {
        const bool branch_taken_0x67cb28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CB28u;
        // 0x67cb2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cb28) {
            ctx->pc = 0x67CC40u;
            goto label_67cc40;
        }
    }
    ctx->pc = 0x67CB30u;
    // 0x67cb30: 0x3c14008e  lui         $s4, 0x8E
    ctx->pc = 0x67cb30u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)142 << 16));
    // 0x67cb34: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x67cb34u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x67cb38: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x67cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x67cb3c: 0x0  nop
    ctx->pc = 0x67cb3cu;
    // NOP
label_67cb40:
    // 0x67cb40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67cb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cb44: 0x268592c0  addiu       $a1, $s4, -0x6D40
    ctx->pc = 0x67cb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939328));
    // 0x67cb48: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x67cb48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67cb4c: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x67cb4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x67cb50: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x67cb50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x67cb54: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x67cb54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x67cb58: 0x27aa0044  addiu       $t2, $sp, 0x44
    ctx->pc = 0x67cb58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x67cb5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67CB5Cu;
    SET_GPR_U32(ctx, 31, 0x67CB64u);
    ctx->pc = 0x67CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CB5Cu;
    // 0x67cb60: 0x27ab0048  addiu       $t3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67CB5Cu, 0x67CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CB64u;
label_67cb64:
    // 0x67cb64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cb64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cb68: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x67CB68u;
    {
        const bool branch_taken_0x67cb68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CB68u;
        // 0x67cb6c: 0x8fa90038  lw          $t1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cb68) {
            ctx->pc = 0x67CC3Cu;
            goto label_67cc3c;
        }
    }
    ctx->pc = 0x67CB70u;
    // 0x67cb70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67cb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cb74: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x67cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x67cb78: 0x26659328  addiu       $a1, $s3, -0x6CD8
    ctx->pc = 0x67cb78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294939432));
    // 0x67cb7c: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x67cb7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x67cb80: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x67cb80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x67cb84: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x67cb84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67cb88: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x67cb88u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cb8c: 0x8faa0040  lw          $t2, 0x40($sp)
    ctx->pc = 0x67cb8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67cb90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67CB90u;
    SET_GPR_U32(ctx, 31, 0x67CB98u);
    ctx->pc = 0x67CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CB90u;
    // 0x67cb94: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67CB90u, 0x67CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CB98u;
label_67cb98:
    // 0x67cb98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cb98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cb9c: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x67CB9Cu;
    {
        const bool branch_taken_0x67cb9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CB9Cu;
        // 0x67cba0: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cb9c) {
            ctx->pc = 0x67CC3Cu;
            goto label_67cc3c;
        }
    }
    ctx->pc = 0x67CBA4u;
    // 0x67cba4: 0x14910006  bne         $a0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x67CBA4u;
    {
        const bool branch_taken_0x67cba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x67CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CBA4u;
        // 0x67cba8: 0x97a30014  lhu         $v1, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cba4) {
            ctx->pc = 0x67CBC0u;
            goto label_67cbc0;
        }
    }
    ctx->pc = 0x67CBACu;
    // 0x67cbac: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x67cbacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67cbb0: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x67CBB0u;
    {
        const bool branch_taken_0x67cbb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67cbb0) {
            ctx->pc = 0x67CC28u;
            goto label_67cc28;
        }
    }
    ctx->pc = 0x67CBB8u;
    // 0x67cbb8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x67CBB8u;
    {
        const bool branch_taken_0x67cbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67cbb8) {
            ctx->pc = 0x67CBDCu;
            goto label_67cbdc;
        }
    }
    ctx->pc = 0x67CBC0u;
label_67cbc0:
    // 0x67cbc0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x67CBC0u;
    {
        const bool branch_taken_0x67cbc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CBC0u;
        // 0x67cbc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cbc0) {
            ctx->pc = 0x67CBD4u;
            goto label_67cbd4;
        }
    }
    ctx->pc = 0x67CBC8u;
    // 0x67cbc8: 0xc19f1dc  jal         func_67C770
    ctx->pc = 0x67CBC8u;
    SET_GPR_U32(ctx, 31, 0x67CBD0u);
    ctx->pc = 0x67CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CBC8u;
    // 0x67cbcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C770u, 0x67CBC8u, 0x67CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CBD0u;
label_67cbd0:
    // 0x67cbd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67cbd4:
    // 0x67cbd4: 0x97a30014  lhu         $v1, 0x14($sp)
    ctx->pc = 0x67cbd4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67cbd8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x67cbd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_67cbdc:
    // 0x67cbdc: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x67CBDCu;
    {
        const bool branch_taken_0x67cbdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67cbdc) {
            ctx->pc = 0x67CBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CBDCu;
            // 0x67cbe0: 0x8fb10048  lw          $s1, 0x48($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CC20u;
            goto label_67cc20;
        }
    }
    ctx->pc = 0x67CBE4u;
    // 0x67cbe4: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x67cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x67cbe8: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x67CBE8u;
    {
        const bool branch_taken_0x67cbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x67CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CBE8u;
        // 0x67cbec: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cbe8) {
            ctx->pc = 0x67CC00u;
            goto label_67cc00;
        }
    }
    ctx->pc = 0x67CBF0u;
    // 0x67cbf0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67CBF0u;
    {
        const bool branch_taken_0x67cbf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CBF0u;
        // 0x67cbf4: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cbf0) {
            ctx->pc = 0x67CC10u;
            goto label_67cc10;
        }
    }
    ctx->pc = 0x67CBF8u;
    // 0x67cbf8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x67CBF8u;
    {
        const bool branch_taken_0x67cbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CBF8u;
        // 0x67cbfc: 0x8fb10048  lw          $s1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cbf8) {
            ctx->pc = 0x67CC20u;
            goto label_67cc20;
        }
    }
    ctx->pc = 0x67CC00u;
label_67cc00:
    // 0x67cc00: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x67CC00u;
    {
        const bool branch_taken_0x67cc00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CC00u;
        // 0x67cc04: 0x8fb10048  lw          $s1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cc00) {
            ctx->pc = 0x67CC20u;
            goto label_67cc20;
        }
    }
    ctx->pc = 0x67CC08u;
    // 0x67cc08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67CC08u;
    {
        const bool branch_taken_0x67cc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CC08u;
        // 0x67cc0c: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cc08) {
            ctx->pc = 0x67CC20u;
            goto label_67cc20;
        }
    }
    ctx->pc = 0x67CC10u;
label_67cc10:
    // 0x67cc10: 0xc19f1dc  jal         func_67C770
    ctx->pc = 0x67CC10u;
    SET_GPR_U32(ctx, 31, 0x67CC18u);
    ctx->pc = 0x67CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CC10u;
    // 0x67cc14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C770u, 0x67CC10u, 0x67CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CC18u;
label_67cc18:
    // 0x67cc18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cc18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cc1c: 0x8fb10048  lw          $s1, 0x48($sp)
    ctx->pc = 0x67cc1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_67cc20:
    // 0x67cc20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x67cc20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67cc24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x67cc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_67cc28:
    // 0x67cc28: 0x14910002  bne         $a0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x67CC28u;
    {
        const bool branch_taken_0x67cc28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x67CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CC28u;
        // 0x67cc2c: 0x93a2004c  lbu         $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cc28) {
            ctx->pc = 0x67CC34u;
            goto label_67cc34;
        }
    }
    ctx->pc = 0x67CC30u;
    // 0x67cc30: 0x529024  and         $s2, $v0, $s2
    ctx->pc = 0x67cc30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_67cc34:
    // 0x67cc34: 0x5200ffc2  beql        $s0, $zero, . + 4 + (-0x3E << 2)
    ctx->pc = 0x67CC34u;
    {
        const bool branch_taken_0x67cc34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x67cc34) {
            ctx->pc = 0x67CC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CC34u;
            // 0x67cc38: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67cb40;
        }
    }
    ctx->pc = 0x67CC3Cu;
label_67cc3c:
    // 0x67cc3c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x67cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_67cc40:
    // 0x67cc40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67CC40u;
    {
        const bool branch_taken_0x67cc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67cc40) {
            ctx->pc = 0x67CC50u;
            goto label_67cc50;
        }
    }
    ctx->pc = 0x67CC48u;
    // 0x67cc48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67CC48u;
    SET_GPR_U32(ctx, 31, 0x67CC50u);
    ctx->pc = 0x67CC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CC48u;
    // 0x67cc4c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67CC48u, 0x67CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CC50u;
label_67cc50:
    // 0x67cc50: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67CC50u;
    {
        const bool branch_taken_0x67cc50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CC50u;
        // 0x67cc54: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cc50) {
            ctx->pc = 0x67CC70u;
            goto label_67cc70;
        }
    }
    ctx->pc = 0x67CC58u;
    // 0x67cc58: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67CC58u;
    {
        const bool branch_taken_0x67cc58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CC58u;
        // 0x67cc5c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cc58) {
            ctx->pc = 0x67CC70u;
            goto label_67cc70;
        }
    }
    ctx->pc = 0x67CC60u;
    // 0x67cc60: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67CC60u;
    {
        const bool branch_taken_0x67cc60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CC60u;
        // 0x67cc64: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cc60) {
            ctx->pc = 0x67CC70u;
            goto label_67cc70;
        }
    }
    ctx->pc = 0x67CC68u;
    // 0x67cc68: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x67CC68u;
    {
        const bool branch_taken_0x67cc68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x67cc68) {
            ctx->pc = 0x67CC74u;
            goto label_67cc74;
        }
    }
    ctx->pc = 0x67CC70u;
label_67cc70:
    // 0x67cc70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67cc70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67cc74:
    // 0x67cc74: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x67CC74u;
    {
        const bool branch_taken_0x67cc74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CC74u;
        // 0x67cc78: 0x3c055152  lui         $a1, 0x5152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20818 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cc74) {
            ctx->pc = 0x67CCA0u;
            goto label_67cca0;
        }
    }
    ctx->pc = 0x67CC7Cu;
    // 0x67cc7c: 0xc19f14e  jal         func_67C538
    ctx->pc = 0x67CC7Cu;
    SET_GPR_U32(ctx, 31, 0x67CC84u);
    ctx->pc = 0x67C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C538u, 0x67CC7Cu, 0x67CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CC84u;
label_67cc84:
    // 0x67cc84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cc84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cc88: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x67CC88u;
    {
        const bool branch_taken_0x67cc88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x67cc88) {
            ctx->pc = 0x67CC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CC88u;
            // 0x67cc8c: 0x3c055152  lui         $a1, 0x5152 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20818 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CCA0u;
            goto label_67cca0;
        }
    }
    ctx->pc = 0x67CC90u;
    // 0x67cc90: 0xc19f184  jal         func_67C610
    ctx->pc = 0x67CC90u;
    SET_GPR_U32(ctx, 31, 0x67CC98u);
    ctx->pc = 0x67C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C610u, 0x67CC90u, 0x67CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CC98u;
label_67cc98:
    // 0x67cc98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cc98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cc9c: 0x3c055152  lui         $a1, 0x5152
    ctx->pc = 0x67cc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20818 << 16));
label_67cca0:
    // 0x67cca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67cca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cca4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67CCA4u;
    SET_GPR_U32(ctx, 31, 0x67CCACu);
    ctx->pc = 0x67CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CCA4u;
    // 0x67cca8: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67CCA4u, 0x67CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CCACu;
label_67ccac:
    // 0x67ccac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67CCACu;
    {
        const bool branch_taken_0x67ccac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CCACu;
        // 0x67ccb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ccac) {
            ctx->pc = 0x67CCCCu;
            goto label_67cccc;
        }
    }
    ctx->pc = 0x67CCB4u;
    // 0x67ccb4: 0x3c055152  lui         $a1, 0x5152
    ctx->pc = 0x67ccb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20818 << 16));
    // 0x67ccb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ccb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ccbc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x67CCBCu;
    SET_GPR_U32(ctx, 31, 0x67CCC4u);
    ctx->pc = 0x67CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CCBCu;
    // 0x67ccc0: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x67CCBCu, 0x67CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CCC4u;
label_67ccc4:
    // 0x67ccc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67ccc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ccc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67ccc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67cccc:
    // 0x67cccc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x67ccccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x67ccd0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x67ccd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x67ccd4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x67ccd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67ccd8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x67ccd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67ccdc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x67ccdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67cce0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x67cce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67cce4: 0x3e00008  jr          $ra
    ctx->pc = 0x67CCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CCE4u;
        // 0x67cce8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67CCECu;
    // 0x67ccec: 0x0  nop
    ctx->pc = 0x67ccecu;
    // NOP
}
