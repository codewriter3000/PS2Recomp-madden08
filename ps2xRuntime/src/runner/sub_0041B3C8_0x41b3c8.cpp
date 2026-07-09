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

// Function: sub_0041B3C8
// Address: 0x41b3c8 - 0x41bd40
void sub_0041B3C8_0x41b3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041B3C8_0x41b3c8");
#endif

    switch (ctx->pc) {
        case 0x41b3e8u: goto label_41b3e8;
        case 0x41b434u: goto label_41b434;
        case 0x41b43cu: goto label_41b43c;
        case 0x41b468u: goto label_41b468;
        case 0x41b470u: goto label_41b470;
        case 0x41b4acu: goto label_41b4ac;
        case 0x41b4e0u: goto label_41b4e0;
        case 0x41b4f8u: goto label_41b4f8;
        case 0x41b500u: goto label_41b500;
        case 0x41b508u: goto label_41b508;
        case 0x41b510u: goto label_41b510;
        case 0x41b518u: goto label_41b518;
        case 0x41b520u: goto label_41b520;
        case 0x41b528u: goto label_41b528;
        case 0x41b540u: goto label_41b540;
        case 0x41b548u: goto label_41b548;
        case 0x41b558u: goto label_41b558;
        case 0x41b564u: goto label_41b564;
        case 0x41b574u: goto label_41b574;
        case 0x41b580u: goto label_41b580;
        case 0x41b5a0u: goto label_41b5a0;
        case 0x41b5a8u: goto label_41b5a8;
        case 0x41b5b0u: goto label_41b5b0;
        case 0x41b5b8u: goto label_41b5b8;
        case 0x41b5c4u: goto label_41b5c4;
        case 0x41b5ccu: goto label_41b5cc;
        case 0x41b5f0u: goto label_41b5f0;
        case 0x41b62cu: goto label_41b62c;
        case 0x41b644u: goto label_41b644;
        case 0x41b664u: goto label_41b664;
        case 0x41b66cu: goto label_41b66c;
        case 0x41b674u: goto label_41b674;
        case 0x41b67cu: goto label_41b67c;
        case 0x41b684u: goto label_41b684;
        case 0x41b68cu: goto label_41b68c;
        case 0x41b690u: goto label_41b690;
        case 0x41b6a8u: goto label_41b6a8;
        case 0x41b6c8u: goto label_41b6c8;
        case 0x41b740u: goto label_41b740;
        case 0x41b75cu: goto label_41b75c;
        case 0x41b768u: goto label_41b768;
        case 0x41b770u: goto label_41b770;
        case 0x41b77cu: goto label_41b77c;
        case 0x41b784u: goto label_41b784;
        case 0x41b790u: goto label_41b790;
        case 0x41b798u: goto label_41b798;
        case 0x41b7a4u: goto label_41b7a4;
        case 0x41b7b0u: goto label_41b7b0;
        case 0x41b7c0u: goto label_41b7c0;
        case 0x41b814u: goto label_41b814;
        case 0x41b81cu: goto label_41b81c;
        case 0x41b82cu: goto label_41b82c;
        case 0x41b858u: goto label_41b858;
        case 0x41b860u: goto label_41b860;
        case 0x41b8e4u: goto label_41b8e4;
        case 0x41b8ecu: goto label_41b8ec;
        case 0x41b8f4u: goto label_41b8f4;
        case 0x41b8fcu: goto label_41b8fc;
        case 0x41b904u: goto label_41b904;
        case 0x41b91cu: goto label_41b91c;
        case 0x41b924u: goto label_41b924;
        case 0x41b92cu: goto label_41b92c;
        case 0x41b934u: goto label_41b934;
        case 0x41b96cu: goto label_41b96c;
        case 0x41b974u: goto label_41b974;
        case 0x41b97cu: goto label_41b97c;
        case 0x41b990u: goto label_41b990;
        case 0x41b9b0u: goto label_41b9b0;
        case 0x41b9c0u: goto label_41b9c0;
        case 0x41b9dcu: goto label_41b9dc;
        case 0x41b9e8u: goto label_41b9e8;
        case 0x41ba24u: goto label_41ba24;
        case 0x41ba2cu: goto label_41ba2c;
        case 0x41ba48u: goto label_41ba48;
        case 0x41ba50u: goto label_41ba50;
        case 0x41ba58u: goto label_41ba58;
        case 0x41ba60u: goto label_41ba60;
        case 0x41ba70u: goto label_41ba70;
        case 0x41baacu: goto label_41baac;
        case 0x41babcu: goto label_41babc;
        case 0x41bac4u: goto label_41bac4;
        case 0x41bad4u: goto label_41bad4;
        case 0x41badcu: goto label_41badc;
        case 0x41bae4u: goto label_41bae4;
        case 0x41baecu: goto label_41baec;
        case 0x41bb28u: goto label_41bb28;
        case 0x41bb38u: goto label_41bb38;
        case 0x41bb4cu: goto label_41bb4c;
        case 0x41bb54u: goto label_41bb54;
        case 0x41bb78u: goto label_41bb78;
        case 0x41bb80u: goto label_41bb80;
        case 0x41bb90u: goto label_41bb90;
        case 0x41bba0u: goto label_41bba0;
        case 0x41bbc8u: goto label_41bbc8;
        case 0x41bbd8u: goto label_41bbd8;
        case 0x41bc24u: goto label_41bc24;
        case 0x41bc40u: goto label_41bc40;
        case 0x41bc5cu: goto label_41bc5c;
        case 0x41bc78u: goto label_41bc78;
        case 0x41bc80u: goto label_41bc80;
        case 0x41bc94u: goto label_41bc94;
        case 0x41bc9cu: goto label_41bc9c;
        case 0x41bca8u: goto label_41bca8;
        case 0x41bcb0u: goto label_41bcb0;
        case 0x41bcb8u: goto label_41bcb8;
        case 0x41bcc4u: goto label_41bcc4;
        case 0x41bce8u: goto label_41bce8;
        case 0x41bd30u: goto label_41bd30;
        default: break;
    }

    ctx->pc = 0x41b3c8u;

label_41b3c8:
    // 0x41b3c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41b3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41b3cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b3d0: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x41b3d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x41b3d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41b3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41b3d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41b3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41b3dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41b3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41b3e0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41B3E0u;
    SET_GPR_U32(ctx, 31, 0x41B3E8u);
    ctx->pc = 0x41B3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B3E0u;
    // 0x41b3e4: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41B3E0u, 0x41B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B3E8u;
