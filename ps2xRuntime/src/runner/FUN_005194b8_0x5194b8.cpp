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

// Function: FUN_005194b8
// Address: 0x5194b8 - 0x519758
void FUN_005194b8_0x5194b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005194b8_0x5194b8");
#endif

    switch (ctx->pc) {
        case 0x5194fcu: goto label_5194fc;
        case 0x519554u: goto label_519554;
        case 0x519564u: goto label_519564;
        case 0x519590u: goto label_519590;
        case 0x519610u: goto label_519610;
        case 0x519640u: goto label_519640;
        case 0x51967cu: goto label_51967c;
        case 0x5196a0u: goto label_5196a0;
        case 0x5196ecu: goto label_5196ec;
        case 0x519704u: goto label_519704;
        case 0x519728u: goto label_519728;
        default: break;
    }

    ctx->pc = 0x5194b8u;

    // 0x5194b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5194b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5194bc: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5194bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5194c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5194c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5194c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5194c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5194c8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5194c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5194cc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x5194ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5194d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5194d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5194d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5194d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5194d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5194d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5194dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5194dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5194e0: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x5194e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5194e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5194e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5194e8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5194e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5194ec: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5194ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5194f0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x5194f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5194f4: 0xc1463f2  jal         func_518FC8
    ctx->pc = 0x5194F4u;
    SET_GPR_U32(ctx, 31, 0x5194FCu);
    ctx->pc = 0x5194F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5194F4u;
    // 0x5194f8: 0xe7b50000  swc1        $f21, 0x0($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x518FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x518FC8u, 0x5194F4u, 0x5194FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5194FCu;
label_5194fc:
    // 0x5194fc: 0x8e110150  lw          $s1, 0x150($s0)
    ctx->pc = 0x5194fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x519500: 0x52330049  beql        $s1, $s3, . + 4 + (0x49 << 2)
    ctx->pc = 0x519500u;
    {
        const bool branch_taken_0x519500 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        if (branch_taken_0x519500) {
            ctx->pc = 0x519504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519500u;
            // 0x519504: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519628u;
            goto label_519628;
        }
    }
    ctx->pc = 0x519508u;
    // 0x519508: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x519508u;
    {
        const bool branch_taken_0x519508 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x51950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519508u;
        // 0x51950c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519508) {
            ctx->pc = 0x519520u;
            goto label_519520;
        }
    }
    ctx->pc = 0x519510u;
    // 0x519510: 0x12220074  beq         $s1, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x519510u;
    {
        const bool branch_taken_0x519510 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x519510) {
            ctx->pc = 0x5196E4u;
            goto label_5196e4;
        }
    }
    ctx->pc = 0x519518u;
    // 0x519518: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x519518u;
    {
        const bool branch_taken_0x519518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519518u;
        // 0x51951c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519518) {
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x519520u;
label_519520:
    // 0x519520: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x519520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x519524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x519524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519528: 0xc6430008  lwc1        $f3, 0x8($s2)
    ctx->pc = 0x519528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51952c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51952cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519530: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x519530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519534: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x519534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519538: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x519538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51953c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x51953cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x519540: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x519540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519544: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x519544u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x519548: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x519548u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51954c: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51954Cu;
    SET_GPR_U32(ctx, 31, 0x519554u);
    ctx->pc = 0x519550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51954Cu;
    // 0x519550: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51954Cu, 0x519554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519554u;
label_519554:
    // 0x519554: 0x50400077  beql        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x519554u;
    {
        const bool branch_taken_0x519554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x519554) {
            ctx->pc = 0x519558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519554u;
            // 0x519558: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x51955Cu;
    // 0x51955c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51955Cu;
    SET_GPR_U32(ctx, 31, 0x519564u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51955Cu, 0x519564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519564u;
label_519564:
    // 0x519564: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x519564u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519568: 0x18600071  blez        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x519568u;
    {
        const bool branch_taken_0x519568 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x51956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519568u;
        // 0x51956c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x519568) {
            ctx->pc = 0x519730u;
            goto label_519730;
        }
    }
    ctx->pc = 0x519570u;
    // 0x519570: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x519570u;
    {
        const bool branch_taken_0x519570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x519570) {
            ctx->pc = 0x519574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519570u;
            // 0x519574: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519588u;
            goto label_519588;
        }
    }
    ctx->pc = 0x519578u;
    // 0x519578: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x519578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x51957c: 0x5462006d  bnel        $v1, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x51957Cu;
    {
        const bool branch_taken_0x51957c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x51957c) {
            ctx->pc = 0x519580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51957Cu;
            // 0x519580: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x519584u;
    // 0x519584: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x519584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_519588:
    // 0x519588: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x519588u;
    SET_GPR_U32(ctx, 31, 0x519590u);
    ctx->pc = 0x51958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519588u;
    // 0x51958c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x519588u, 0x519590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519590u;
label_519590:
    // 0x519590: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x519590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x519594: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x519594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x519598: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x519598u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51959c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x51959Cu;
    {
        const bool branch_taken_0x51959c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5195A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51959Cu;
        // 0x5195a0: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51959c) {
            ctx->pc = 0x5195E8u;
            goto label_5195e8;
        }
    }
    ctx->pc = 0x5195A4u;
    // 0x5195a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5195a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5195a8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x5195a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5195ac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5195acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5195b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5195b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5195b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5195b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5195b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5195b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5195bc: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5195bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5195c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5195c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5195c4: 0xae130150  sw          $s3, 0x150($s0)
    ctx->pc = 0x5195c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 19));
    // 0x5195c8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5195c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5195cc: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x5195ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x5195d0: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x5195d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
    // 0x5195d4: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x5195d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5195d8: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x5195d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x5195dc: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x5195dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x5195e0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5195E0u;
    {
        const bool branch_taken_0x5195e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5195E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5195E0u;
        // 0x5195e4: 0xe6420004  swc1        $f2, 0x4($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5195e0) {
            ctx->pc = 0x519730u;
            goto label_519730;
        }
    }
    ctx->pc = 0x5195E8u;
