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

// Function: FUN_001beb98
// Address: 0x1beb98 - 0x1bed88
void FUN_001beb98_0x1beb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001beb98_0x1beb98");
#endif

    switch (ctx->pc) {
        case 0x1bebe4u: goto label_1bebe4;
        case 0x1bec04u: goto label_1bec04;
        case 0x1bec38u: goto label_1bec38;
        case 0x1bec50u: goto label_1bec50;
        case 0x1bec78u: goto label_1bec78;
        case 0x1bec94u: goto label_1bec94;
        default: break;
    }

    ctx->pc = 0x1beb98u;

    // 0x1beb98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1beb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1beb9c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1beb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1beba0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1beba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1beba4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1beba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1beba8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1beba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebac: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1bebacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1bebb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bebb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebb4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1bebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1bebb8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1bebb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebbc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1bebbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1bebc0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bebc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bebc4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1bebc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1bebc8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1bebc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1bebcc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bebccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bebd0: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x1bebd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
    // 0x1bebd4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1bebd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1bebd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bebd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEBDCu;
    SET_GPR_U32(ctx, 31, 0x1BEBE4u);
    ctx->pc = 0x1BEBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEBDCu;
    // 0x1bebe0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEBDCu, 0x1BEBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEBE4u;
label_1bebe4:
    // 0x1bebe4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bebe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebe8: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BEBE8u;
    {
        const bool branch_taken_0x1bebe8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBE8u;
        // 0x1bebec: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bebe8) {
            ctx->pc = 0x1BEC08u;
            goto label_1bec08;
        }
    }
    ctx->pc = 0x1BEBF0u;
    // 0x1bebf0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bebf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bebf4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bebf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bebf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEBFCu;
    SET_GPR_U32(ctx, 31, 0x1BEC04u);
    ctx->pc = 0x1BEC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEBFCu;
    // 0x1bec00: 0x24a5ff10  addiu       $a1, $a1, -0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEBFCu, 0x1BEC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC04u;
label_1bec04:
    // 0x1bec04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bec04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bec08:
    // 0x1bec08: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1bec08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1bec0c: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BEC0Cu;
    {
        const bool branch_taken_0x1bec0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC0Cu;
        // 0x1bec10: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec0c) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEC14u;
    // 0x1bec14: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1bec14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bec18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bec18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bec1c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BEC1Cu;
    {
        const bool branch_taken_0x1bec1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BEC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC1Cu;
        // 0x1bec20: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec1c) {
            ctx->pc = 0x1BEC58u;
            goto label_1bec58;
        }
    }
    ctx->pc = 0x1BEC24u;
    // 0x1bec24: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bec24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bec28: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1bec28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1bec2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bec2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEC30u;
    SET_GPR_U32(ctx, 31, 0x1BEC38u);
    ctx->pc = 0x1BEC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEC30u;
    // 0x1bec34: 0x24a58da0  addiu       $a1, $a1, -0x7260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEC30u, 0x1BEC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC38u;
label_1bec38:
    // 0x1bec38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bec38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec3c: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BEC3Cu;
    {
        const bool branch_taken_0x1bec3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC3Cu;
        // 0x1bec40: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec3c) {
            ctx->pc = 0x1BEC58u;
            goto label_1bec58;
        }
    }
    ctx->pc = 0x1BEC44u;
    // 0x1bec44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec48: 0xc1993d8  jal         func_664F60
    ctx->pc = 0x1BEC48u;
    SET_GPR_U32(ctx, 31, 0x1BEC50u);
    ctx->pc = 0x1BEC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEC48u;
    // 0x1bec4c: 0x37a50002  ori         $a1, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664F60u, 0x1BEC48u, 0x1BEC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC50u;
label_1bec50:
    // 0x1bec50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bec50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bec54:
    // 0x1bec54: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1bec54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_1bec58:
    // 0x1bec58: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1bec58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec5c: 0x24423918  addiu       $v0, $v0, 0x3918
    ctx->pc = 0x1bec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14616));
    // 0x1bec60: 0x14c0003f  bnez        $a2, . + 4 + (0x3F << 2)
    ctx->pc = 0x1BEC60u;
    {
        const bool branch_taken_0x1bec60 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC60u;
        // 0x1bec64: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec60) {
            ctx->pc = 0x1BED60u;
            goto label_1bed60;
        }
    }
    ctx->pc = 0x1BEC68u;
    // 0x1bec68: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1bec68u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1bec6c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1bec6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bec70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1bec70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bec74: 0x26a63918  addiu       $a2, $s5, 0x3918
    ctx->pc = 0x1bec74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 14616));
label_1bec78:
    // 0x1bec78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bec78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec7c: 0x26850140  addiu       $a1, $s4, 0x140
    ctx->pc = 0x1bec7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 320));
    // 0x1bec80: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x1bec80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1bec84: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1bec84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bec88: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x1bec88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1bec8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEC8Cu;
    SET_GPR_U32(ctx, 31, 0x1BEC94u);
    ctx->pc = 0x1BEC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEC8Cu;
    // 0x1bec90: 0x27aa0018  addiu       $t2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEC8Cu, 0x1BEC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC94u;
