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

// Function: sub_005B8428
// Address: 0x5b8428 - 0x5b8810
void sub_005B8428_0x5b8428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B8428_0x5b8428");
#endif

    switch (ctx->pc) {
        case 0x5b8478u: goto label_5b8478;
        case 0x5b84e8u: goto label_5b84e8;
        case 0x5b8520u: goto label_5b8520;
        case 0x5b8558u: goto label_5b8558;
        case 0x5b85b8u: goto label_5b85b8;
        default: break;
    }

    ctx->pc = 0x5b8428u;

    // 0x5b8428: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5b8428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5b842c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5b8430: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b8430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5b8434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b8434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8438: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5b8438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5b843c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5b843cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5b8440: 0x26120218  addiu       $s2, $s0, 0x218
    ctx->pc = 0x5b8440u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x5b8444: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5b8444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5b8448: 0x261301b0  addiu       $s3, $s0, 0x1B0
    ctx->pc = 0x5b8448u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5b844c: 0xe7b70078  swc1        $f23, 0x78($sp)
    ctx->pc = 0x5b844cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5b8450: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5b8450u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b8454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b8458: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x5b8458u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5b845c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x5b845cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x5b8460: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5b8460u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5b8464: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b8464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b8468: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x5b8468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5b846c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x5b846cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5b8470: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B8470u;
    SET_GPR_U32(ctx, 31, 0x5B8478u);
    ctx->pc = 0x5B8474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8470u;
    // 0x5b8474: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B8470u, 0x5B8478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8478u;
label_5b8478:
    // 0x5b8478: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b8478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b847c: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x5b847cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x5b8480: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5b8480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b8484: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B8484u;
    {
        const bool branch_taken_0x5b8484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B8488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8484u;
        // 0x5b8488: 0x3c02002e  lui         $v0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8484) {
            ctx->pc = 0x5B84B4u;
            goto label_5b84b4;
        }
    }
    ctx->pc = 0x5B848Cu;
    // 0x5b848c: 0x3c013d1f  lui         $at, 0x3D1F
    ctx->pc = 0x5b848cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15647 << 16));
    // 0x5b8490: 0x3421b5f0  ori         $at, $at, 0xB5F0
    ctx->pc = 0x5b8490u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46576);
    // 0x5b8494: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b8494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8498: 0xc6010218  lwc1        $f1, 0x218($s0)
    ctx->pc = 0x5b8498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b849c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b849cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b84a0: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5b84a0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b84a4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5b84a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5b84a8: 0x46001502  mul.s       $f20, $f2, $f0
    ctx->pc = 0x5b84a8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5b84ac: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x5B84ACu;
    {
        const bool branch_taken_0x5b84ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B84B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B84ACu;
        // 0x5b84b0: 0x46011582  mul.s       $f22, $f2, $f1 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b84ac) {
            ctx->pc = 0x5B8600u;
            goto label_5b8600;
        }
    }
    ctx->pc = 0x5B84B4u;
label_5b84b4:
    // 0x5b84b4: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x5b84b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x5b84b8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x5b84b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x5b84bc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5B84BCu;
    {
        const bool branch_taken_0x5b84bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B84BCu;
        // 0x5b84c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b84bc) {
            ctx->pc = 0x5B8550u;
            goto label_5b8550;
        }
    }
    ctx->pc = 0x5B84C4u;
    // 0x5b84c4: 0xc6000218  lwc1        $f0, 0x218($s0)
    ctx->pc = 0x5b84c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b84c8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5b84c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5b84cc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5b84ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5b84d0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b84d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5b84d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b84d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b84d8: 0xc4349ff4  lwc1        $f20, -0x600C($at)
    ctx->pc = 0x5b84d8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b84dc: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x5b84dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x5b84e0: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5B84E0u;
    SET_GPR_U32(ctx, 31, 0x5B84E8u);
    ctx->pc = 0x5B84E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B84E0u;
    // 0x5b84e4: 0x4600a582  mul.s       $f22, $f20, $f0 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B84E0u, 0x5B84E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B84E8u;