label_5195e8:
    // 0x5195e8: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5195e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5195ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5195ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5195f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5195f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5195f4: 0xe6150208  swc1        $f21, 0x208($s0)
    ctx->pc = 0x5195f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5195f8: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x5195f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    // 0x5195fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5195fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519600: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x519600u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x519604: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x519604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x519608: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519608u;
    SET_GPR_U32(ctx, 31, 0x519610u);
    ctx->pc = 0x51960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519608u;
    // 0x51960c: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519608u, 0x519610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519610u;
label_519610:
    // 0x519610: 0xa21303fc  sb          $s3, 0x3FC($s0)
    ctx->pc = 0x519610u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 19));
    // 0x519614: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x519614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x519618: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51961c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51961cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519620: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x519620u;
    {
        const bool branch_taken_0x519620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519620u;
        // 0x519624: 0x8e050328  lw          $a1, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519620) {
            ctx->pc = 0x519714u;
            goto label_519714;
        }
    }
    ctx->pc = 0x519628u;
label_519628:
    // 0x519628: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x519628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51962c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x51962Cu;
    {
        const bool branch_taken_0x51962c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51962Cu;
        // 0x519630: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51962c) {
            ctx->pc = 0x5196C0u;
            goto label_5196c0;
        }
    }
    ctx->pc = 0x519634u;
    // 0x519634: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x519634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519638: 0xc15709a  jal         func_55C268
    ctx->pc = 0x519638u;
    SET_GPR_U32(ctx, 31, 0x519640u);
    ctx->pc = 0x51963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519638u;
    // 0x51963c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x519638u, 0x519640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519640u;
label_519640:
    // 0x519640: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x519640u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519644: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x519648: 0x5462003a  bnel        $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x519648u;
    {
        const bool branch_taken_0x519648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x519648) {
            ctx->pc = 0x51964Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519648u;
            // 0x51964c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x519650u;
    // 0x519650: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x519650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    // 0x519654: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x519654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x519658: 0xe6550008  swc1        $f21, 0x8($s2)
    ctx->pc = 0x519658u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51965c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51965cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519660: 0xe6550004  swc1        $f21, 0x4($s2)
    ctx->pc = 0x519660u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x519664: 0xe6150208  swc1        $f21, 0x208($s0)
    ctx->pc = 0x519664u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x519668: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x519668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51966c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x51966cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x519670: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x519670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x519674: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519674u;
    SET_GPR_U32(ctx, 31, 0x51967Cu);
    ctx->pc = 0x519678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519674u;
    // 0x519678: 0xae03020c  sw          $v1, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519674u, 0x51967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51967Cu;
label_51967c:
    // 0x51967c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51967cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519680: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x519680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x519684: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519688: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x519688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51968c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51968cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519690: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x519690u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x519694: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x519694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519698: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519698u;
    SET_GPR_U32(ctx, 31, 0x5196A0u);
    ctx->pc = 0x51969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519698u;
    // 0x51969c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519698u, 0x5196A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5196A0u;
label_5196a0:
    // 0x5196a0: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x5196a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x5196a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5196a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5196a8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5196a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5196ac: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x5196acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5196b0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5196b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5196b4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5196b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5196b8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5196B8u;
    {
        const bool branch_taken_0x5196b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5196BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5196B8u;
        // 0x5196bc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5196b8) {
            ctx->pc = 0x519720u;
            goto label_519720;
        }
    }
    ctx->pc = 0x5196C0u;
label_5196c0:
    // 0x5196c0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5196c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5196c4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5196c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5196c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5196c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5196cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5196ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5196d0: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x5196d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5196d4: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5196d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5196d8: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x5196d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x5196dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5196DCu;
    {
        const bool branch_taken_0x5196dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5196E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5196DCu;
        // 0x5196e0: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5196dc) {
            ctx->pc = 0x519730u;
            goto label_519730;
        }
    }
    ctx->pc = 0x5196E4u;
label_5196e4:
    // 0x5196e4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5196E4u;
    SET_GPR_U32(ctx, 31, 0x5196ECu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5196E4u, 0x5196ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5196ECu;
label_5196ec:
    // 0x5196ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5196ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5196f0: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5196F0u;
    {
        const bool branch_taken_0x5196f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5196f0) {
            ctx->pc = 0x5196F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5196F0u;
            // 0x5196f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x5196F8u;
    // 0x5196f8: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x5196f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x5196fc: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5196FCu;
    SET_GPR_U32(ctx, 31, 0x519704u);
    ctx->pc = 0x519700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5196FCu;
    // 0x519700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5196FCu, 0x519704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519704u;
label_519704:
    // 0x519704: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519708: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x519708u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51970c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51970cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519710: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519710u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_519714:
    // 0x519714: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x519714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519718: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51971c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51971cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_519720:
    // 0x519720: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519720u;
    SET_GPR_U32(ctx, 31, 0x519728u);
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519720u, 0x519728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519728u;
label_519728:
    // 0x519728: 0xe6150208  swc1        $f21, 0x208($s0)
    ctx->pc = 0x519728u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51972c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51972cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_519730:
    // 0x519730: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x519730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_519734:
    // 0x519734: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x519734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519738: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x519738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51973c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51973cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x519740: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x519740u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x519744: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x519744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x519748: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x519748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51974c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x51974cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x519750: 0x3e00008  jr          $ra
    ctx->pc = 0x519750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519750u;
        // 0x519754: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519758u;
}
