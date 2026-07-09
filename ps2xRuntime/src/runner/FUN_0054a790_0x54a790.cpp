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

// Function: FUN_0054a790
// Address: 0x54a790 - 0x54a900
void FUN_0054a790_0x54a790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a790_0x54a790");
#endif

    switch (ctx->pc) {
        case 0x54a7b0u: goto label_54a7b0;
        case 0x54a7d0u: goto label_54a7d0;
        case 0x54a7d8u: goto label_54a7d8;
        case 0x54a7ecu: goto label_54a7ec;
        case 0x54a82cu: goto label_54a82c;
        case 0x54a87cu: goto label_54a87c;
        case 0x54a8acu: goto label_54a8ac;
        case 0x54a8c8u: goto label_54a8c8;
        case 0x54a8e8u: goto label_54a8e8;
        default: break;
    }

    ctx->pc = 0x54a790u;

    // 0x54a790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54a790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54a794: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54a794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54a798: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54a798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a79c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54a79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54a7a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54a7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54a7a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a7a8: 0xc14df08  jal         func_537C20
    ctx->pc = 0x54A7A8u;
    SET_GPR_U32(ctx, 31, 0x54A7B0u);
    ctx->pc = 0x54A7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A7A8u;
    // 0x54a7ac: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C20u, 0x54A7A8u, 0x54A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A7B0u;
label_54a7b0:
    // 0x54a7b0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x54a7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x54a7b4: 0x8c636b2c  lw          $v1, 0x6B2C($v1)
    ctx->pc = 0x54a7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906B2Cu));
    // 0x54a7b8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x54a7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x54a7bc: 0x26040208  addiu       $a0, $s0, 0x208
    ctx->pc = 0x54a7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x54a7c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54a7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54a7c4: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x54a7c4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54a7c8: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x54A7C8u;
    SET_GPR_U32(ctx, 31, 0x54A7D0u);
    ctx->pc = 0x54A7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A7C8u;
    // 0x54a7cc: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x54A7C8u, 0x54A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A7D0u;
label_54a7d0:
    // 0x54a7d0: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x54A7D0u;
    SET_GPR_U32(ctx, 31, 0x54A7D8u);
    ctx->pc = 0x54A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A7D0u;
    // 0x54a7d4: 0x26040218  addiu       $a0, $s0, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x54A7D0u, 0x54A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A7D8u;
label_54a7d8:
    // 0x54a7d8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x54a7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54a7dc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54a7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54a7e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x54a7e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a7e4: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x54A7E4u;
    SET_GPR_U32(ctx, 31, 0x54A7ECu);
    ctx->pc = 0x54A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A7E4u;
    // 0x54a7e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x54A7E4u, 0x54A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A7ECu;
label_54a7ec:
    // 0x54a7ec: 0x260708e4  addiu       $a3, $s0, 0x8E4
    ctx->pc = 0x54a7ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2276));
    // 0x54a7f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x54a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x54a7f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54a7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a7f8: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x54a7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x54a7fc: 0x26060a78  addiu       $a2, $s0, 0xA78
    ctx->pc = 0x54a7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54a800: 0x26080400  addiu       $t0, $s0, 0x400
    ctx->pc = 0x54a800u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x54a804: 0x2609040c  addiu       $t1, $s0, 0x40C
    ctx->pc = 0x54a804u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 1036));
    // 0x54a808: 0xae070324  sw          $a3, 0x324($s0)
    ctx->pc = 0x54a808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 7));
    // 0x54a80c: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x54a80cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x54a810: 0x2604033c  addiu       $a0, $s0, 0x33C
    ctx->pc = 0x54a810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    // 0x54a814: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x54a814u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x54a818: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x54a818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x54a81c: 0xae06031c  sw          $a2, 0x31C($s0)
    ctx->pc = 0x54a81cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 6));
    // 0x54a820: 0xae080328  sw          $t0, 0x328($s0)
    ctx->pc = 0x54a820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 8));
    // 0x54a824: 0xc123bd8  jal         func_48EF60
    ctx->pc = 0x54A824u;
    SET_GPR_U32(ctx, 31, 0x54A82Cu);
    ctx->pc = 0x54A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A824u;
    // 0x54a828: 0xae09032c  sw          $t1, 0x32C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EF60u, 0x54A824u, 0x54A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A82Cu;