label_41b3e8:
    // 0x41b3e8: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x41b3e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x41b3ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41b3ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41b3f0: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x41b3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x41b3f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41b3f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41b3f8: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x41b3f8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41b3fc: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x41b3fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41b400: 0x0  nop
    ctx->pc = 0x41b400u;
    // NOP
    // 0x41b404: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x41B404u;
    {
        const bool branch_taken_0x41b404 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41b404) {
            ctx->pc = 0x41B41Cu;
            goto label_41b41c;
        }
    }
    ctx->pc = 0x41B40Cu;
    // 0x41b40c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x41b40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x41b410: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b414: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x41B414u;
    {
        const bool branch_taken_0x41b414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B414u;
        // 0x41b418: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b414) {
            ctx->pc = 0x41B42Cu;
            goto label_41b42c;
        }
    }
    ctx->pc = 0x41B41Cu;
label_41b41c:
    // 0x41b41c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x41b41cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x41b420: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b424: 0x0  nop
    ctx->pc = 0x41b424u;
    // NOP
    // 0x41b428: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x41b428u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_41b42c:
    // 0x41b42c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41B42Cu;
    SET_GPR_U32(ctx, 31, 0x41B434u);
    ctx->pc = 0x41B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B42Cu;
    // 0x41b430: 0x3c110011  lui         $s1, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41B42Cu, 0x41B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B434u;
label_41b434:
    // 0x41b434: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41B434u;
    SET_GPR_U32(ctx, 31, 0x41B43Cu);
    ctx->pc = 0x41B438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B434u;
    // 0x41b438: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41B434u, 0x41B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B43Cu;
label_41b43c:
    // 0x41b43c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x41b43cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x41b440: 0x26318988  addiu       $s1, $s1, -0x7678
    ctx->pc = 0x41b440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936968));
    // 0x41b444: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41b444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41b448: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x41b448u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x41b44c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x41b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x41b450: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x41b450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x41b454: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x41b454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41b458: 0xc6140000  lwc1        $f20, 0x0($s0)
    ctx->pc = 0x41b458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41b45c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b460: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41B460u;
    SET_GPR_U32(ctx, 31, 0x41B468u);
    ctx->pc = 0x41B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B460u;
    // 0x41b464: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41B460u, 0x41B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B468u;
label_41b468:
    // 0x41b468: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41B468u;
    SET_GPR_U32(ctx, 31, 0x41B470u);
    ctx->pc = 0x41B46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B468u;
    // 0x41b46c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41B468u, 0x41B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B470u;
label_41b470:
    // 0x41b470: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41b470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41b474: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x41b474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x41b478: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x41b478u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x41b47c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b480: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x41b480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x41b484: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x41b484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x41b488: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x41b488u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x41b48c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41b48cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41b490: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x41b490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41b494: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x41b494u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x41b498: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x41b498u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x41b49c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b49cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41b4a0: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x41b4a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x41b4a4: 0xc184cde  jal         func_613378
    ctx->pc = 0x41B4A4u;
    SET_GPR_U32(ctx, 31, 0x41B4ACu);
    ctx->pc = 0x41B4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B4A4u;
    // 0x41b4a8: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613378u, 0x41B4A4u, 0x41B4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B4ACu;
label_41b4ac:
    // 0x41b4ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41b4acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41b4b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41b4b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41b4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41b4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41b4b8: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x41b4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x41b4bc: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x41b4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41b4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x41B4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B4C0u;
        // 0x41b4c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B4C8u;
    // 0x41b4c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41b4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41b4cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41b4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41b4d0: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41b4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41b4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41b4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41b4d8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41B4D8u;
    SET_GPR_U32(ctx, 31, 0x41B4E0u);
    ctx->pc = 0x41B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B4D8u;
    // 0x41b4dc: 0x261088b0  addiu       $s0, $s0, -0x7750 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41B4D8u, 0x41B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B4E0u;
label_41b4e0:
    // 0x41b4e0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x41b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41b4e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b4e8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41b4e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41b4ec: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41b4ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41b4f0: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x41B4F0u;
    SET_GPR_U32(ctx, 31, 0x41B4F8u);
    ctx->pc = 0x41B4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B4F0u;
    // 0x41b4f4: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x41B4F0u, 0x41B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B4F8u;
label_41b4f8:
    // 0x41b4f8: 0xc186720  jal         func_619C80
    ctx->pc = 0x41B4F8u;
    SET_GPR_U32(ctx, 31, 0x41B500u);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x41B4F8u, 0x41B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B500u;
label_41b500:
    // 0x41b500: 0xc10da84  jal         func_436A10
    ctx->pc = 0x41B500u;
    SET_GPR_U32(ctx, 31, 0x41B508u);
    ctx->pc = 0x41B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B500u;
    // 0x41b504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436A10u, 0x41B500u, 0x41B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B508u;
label_41b508:
    // 0x41b508: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x41B508u;
    SET_GPR_U32(ctx, 31, 0x41B510u);
    ctx->pc = 0x41B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B508u;
    // 0x41b50c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x41B508u, 0x41B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B510u;
label_41b510:
    // 0x41b510: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41B510u;
    SET_GPR_U32(ctx, 31, 0x41B518u);
    ctx->pc = 0x41B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B510u;
    // 0x41b514: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41B510u, 0x41B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B518u;
