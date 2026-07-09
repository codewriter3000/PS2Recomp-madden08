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

// Function: sub_004E3850
// Address: 0x4e3850 - 0x4e3a18
void sub_004E3850_0x4e3850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E3850_0x4e3850");
#endif

    switch (ctx->pc) {
        case 0x4e3884u: goto label_4e3884;
        case 0x4e38acu: goto label_4e38ac;
        case 0x4e38fcu: goto label_4e38fc;
        case 0x4e3908u: goto label_4e3908;
        case 0x4e3918u: goto label_4e3918;
        case 0x4e3924u: goto label_4e3924;
        case 0x4e393cu: goto label_4e393c;
        case 0x4e395cu: goto label_4e395c;
        default: break;
    }

    ctx->pc = 0x4e3850u;

    // 0x4e3850: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4e3850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4e3854: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4e3854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4e3858: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4e3858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4e385c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4e385cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4e3860: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4e3860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3864: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e3864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e3868: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x4e3868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e386c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x4e386cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x4e3870: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4e3870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4e3874: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x4E3874u;
    {
        const bool branch_taken_0x4e3874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3874u;
        // 0x4e3878: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3874) {
            ctx->pc = 0x4E39FCu;
            goto label_4e39fc;
        }
    }
    ctx->pc = 0x4E387Cu;
    // 0x4e387c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E387Cu;
    SET_GPR_U32(ctx, 31, 0x4E3884u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E387Cu, 0x4E3884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3884u;
label_4e3884:
    // 0x4e3884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e3884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3888: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E3888u;
    {
        const bool branch_taken_0x4e3888 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3888) {
            ctx->pc = 0x4E38F4u;
            goto label_4e38f4;
        }
    }
    ctx->pc = 0x4E3890u;
    // 0x4e3890: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4e3890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e3894: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4e3894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e3898: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4e3898u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e389c: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4e389cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e38a0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e38a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e38a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E38A4u;
    SET_GPR_U32(ctx, 31, 0x4E38ACu);
    ctx->pc = 0x4E38A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E38A4u;
    // 0x4e38a8: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E38A4u, 0x4E38ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E38ACu;
label_4e38ac:
    // 0x4e38ac: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x4e38acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x4e38b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e38b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e38b4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e38b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e38b8: 0x54600014  bnel        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E38B8u;
    {
        const bool branch_taken_0x4e38b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e38b8) {
            ctx->pc = 0x4E38BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E38B8u;
            // 0x4e38bc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E390Cu;
            goto label_4e390c;
        }
    }
    ctx->pc = 0x4E38C0u;
    // 0x4e38c0: 0xc60001d8  lwc1        $f0, 0x1D8($s0)
    ctx->pc = 0x4e38c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e38c4: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4e38c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4e38c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e38c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e38cc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4e38ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e38d0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4e38d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4e38d4: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4e38d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e38d8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4e38d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4e38dc: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4e38dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e38e0: 0xc60001dc  lwc1        $f0, 0x1DC($s0)
    ctx->pc = 0x4e38e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e38e4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4e38e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4e38e8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4e38e8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4e38ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E38ECu;
    {
        const bool branch_taken_0x4e38ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E38ECu;
        // 0x4e38f0: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e38ec) {
            ctx->pc = 0x4E3908u;
            goto label_4e3908;
        }
    }
    ctx->pc = 0x4E38F4u;