label_5b84e8:
    // 0x5b84e8: 0x3c013db5  lui         $at, 0x3DB5
    ctx->pc = 0x5b84e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15797 << 16));
    // 0x5b84ec: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5b84ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5b84f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b84f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b84f4: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x5b84f4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x5b84f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b84f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b84fc: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5b84fcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b8500: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b8500u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b8504: 0x8e03020c  lw          $v1, 0x20C($s0)
    ctx->pc = 0x5b8504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x5b8508: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x5b8508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5b850c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b850cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b8510: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5b8510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5b8514: 0x2a02b  sltu        $s4, $zero, $v0
    ctx->pc = 0x5b8514u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5b8518: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B8518u;
    SET_GPR_U32(ctx, 31, 0x5B8520u);
    ctx->pc = 0x5B851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8518u;
    // 0x5b851c: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B8518u, 0x5B8520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8520u;
label_5b8520:
    // 0x5b8520: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5b8520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b8524: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5B8524u;
    {
        const bool branch_taken_0x5b8524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b8524) {
            ctx->pc = 0x5B8600u;
            goto label_5b8600;
        }
    }
    ctx->pc = 0x5B852Cu;
    // 0x5b852c: 0xc6010218  lwc1        $f1, 0x218($s0)
    ctx->pc = 0x5b852cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b8530: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b8530u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8534: 0x0  nop
    ctx->pc = 0x5b8534u;
    // NOP
    // 0x5b8538: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5b8538u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b853c: 0x0  nop
    ctx->pc = 0x5b853cu;
    // NOP
    // 0x5b8540: 0x4503002f  bc1tl       . + 4 + (0x2F << 2)
    ctx->pc = 0x5B8540u;
    {
        const bool branch_taken_0x5b8540 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b8540) {
            ctx->pc = 0x5B8544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8540u;
            // 0x5b8544: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8600u;
            goto label_5b8600;
        }
    }
    ctx->pc = 0x5B8548u;
    // 0x5b8548: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5B8548u;
    {
        const bool branch_taken_0x5b8548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b8548) {
            ctx->pc = 0x5B8600u;
            goto label_5b8600;
        }
    }
    ctx->pc = 0x5B8550u;
label_5b8550:
    // 0x5b8550: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x5B8550u;
    SET_GPR_U32(ctx, 31, 0x5B8558u);
    ctx->pc = 0x5B8554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8550u;
    // 0x5b8554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x5B8550u, 0x5B8558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8558u;
label_5b8558:
    // 0x5b8558: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5B8558u;
    {
        const bool branch_taken_0x5b8558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8558u;
        // 0x5b855c: 0xc6000218  lwc1        $f0, 0x218($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8558) {
            ctx->pc = 0x5B85E0u;
            goto label_5b85e0;
        }
    }
    ctx->pc = 0x5B8560u;
    // 0x5b8560: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x5b8560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x5b8564: 0x3442c16b  ori         $v0, $v0, 0xC16B
    ctx->pc = 0x5b8564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49515);
    // 0x5b8568: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x5b8568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x5b856c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B856Cu;
    {
        const bool branch_taken_0x5b856c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b856c) {
            ctx->pc = 0x5B858Cu;
            goto label_5b858c;
        }
    }
    ctx->pc = 0x5B8574u;
    // 0x5b8574: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x5b8574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x5b8578: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x5b8578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x5b857c: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5b857cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5b8580: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b8580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5b8584: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B8584u;
    {
        const bool branch_taken_0x5b8584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8584u;
        // 0x5b8588: 0x3484c16c  ori         $a0, $a0, 0xC16C (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49516);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8584) {
            ctx->pc = 0x5B85A0u;
            goto label_5b85a0;
        }
    }
    ctx->pc = 0x5B858Cu;
label_5b858c:
    // 0x5b858c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x5b858cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x5b8590: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x5b8590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x5b8594: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5b8594u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5b8598: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b8598u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5b859c: 0x3484b60c  ori         $a0, $a0, 0xB60C
    ctx->pc = 0x5b859cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46604);