label_41b518:
    // 0x41b518: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41B518u;
    SET_GPR_U32(ctx, 31, 0x41B520u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41B518u, 0x41B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B520u;
label_41b520:
    // 0x41b520: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41B520u;
    SET_GPR_U32(ctx, 31, 0x41B528u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41B520u, 0x41B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B528u;
label_41b528:
    // 0x41b528: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41b528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b52c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41b52cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b530: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41b530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b534: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41b534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41b538: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41B538u;
    SET_GPR_U32(ctx, 31, 0x41B540u);
    ctx->pc = 0x41B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B538u;
    // 0x41b53c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41B538u, 0x41B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B540u;
label_41b540:
    // 0x41b540: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41B540u;
    SET_GPR_U32(ctx, 31, 0x41B548u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41B540u, 0x41B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B548u;
label_41b548:
    // 0x41b548: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41b548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b54c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x41b54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x41b550: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41B550u;
    SET_GPR_U32(ctx, 31, 0x41B558u);
    ctx->pc = 0x41B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B550u;
    // 0x41b554: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41B550u, 0x41B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B558u;
label_41b558:
    // 0x41b558: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b55c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x41B55Cu;
    SET_GPR_U32(ctx, 31, 0x41B564u);
    ctx->pc = 0x41B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B55Cu;
    // 0x41b560: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x41B55Cu, 0x41B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B564u;
label_41b564:
    // 0x41b564: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41b564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41b568: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x41b568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41b56c: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41B56Cu;
    SET_GPR_U32(ctx, 31, 0x41B574u);
    ctx->pc = 0x41B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B56Cu;
    // 0x41b570: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41B56Cu, 0x41B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B574u;
label_41b574:
    // 0x41b574: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41b574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41b578: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41B578u;
    SET_GPR_U32(ctx, 31, 0x41B580u);
    ctx->pc = 0x41B57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B578u;
    // 0x41b57c: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41B578u, 0x41B580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B580u;
label_41b580:
    // 0x41b580: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41b580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41b584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41b584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41b588: 0x3e00008  jr          $ra
    ctx->pc = 0x41B588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B588u;
        // 0x41b58c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B590u;
    // 0x41b590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41b590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41b594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41b598: 0xc106be4  jal         func_41AF90
    ctx->pc = 0x41B598u;
    SET_GPR_U32(ctx, 31, 0x41B5A0u);
    ctx->pc = 0x41AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41AF90u, 0x41B598u, 0x41B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5A0u;
label_41b5a0:
    // 0x41b5a0: 0xc106cf2  jal         func_41B3C8
    ctx->pc = 0x41B5A0u;
    SET_GPR_U32(ctx, 31, 0x41B5A8u);
    ctx->pc = 0x41B3C8u;
    goto label_41b3c8;
    ctx->pc = 0x41B5A8u;
label_41b5a8:
    // 0x41b5a8: 0xc106bba  jal         func_41AEE8
    ctx->pc = 0x41B5A8u;
    SET_GPR_U32(ctx, 31, 0x41B5B0u);
    ctx->pc = 0x41AEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41AEE8u, 0x41B5A8u, 0x41B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5B0u;
label_41b5b0:
    // 0x41b5b0: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x41B5B0u;
    SET_GPR_U32(ctx, 31, 0x41B5B8u);
    ctx->pc = 0x41B5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B5B0u;
    // 0x41b5b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x41B5B0u, 0x41B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5B8u;
label_41b5b8:
    // 0x41b5b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x41b5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41b5bc: 0xc10f620  jal         func_43D880
    ctx->pc = 0x41B5BCu;
    SET_GPR_U32(ctx, 31, 0x41B5C4u);
    ctx->pc = 0x41B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B5BCu;
    // 0x41b5c0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x41B5BCu, 0x41B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5C4u;
label_41b5c4:
    // 0x41b5c4: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41B5C4u;
    SET_GPR_U32(ctx, 31, 0x41B5CCu);
    ctx->pc = 0x41B5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B5C4u;
    // 0x41b5c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41B5C4u, 0x41B5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5CCu;
label_41b5cc:
    // 0x41b5cc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41b5d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41b5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41b5d4: 0xa0403864  sb          $zero, 0x3864($v0)
    ctx->pc = 0x41b5d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943864u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943864u, _value); } while (0);
    // 0x41b5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x41B5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B5D8u;
        // 0x41b5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B5E0u;
    // 0x41b5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41b5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41b5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41b5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41b5e8: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x41B5E8u;
    SET_GPR_U32(ctx, 31, 0x41B5F0u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x41B5E8u, 0x41B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5F0u;
label_41b5f0:
    // 0x41b5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41b5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41b5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x41B5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B5F4u;
        // 0x41b5f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B5FCu;
    // 0x41b5fc: 0x0  nop
    ctx->pc = 0x41b5fcu;
    // NOP
    // 0x41b600: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x41b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x41b604: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x41b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x41b608: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x41b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x41b60c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41b60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b610: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x41b610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x41b614: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x41b614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x41b618: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x41b618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x41b61c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x41b61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x41b620: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x41b620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x41b624: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41B624u;
    SET_GPR_U32(ctx, 31, 0x41B62Cu);
    ctx->pc = 0x41B628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B624u;
    // 0x41b628: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41B624u, 0x41B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B62Cu;
label_41b62c:
    // 0x41b62c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x41b62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41b630: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41b630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41b634: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x41b634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41b638: 0x246388b0  addiu       $v1, $v1, -0x7750
    ctx->pc = 0x41b638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936752));
    // 0x41b63c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x41B63Cu;
    SET_GPR_U32(ctx, 31, 0x41B644u);
    ctx->pc = 0x41B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B63Cu;
    // 0x41b640: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x41B63Cu, 0x41B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B644u;
label_41b644:
    // 0x41b644: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x41b644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x41b648: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41b648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41b64c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x41b64cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x41b650: 0xa043001a  sb          $v1, 0x1A($v0)
    ctx->pc = 0x41b650u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b654: 0x24a57c10  addiu       $a1, $a1, 0x7C10
    ctx->pc = 0x41b654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31760));
    // 0x41b658: 0x24c6e2a0  addiu       $a2, $a2, -0x1D60
    ctx->pc = 0x41b658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959776));
    // 0x41b65c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41B65Cu;
    SET_GPR_U32(ctx, 31, 0x41B664u);
    ctx->pc = 0x41B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B65Cu;
    // 0x41b660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41B65Cu, 0x41B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B664u;
label_41b664:
    // 0x41b664: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x41B664u;
    SET_GPR_U32(ctx, 31, 0x41B66Cu);
    ctx->pc = 0x41B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B664u;
    // 0x41b668: 0x3c150094  lui         $s5, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x41B664u, 0x41B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B66Cu;
label_41b66c:
    // 0x41b66c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41B66Cu;
    SET_GPR_U32(ctx, 31, 0x41B674u);
    ctx->pc = 0x41B670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B66Cu;
    // 0x41b670: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41B66Cu, 0x41B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B674u;
label_41b674:
    // 0x41b674: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41B674u;
    SET_GPR_U32(ctx, 31, 0x41B67Cu);
    ctx->pc = 0x41B678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B674u;
    // 0x41b678: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41B674u, 0x41B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B67Cu;
label_41b67c:
    // 0x41b67c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41B67Cu;
    SET_GPR_U32(ctx, 31, 0x41B684u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41B67Cu, 0x41B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B684u;
label_41b684:
    // 0x41b684: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41B684u;
    SET_GPR_U32(ctx, 31, 0x41B68Cu);
    ctx->pc = 0x41B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B684u;
    // 0x41b688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41B684u, 0x41B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B68Cu;
label_41b68c:
    // 0x41b68c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x41b68cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_41b690:
    // 0x41b690: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x41b690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x41b694: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x41B694u;
    {
        const bool branch_taken_0x41b694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B694u;
        // 0x41b698: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b694) {
            ctx->pc = 0x41B6C0u;
            goto label_41b6c0;
        }
    }
    ctx->pc = 0x41B69Cu;
    // 0x41b69c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b6a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41B6A0u;
    SET_GPR_U32(ctx, 31, 0x41B6A8u);
    ctx->pc = 0x41B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B6A0u;
    // 0x41b6a4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41B6A0u, 0x41B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B6A8u;
