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

// Function: sub_004B6438
// Address: 0x4b6438 - 0x4b65e8
void sub_004B6438_0x4b6438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B6438_0x4b6438");
#endif

    switch (ctx->pc) {
        case 0x4b64ccu: goto label_4b64cc;
        case 0x4b64e0u: goto label_4b64e0;
        case 0x4b64f0u: goto label_4b64f0;
        case 0x4b6500u: goto label_4b6500;
        case 0x4b6554u: goto label_4b6554;
        default: break;
    }

    ctx->pc = 0x4b6438u;

    // 0x4b6438: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4b6438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4b643c: 0x3c013d5f  lui         $at, 0x3D5F
    ctx->pc = 0x4b643cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15711 << 16));
    // 0x4b6440: 0x34213b65  ori         $at, $at, 0x3B65
    ctx->pc = 0x4b6440u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15205);
    // 0x4b6444: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b6444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b6448: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4b6448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4b644c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4b644cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b6450: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4b6450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4b6454: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b6454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6458: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4b6458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4b645c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4b645cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4b6460: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4b6460u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6464: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4b6464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4b6468: 0x269501b0  addiu       $s5, $s4, 0x1B0
    ctx->pc = 0x4b6468u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4b646c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4b646cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4b6470: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b6470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b6474: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4b6474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b6478: 0x9222001d  lbu         $v0, 0x1D($s1)
    ctx->pc = 0x4b6478u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x4b647c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4b647cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4b6480: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4b6480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b6484: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b6484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b6488: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b6488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b648c: 0x8e83032c  lw          $v1, 0x32C($s4)
    ctx->pc = 0x4b648cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 812)));
    // 0x4b6490: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4b6490u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b6494: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4b6494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4b6498: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4B6498u;
    {
        const bool branch_taken_0x4b6498 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6498u;
        // 0x4b649c: 0x629821  addu        $s3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6498) {
            ctx->pc = 0x4B64B0u;
            goto label_4b64b0;
        }
    }
    ctx->pc = 0x4B64A0u;
    // 0x4b64a0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4b64a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4b64a4: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x4b64a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4b64a8: 0xa220001c  sb          $zero, 0x1C($s1)
    ctx->pc = 0x4b64a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b64ac: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4b64acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_4b64b0:
    // 0x4b64b0: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x4b64b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b64b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4b64b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b64b8: 0x26850230  addiu       $a1, $s4, 0x230
    ctx->pc = 0x4b64b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 560));
    // 0x4b64bc: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x4b64bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x4b64c0: 0x63023  negu        $a2, $a2
    ctx->pc = 0x4b64c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x4b64c4: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4B64C4u;
    SET_GPR_U32(ctx, 31, 0x4B64CCu);
    ctx->pc = 0x4B64C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B64C4u;
    // 0x4b64c8: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4B64C4u, 0x4B64CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B64CCu;
label_4b64cc:
    // 0x4b64cc: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4b64ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4b64d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4b64d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b64d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b64d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b64d8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4B64D8u;
    SET_GPR_U32(ctx, 31, 0x4B64E0u);
    ctx->pc = 0x4B64DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B64D8u;
    // 0x4b64dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4B64D8u, 0x4B64E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B64E0u;
label_4b64e0:
    // 0x4b64e0: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x4b64e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4b64e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4b64e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b64e8: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4B64E8u;
    SET_GPR_U32(ctx, 31, 0x4B64F0u);
    ctx->pc = 0x4B64ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B64E8u;
    // 0x4b64ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4B64E8u, 0x4B64F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B64F0u;
label_4b64f0:
    // 0x4b64f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4b64f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b64f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4b64f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b64f8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4B64F8u;
    SET_GPR_U32(ctx, 31, 0x4B6500u);
    ctx->pc = 0x4B64FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B64F8u;
    // 0x4b64fc: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4B64F8u, 0x4B6500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6500u;
label_4b6500:
    // 0x4b6500: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4b6500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b6504: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b6504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b6508: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x4b6508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4b650c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b650cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b6510: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4b6510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b6514: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4b6514u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4b6518: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4b6518u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4b651c: 0xe68101b0  swc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4b651cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 432), bits); }
    // 0x4b6520: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x4b6520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b6524: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4b6524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b6528: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x4b6528u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4b652c: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x4b652cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4b6530: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4b6530u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4b6534: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4b6534u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4b6538: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x4b6538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x4b653c: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x4b653cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4b6540: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x4b6540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x4b6544: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4b6544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4b6548: 0x2128024  and         $s0, $s0, $s2
    ctx->pc = 0x4b6548u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 18));
    // 0x4b654c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B654Cu;
    SET_GPR_U32(ctx, 31, 0x4B6554u);
    ctx->pc = 0x4B6550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B654Cu;
    // 0x4b6550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B654Cu, 0x4B6554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6554u;
label_4b6554:
    // 0x4b6554: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4b6554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b6558: 0x0  nop
    ctx->pc = 0x4b6558u;
    // NOP
    // 0x4b655c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4b655cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4b6560: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4b6560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b6564: 0x8ea30018  lw          $v1, 0x18($s5)
    ctx->pc = 0x4b6564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4b6568: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x4b6568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x4b656c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b656cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b6570: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4b6570u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b6574: 0x708023  subu        $s0, $v1, $s0
    ctx->pc = 0x4b6574u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4b6578: 0x2128024  and         $s0, $s0, $s2
    ctx->pc = 0x4b6578u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 18));
    // 0x4b657c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4b657cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4b6580: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4b6580u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4b6584: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x4b6584u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x4b6588: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B6588u;
    {
        const bool branch_taken_0x4b6588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6588u;
        // 0x4b658c: 0x651021  addu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6588) {
            ctx->pc = 0x4B65A8u;
            goto label_4b65a8;
        }
    }
    ctx->pc = 0x4B6590u;
    // 0x4b6590: 0x651023  subu        $v0, $v1, $a1
    ctx->pc = 0x4b6590u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4b6594: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x4b6594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x4b6598: 0xaea20018  sw          $v0, 0x18($s5)
    ctx->pc = 0x4b6598u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
    // 0x4b659c: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x4b659cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b65a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B65A0u;
    {
        const bool branch_taken_0x4b65a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B65A0u;
        // 0x4b65a4: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b65a0) {
            ctx->pc = 0x4B65B8u;
            goto label_4b65b8;
        }
    }
    ctx->pc = 0x4B65A8u;
label_4b65a8:
    // 0x4b65a8: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x4b65a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x4b65ac: 0xaea20018  sw          $v0, 0x18($s5)
    ctx->pc = 0x4b65acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
    // 0x4b65b0: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x4b65b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b65b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4b65b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_4b65b8:
    // 0x4b65b8: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x4b65b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x4b65bc: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x4b65bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x4b65c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4b65c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b65c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4b65c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b65c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4b65c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b65cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4b65ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b65d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4b65d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b65d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4b65d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b65d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b65d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b65dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B65DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B65E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B65DCu;
        // 0x4b65e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B65DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B65E4u;
    // 0x4b65e4: 0x0  nop
    ctx->pc = 0x4b65e4u;
    // NOP
}
