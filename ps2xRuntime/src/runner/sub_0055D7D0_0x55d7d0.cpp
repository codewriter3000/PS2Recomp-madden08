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

// Function: sub_0055D7D0
// Address: 0x55d7d0 - 0x55d920
void sub_0055D7D0_0x55d7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055D7D0_0x55d7d0");
#endif

    switch (ctx->pc) {
        case 0x55d804u: goto label_55d804;
        case 0x55d810u: goto label_55d810;
        case 0x55d818u: goto label_55d818;
        case 0x55d82cu: goto label_55d82c;
        case 0x55d838u: goto label_55d838;
        case 0x55d840u: goto label_55d840;
        case 0x55d85cu: goto label_55d85c;
        case 0x55d884u: goto label_55d884;
        case 0x55d89cu: goto label_55d89c;
        case 0x55d8c0u: goto label_55d8c0;
        case 0x55d8d4u: goto label_55d8d4;
        default: break;
    }

    ctx->pc = 0x55d7d0u;

    // 0x55d7d0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x55d7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x55d7d4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x55d7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x55d7d8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x55d7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x55d7dc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x55d7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x55d7e0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x55d7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x55d7e4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x55d7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x55d7e8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x55d7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x55d7ec: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x55d7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x55d7f0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x55d7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x55d7f4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x55d7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x55d7f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x55d7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x55d7fc: 0xc154dee  jal         func_5537B8
    ctx->pc = 0x55D7FCu;
    SET_GPR_U32(ctx, 31, 0x55D804u);
    ctx->pc = 0x55D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D7FCu;
    // 0x55d800: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5537B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5537B8u, 0x55D7FCu, 0x55D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D804u;
label_55d804:
    // 0x55d804: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x55d804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x55d808: 0x27be0031  addiu       $fp, $sp, 0x31
    ctx->pc = 0x55d808u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x55d80c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x55d80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_55d810:
    // 0x55d810: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55D810u;
    SET_GPR_U32(ctx, 31, 0x55D818u);
    ctx->pc = 0x55D814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D810u;
    // 0x55d814: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55D810u, 0x55D818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D818u;
label_55d818:
    // 0x55d818: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x55d818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x55d81c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x55d81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d820: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x55d820u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55d824: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x55D824u;
    SET_GPR_U32(ctx, 31, 0x55D82Cu);
    ctx->pc = 0x55D828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D824u;
    // 0x55d828: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x55D824u, 0x55D82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D82Cu;
label_55d82c:
    // 0x55d82c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x55d82cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d830: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x55d830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d834: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x55d834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_55d838:
    // 0x55d838: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x55D838u;
    SET_GPR_U32(ctx, 31, 0x55D840u);
    ctx->pc = 0x55D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D838u;
    // 0x55d83c: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x55D838u, 0x55D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D840u;
label_55d840:
    // 0x55d840: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x55d840u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x55d844: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x55d844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x55d848: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55d848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d84c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x55d84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d850: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55d850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d854: 0xc168190  jal         func_5A0640
    ctx->pc = 0x55D854u;
    SET_GPR_U32(ctx, 31, 0x55D85Cu);
    ctx->pc = 0x55D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D854u;
    // 0x55d858: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x55D854u, 0x55D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D85Cu;
label_55d85c:
    // 0x55d85c: 0x924200a6  lbu         $v0, 0xA6($s2)
    ctx->pc = 0x55d85cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 166)));
    // 0x55d860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55d860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d864: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x55d864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d868: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x55d868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d86c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x55d86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x55d870: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x55d870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d874: 0x924200a7  lbu         $v0, 0xA7($s2)
    ctx->pc = 0x55d874u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 167)));
    // 0x55d878: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x55d878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x55d87c: 0xc16b2a8  jal         func_5ACAA0
    ctx->pc = 0x55D87Cu;
    SET_GPR_U32(ctx, 31, 0x55D884u);
    ctx->pc = 0x55D880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D87Cu;
    // 0x55d880: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACAA0u, 0x55D87Cu, 0x55D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D884u;