label_41b6a8:
    // 0x41b6a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41b6a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b6ac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x41b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41b6b0: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x41b6b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x41b6b4: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x41B6B4u;
    {
        const bool branch_taken_0x41b6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x41b6b4) {
            ctx->pc = 0x41B6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41B6B4u;
            // 0x41b6b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41B690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41b690;
        }
    }
    ctx->pc = 0x41B6BCu;
    // 0x41b6bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41b6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_41b6c0:
    // 0x41b6c0: 0xc105bd0  jal         func_416F40
    ctx->pc = 0x41B6C0u;
    SET_GPR_U32(ctx, 31, 0x41B6C8u);
    ctx->pc = 0x41B6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B6C0u;
    // 0x41b6c4: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416F40u, 0x41B6C0u, 0x41B6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B6C8u;
label_41b6c8:
    // 0x41b6c8: 0x8ea43848  lw          $a0, 0x3848($s5)
    ctx->pc = 0x41b6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 14408)));
    // 0x41b6cc: 0x26a33848  addiu       $v1, $s5, 0x3848
    ctx->pc = 0x41b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 14408));
    // 0x41b6d0: 0x26658910  addiu       $a1, $s3, -0x76F0
    ctx->pc = 0x41b6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294936848));
    // 0x41b6d4: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x41b6d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x41b6d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41b6d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41b6dc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x41b6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x41b6e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41b6e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x41b6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x41b6e8: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x41b6e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x41b6ec: 0xaea43848  sw          $a0, 0x3848($s5)
    ctx->pc = 0x41b6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 14408), GPR_U32(ctx, 4));
    // 0x41b6f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41b6f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x41b6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x41b6f8: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x41b6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x41b6fc: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x41b6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x41b700: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x41b700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b704: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x41b704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b708: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x41b708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x41b70c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x41b70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x41b710: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x41b710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b714: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x41b714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b718: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x41b718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41b71c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41b71cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41b720: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x41b720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x41b724: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x41b724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x41b728: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x41b728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x41b72c: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x41b72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b730: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x41b730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b734: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x41b734u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41b738: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x41B738u;
    SET_GPR_U32(ctx, 31, 0x41B740u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x41B738u, 0x41B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B740u;
label_41b740:
    // 0x41b740: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x41b740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41b744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41b744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b748: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x41b748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x41b74c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x41b74cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x41b750: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41b750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41b754: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41B754u;
    SET_GPR_U32(ctx, 31, 0x41B75Cu);
    ctx->pc = 0x41B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B754u;
    // 0x41b758: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41B754u, 0x41B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B75Cu;
label_41b75c:
    // 0x41b75c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41b75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b760: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41B760u;
    SET_GPR_U32(ctx, 31, 0x41B768u);
    ctx->pc = 0x41B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B760u;
    // 0x41b764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41B760u, 0x41B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B768u;
label_41b768:
    // 0x41b768: 0xc1d4010  jal         func_750040
    ctx->pc = 0x41B768u;
    SET_GPR_U32(ctx, 31, 0x41B770u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x41B768u, 0x41B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B770u;
label_41b770:
    // 0x41b770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41b770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b774: 0xc1d400e  jal         func_750038
    ctx->pc = 0x41B774u;
    SET_GPR_U32(ctx, 31, 0x41B77Cu);
    ctx->pc = 0x41B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B774u;
    // 0x41b778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x41B774u, 0x41B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B77Cu;
label_41b77c:
    // 0x41b77c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41B77Cu;
    SET_GPR_U32(ctx, 31, 0x41B784u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41B77Cu, 0x41B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B784u;
label_41b784:
    // 0x41b784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41b784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b788: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x41B788u;
    SET_GPR_U32(ctx, 31, 0x41B790u);
    ctx->pc = 0x41B78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B788u;
    // 0x41b78c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x41B788u, 0x41B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B790u;
label_41b790:
    // 0x41b790: 0xc1d400e  jal         func_750038
    ctx->pc = 0x41B790u;
    SET_GPR_U32(ctx, 31, 0x41B798u);
    ctx->pc = 0x41B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B790u;
    // 0x41b794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x41B790u, 0x41B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B798u;
label_41b798:
    // 0x41b798: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x41b798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x41b79c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41B79Cu;
    SET_GPR_U32(ctx, 31, 0x41B7A4u);
    ctx->pc = 0x41B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B79Cu;
    // 0x41b7a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41B79Cu, 0x41B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B7A4u;
label_41b7a4:
    // 0x41b7a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41b7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7a8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41B7A8u;
    SET_GPR_U32(ctx, 31, 0x41B7B0u);
    ctx->pc = 0x41B7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B7A8u;
    // 0x41b7ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41B7A8u, 0x41B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B7B0u;
label_41b7b0:
    // 0x41b7b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41b7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41B7B8u;
    SET_GPR_U32(ctx, 31, 0x41B7C0u);
    ctx->pc = 0x41B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B7B8u;
    // 0x41b7bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41B7B8u, 0x41B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B7C0u;
label_41b7c0:
    // 0x41b7c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41b7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41b7c4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x41b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x41b7c8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x41b7c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x41b7cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41b7ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41b7d0: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x41b7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x41b7d4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x41b7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41b7d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x41b7d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x41b7dc: 0xa3a20023  sb          $v0, 0x23($sp)
    ctx->pc = 0x41b7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x41b7e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41b7e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7e4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x41b7e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x41b7e8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x41b7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b7ec: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b7ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41b7f0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41b7f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41b7f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41b7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7fc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b7fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x41b800: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x41b800u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41b804: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x41b804u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x41b808: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x41b808u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b80c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41B80Cu;
    SET_GPR_U32(ctx, 31, 0x41B814u);
    ctx->pc = 0x41B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B80Cu;
    // 0x41b810: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41B80Cu, 0x41B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B814u;
label_41b814:
    // 0x41b814: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x41B814u;
    SET_GPR_U32(ctx, 31, 0x41B81Cu);
    ctx->pc = 0x41B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B814u;
    // 0x41b818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x41B814u, 0x41B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B81Cu;
label_41b81c:
    // 0x41b81c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41b81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b820: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b824: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41B824u;
    SET_GPR_U32(ctx, 31, 0x41B82Cu);
    ctx->pc = 0x41B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B824u;
    // 0x41b828: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41B824u, 0x41B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B82Cu;
label_41b82c:
    // 0x41b82c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x41b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x41b830: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x41b830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41b834: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41b834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b838: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x41b838u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b83c: 0xa3a40022  sb          $a0, 0x22($sp)
    ctx->pc = 0x41b83cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 4));
    // 0x41b840: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41b840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b844: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x41b844u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x41b848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b84c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41b84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b850: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41B850u;
    SET_GPR_U32(ctx, 31, 0x41B858u);
    ctx->pc = 0x41B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B850u;
    // 0x41b854: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41B850u, 0x41B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B858u;
label_41b858:
    // 0x41b858: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41B858u;
    SET_GPR_U32(ctx, 31, 0x41B860u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41B858u, 0x41B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B860u;
label_41b860:
    // 0x41b860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41b860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b864: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x41B864u;
    {
        const bool branch_taken_0x41b864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41B868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B864u;
        // 0x41b868: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b864) {
            ctx->pc = 0x41B8DCu;
            goto label_41b8dc;
        }
    }
    ctx->pc = 0x41B86Cu;
    // 0x41b86c: 0x92820014  lbu         $v0, 0x14($s4)
    ctx->pc = 0x41b86cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x41b870: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x41B870u;
    {
        const bool branch_taken_0x41b870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x41b870) {
            ctx->pc = 0x41B874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41B870u;
            // 0x41b874: 0x92820015  lbu         $v0, 0x15($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41B8A8u;
            goto label_41b8a8;
        }
    }
    ctx->pc = 0x41B878u;
    // 0x41b878: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41b878u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b87c: 0x0  nop
    ctx->pc = 0x41b87cu;
    // NOP
    // 0x41b880: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41b880u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41b884: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41b884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41b888: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41b888u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41b88c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41b88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41b890: 0x0  nop
    ctx->pc = 0x41b890u;
    // NOP
    // 0x41b894: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41b894u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41b898: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b898u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41b89c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41b89cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41b8a0: 0xa6220baa  sh          $v0, 0xBAA($s1)
    ctx->pc = 0x41b8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2986), (uint16_t)GPR_U32(ctx, 2));
    // 0x41b8a4: 0x92820015  lbu         $v0, 0x15($s4)
    ctx->pc = 0x41b8a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
