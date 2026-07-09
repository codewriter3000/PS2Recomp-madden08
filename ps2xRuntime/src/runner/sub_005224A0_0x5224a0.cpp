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

// Function: sub_005224A0
// Address: 0x5224a0 - 0x5226e0
void sub_005224A0_0x5224a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005224A0_0x5224a0");
#endif

    switch (ctx->pc) {
        case 0x5224f0u: goto label_5224f0;
        case 0x5224fcu: goto label_5224fc;
        case 0x522504u: goto label_522504;
        case 0x522518u: goto label_522518;
        case 0x52252cu: goto label_52252c;
        case 0x522538u: goto label_522538;
        case 0x522548u: goto label_522548;
        case 0x522550u: goto label_522550;
        case 0x52255cu: goto label_52255c;
        case 0x5225bcu: goto label_5225bc;
        case 0x5225c4u: goto label_5225c4;
        case 0x5225ccu: goto label_5225cc;
        case 0x5225e0u: goto label_5225e0;
        case 0x5225f4u: goto label_5225f4;
        case 0x522608u: goto label_522608;
        case 0x52264cu: goto label_52264c;
        case 0x522670u: goto label_522670;
        case 0x522680u: goto label_522680;
        default: break;
    }

    ctx->pc = 0x5224a0u;

    // 0x5224a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5224a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5224a4: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x5224a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5224a8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5224a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5224ac: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5224acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5224b0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5224b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5224b4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5224b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5224b8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5224b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5224bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5224bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5224c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5224c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5224c4: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x5224C4u;
    {
        const bool branch_taken_0x5224c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5224C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5224C4u;
        // 0x5224c8: 0xafa50020  sw          $a1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5224c4) {
            ctx->pc = 0x5226BCu;
            goto label_5226bc;
        }
    }
    ctx->pc = 0x5224CCu;
    // 0x5224cc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x5224ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x5224d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5224d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5224d4: 0x244223b0  addiu       $v0, $v0, 0x23B0
    ctx->pc = 0x5224d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9136));
    // 0x5224d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5224d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5224dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5224dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5224e0: 0x800008  jr          $a0
    ctx->pc = 0x5224E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5224E8u: goto label_5224e8;
            case 0x522644u: goto label_522644;
            case 0x522688u: goto label_522688;
            case 0x5226A8u: goto label_5226a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5224E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5224E8u;
label_5224e8:
    // 0x5224e8: 0xc14745a  jal         func_51D168
    ctx->pc = 0x5224E8u;
    SET_GPR_U32(ctx, 31, 0x5224F0u);
    ctx->pc = 0x5224ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5224E8u;
    // 0x5224ec: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x5224E8u, 0x5224F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5224F0u;
label_5224f0:
    // 0x5224f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5224f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5224f4: 0xc147460  jal         func_51D180
    ctx->pc = 0x5224F4u;
    SET_GPR_U32(ctx, 31, 0x5224FCu);
    ctx->pc = 0x5224F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5224F4u;
    // 0x5224f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5224F4u, 0x5224FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5224FCu;
label_5224fc:
    // 0x5224fc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5224FCu;
    SET_GPR_U32(ctx, 31, 0x522504u);
    ctx->pc = 0x522500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5224FCu;
    // 0x522500: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5224FCu, 0x522504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522504u;
label_522504:
    // 0x522504: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x522504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x522508: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x522508u;
    {
        const bool branch_taken_0x522508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x522508) {
            ctx->pc = 0x522590u;
            goto label_522590;
        }
    }
    ctx->pc = 0x522510u;
    // 0x522510: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x522510u;
    SET_GPR_U32(ctx, 31, 0x522518u);
    ctx->pc = 0x522514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522510u;
    // 0x522514: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x522510u, 0x522518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522518u;
label_522518:
    // 0x522518: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x522518u;
    {
        const bool branch_taken_0x522518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522518u;
        // 0x52251c: 0x8f848d38  lw          $a0, -0x72C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522518) {
            ctx->pc = 0x522590u;
            goto label_522590;
        }
    }
    ctx->pc = 0x522520u;
    // 0x522520: 0x3c140086  lui         $s4, 0x86
    ctx->pc = 0x522520u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)134 << 16));
    // 0x522524: 0xc14745a  jal         func_51D168
    ctx->pc = 0x522524u;
    SET_GPR_U32(ctx, 31, 0x52252Cu);
    ctx->pc = 0x522528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522524u;
    // 0x522528: 0x2693bd20  addiu       $s3, $s4, -0x42E0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4294950176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x522524u, 0x52252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52252Cu;