label_5b85a0:
    // 0x5b85a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b85a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b85a4: 0xc4349ff4  lwc1        $f20, -0x600C($at)
    ctx->pc = 0x5b85a4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b85a8: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x5b85a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5b85ac: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x5b85acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x5b85b0: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5B85B0u;
    SET_GPR_U32(ctx, 31, 0x5B85B8u);
    ctx->pc = 0x5B85B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B85B0u;
    // 0x5b85b4: 0x4600a582  mul.s       $f22, $f20, $f0 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B85B0u, 0x5B85B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B85B8u;
label_5b85b8:
    // 0x5b85b8: 0x3c013d91  lui         $at, 0x3D91
    ctx->pc = 0x5b85b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15761 << 16));
    // 0x5b85bc: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5b85bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5b85c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b85c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b85c4: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x5b85c4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x5b85c8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b85c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b85cc: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b85ccu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b85d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b85d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b85d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b85d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b85d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B85D8u;
    {
        const bool branch_taken_0x5b85d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B85DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B85D8u;
        // 0x5b85dc: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b85d8) {
            ctx->pc = 0x5B8600u;
            goto label_5b8600;
        }
    }
    ctx->pc = 0x5B85E0u;
label_5b85e0:
    // 0x5b85e0: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x5b85e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x5b85e4: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5b85e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5b85e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b85e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b85ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b85ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b85f0: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5b85f0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b85f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b85f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b85f8: 0x46001502  mul.s       $f20, $f2, $f0
    ctx->pc = 0x5b85f8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5b85fc: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x5b85fcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
label_5b8600:
    // 0x5b8600: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B8600u;
    {
        const bool branch_taken_0x5b8600 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b8600) {
            ctx->pc = 0x5B8604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8600u;
            // 0x5b8604: 0x4600bdc7  neg.s       $f23, $f23 (Delay Slot)
            ctx->f[23] = FPU_NEG_S(ctx->f[23]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8608u;
            goto label_5b8608;
        }
    }
    ctx->pc = 0x5B8608u;
label_5b8608:
    // 0x5b8608: 0x9243000c  lbu         $v1, 0xC($s2)
    ctx->pc = 0x5b8608u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5b860c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b860cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b8610: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B8610u;
    {
        const bool branch_taken_0x5b8610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B8614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8610u;
        // 0x5b8614: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8610) {
            ctx->pc = 0x5B8624u;
            goto label_5b8624;
        }
    }
    ctx->pc = 0x5B8618u;
    // 0x5b8618: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x5b8618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x5b861c: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5B861Cu;
    {
        const bool branch_taken_0x5b861c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b861c) {
            ctx->pc = 0x5B8620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B861Cu;
            // 0x5b8620: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8660u;
            goto label_5b8660;
        }
    }
    ctx->pc = 0x5B8624u;
label_5b8624:
    // 0x5b8624: 0x3c013b42  lui         $at, 0x3B42
    ctx->pc = 0x5b8624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15170 << 16));
    // 0x5b8628: 0x3421a455  ori         $at, $at, 0xA455
    ctx->pc = 0x5b8628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)42069);
    // 0x5b862c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b862cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8630: 0x3c013f48  lui         $at, 0x3F48
    ctx->pc = 0x5b8630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16200 << 16));
    // 0x5b8634: 0x34211a4e  ori         $at, $at, 0x1A4E
    ctx->pc = 0x5b8634u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6734);
    // 0x5b8638: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b863c: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x5b863cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x5b8640: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b8640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b8644: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5b8644u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b8648: 0x4601b042  mul.s       $f1, $f22, $f1
    ctx->pc = 0x5b8648u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x5b864c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5b864cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5b8650: 0x46140869  min.s       $f1, $f1, $f20
    ctx->pc = 0x5b8650u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[20]);
    // 0x5b8654: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x5b8654u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x5b8658: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x5B8658u;
    {
        const bool branch_taken_0x5b8658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8658u;
        // 0x5b865c: 0xe6620034  swc1        $f2, 0x34($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8658) {
            ctx->pc = 0x5B87DCu;
            goto label_5b87dc;
        }
    }
    ctx->pc = 0x5B8660u;