label_41b8a8:
    // 0x41b8a8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x41B8A8u;
    {
        const bool branch_taken_0x41b8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x41b8a8) {
            ctx->pc = 0x41B8DCu;
            goto label_41b8dc;
        }
    }
    ctx->pc = 0x41B8B0u;
    // 0x41b8b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41b8b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b8b4: 0x0  nop
    ctx->pc = 0x41b8b4u;
    // NOP
    // 0x41b8b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41b8b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41b8bc: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41b8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41b8c0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41b8c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41b8c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41b8c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41b8c8: 0x0  nop
    ctx->pc = 0x41b8c8u;
    // NOP
    // 0x41b8cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41b8ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41b8d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b8d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41b8d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41b8d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41b8d8: 0xa6220bac  sh          $v0, 0xBAC($s1)
    ctx->pc = 0x41b8d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2988), (uint16_t)GPR_U32(ctx, 2));
label_41b8dc:
    // 0x41b8dc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41B8DCu;
    SET_GPR_U32(ctx, 31, 0x41B8E4u);
    ctx->pc = 0x41B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B8DCu;
    // 0x41b8e0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41B8DCu, 0x41B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B8E4u;
label_41b8e4:
    // 0x41b8e4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x41B8E4u;
    SET_GPR_U32(ctx, 31, 0x41B8ECu);
    ctx->pc = 0x41B8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B8E4u;
    // 0x41b8e8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x41B8E4u, 0x41B8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B8ECu;
label_41b8ec:
    // 0x41b8ec: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x41B8ECu;
    SET_GPR_U32(ctx, 31, 0x41B8F4u);
    ctx->pc = 0x41B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B8ECu;
    // 0x41b8f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x41B8ECu, 0x41B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B8F4u;