label_52252c:
    // 0x52252c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x52252cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522530: 0xc147460  jal         func_51D180
    ctx->pc = 0x522530u;
    SET_GPR_U32(ctx, 31, 0x522538u);
    ctx->pc = 0x522534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522530u;
    // 0x522534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x522530u, 0x522538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522538u;
label_522538:
    // 0x522538: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x522538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52253c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52253cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522540: 0xc14750a  jal         func_51D428
    ctx->pc = 0x522540u;
    SET_GPR_U32(ctx, 31, 0x522548u);
    ctx->pc = 0x522544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522540u;
    // 0x522544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x522540u, 0x522548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522548u;
label_522548:
    // 0x522548: 0xc14890c  jal         func_522430
    ctx->pc = 0x522548u;
    SET_GPR_U32(ctx, 31, 0x522550u);
    ctx->pc = 0x52254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522548u;
    // 0x52254c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522430u, 0x522548u, 0x522550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522550u;
label_522550:
    // 0x522550: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x522550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522554: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x522554u;
    SET_GPR_U32(ctx, 31, 0x52255Cu);
    ctx->pc = 0x522558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522554u;
    // 0x522558: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x522554u, 0x52255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52255Cu;
label_52255c:
    // 0x52255c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x52255cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x522560: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x522560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x522564: 0x0  nop
    ctx->pc = 0x522564u;
    // NOP
    // 0x522568: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x522568u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52256c: 0x0  nop
    ctx->pc = 0x52256cu;
    // NOP
    // 0x522570: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x522570u;
    {
        const bool branch_taken_0x522570 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x522574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522570u;
        // 0x522574: 0xc680bd20  lwc1        $f0, -0x42E0($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4294950176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x522570) {
            ctx->pc = 0x522590u;
            goto label_522590;
        }
    }
    ctx->pc = 0x522578u;
    // 0x522578: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x522578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x52257c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x52257cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522580: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x522580u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x522584: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x522584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522588: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x522588u;
    {
        const bool branch_taken_0x522588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522588u;
        // 0x52258c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x522588) {
            ctx->pc = 0x5226BCu;
            goto label_5226bc;
        }
    }
    ctx->pc = 0x522590u;
label_522590:
    // 0x522590: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x522590u;
    {
        const bool branch_taken_0x522590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x522594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522590u;
        // 0x522594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522590) {
            ctx->pc = 0x5225B4u;
            goto label_5225b4;
        }
    }
    ctx->pc = 0x522598u;
    // 0x522598: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x522598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52259c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x52259cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5225a0: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5225a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5225a4: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x5225a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5225a8: 0xc60001b8  lwc1        $f0, 0x1B8($s0)
    ctx->pc = 0x5225a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5225ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5225ACu;
    {
        const bool branch_taken_0x5225ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5225B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5225ACu;
        // 0x5225b0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5225ac) {
            ctx->pc = 0x5225C4u;
            goto label_5225c4;
        }
    }
    ctx->pc = 0x5225B4u;
label_5225b4:
    // 0x5225b4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5225B4u;
    SET_GPR_U32(ctx, 31, 0x5225BCu);
    ctx->pc = 0x5225B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5225B4u;
    // 0x5225b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5225B4u, 0x5225BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5225BCu;
label_5225bc:
    // 0x5225bc: 0xc14890c  jal         func_522430
    ctx->pc = 0x5225BCu;
    SET_GPR_U32(ctx, 31, 0x5225C4u);
    ctx->pc = 0x5225C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5225BCu;
    // 0x5225c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522430u, 0x5225BCu, 0x5225C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5225C4u;
label_5225c4:
    // 0x5225c4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5225C4u;
    SET_GPR_U32(ctx, 31, 0x5225CCu);
    ctx->pc = 0x5225C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5225C4u;
    // 0x5225c8: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5225C4u, 0x5225CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5225CCu;