label_54a82c:
    // 0x54a82c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x54a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x54a830: 0x2645002c  addiu       $a1, $s2, 0x2C
    ctx->pc = 0x54a830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x54a834: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x54a834u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54a838: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x54a838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x54a83c: 0xae0500f0  sw          $a1, 0xF0($s0)
    ctx->pc = 0x54a83cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 5));
    // 0x54a840: 0x2463cfc8  addiu       $v1, $v1, -0x3038
    ctx->pc = 0x54a840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954952));
    // 0x54a844: 0xae050038  sw          $a1, 0x38($s0)
    ctx->pc = 0x54a844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 5));
    // 0x54a848: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54a848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a84c: 0xae050094  sw          $a1, 0x94($s0)
    ctx->pc = 0x54a84cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 5));
    // 0x54a850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54a850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54a854: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x54a854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
    // 0x54a858: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54a858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54a85c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x54a85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54a860: 0xe60001b0  swc1        $f0, 0x1B0($s0)
    ctx->pc = 0x54a860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x54a864: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x54a864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54a868: 0xe60101b4  swc1        $f1, 0x1B4($s0)
    ctx->pc = 0x54a868u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
    // 0x54a86c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x54a86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54a870: 0xe6020204  swc1        $f2, 0x204($s0)
    ctx->pc = 0x54a870u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
    // 0x54a874: 0xc1544e0  jal         func_551380
    ctx->pc = 0x54A874u;
    SET_GPR_U32(ctx, 31, 0x54A87Cu);
    ctx->pc = 0x54A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A874u;
    // 0x54a878: 0xe60001b8  swc1        $f0, 0x1B8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 440), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x551380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551380u, 0x54A874u, 0x54A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A87Cu;
label_54a87c:
    // 0x54a87c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x54a87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54a880: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x54a880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54a884: 0x0  nop
    ctx->pc = 0x54a884u;
    // NOP
    // 0x54a888: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x54a888u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54a88c: 0x0  nop
    ctx->pc = 0x54a88cu;
    // NOP
    // 0x54a890: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x54A890u;
    {
        const bool branch_taken_0x54a890 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x54A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A890u;
        // 0x54a894: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a890) {
            ctx->pc = 0x54A89Cu;
            goto label_54a89c;
        }
    }
    ctx->pc = 0x54A898u;
    // 0x54a898: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x54a898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54a89c:
    // 0x54a89c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54a89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a8a0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x54a8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54a8a4: 0xc124980  jal         func_492600
    ctx->pc = 0x54A8A4u;
    SET_GPR_U32(ctx, 31, 0x54A8ACu);
    ctx->pc = 0x54A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A8A4u;
    // 0x54a8a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492600u, 0x54A8A4u, 0x54A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A8ACu;
label_54a8ac:
    // 0x54a8ac: 0x2622fffc  addiu       $v0, $s1, -0x4
    ctx->pc = 0x54a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x54a8b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x54a8b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54a8b4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x54A8B4u;
    {
        const bool branch_taken_0x54a8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A8B4u;
        // 0x54a8b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a8b4) {
            ctx->pc = 0x54A8E8u;
            goto label_54a8e8;
        }
    }
    ctx->pc = 0x54A8BCu;
    // 0x54a8bc: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x54a8bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54a8c0: 0xc162404  jal         func_589010
    ctx->pc = 0x54A8C0u;
    SET_GPR_U32(ctx, 31, 0x54A8C8u);
    ctx->pc = 0x54A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A8C0u;
    // 0x54a8c4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x54A8C0u, 0x54A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A8C8u;
label_54a8c8:
    // 0x54a8c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x54A8C8u;
    {
        const bool branch_taken_0x54a8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A8C8u;
        // 0x54a8cc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a8c8) {
            ctx->pc = 0x54A8E8u;
            goto label_54a8e8;
        }
    }
    ctx->pc = 0x54A8D0u;
    // 0x54a8d0: 0x26040704  addiu       $a0, $s0, 0x704
    ctx->pc = 0x54a8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1796));
    // 0x54a8d4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x54a8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x54a8d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54a8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a8dc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x54a8dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a8e0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x54A8E0u;
    SET_GPR_U32(ctx, 31, 0x54A8E8u);
    ctx->pc = 0x54A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A8E0u;
    // 0x54a8e4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x54A8E0u, 0x54A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A8E8u;
label_54a8e8:
    // 0x54a8e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54a8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a8ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54a8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a8f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54a8f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a8f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x54A8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A8F8u;
        // 0x54a8fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A900u;
}