label_41b8f4:
    // 0x41b8f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41B8F4u;
    SET_GPR_U32(ctx, 31, 0x41B8FCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41B8F4u, 0x41B8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B8FCu;
label_41b8fc:
    // 0x41b8fc: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x41B8FCu;
    SET_GPR_U32(ctx, 31, 0x41B904u);
    ctx->pc = 0x41B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B8FCu;
    // 0x41b900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x41B8FCu, 0x41B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B904u;
label_41b904:
    // 0x41b904: 0x8ea33848  lw          $v1, 0x3848($s5)
    ctx->pc = 0x41b904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 14408)));
    // 0x41b908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b90c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41B90Cu;
    {
        const bool branch_taken_0x41b90c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41b90c) {
            ctx->pc = 0x41B92Cu;
            goto label_41b92c;
        }
    }
    ctx->pc = 0x41B914u;
    // 0x41b914: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41B914u;
    SET_GPR_U32(ctx, 31, 0x41B91Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41B914u, 0x41B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B91Cu;
label_41b91c:
    // 0x41b91c: 0xc151454  jal         func_545150
    ctx->pc = 0x41B91Cu;
    SET_GPR_U32(ctx, 31, 0x41B924u);
    ctx->pc = 0x41B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B91Cu;
    // 0x41b920: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41B91Cu, 0x41B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B924u;
label_41b924:
    // 0x41b924: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41B924u;
    SET_GPR_U32(ctx, 31, 0x41B92Cu);
    ctx->pc = 0x41B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B924u;
    // 0x41b928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41B924u, 0x41B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B92Cu;
label_41b92c:
    // 0x41b92c: 0xc184cd0  jal         func_613340
    ctx->pc = 0x41B92Cu;
    SET_GPR_U32(ctx, 31, 0x41B934u);
    ctx->pc = 0x41B930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B92Cu;
    // 0x41b930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x41B92Cu, 0x41B934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B934u;
label_41b934:
    // 0x41b934: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x41b934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41b938: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x41b938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41b93c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x41b93cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41b940: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x41b940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41b944: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x41b944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41b948: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x41b948u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41b94c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x41b94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41b950: 0x3e00008  jr          $ra
    ctx->pc = 0x41B950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B950u;
        // 0x41b954: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B958u;
    // 0x41b958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41b958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41b95c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41b95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41b960: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41b960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41b964: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x41B964u;
    SET_GPR_U32(ctx, 31, 0x41B96Cu);
    ctx->pc = 0x41B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B964u;
    // 0x41b968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x41B964u, 0x41B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B96Cu;
label_41b96c:
    // 0x41b96c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41B96Cu;
    SET_GPR_U32(ctx, 31, 0x41B974u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41B96Cu, 0x41B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B974u;
label_41b974:
    // 0x41b974: 0xc151454  jal         func_545150
    ctx->pc = 0x41B974u;
    SET_GPR_U32(ctx, 31, 0x41B97Cu);
    ctx->pc = 0x41B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B974u;
    // 0x41b978: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41B974u, 0x41B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B97Cu;
label_41b97c:
    // 0x41b97c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41b97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41b980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b984: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b988: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41B988u;
    SET_GPR_U32(ctx, 31, 0x41B990u);
    ctx->pc = 0x41B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B988u;
    // 0x41b98c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41B988u, 0x41B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B990u;
label_41b990:
    // 0x41b990: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x41b990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x41b994: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x41b994u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x41b998: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41b998u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b99c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41b99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41b9a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9a8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41B9A8u;
    SET_GPR_U32(ctx, 31, 0x41B9B0u);
    ctx->pc = 0x41B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B9A8u;
    // 0x41b9ac: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41B9A8u, 0x41B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B9B0u;
label_41b9b0:
    // 0x41b9b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41b9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41B9B8u;
    SET_GPR_U32(ctx, 31, 0x41B9C0u);
    ctx->pc = 0x41B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B9B8u;
    // 0x41b9bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41B9B8u, 0x41B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B9C0u;
label_41b9c0:
    // 0x41b9c0: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x41b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x41b9c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41b9c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9c8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41b9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b9cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41b9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9d4: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41B9D4u;
    SET_GPR_U32(ctx, 31, 0x41B9DCu);
    ctx->pc = 0x41B9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B9D4u;
    // 0x41b9d8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41B9D4u, 0x41B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B9DCu;
label_41b9dc:
    // 0x41b9dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41b9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41b9e0: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x41B9E0u;
    SET_GPR_U32(ctx, 31, 0x41B9E8u);
    ctx->pc = 0x41B9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B9E0u;
    // 0x41b9e4: 0xa0403865  sb          $zero, 0x3865($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 14437), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x41B9E0u, 0x41B9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B9E8u;
label_41b9e8:
    // 0x41b9e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41b9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41b9ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41b9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41b9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x41B9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B9F0u;
        // 0x41b9f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B9F8u;
    // 0x41b9f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41b9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41b9fc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41b9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41ba00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41ba04: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x41ba04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41ba08: 0x24703848  addiu       $s0, $v1, 0x3848
    ctx->pc = 0x41ba08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14408));
    // 0x41ba0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ba0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ba10: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x41ba10u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943864u));
    // 0x41ba14: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x41BA14u;
    {
        const bool branch_taken_0x41ba14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BA14u;
        // 0x41ba18: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ba14) {
            ctx->pc = 0x41BA50u;
            goto label_41ba50;
        }
    }
    ctx->pc = 0x41BA1Cu;
    // 0x41ba1c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41BA1Cu;
    SET_GPR_U32(ctx, 31, 0x41BA24u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41BA1Cu, 0x41BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA24u;
label_41ba24:
    // 0x41ba24: 0xc151454  jal         func_545150
    ctx->pc = 0x41BA24u;
    SET_GPR_U32(ctx, 31, 0x41BA2Cu);
    ctx->pc = 0x41BA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BA24u;
    // 0x41ba28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41BA24u, 0x41BA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA2Cu;
label_41ba2c:
    // 0x41ba2c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x41ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x41ba30: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x41ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x41ba34: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x41ba34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x41ba38: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41BA38u;
    {
        const bool branch_taken_0x41ba38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x41BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BA38u;
        // 0x41ba3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ba38) {
            ctx->pc = 0x41BA50u;
            goto label_41ba50;
        }
    }
    ctx->pc = 0x41BA40u;
    // 0x41ba40: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x41BA40u;
    SET_GPR_U32(ctx, 31, 0x41BA48u);
    ctx->pc = 0x41BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BA40u;
    // 0x41ba44: 0xa202001c  sb          $v0, 0x1C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x41BA40u, 0x41BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA48u;
label_41ba48:
    // 0x41ba48: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41BA48u;
    SET_GPR_U32(ctx, 31, 0x41BA50u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41BA48u, 0x41BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA50u;
label_41ba50:
    // 0x41ba50: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x41BA50u;
    SET_GPR_U32(ctx, 31, 0x41BA58u);
    ctx->pc = 0x41BA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BA50u;
    // 0x41ba54: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x41BA50u, 0x41BA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA58u;
label_41ba58:
    // 0x41ba58: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x41BA58u;
    SET_GPR_U32(ctx, 31, 0x41BA60u);
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x41BA58u, 0x41BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA60u;
label_41ba60:
    // 0x41ba60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41BA60u;
    {
        const bool branch_taken_0x41ba60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BA60u;
        // 0x41ba64: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ba60) {
            ctx->pc = 0x41BA74u;
            goto label_41ba74;
        }
    }
    ctx->pc = 0x41BA68u;
    // 0x41ba68: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41BA68u;
    SET_GPR_U32(ctx, 31, 0x41BA70u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41BA68u, 0x41BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA70u;
label_41ba70:
    // 0x41ba70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41ba70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_41ba74:
    // 0x41ba74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ba74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ba78: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41ba78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41ba7c: 0x3e00008  jr          $ra
    ctx->pc = 0x41BA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BA7Cu;
        // 0x41ba80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BA84u;
    // 0x41ba84: 0x0  nop
    ctx->pc = 0x41ba84u;
    // NOP
    // 0x41ba88: 0x3e00008  jr          $ra
    ctx->pc = 0x41BA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BA90u;
    // 0x41ba90: 0x3e00008  jr          $ra
    ctx->pc = 0x41BA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BA98u;
    // 0x41ba98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41ba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41ba9c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x41ba9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41baa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41baa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41baa4: 0xc147480  jal         func_51D200
    ctx->pc = 0x41BAA4u;
    SET_GPR_U32(ctx, 31, 0x41BAACu);
    ctx->pc = 0x41BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BAA4u;
    // 0x41baa8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x41BAA4u, 0x41BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAACu;
label_41baac:
    // 0x41baac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x41BAACu;
    {
        const bool branch_taken_0x41baac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41baac) {
            ctx->pc = 0x41BAE4u;
            goto label_41bae4;
        }
    }
    ctx->pc = 0x41BAB4u;
    // 0x41bab4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41BAB4u;
    SET_GPR_U32(ctx, 31, 0x41BABCu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41BAB4u, 0x41BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BABCu;
label_41babc:
    // 0x41babc: 0xc151454  jal         func_545150
    ctx->pc = 0x41BABCu;
    SET_GPR_U32(ctx, 31, 0x41BAC4u);
    ctx->pc = 0x41BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BABCu;
    // 0x41bac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41BABCu, 0x41BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAC4u;
label_41bac4:
    // 0x41bac4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41BAC4u;
    {
        const bool branch_taken_0x41bac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41bac4) {
            ctx->pc = 0x41BAE4u;
            goto label_41bae4;
        }
    }
    ctx->pc = 0x41BACCu;
    // 0x41bacc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41BACCu;
    SET_GPR_U32(ctx, 31, 0x41BAD4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41BACCu, 0x41BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAD4u;
label_41bad4:
    // 0x41bad4: 0xc151454  jal         func_545150
    ctx->pc = 0x41BAD4u;
    SET_GPR_U32(ctx, 31, 0x41BADCu);
    ctx->pc = 0x41BAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BAD4u;
    // 0x41bad8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41BAD4u, 0x41BADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BADCu;
label_41badc:
    // 0x41badc: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x41BADCu;
    SET_GPR_U32(ctx, 31, 0x41BAE4u);
    ctx->pc = 0x41BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BADCu;
    // 0x41bae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x41BADCu, 0x41BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAE4u;
label_41bae4:
    // 0x41bae4: 0xc106c9e  jal         func_41B278
    ctx->pc = 0x41BAE4u;
    SET_GPR_U32(ctx, 31, 0x41BAECu);
    ctx->pc = 0x41B278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41B278u, 0x41BAE4u, 0x41BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAECu;
label_41baec:
    // 0x41baec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41baecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41baf0: 0x24423848  addiu       $v0, $v0, 0x3848
    ctx->pc = 0x41baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14408));
    // 0x41baf4: 0x9043001d  lbu         $v1, 0x1D($v0)
    ctx->pc = 0x41baf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943865u));
    // 0x41baf8: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x41BAF8u;
    {
        const bool branch_taken_0x41baf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x41baf8) {
            ctx->pc = 0x41BB4Cu;
            goto label_41bb4c;
        }
    }
    ctx->pc = 0x41BB00u;
    // 0x41bb00: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x41bb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41bb04: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41bb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41bb08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41bb08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41bb0c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x41bb0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41bb10: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41bb10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41bb14: 0x0  nop
    ctx->pc = 0x41bb14u;
    // NOP
    // 0x41bb18: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x41BB18u;
    {
        const bool branch_taken_0x41bb18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BB18u;
        // 0x41bb1c: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41bb18) {
            ctx->pc = 0x41BB4Cu;
            goto label_41bb4c;
        }
    }
    ctx->pc = 0x41BB20u;
    // 0x41bb20: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x41BB20u;
    SET_GPR_U32(ctx, 31, 0x41BB28u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x41BB20u, 0x41BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB28u;
label_41bb28:
    // 0x41bb28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41BB28u;
    {
        const bool branch_taken_0x41bb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41bb28) {
            ctx->pc = 0x41BB40u;
            goto label_41bb40;
        }
    }
    ctx->pc = 0x41BB30u;
    // 0x41bb30: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41BB30u;
    SET_GPR_U32(ctx, 31, 0x41BB38u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41BB30u, 0x41BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB38u;
label_41bb38:
    // 0x41bb38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41BB38u;
    {
        const bool branch_taken_0x41bb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41bb38) {
            ctx->pc = 0x41BB4Cu;
            goto label_41bb4c;
        }
    }
    ctx->pc = 0x41BB40u;