label_5225cc:
    // 0x5225cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5225ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5225d0: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x5225D0u;
    {
        const bool branch_taken_0x5225d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5225d0) {
            ctx->pc = 0x522668u;
            goto label_522668;
        }
    }
    ctx->pc = 0x5225D8u;
    // 0x5225d8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5225D8u;
    SET_GPR_U32(ctx, 31, 0x5225E0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5225D8u, 0x5225E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5225E0u;
label_5225e0:
    // 0x5225e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5225e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5225e4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5225E4u;
    {
        const bool branch_taken_0x5225e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5225e4) {
            ctx->pc = 0x522600u;
            goto label_522600;
        }
    }
    ctx->pc = 0x5225ECu;
    // 0x5225ec: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5225ECu;
    SET_GPR_U32(ctx, 31, 0x5225F4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5225ECu, 0x5225F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5225F4u;
label_5225f4:
    // 0x5225f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5225f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5225f8: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5225F8u;
    {
        const bool branch_taken_0x5225f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5225f8) {
            ctx->pc = 0x522668u;
            goto label_522668;
        }
    }
    ctx->pc = 0x522600u;
label_522600:
    // 0x522600: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x522600u;
    SET_GPR_U32(ctx, 31, 0x522608u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x522600u, 0x522608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522608u;
label_522608:
    // 0x522608: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x522608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52260c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x52260cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x522610: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x522610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x522614: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x522614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x522618: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x522618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x52261c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x52261cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x522620: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x522620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x522624: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x522624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x522628: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x522628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52262c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x52262cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x522630: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x522630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522634: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x522634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522638: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x522638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x52263c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x52263Cu;
    {
        const bool branch_taken_0x52263c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52263Cu;
        // 0x522640: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52263c) {
            ctx->pc = 0x522668u;
            goto label_522668;
        }
    }
    ctx->pc = 0x522644u;
label_522644:
    // 0x522644: 0xc14df20  jal         func_537C80
    ctx->pc = 0x522644u;
    SET_GPR_U32(ctx, 31, 0x52264Cu);
    ctx->pc = 0x522648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522644u;
    // 0x522648: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x522644u, 0x52264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52264Cu;
label_52264c:
    // 0x52264c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52264cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522650: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x522650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522654: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x522654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x522658: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x522658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52265c: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x52265cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x522660: 0xc60001b8  lwc1        $f0, 0x1B8($s0)
    ctx->pc = 0x522660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522664: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x522664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_522668:
    // 0x522668: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x522668u;
    SET_GPR_U32(ctx, 31, 0x522670u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x522668u, 0x522670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522670u;
label_522670:
    // 0x522670: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x522670u;
    {
        const bool branch_taken_0x522670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522670u;
        // 0x522674: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522670) {
            ctx->pc = 0x5226C0u;
            goto label_5226c0;
        }
    }
    ctx->pc = 0x522678u;
    // 0x522678: 0xc148ac4  jal         func_522B10
    ctx->pc = 0x522678u;
    SET_GPR_U32(ctx, 31, 0x522680u);
    ctx->pc = 0x52267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522678u;
    // 0x52267c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B10u, 0x522678u, 0x522680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522680u;
label_522680:
    // 0x522680: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x522680u;
    {
        const bool branch_taken_0x522680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522680u;
        // 0x522684: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522680) {
            ctx->pc = 0x5226C0u;
            goto label_5226c0;
        }
    }
    ctx->pc = 0x522688u;
label_522688:
    // 0x522688: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x522688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52268c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x52268cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522690: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x522690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x522694: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x522694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522698: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x522698u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x52269c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x52269cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5226a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5226A0u;
    {
        const bool branch_taken_0x5226a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5226A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5226A0u;
        // 0x5226a4: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5226a0) {
            ctx->pc = 0x5226BCu;
            goto label_5226bc;
        }
    }
    ctx->pc = 0x5226A8u;
label_5226a8:
    // 0x5226a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5226a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5226ac: 0x0  nop
    ctx->pc = 0x5226acu;
    // NOP
    // 0x5226b0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5226b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5226b4: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5226b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5226b8: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5226b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_5226bc:
    // 0x5226bc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5226bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5226c0:
    // 0x5226c0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5226c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5226c4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5226c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5226c8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5226c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5226cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5226ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5226d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5226d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5226d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5226D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5226D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5226D4u;
        // 0x5226d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5226D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5226DCu;
    // 0x5226dc: 0x0  nop
    ctx->pc = 0x5226dcu;
    // NOP
}
