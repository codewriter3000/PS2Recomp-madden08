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

// Function: sub_0060B9D0
// Address: 0x60b9d0 - 0x60bb80
void sub_0060B9D0_0x60b9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060B9D0_0x60b9d0");
#endif

    switch (ctx->pc) {
        case 0x60ba08u: goto label_60ba08;
        case 0x60ba34u: goto label_60ba34;
        case 0x60ba44u: goto label_60ba44;
        case 0x60ba54u: goto label_60ba54;
        case 0x60ba70u: goto label_60ba70;
        case 0x60ba80u: goto label_60ba80;
        case 0x60ba90u: goto label_60ba90;
        case 0x60baacu: goto label_60baac;
        case 0x60bac4u: goto label_60bac4;
        case 0x60bad4u: goto label_60bad4;
        case 0x60baecu: goto label_60baec;
        case 0x60baf4u: goto label_60baf4;
        case 0x60bb08u: goto label_60bb08;
        case 0x60bb38u: goto label_60bb38;
        case 0x60bb4cu: goto label_60bb4c;
        default: break;
    }

    ctx->pc = 0x60b9d0u;

    // 0x60b9d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x60b9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x60b9d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x60b9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x60b9d8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x60b9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x60b9dc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x60b9dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b9e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x60b9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x60b9e4: 0x26920014  addiu       $s2, $s4, 0x14
    ctx->pc = 0x60b9e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x60b9e8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x60b9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x60b9ec: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x60b9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x60b9f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x60b9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x60b9f4: 0x92420012  lbu         $v0, 0x12($s2)
    ctx->pc = 0x60b9f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x60b9f8: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x60B9F8u;
    {
        const bool branch_taken_0x60b9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B9F8u;
        // 0x60b9fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b9f8) {
            ctx->pc = 0x60BB60u;
            goto label_60bb60;
        }
    }
    ctx->pc = 0x60BA00u;
    // 0x60ba00: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x60BA00u;
    SET_GPR_U32(ctx, 31, 0x60BA08u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x60BA00u, 0x60BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BA08u;
label_60ba08:
    // 0x60ba08: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x60ba08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x60ba0c: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x60BA0Cu;
    {
        const bool branch_taken_0x60ba0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BA0Cu;
        // 0x60ba10: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ba0c) {
            ctx->pc = 0x60BB5Cu;
            goto label_60bb5c;
        }
    }
    ctx->pc = 0x60BA14u;
    // 0x60ba14: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x60ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x60ba18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x60ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x60ba1c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60ba1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60ba20: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x60ba20u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x60ba24: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x60BA24u;
    {
        const bool branch_taken_0x60ba24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BA24u;
        // 0x60ba28: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ba24) {
            ctx->pc = 0x60BB5Cu;
            goto label_60bb5c;
        }
    }
    ctx->pc = 0x60BA2Cu;
    // 0x60ba2c: 0xc1737ca  jal         func_5CDF28
    ctx->pc = 0x60BA2Cu;
    SET_GPR_U32(ctx, 31, 0x60BA34u);
    ctx->pc = 0x5CDF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDF28u, 0x60BA2Cu, 0x60BA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BA34u;
label_60ba34:
    // 0x60ba34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60BA34u;
    {
        const bool branch_taken_0x60ba34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60ba34) {
            ctx->pc = 0x60BA4Cu;
            goto label_60ba4c;
        }
    }
    ctx->pc = 0x60BA3Cu;
    // 0x60ba3c: 0xc1737fa  jal         func_5CDFE8
    ctx->pc = 0x60BA3Cu;
    SET_GPR_U32(ctx, 31, 0x60BA44u);
    ctx->pc = 0x5CDFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDFE8u, 0x60BA3Cu, 0x60BA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BA44u;
label_60ba44:
    // 0x60ba44: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x60BA44u;
    {
        const bool branch_taken_0x60ba44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BA44u;
        // 0x60ba48: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ba44) {
            ctx->pc = 0x60BB60u;
            goto label_60bb60;
        }
    }
    ctx->pc = 0x60BA4Cu;
label_60ba4c:
    // 0x60ba4c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60BA4Cu;
    SET_GPR_U32(ctx, 31, 0x60BA54u);
    ctx->pc = 0x60BA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BA4Cu;
    // 0x60ba50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60BA4Cu, 0x60BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BA54u;
label_60ba54:
    // 0x60ba54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60ba54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ba58: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60ba58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60ba5c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x60ba5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x60ba60: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x60ba60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x60ba64: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x60ba64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x60ba68: 0xc16cc7a  jal         func_5B31E8
    ctx->pc = 0x60BA68u;
    SET_GPR_U32(ctx, 31, 0x60BA70u);
    ctx->pc = 0x60BA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BA68u;
    // 0x60ba6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31E8u, 0x60BA68u, 0x60BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BA70u;
label_60ba70:
    // 0x60ba70: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x60ba70u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x60ba74: 0x8e316fa0  lw          $s1, 0x6FA0($s1)
    ctx->pc = 0x60ba74u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x906FA0u));
    // 0x60ba78: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x60BA78u;
    SET_GPR_U32(ctx, 31, 0x60BA80u);
    ctx->pc = 0x60BA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BA78u;
    // 0x60ba7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x60BA78u, 0x60BA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BA80u;