label_41bb40:
    // 0x41bb40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41bb40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41bb44: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x41BB44u;
    SET_GPR_U32(ctx, 31, 0x41BB4Cu);
    ctx->pc = 0x41BB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BB44u;
    // 0x41bb48: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x41BB44u, 0x41BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB4Cu;
label_41bb4c:
    // 0x41bb4c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41BB4Cu;
    SET_GPR_U32(ctx, 31, 0x41BB54u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41BB4Cu, 0x41BB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB54u;
label_41bb54:
    // 0x41bb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41bb58: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x41bb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41bb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x41BB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BB5Cu;
        // 0x41bb60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BB64u;
    // 0x41bb64: 0x0  nop
    ctx->pc = 0x41bb64u;
    // NOP
    // 0x41bb68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41bb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41bb6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bb70: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x41BB70u;
    SET_GPR_U32(ctx, 31, 0x41BB78u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x41BB70u, 0x41BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB78u;
label_41bb78:
    // 0x41bb78: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41BB78u;
    SET_GPR_U32(ctx, 31, 0x41BB80u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41BB78u, 0x41BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB80u;
label_41bb80:
    // 0x41bb80: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41BB80u;
    {
        const bool branch_taken_0x41bb80 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41bb80) {
            ctx->pc = 0x41BB98u;
            goto label_41bb98;
        }
    }
    ctx->pc = 0x41BB88u;
    // 0x41bb88: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41BB88u;
    SET_GPR_U32(ctx, 31, 0x41BB90u);
    ctx->pc = 0x41BB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BB88u;
    // 0x41bb8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41BB88u, 0x41BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB90u;
label_41bb90:
    // 0x41bb90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41BB90u;
    {
        const bool branch_taken_0x41bb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BB90u;
        // 0x41bb94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41bb90) {
            ctx->pc = 0x41BBA4u;
            goto label_41bba4;
        }
    }
    ctx->pc = 0x41BB98u;
label_41bb98:
    // 0x41bb98: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41BB98u;
    SET_GPR_U32(ctx, 31, 0x41BBA0u);
    ctx->pc = 0x41BB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BB98u;
    // 0x41bb9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41BB98u, 0x41BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BBA0u;
label_41bba0:
    // 0x41bba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41bba4:
    // 0x41bba4: 0x3e00008  jr          $ra
    ctx->pc = 0x41BBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BBA4u;
        // 0x41bba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BBACu;
    // 0x41bbac: 0x0  nop
    ctx->pc = 0x41bbacu;
    // NOP
    // 0x41bbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x41BBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BBB8u;
    // 0x41bbb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41bbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41bbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bbc0: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x41BBC0u;
    SET_GPR_U32(ctx, 31, 0x41BBC8u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x41BBC0u, 0x41BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BBC8u;
label_41bbc8:
    // 0x41bbc8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41BBC8u;
    {
        const bool branch_taken_0x41bbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BBC8u;
        // 0x41bbcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41bbc8) {
            ctx->pc = 0x41BBDCu;
            goto label_41bbdc;
        }
    }
    ctx->pc = 0x41BBD0u;
    // 0x41bbd0: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x41BBD0u;
    SET_GPR_U32(ctx, 31, 0x41BBD8u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x41BBD0u, 0x41BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BBD8u;
label_41bbd8:
    // 0x41bbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41bbdc:
    // 0x41bbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x41BBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BBDCu;
        // 0x41bbe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BBE4u;
    // 0x41bbe4: 0x0  nop
    ctx->pc = 0x41bbe4u;
    // NOP
    // 0x41bbe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41bbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41bbec: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x41bbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41bbf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41bbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41bbf4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41bbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41bbf8: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x41bbf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41bbfc: 0x246388b0  addiu       $v1, $v1, -0x7750
    ctx->pc = 0x41bbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936752));
    // 0x41bc00: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41bc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41bc04: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41bc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41bc08: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41bc08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41bc0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bc10: 0x2484b4c8  addiu       $a0, $a0, -0x4B38
    ctx->pc = 0x41bc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948040));
    // 0x41bc14: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x41bc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x41bc18: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41bc18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41bc1c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41BC1Cu;
    SET_GPR_U32(ctx, 31, 0x41BC24u);
    ctx->pc = 0x41BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC1Cu;
    // 0x41bc20: 0x24c6b5e0  addiu       $a2, $a2, -0x4A20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41BC1Cu, 0x41BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC24u;
