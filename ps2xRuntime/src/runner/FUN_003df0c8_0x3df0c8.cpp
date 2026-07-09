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

// Function: FUN_003df0c8
// Address: 0x3df0c8 - 0x3df210
void FUN_003df0c8_0x3df0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003df0c8_0x3df0c8");
#endif

    switch (ctx->pc) {
        case 0x3df17cu: goto label_3df17c;
        case 0x3df1a4u: goto label_3df1a4;
        case 0x3df1c4u: goto label_3df1c4;
        case 0x3df1f0u: goto label_3df1f0;
        default: break;
    }

    ctx->pc = 0x3df0c8u;

    // 0x3df0c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3df0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3df0cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3df0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3df0d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3df0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3df0d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3df0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df0d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3df0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3df0dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3df0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3df0e0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3df0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df0e4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3df0e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3df0e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DF0E8u;
    {
        const bool branch_taken_0x3df0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF0E8u;
        // 0x3df0ec: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df0e8) {
            ctx->pc = 0x3DF0F8u;
            goto label_3df0f8;
        }
    }
    ctx->pc = 0x3DF0F0u;
    // 0x3df0f0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x3DF0F0u;
    {
        const bool branch_taken_0x3df0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF0F0u;
        // 0x3df0f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df0f0) {
            ctx->pc = 0x3DF1F8u;
            goto label_3df1f8;
        }
    }
    ctx->pc = 0x3DF0F8u;
label_3df0f8:
    // 0x3df0f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3df0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3df0fc: 0x72203  sra         $a0, $a3, 8
    ctx->pc = 0x3df0fcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 7), 8));
    // 0x3df100: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3df100u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x3df104: 0x64202  srl         $t0, $a2, 8
    ctx->pc = 0x3df104u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x3df108: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3df108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3df10c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3df10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df110: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x3df110u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x3df114: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3df114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df118: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x3df118u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x3df11c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3df11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df120: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3df120u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x3df124: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3df124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df128: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x3df128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x3df12c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3df12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df130: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x3df130u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x3df134: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3df134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df138: 0xa0670003  sb          $a3, 0x3($v1)
    ctx->pc = 0x3df138u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x3df13c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3df13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df140: 0xa0460007  sb          $a2, 0x7($v0)
    ctx->pc = 0x3df140u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 6));
    // 0x3df144: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3df144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df148: 0xa0680006  sb          $t0, 0x6($v1)
    ctx->pc = 0x3df148u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 8));
    // 0x3df14c: 0x64402  srl         $t0, $a2, 16
    ctx->pc = 0x3df14cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x3df150: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3df150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df154: 0xa0480005  sb          $t0, 0x5($v0)
    ctx->pc = 0x3df154u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x3df158: 0x64602  srl         $t0, $a2, 24
    ctx->pc = 0x3df158u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 24));
    // 0x3df15c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3df15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df160: 0xa0480004  sb          $t0, 0x4($v0)
    ctx->pc = 0x3df160u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 8));
    // 0x3df164: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x3df164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x3df168: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3df168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df16c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DF16Cu;
    {
        const bool branch_taken_0x3df16c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF16Cu;
        // 0x3df170: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df16c) {
            ctx->pc = 0x3DF184u;
            goto label_3df184;
        }
    }
    ctx->pc = 0x3DF174u;
    // 0x3df174: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3DF174u;
    SET_GPR_U32(ctx, 31, 0x3DF17Cu);
    ctx->pc = 0x3DF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF174u;
    // 0x3df178: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3DF174u, 0x3DF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF17Cu;
label_3df17c:
    // 0x3df17c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DF17Cu;
    {
        const bool branch_taken_0x3df17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF17Cu;
        // 0x3df180: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df17c) {
            ctx->pc = 0x3DF188u;
            goto label_3df188;
        }
    }
    ctx->pc = 0x3DF184u;
label_3df184:
    // 0x3df184: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3df184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3df188:
    // 0x3df188: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3df188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df18c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x3df18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x3df190: 0xafb2001c  sw          $s2, 0x1C($sp)
    ctx->pc = 0x3df190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 18));
    // 0x3df194: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x3df194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x3df198: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3df198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x3df19c: 0xc207fe6  jal         func_81FF98
    ctx->pc = 0x3DF19Cu;
    SET_GPR_U32(ctx, 31, 0x3DF1A4u);
    ctx->pc = 0x3DF1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF19Cu;
    // 0x3df1a0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FF98u, 0x3DF19Cu, 0x3DF1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF1A4u;
label_3df1a4:
    // 0x3df1a4: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3df1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3df1a8: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df1ac: 0x261049b0  addiu       $s0, $s0, 0x49B0
    ctx->pc = 0x3df1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18864));
    // 0x3df1b0: 0x3c06636f  lui         $a2, 0x636F
    ctx->pc = 0x3df1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25455 << 16));
    // 0x3df1b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df1b8: 0x34a57373  ori         $a1, $a1, 0x7373
    ctx->pc = 0x3df1b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    // 0x3df1bc: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF1BCu;
    SET_GPR_U32(ctx, 31, 0x3DF1C4u);
    ctx->pc = 0x3DF1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF1BCu;
    // 0x3df1c0: 0x34c66e6e  ori         $a2, $a2, 0x6E6E (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28270);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF1BCu, 0x3DF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF1C4u;
label_3df1c4:
    // 0x3df1c4: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3df1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3df1c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df1cc: 0x12382b  sltu        $a3, $zero, $s2
    ctx->pc = 0x3df1ccu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3df1d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3df1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3df1d4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3df1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3df1d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3df1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3df1dc: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3df1dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3df1e0: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x3df1e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3df1e4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3df1e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df1e8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF1E8u;
    SET_GPR_U32(ctx, 31, 0x3DF1F0u);
    ctx->pc = 0x3DF1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF1E8u;
    // 0x3df1ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF1E8u, 0x3DF1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF1F0u;
label_3df1f0:
    // 0x3df1f0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3df1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x3df1f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3df1f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3df1f8:
    // 0x3df1f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3df1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3df1fc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3df1fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3df200: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3df200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3df204: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3df204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df208: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF208u;
        // 0x3df20c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF210u;
}