label_60ba80:
    // 0x60ba80: 0x8c4601e8  lw          $a2, 0x1E8($v0)
    ctx->pc = 0x60ba80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 488)));
    // 0x60ba84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60ba84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ba88: 0xc16cdd8  jal         func_5B3760
    ctx->pc = 0x60BA88u;
    SET_GPR_U32(ctx, 31, 0x60BA90u);
    ctx->pc = 0x60BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BA88u;
    // 0x60ba8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3760u, 0x60BA88u, 0x60BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BA90u;
label_60ba90:
    // 0x60ba90: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60ba90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60ba94: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x60ba94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x60ba98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x60ba98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ba9c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x60ba9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x60baa0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x60baa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x60baa4: 0xc16ce6e  jal         func_5B39B8
    ctx->pc = 0x60BAA4u;
    SET_GPR_U32(ctx, 31, 0x60BAACu);
    ctx->pc = 0x60BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BAA4u;
    // 0x60baa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B39B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B39B8u, 0x60BAA4u, 0x60BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BAACu;
label_60baac:
    // 0x60baac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60baacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60bab0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x60bab0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x60bab4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x60bab4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x60bab8: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x60bab8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x60babc: 0xc16ce26  jal         func_5B3898
    ctx->pc = 0x60BABCu;
    SET_GPR_U32(ctx, 31, 0x60BAC4u);
    ctx->pc = 0x60BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BABCu;
    // 0x60bac0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3898u, 0x60BABCu, 0x60BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BAC4u;
label_60bac4:
    // 0x60bac4: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x60bac4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x60bac8: 0x8e316fa0  lw          $s1, 0x6FA0($s1)
    ctx->pc = 0x60bac8u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x906FA0u));
    // 0x60bacc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x60BACCu;
    SET_GPR_U32(ctx, 31, 0x60BAD4u);
    ctx->pc = 0x60BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BACCu;
    // 0x60bad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x60BACCu, 0x60BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BAD4u;
label_60bad4:
    // 0x60bad4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60bad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bad8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60bad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60badc: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x60badcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x60bae0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x60bae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bae4: 0xc16cda2  jal         func_5B3688
    ctx->pc = 0x60BAE4u;
    SET_GPR_U32(ctx, 31, 0x60BAECu);
    ctx->pc = 0x60BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BAE4u;
    // 0x60bae8: 0x27a7001d  addiu       $a3, $sp, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3688u, 0x60BAE4u, 0x60BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BAECu;
label_60baec:
    // 0x60baec: 0xc182c7e  jal         func_60B1F8
    ctx->pc = 0x60BAECu;
    SET_GPR_U32(ctx, 31, 0x60BAF4u);
    ctx->pc = 0x60BAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BAECu;
    // 0x60baf0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B1F8u, 0x60BAECu, 0x60BAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BAF4u;
label_60baf4:
    // 0x60baf4: 0xa3a2001e  sb          $v0, 0x1E($sp)
    ctx->pc = 0x60baf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 2));
    // 0x60baf8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x60baf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x60bafc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x60bafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x60bb00: 0x24518dc0  addiu       $s1, $v0, -0x7240
    ctx->pc = 0x60bb00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938048));
    // 0x60bb04: 0x0  nop
    ctx->pc = 0x60bb04u;
    // NOP
label_60bb08:
    // 0x60bb08: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x60bb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x60bb0c: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x60bb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x60bb10: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x60bb10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x60bb14: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x60bb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60bb18: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x60bb18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60bb1c: 0xa7a30028  sh          $v1, 0x28($sp)
    ctx->pc = 0x60bb1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x60bb20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x60bb20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb24: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x60bb24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60bb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x60bb2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb30: 0xc182d5a  jal         func_60B568
    ctx->pc = 0x60BB30u;
    SET_GPR_U32(ctx, 31, 0x60BB38u);
    ctx->pc = 0x60BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BB30u;
    // 0x60bb34: 0x2631000a  addiu       $s1, $s1, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B568u, 0x60BB30u, 0x60BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BB38u;
label_60bb38:
    // 0x60bb38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x60bb38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60bb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x60bb40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb44: 0xc182d10  jal         func_60B440
    ctx->pc = 0x60BB44u;
    SET_GPR_U32(ctx, 31, 0x60BB4Cu);
    ctx->pc = 0x60BB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BB44u;
    // 0x60bb48: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B440u, 0x60BB44u, 0x60BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BB4Cu;
label_60bb4c:
    // 0x60bb4c: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x60bb4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60bb50: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x60BB50u;
    {
        const bool branch_taken_0x60bb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60bb50) {
            ctx->pc = 0x60BB08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60bb08;
        }
    }
    ctx->pc = 0x60BB58u;
    // 0x60bb58: 0xa2400012  sb          $zero, 0x12($s2)
    ctx->pc = 0x60bb58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 0));
label_60bb5c:
    // 0x60bb5c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x60bb5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_60bb60:
    // 0x60bb60: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x60bb60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60bb64: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x60bb64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60bb68: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x60bb68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60bb6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x60bb6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60bb70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x60bb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60bb74: 0x3e00008  jr          $ra
    ctx->pc = 0x60BB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BB74u;
        // 0x60bb78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60BB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60BB7Cu;
    // 0x60bb7c: 0x0  nop
    ctx->pc = 0x60bb7cu;
    // NOP
}