label_5b8660:
    // 0x5b8660: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b8660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b8664: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B8664u;
    {
        const bool branch_taken_0x5b8664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b8664) {
            ctx->pc = 0x5B86A0u;
            goto label_5b86a0;
        }
    }
    ctx->pc = 0x5B866Cu;
    // 0x5b866c: 0x86020b9c  lh          $v0, 0xB9C($s0)
    ctx->pc = 0x5b866cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    // 0x5b8670: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x5b8670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x5b8674: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x5b8674u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x5b8678: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b867c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b867cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8680: 0x0  nop
    ctx->pc = 0x5b8680u;
    // NOP
    // 0x5b8684: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b8688: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5b8688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5b868c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b868cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b8690: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8694: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b8694u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b8698: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5B8698u;
    {
        const bool branch_taken_0x5b8698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8698u;
        // 0x5b869c: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8698) {
            ctx->pc = 0x5B86ACu;
            goto label_5b86ac;
        }
    }
    ctx->pc = 0x5B86A0u;
label_5b86a0:
    // 0x5b86a0: 0x3c013f48  lui         $at, 0x3F48
    ctx->pc = 0x5b86a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16200 << 16));
    // 0x5b86a4: 0x34211a4e  ori         $at, $at, 0x1A4E
    ctx->pc = 0x5b86a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6734);
    // 0x5b86a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b86a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b86ac:
    // 0x5b86ac: 0x0  nop
    ctx->pc = 0x5b86acu;
    // NOP
    // 0x5b86b0: 0x4600b042  mul.s       $f1, $f22, $f0
    ctx->pc = 0x5b86b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x5b86b4: 0x46140829  min.s       $f0, $f1, $f20
    ctx->pc = 0x5b86b4u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[20]);
    // 0x5b86b8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5b86b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5b86bc: 0xe6600024  swc1        $f0, 0x24($s3)
    ctx->pc = 0x5b86bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x5b86c0: 0x9243000c  lbu         $v1, 0xC($s2)
    ctx->pc = 0x5b86c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5b86c4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B86C4u;
    {
        const bool branch_taken_0x5b86c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B86C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B86C4u;
        // 0x5b86c8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b86c4) {
            ctx->pc = 0x5B86DCu;
            goto label_5b86dc;
        }
    }
    ctx->pc = 0x5B86CCu;
    // 0x5b86cc: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B86CCu;
    {
        const bool branch_taken_0x5b86cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B86CCu;
        // 0x5b86d0: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b86cc) {
            ctx->pc = 0x5B8708u;
            goto label_5b8708;
        }
    }
    ctx->pc = 0x5B86D4u;
    // 0x5b86d4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5B86D4u;
    {
        const bool branch_taken_0x5b86d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B86D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B86D4u;
        // 0x5b86d8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b86d4) {
            ctx->pc = 0x5B8744u;
            goto label_5b8744;
        }
    }
    ctx->pc = 0x5B86DCu;
label_5b86dc:
    // 0x5b86dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b86dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b86e0: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b86e0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b86e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b86e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b86e8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5b86e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5b86ec: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b86ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5b86f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b86f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b86f4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x5b86f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b86f8: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B86F8u;
    {
        const bool branch_taken_0x5b86f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B86FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B86F8u;
        // 0x5b86fc: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b86f8) {
            ctx->pc = 0x5B8784u;
            goto label_5b8784;
        }
    }
    ctx->pc = 0x5B8700u;
    // 0x5b8700: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x5B8700u;
    {
        const bool branch_taken_0x5b8700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b8700) {
            ctx->pc = 0x5B87C0u;
            goto label_5b87c0;
        }
    }
    ctx->pc = 0x5B8708u;