label_41bc24:
    // 0x41bc24: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41bc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41bc28: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41bc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41bc2c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41bc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41bc30: 0x2484b600  addiu       $a0, $a0, -0x4A00
    ctx->pc = 0x41bc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948352));
    // 0x41bc34: 0x24a5b958  addiu       $a1, $a1, -0x46A8
    ctx->pc = 0x41bc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949208));
    // 0x41bc38: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41BC38u;
    SET_GPR_U32(ctx, 31, 0x41BC40u);
    ctx->pc = 0x41BC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC38u;
    // 0x41bc3c: 0x24c6b9f8  addiu       $a2, $a2, -0x4608 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41BC38u, 0x41BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC40u;
label_41bc40:
    // 0x41bc40: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41bc44: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41bc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41bc48: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41bc48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41bc4c: 0x2484ba88  addiu       $a0, $a0, -0x4578
    ctx->pc = 0x41bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949512));
    // 0x41bc50: 0x24a5ba90  addiu       $a1, $a1, -0x4570
    ctx->pc = 0x41bc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949520));
    // 0x41bc54: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41BC54u;
    SET_GPR_U32(ctx, 31, 0x41BC5Cu);
    ctx->pc = 0x41BC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC54u;
    // 0x41bc58: 0x24c6ba98  addiu       $a2, $a2, -0x4568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41BC54u, 0x41BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC5Cu;
label_41bc5c:
    // 0x41bc5c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41bc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41bc60: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41bc60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41bc64: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41bc64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41bc68: 0x2484bb68  addiu       $a0, $a0, -0x4498
    ctx->pc = 0x41bc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949736));
    // 0x41bc6c: 0x24a5bbb0  addiu       $a1, $a1, -0x4450
    ctx->pc = 0x41bc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949808));
    // 0x41bc70: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41BC70u;
    SET_GPR_U32(ctx, 31, 0x41BC78u);
    ctx->pc = 0x41BC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC70u;
    // 0x41bc74: 0x24c6bbb8  addiu       $a2, $a2, -0x4448 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41BC70u, 0x41BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC78u;
label_41bc78:
    // 0x41bc78: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x41BC78u;
    SET_GPR_U32(ctx, 31, 0x41BC80u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x41BC78u, 0x41BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC80u;
label_41bc80:
    // 0x41bc80: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x41bc80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41bc84: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41bc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41bc88: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41bc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41bc8c: 0xc105802  jal         func_416008
    ctx->pc = 0x41BC8Cu;
    SET_GPR_U32(ctx, 31, 0x41BC94u);
    ctx->pc = 0x41BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC8Cu;
    // 0x41bc90: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41BC8Cu, 0x41BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC94u;
label_41bc94:
    // 0x41bc94: 0xc105884  jal         func_416210
    ctx->pc = 0x41BC94u;
    SET_GPR_U32(ctx, 31, 0x41BC9Cu);
    ctx->pc = 0x41BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC94u;
    // 0x41bc98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41BC94u, 0x41BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC9Cu;
label_41bc9c:
    // 0x41bc9c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41bc9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41bca0: 0xc105898  jal         func_416260
    ctx->pc = 0x41BCA0u;
    SET_GPR_U32(ctx, 31, 0x41BCA8u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41BCA0u, 0x41BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCA8u;
label_41bca8:
    // 0x41bca8: 0xc10589c  jal         func_416270
    ctx->pc = 0x41BCA8u;
    SET_GPR_U32(ctx, 31, 0x41BCB0u);
    ctx->pc = 0x41BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BCA8u;
    // 0x41bcac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41BCA8u, 0x41BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCB0u;
label_41bcb0:
    // 0x41bcb0: 0xc10589c  jal         func_416270
    ctx->pc = 0x41BCB0u;
    SET_GPR_U32(ctx, 31, 0x41BCB8u);
    ctx->pc = 0x41BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BCB0u;
    // 0x41bcb4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41BCB0u, 0x41BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCB8u;
label_41bcb8:
    // 0x41bcb8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x41bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x41bcbc: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41BCBCu;
    SET_GPR_U32(ctx, 31, 0x41BCC4u);
    ctx->pc = 0x41BCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BCBCu;
    // 0x41bcc0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41BCBCu, 0x41BCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCC4u;
label_41bcc4:
    // 0x41bcc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41bcc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41bcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41bccc: 0x3e00008  jr          $ra
    ctx->pc = 0x41BCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BCCCu;
        // 0x41bcd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BCD4u;
    // 0x41bcd4: 0x0  nop
    ctx->pc = 0x41bcd4u;
    // NOP
    // 0x41bcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41bcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41bcdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bce0: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x41BCE0u;
    SET_GPR_U32(ctx, 31, 0x41BCE8u);
    ctx->pc = 0x41BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BCE0u;
    // 0x41bce4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x41BCE0u, 0x41BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCE8u;
label_41bce8:
    // 0x41bce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41bcec: 0x3e00008  jr          $ra
    ctx->pc = 0x41BCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BCECu;
        // 0x41bcf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BCF4u;
    // 0x41bcf4: 0x0  nop
    ctx->pc = 0x41bcf4u;
    // NOP
    // 0x41bcf8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x41bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x41bcfc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x41bcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x41bd00: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x41bd00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x41bd04: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x41bd04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x41bd08: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41bd0c: 0x24428888  addiu       $v0, $v0, -0x7778
    ctx->pc = 0x41bd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936712));
    // 0x41bd10: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x41bd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x41bd14: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x41bd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x41bd18: 0x3e00008  jr          $ra
    ctx->pc = 0x41BD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BD18u;
        // 0x41bd1c: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BD20u;
    // 0x41bd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41bd24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bd28: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x41BD28u;
    SET_GPR_U32(ctx, 31, 0x41BD30u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x41BD28u, 0x41BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BD30u;
label_41bd30:
    // 0x41bd30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bd30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41bd34: 0x3e00008  jr          $ra
    ctx->pc = 0x41BD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BD34u;
        // 0x41bd38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BD3Cu;
    // 0x41bd3c: 0x0  nop
    ctx->pc = 0x41bd3cu;
    // NOP
}