label_4e38f4:
    // 0x4e38f4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E38F4u;
    SET_GPR_U32(ctx, 31, 0x4E38FCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E38F4u, 0x4E38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E38FCu;
label_4e38fc:
    // 0x4e38fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e38fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3900: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4E3900u;
    SET_GPR_U32(ctx, 31, 0x4E3908u);
    ctx->pc = 0x4E3904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3900u;
    // 0x4e3904: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4E3900u, 0x4E3908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3908u;
label_4e3908:
    // 0x4e3908: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4e3908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4e390c:
    // 0x4e390c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e390cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3910: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E3910u;
    SET_GPR_U32(ctx, 31, 0x4E3918u);
    ctx->pc = 0x4E3914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3910u;
    // 0x4e3914: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E3910u, 0x4E3918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3918u;
label_4e3918:
    // 0x4e3918: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e3918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e391c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E391Cu;
    SET_GPR_U32(ctx, 31, 0x4E3924u);
    ctx->pc = 0x4E3920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E391Cu;
    // 0x4e3920: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E391Cu, 0x4E3924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3924u;
label_4e3924:
    // 0x4e3924: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e3924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e3928: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4e3928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e392c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e392cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e3930: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x4e3930u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e3934: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E3934u;
    SET_GPR_U32(ctx, 31, 0x4E393Cu);
    ctx->pc = 0x4E3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3934u;
    // 0x4e3938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E3934u, 0x4E393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E393Cu;
label_4e393c:
    // 0x4e393c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x4e393cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x4e3940: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4e3940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4e3944: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e3944u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e3948: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E3948u;
    {
        const bool branch_taken_0x4e3948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3948u;
        // 0x4e394c: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3948) {
            ctx->pc = 0x4E3964u;
            goto label_4e3964;
        }
    }
    ctx->pc = 0x4E3950u;
    // 0x4e3950: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4e3950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e3954: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E3954u;
    SET_GPR_U32(ctx, 31, 0x4E395Cu);
    ctx->pc = 0x4E3958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3954u;
    // 0x4e3958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E3954u, 0x4E395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E395Cu;
label_4e395c:
    // 0x4e395c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E395Cu;
    {
        const bool branch_taken_0x4e395c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e395c) {
            ctx->pc = 0x4E3968u;
            goto label_4e3968;
        }
    }
    ctx->pc = 0x4E3964u;
label_4e3964:
    // 0x4e3964: 0x34421c71  ori         $v0, $v0, 0x1C71
    ctx->pc = 0x4e3964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
label_4e3968:
    // 0x4e3968: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4e3968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e396c: 0x0  nop
    ctx->pc = 0x4e396cu;
    // NOP
    // 0x4e3970: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4e3970u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4e3974: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4e3974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e3978: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4e3978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e397c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4e397cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4e3980: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4e3980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4e3984: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4e3984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4e3988: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e3988u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e398c: 0x2051023  subu        $v0, $s0, $a1
    ctx->pc = 0x4e398cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x4e3990: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e3990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e3994: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e3994u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e3998: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4e3998u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4e399c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4e399cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4e39a0: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E39A0u;
    {
        const bool branch_taken_0x4e39a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e39a0) {
            ctx->pc = 0x4E39A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E39A0u;
            // 0x4e39a4: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E39ACu;
            goto label_4e39ac;
        }
    }
    ctx->pc = 0x4E39A8u;
    // 0x4e39a8: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x4e39a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4e39ac:
    // 0x4e39ac: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e39acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e39b0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e39b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e39b4: 0x2022023  subu        $a0, $s0, $v0
    ctx->pc = 0x4e39b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4e39b8: 0xae30020c  sw          $s0, 0x20C($s1)
    ctx->pc = 0x4e39b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 16));
    // 0x4e39bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e39bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e39c0: 0xae300210  sw          $s0, 0x210($s1)
    ctx->pc = 0x4e39c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 16));
    // 0x4e39c4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4e39c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4e39c8: 0x838024  and         $s0, $a0, $v1
    ctx->pc = 0x4e39c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4e39cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e39ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e39d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e39d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e39d4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4e39d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e39d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4e39d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4e39dc: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4e39dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e39e0: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x4e39e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x4e39e4: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4e39e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4e39e8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4e39e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4e39ec: 0x27838c68  addiu       $v1, $gp, -0x7398
    ctx->pc = 0x4e39ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937704));
    // 0x4e39f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e39f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e39f4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4e39f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e39f8: 0xa2440012  sb          $a0, 0x12($s2)
    ctx->pc = 0x4e39f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 4));
label_4e39fc:
    // 0x4e39fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4e39fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e3a00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4e3a00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e3a04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4e3a04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e3a08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e3a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e3a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E3A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A0Cu;
        // 0x4e3a10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E3A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E3A14u;
    // 0x4e3a14: 0x0  nop
    ctx->pc = 0x4e3a14u;
    // NOP
}