label_1bec94:
    // 0x1bec94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bec94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec98: 0x14c00026  bnez        $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x1BEC98u;
    {
        const bool branch_taken_0x1bec98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC98u;
        // 0x1bec9c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec98) {
            ctx->pc = 0x1BED34u;
            goto label_1bed34;
        }
    }
    ctx->pc = 0x1BECA0u;
    // 0x1beca0: 0x264182a  slt         $v1, $s3, $a0
    ctx->pc = 0x1beca0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1beca4: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x1beca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x1beca8: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x1beca8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1becac: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1becacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1becb0: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1becb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1becb4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1becb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1becb8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1becb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1becbc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1becbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1becc0: 0x902004  sllv        $a0, $s0, $a0
    ctx->pc = 0x1becc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 4) & 0x1F));
    // 0x1becc4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1becc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1becc8: 0x14640018  bne         $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BECC8u;
    {
        const bool branch_taken_0x1becc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1BECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECC8u;
        // 0x1beccc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1becc8) {
            ctx->pc = 0x1BED2Cu;
            goto label_1bed2c;
        }
    }
    ctx->pc = 0x1BECD0u;
    // 0x1becd0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1becd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1becd4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1becd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1becd8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BECD8u;
    {
        const bool branch_taken_0x1becd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECD8u;
        // 0x1becdc: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1becd8) {
            ctx->pc = 0x1BED2Cu;
            goto label_1bed2c;
        }
    }
    ctx->pc = 0x1BECE0u;
    // 0x1bece0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bece0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bece4: 0x1444000d  bne         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BECE4u;
    {
        const bool branch_taken_0x1bece4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1BECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECE4u;
        // 0x1bece8: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bece4) {
            ctx->pc = 0x1BED1Cu;
            goto label_1bed1c;
        }
    }
    ctx->pc = 0x1BECECu;
    // 0x1becec: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1BECECu;
    {
        const bool branch_taken_0x1becec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECECu;
        // 0x1becf0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1becec) {
            ctx->pc = 0x1BED1Cu;
            goto label_1bed1c;
        }
    }
    ctx->pc = 0x1BECF4u;
    // 0x1becf4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1becf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1becf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BECF8u;
    {
        const bool branch_taken_0x1becf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECF8u;
        // 0x1becfc: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1becf8) {
            ctx->pc = 0x1BED08u;
            goto label_1bed08;
        }
    }
    ctx->pc = 0x1BED00u;
    // 0x1bed00: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BED00u;
    {
        const bool branch_taken_0x1bed00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bed00) {
            ctx->pc = 0x1BED04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BED00u;
            // 0x1bed04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BED1Cu;
            goto label_1bed1c;
        }
    }
    ctx->pc = 0x1BED08u;
label_1bed08:
    // 0x1bed08: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x1bed08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1bed0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bed10: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x1bed10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1bed14: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BED14u;
    {
        const bool branch_taken_0x1bed14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bed14) {
            ctx->pc = 0x1BED18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BED14u;
            // 0x1bed18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BED1Cu;
            goto label_1bed1c;
        }
    }
    ctx->pc = 0x1BED1Cu;
label_1bed1c:
    // 0x1bed1c: 0x14900003  bne         $a0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BED1Cu;
    {
        const bool branch_taken_0x1bed1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        ctx->pc = 0x1BED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED1Cu;
        // 0x1bed20: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed1c) {
            ctx->pc = 0x1BED2Cu;
            goto label_1bed2c;
        }
    }
    ctx->pc = 0x1BED24u;
    // 0x1bed24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BED24u;
    {
        const bool branch_taken_0x1bed24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED24u;
        // 0x1bed28: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed24) {
            ctx->pc = 0x1BED34u;
            goto label_1bed34;
        }
    }
    ctx->pc = 0x1BED2Cu;
label_1bed2c:
    // 0x1bed2c: 0x50c0ffd2  beql        $a2, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1BED2Cu;
    {
        const bool branch_taken_0x1bed2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bed2c) {
            ctx->pc = 0x1BED30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BED2Cu;
            // 0x1bed30: 0x26a63918  addiu       $a2, $s5, 0x3918 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 14616));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BEC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bec78;
        }
    }
    ctx->pc = 0x1BED34u;
label_1bed34:
    // 0x1bed34: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BED34u;
    {
        const bool branch_taken_0x1bed34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED34u;
        // 0x1bed38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed34) {
            ctx->pc = 0x1BED58u;
            goto label_1bed58;
        }
    }
    ctx->pc = 0x1BED3Cu;
    // 0x1bed3c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bed40: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BED40u;
    {
        const bool branch_taken_0x1bed40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED40u;
        // 0x1bed44: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed40) {
            ctx->pc = 0x1BED58u;
            goto label_1bed58;
        }
    }
    ctx->pc = 0x1BED48u;
    // 0x1bed48: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BED48u;
    {
        const bool branch_taken_0x1bed48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED48u;
        // 0x1bed4c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed48) {
            ctx->pc = 0x1BED58u;
            goto label_1bed58;
        }
    }
    ctx->pc = 0x1BED50u;
    // 0x1bed50: 0x54c20003  bnel        $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BED50u;
    {
        const bool branch_taken_0x1bed50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bed50) {
            ctx->pc = 0x1BED54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BED50u;
            // 0x1bed54: 0x3300b  movn        $a2, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BED60u;
            goto label_1bed60;
        }
    }
    ctx->pc = 0x1BED58u;
label_1bed58:
    // 0x1bed58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bed58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bed5c: 0x3300b  movn        $a2, $zero, $v1
    ctx->pc = 0x1bed5cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_1bed60:
    // 0x1bed60: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1bed60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bed64: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1bed64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bed68: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1bed68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bed6c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1bed6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bed70: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1bed70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bed74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1bed74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bed78: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1bed78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bed7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bed7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bed80: 0x3e00008  jr          $ra
    ctx->pc = 0x1BED80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED80u;
        // 0x1bed84: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BED80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BED88u;
}
