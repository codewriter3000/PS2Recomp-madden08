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

// Function: FUN_002d27f0
// Address: 0x2d27f0 - 0x2d2920
void FUN_002d27f0_0x2d27f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d27f0_0x2d27f0");
#endif

    switch (ctx->pc) {
        case 0x2d28a8u: goto label_2d28a8;
        case 0x2d28c8u: goto label_2d28c8;
        default: break;
    }

    ctx->pc = 0x2d27f0u;

    // 0x2d27f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d27f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d27f4: 0x3c014420  lui         $at, 0x4420
    ctx->pc = 0x2d27f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17440 << 16));
    // 0x2d27f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d27f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d27fc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x2d27fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2d2800: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d2800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d2804: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d2804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d2808: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x2d2808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2d280c: 0x3c0143f0  lui         $at, 0x43F0
    ctx->pc = 0x2d280cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17392 << 16));
    // 0x2d2810: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2d2810u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2d2814: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d2814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d2818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d281c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x2d281cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2d2820: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d2820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2824: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x2d2824u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x2d2828: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x2d2828u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2d282c: 0x240b0180  addiu       $t3, $zero, 0x180
    ctx->pc = 0x2d282cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x2d2830: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x2d2830u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2d2834: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2d2834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d2838: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2d2838u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2d283c: 0x24427860  addiu       $v0, $v0, 0x7860
    ctx->pc = 0x2d283cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30816));
    // 0x2d2840: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x2d2840u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d2844: 0x26040064  addiu       $a0, $s0, 0x64
    ctx->pc = 0x2d2844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x2d2848: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x2d2848u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d284c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2d284cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2d2850: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2d2850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2d2854: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x2d2854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x2d2858: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x2d2858u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2d285c: 0xae090024  sw          $t1, 0x24($s0)
    ctx->pc = 0x2d285cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 9));
    // 0x2d2860: 0xae0a0034  sw          $t2, 0x34($s0)
    ctx->pc = 0x2d2860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 10));
    // 0x2d2864: 0xae05003c  sw          $a1, 0x3C($s0)
    ctx->pc = 0x2d2864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 5));
    // 0x2d2868: 0xae0b0040  sw          $t3, 0x40($s0)
    ctx->pc = 0x2d2868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 11));
    // 0x2d286c: 0xae080044  sw          $t0, 0x44($s0)
    ctx->pc = 0x2d286cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 8));
    // 0x2d2870: 0xae070050  sw          $a3, 0x50($s0)
    ctx->pc = 0x2d2870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 7));
    // 0x2d2874: 0xae060058  sw          $a2, 0x58($s0)
    ctx->pc = 0x2d2874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 6));
    // 0x2d2878: 0xae090020  sw          $t1, 0x20($s0)
    ctx->pc = 0x2d2878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 9));
    // 0x2d287c: 0xae050028  sw          $a1, 0x28($s0)
    ctx->pc = 0x2d287cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 5));
    // 0x2d2880: 0xae0a002c  sw          $t2, 0x2C($s0)
    ctx->pc = 0x2d2880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 10));
    // 0x2d2884: 0xae050030  sw          $a1, 0x30($s0)
    ctx->pc = 0x2d2884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 5));
    // 0x2d2888: 0xae0b0038  sw          $t3, 0x38($s0)
    ctx->pc = 0x2d2888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 11));
    // 0x2d288c: 0xae060048  sw          $a2, 0x48($s0)
    ctx->pc = 0x2d288cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 6));
    // 0x2d2890: 0xae06004c  sw          $a2, 0x4C($s0)
    ctx->pc = 0x2d2890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 6));
    // 0x2d2894: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x2d2894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x2d2898: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x2d2898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x2d289c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2d289cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x2d28a0: 0xc0d767c  jal         func_35D9F0
    ctx->pc = 0x2D28A0u;
    SET_GPR_U32(ctx, 31, 0x2D28A8u);
    ctx->pc = 0x2D28A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D28A0u;
    // 0x2d28a4: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D9F0u, 0x2D28A0u, 0x2D28A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D28A8u;
label_2d28a8:
    // 0x2d28a8: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2d28a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2d28ac: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d28acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d28b0: 0x24637838  addiu       $v1, $v1, 0x7838
    ctx->pc = 0x2d28b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30776));
    // 0x2d28b4: 0x24427788  addiu       $v0, $v0, 0x7788
    ctx->pc = 0x2d28b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
    // 0x2d28b8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x2d28b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d28bc: 0xae030064  sw          $v1, 0x64($s0)
    ctx->pc = 0x2d28bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 3));
    // 0x2d28c0: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x2D28C0u;
    SET_GPR_U32(ctx, 31, 0x2D28C8u);
    ctx->pc = 0x2D28C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D28C0u;
    // 0x2d28c4: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x2D28C0u, 0x2D28C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D28C8u;
label_2d28c8:
    // 0x2d28c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2d28c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2d28cc: 0x3c014455  lui         $at, 0x4455
    ctx->pc = 0x2d28ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17493 << 16));
    // 0x2d28d0: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x2d28d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x2d28d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d28d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d28d8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2d28d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2d28dc: 0x24030440  addiu       $v1, $zero, 0x440
    ctx->pc = 0x2d28dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    // 0x2d28e0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2d28e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d28e4: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x2d28e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2d28e8: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x2d28e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2d28ec: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x2d28ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2d28f0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2d28f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2d28f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2d28f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d28f8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x2d28f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2d28fc: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x2d28fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
    // 0x2d2900: 0xae040044  sw          $a0, 0x44($s0)
    ctx->pc = 0x2d2900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
    // 0x2d2904: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x2d2904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x2d2908: 0xae06005c  sw          $a2, 0x5C($s0)
    ctx->pc = 0x2d2908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 6));
    // 0x2d290c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d290cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d2910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2914: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x2d2914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2d2918: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2918u;
        // 0x2d291c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2920u;
}