label_55d884:
    // 0x55d884: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55D884u;
    {
        const bool branch_taken_0x55d884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D884u;
        // 0x55d888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d884) {
            ctx->pc = 0x55D8A4u;
            goto label_55d8a4;
        }
    }
    ctx->pc = 0x55D88Cu;
    // 0x55d88c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x55d88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d890: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x55d890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d894: 0xc16b300  jal         func_5ACC00
    ctx->pc = 0x55D894u;
    SET_GPR_U32(ctx, 31, 0x55D89Cu);
    ctx->pc = 0x55D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D894u;
    // 0x55d898: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACC00u, 0x55D894u, 0x55D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D89Cu;
label_55d89c:
    // 0x55d89c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55D89Cu;
    {
        const bool branch_taken_0x55d89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D89Cu;
        // 0x55d8a0: 0xa2220b30  sb          $v0, 0xB30($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2864), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d89c) {
            ctx->pc = 0x55D8ACu;
            goto label_55d8ac;
        }
    }
    ctx->pc = 0x55D8A4u;
label_55d8a4:
    // 0x55d8a4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x55d8a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55d8a8: 0xa2220b30  sb          $v0, 0xB30($s1)
    ctx->pc = 0x55d8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2864), (uint8_t)GPR_U32(ctx, 2));
label_55d8ac:
    // 0x55d8ac: 0x26300b98  addiu       $s0, $s1, 0xB98
    ctx->pc = 0x55d8acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x55d8b0: 0x26250bc6  addiu       $a1, $s1, 0xBC6
    ctx->pc = 0x55d8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3014));
    // 0x55d8b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55d8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d8b8: 0xc15064e  jal         func_541938
    ctx->pc = 0x55D8B8u;
    SET_GPR_U32(ctx, 31, 0x55D8C0u);
    ctx->pc = 0x55D8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D8B8u;
    // 0x55d8bc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541938u, 0x55D8B8u, 0x55D8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D8C0u;
label_55d8c0:
    // 0x55d8c0: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x55d8c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x55d8c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55d8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d8c8: 0x26260b14  addiu       $a2, $s1, 0xB14
    ctx->pc = 0x55d8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2836));
    // 0x55d8cc: 0xc15055e  jal         func_541578
    ctx->pc = 0x55D8CCu;
    SET_GPR_U32(ctx, 31, 0x55D8D4u);
    ctx->pc = 0x55D8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D8CCu;
    // 0x55d8d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x55D8CCu, 0x55D8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D8D4u;
label_55d8d4:
    // 0x55d8d4: 0x2e82000b  sltiu       $v0, $s4, 0xB
    ctx->pc = 0x55d8d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x55d8d8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x55D8D8u;
    {
        const bool branch_taken_0x55d8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D8D8u;
        // 0x55d8dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d8d8) {
            ctx->pc = 0x55D838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55d838;
        }
    }
    ctx->pc = 0x55D8E0u;
    // 0x55d8e0: 0x32f300ff  andi        $s3, $s7, 0xFF
    ctx->pc = 0x55d8e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x55d8e4: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x55d8e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x55d8e8: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x55D8E8u;
    {
        const bool branch_taken_0x55d8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D8E8u;
        // 0x55d8ec: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d8e8) {
            ctx->pc = 0x55D810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55d810;
        }
    }
    ctx->pc = 0x55D8F0u;
    // 0x55d8f0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x55d8f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x55d8f4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x55d8f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x55d8f8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x55d8f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x55d8fc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x55d8fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x55d900: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x55d900u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x55d904: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x55d904u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x55d908: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x55d908u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x55d90c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x55d90cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x55d910: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x55d910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55d914: 0x3e00008  jr          $ra
    ctx->pc = 0x55D914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D914u;
        // 0x55d918: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D91Cu;
    // 0x55d91c: 0x0  nop
    ctx->pc = 0x55d91cu;
    // NOP
}