label_5b8708:
    // 0x5b8708: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b8708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b870c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b870cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b8710: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5b8710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5b8714: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5b8714u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5b8718: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b8718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b871c: 0xae600034  sw          $zero, 0x34($s3)
    ctx->pc = 0x5b871cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 0));
    // 0x5b8720: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5b8720u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5b8724: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5b8724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5b8728: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b8728u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5b872c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b872cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b8730: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x5b8730u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x5b8734: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5b8734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8738: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b8738u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b873c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5B873Cu;
    {
        const bool branch_taken_0x5b873c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B873Cu;
        // 0x5b8740: 0xe660003c  swc1        $f0, 0x3C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b873c) {
            ctx->pc = 0x5B87DCu;
            goto label_5b87dc;
        }
    }
    ctx->pc = 0x5B8744u;
label_5b8744:
    // 0x5b8744: 0x3c013b6b  lui         $at, 0x3B6B
    ctx->pc = 0x5b8744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15211 << 16));
    // 0x5b8748: 0x3421edfa  ori         $at, $at, 0xEDFA
    ctx->pc = 0x5b8748u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60922);
    // 0x5b874c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b874cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8750: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5b8750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5b8754: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b8754u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5b8758: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b875c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x5b875cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b8760: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x5b8760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b8764: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b8764u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b8768: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5b8768u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5b876c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b876cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5b8770: 0x460008c0  add.s       $f3, $f1, $f0
    ctx->pc = 0x5b8770u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5b8774: 0xe6630034  swc1        $f3, 0x34($s3)
    ctx->pc = 0x5b8774u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 52), bits); }
    // 0x5b8778: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x5b8778u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b877c: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5B877Cu;
    {
        const bool branch_taken_0x5b877c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b877c) {
            ctx->pc = 0x5B87C0u;
            goto label_5b87c0;
        }
    }
    ctx->pc = 0x5B8784u;
label_5b8784:
    // 0x5b8784: 0x86020b9e  lh          $v0, 0xB9E($s0)
    ctx->pc = 0x5b8784u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2974)));
    // 0x5b8788: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x5b8788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x5b878c: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x5b878cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x5b8790: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b8794: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8798: 0x0  nop
    ctx->pc = 0x5b8798u;
    // NOP
    // 0x5b879c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b879cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b87a0: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5b87a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5b87a4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b87a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b87a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b87a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b87ac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b87acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b87b0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b87b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5b87b4: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x5b87b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5b87b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B87B8u;
    {
        const bool branch_taken_0x5b87b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B87B8u;
        // 0x5b87bc: 0x46170002  mul.s       $f0, $f0, $f23 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b87b8) {
            ctx->pc = 0x5B87D8u;
            goto label_5b87d8;
        }
    }
    ctx->pc = 0x5B87C0u;
label_5b87c0:
    // 0x5b87c0: 0x3c013f53  lui         $at, 0x3F53
    ctx->pc = 0x5b87c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16211 << 16));
    // 0x5b87c4: 0x34213334  ori         $at, $at, 0x3334
    ctx->pc = 0x5b87c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13108);
    // 0x5b87c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b87c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b87cc: 0x0  nop
    ctx->pc = 0x5b87ccu;
    // NOP
    // 0x5b87d0: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x5b87d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x5b87d4: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x5b87d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_5b87d8:
    // 0x5b87d8: 0xe6600034  swc1        $f0, 0x34($s3)
    ctx->pc = 0x5b87d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 52), bits); }
label_5b87dc:
    // 0x5b87dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b87dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b87e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b87e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b87e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5b87e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b87e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5b87e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b87ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5b87ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b87f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b87f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b87f4: 0xc7b70078  lwc1        $f23, 0x78($sp)
    ctx->pc = 0x5b87f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5b87f8: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x5b87f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5b87fc: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x5b87fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b8800: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5b8800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b8804: 0x3e00008  jr          $ra
    ctx->pc = 0x5B8804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B8808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8804u;
        // 0x5b8808: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B880Cu;
    // 0x5b880c: 0x0  nop
    ctx->pc = 0x5b880cu;
    // NOP
}
