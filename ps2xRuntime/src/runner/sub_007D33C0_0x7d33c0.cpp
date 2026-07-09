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

// Function: sub_007D33C0
// Address: 0x7d33c0 - 0x7d3528
void sub_007D33C0_0x7d33c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D33C0_0x7d33c0");
#endif

    switch (ctx->pc) {
        case 0x7d3458u: goto label_7d3458;
        case 0x7d34ccu: goto label_7d34cc;
        case 0x7d34dcu: goto label_7d34dc;
        case 0x7d34ecu: goto label_7d34ec;
        default: break;
    }

    ctx->pc = 0x7d33c0u;

    // 0x7d33c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d33c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d33c4: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x7d33c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x7d33c8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x7d33c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7d33cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d33ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d33d0: 0xe7bc0060  swc1        $f28, 0x60($sp)
    ctx->pc = 0x7d33d0u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7d33d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d33d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d33d8: 0xe7bb0058  swc1        $f27, 0x58($sp)
    ctx->pc = 0x7d33d8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x7d33dc: 0xe7ba0050  swc1        $f26, 0x50($sp)
    ctx->pc = 0x7d33dcu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7d33e0: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x7d33e0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7d33e4: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x7d33e4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7d33e8: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x7d33e8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7d33ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d33ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d33f0: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x7d33f0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7d33f4: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x7d33f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7d33f8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7d33f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7d33fc: 0xc4b60000  lwc1        $f22, 0x0($a1)
    ctx->pc = 0x7d33fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7d3400: 0xc4b50004  lwc1        $f21, 0x4($a1)
    ctx->pc = 0x7d3400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7d3404: 0xc4b40008  lwc1        $f20, 0x8($a1)
    ctx->pc = 0x7d3404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d3408: 0x4616b682  mul.s       $f26, $f22, $f22
    ctx->pc = 0x7d3408u;
    ctx->f[26] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
    // 0x7d340c: 0xc4b7000c  lwc1        $f23, 0xC($a1)
    ctx->pc = 0x7d340cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7d3410: 0x4615af02  mul.s       $f28, $f21, $f21
    ctx->pc = 0x7d3410u;
    ctx->f[28] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
    // 0x7d3414: 0x4614b042  mul.s       $f1, $f22, $f20
    ctx->pc = 0x7d3414u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x7d3418: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d3418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d341c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7d341cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7d3420: 0x4615b802  mul.s       $f0, $f23, $f21
    ctx->pc = 0x7d3420u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[21]);
    // 0x7d3424: 0xc78280d4  lwc1        $f2, -0x7F2C($gp)
    ctx->pc = 0x7d3424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d3428: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7d3428u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7d342c: 0x46040e42  mul.s       $f25, $f1, $f4
    ctx->pc = 0x7d342cu;
    ctx->f[25] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x7d3430: 0x4619c802  mul.s       $f0, $f25, $f25
    ctx->pc = 0x7d3430u;
    ctx->f[0] = FPU_MUL_S(ctx->f[25], ctx->f[25]);
    // 0x7d3434: 0x46006801  sub.s       $f0, $f13, $f0
    ctx->pc = 0x7d3434u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x7d3438: 0x46000604  c1          0x604
    ctx->pc = 0x7d3438u;
    ctx->f[24] = FPU_SQRT_S(ctx->f[0]);
    // 0x7d343c: 0x4600c045  abs.s       $f1, $f24
    ctx->pc = 0x7d343cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[24]);
    // 0x7d3440: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7d3440u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d3444: 0x0  nop
    ctx->pc = 0x7d3444u;
    // NOP
    // 0x7d3448: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x7D3448u;
    {
        const bool branch_taken_0x7d3448 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3448u;
        // 0x7d344c: 0x4614a6c2  mul.s       $f27, $f20, $f20 (Delay Slot)
        ctx->f[27] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3448) {
            ctx->pc = 0x7D34A0u;
            goto label_7d34a0;
        }
    }
    ctx->pc = 0x7D3450u;
    // 0x7d3450: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x7D3450u;
    SET_GPR_U32(ctx, 31, 0x7D3458u);
    ctx->pc = 0x7D3454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3450u;
    // 0x7d3454: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x7D3450u, 0x7D3458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3458u;
label_7d3458:
    // 0x7d3458: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7d3458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7d345c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7d345cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7d3460: 0x4614a882  mul.s       $f2, $f21, $f20
    ctx->pc = 0x7d3460u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x7d3464: 0x4615b142  mul.s       $f5, $f22, $f21
    ctx->pc = 0x7d3464u;
    ctx->f[5] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x7d3468: 0x461c08c1  sub.s       $f3, $f1, $f28
    ctx->pc = 0x7d3468u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[28]);
    // 0x7d346c: 0x4614b982  mul.s       $f6, $f23, $f20
    ctx->pc = 0x7d346cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[23], ctx->f[20]);
    // 0x7d3470: 0x461a0841  sub.s       $f1, $f1, $f26
    ctx->pc = 0x7d3470u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[26]);
    // 0x7d3474: 0x4616b902  mul.s       $f4, $f23, $f22
    ctx->pc = 0x7d3474u;
    ctx->f[4] = FPU_MUL_S(ctx->f[23], ctx->f[22]);
    // 0x7d3478: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7d3478u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7d347c: 0x46062940  add.s       $f5, $f5, $f6
    ctx->pc = 0x7d347cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[6]);
    // 0x7d3480: 0x461b18c1  sub.s       $f3, $f3, $f27
    ctx->pc = 0x7d3480u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[27]);
    // 0x7d3484: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x7d3484u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x7d3488: 0x461c0841  sub.s       $f1, $f1, $f28
    ctx->pc = 0x7d3488u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[28]);
    // 0x7d348c: 0x46001d42  mul.s       $f21, $f3, $f0
    ctx->pc = 0x7d348cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7d3490: 0x46001302  mul.s       $f12, $f2, $f0
    ctx->pc = 0x7d3490u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7d3494: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x7d3494u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7d3498: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7D3498u;
    {
        const bool branch_taken_0x7d3498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3498u;
        // 0x7d349c: 0x46002d02  mul.s       $f20, $f5, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3498) {
            ctx->pc = 0x7D34C4u;
            goto label_7d34c4;
        }
    }
    ctx->pc = 0x7D34A0u;
label_7d34a0:
    // 0x7d34a0: 0x4614a802  mul.s       $f0, $f21, $f20
    ctx->pc = 0x7d34a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x7d34a4: 0x4616b882  mul.s       $f2, $f23, $f22
    ctx->pc = 0x7d34a4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[23], ctx->f[22]);
    // 0x7d34a8: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x7d34a8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x7d34ac: 0x461bd041  sub.s       $f1, $f26, $f27
    ctx->pc = 0x7d34acu;
    ctx->f[1] = FPU_SUB_S(ctx->f[26], ctx->f[27]);
    // 0x7d34b0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7d34b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7d34b4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7d34b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7d34b8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7d34b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7d34bc: 0x46040302  mul.s       $f12, $f0, $f4
    ctx->pc = 0x7d34bcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7d34c0: 0x46016b41  sub.s       $f13, $f13, $f1
    ctx->pc = 0x7d34c0u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
label_7d34c4:
    // 0x7d34c4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7D34C4u;
    SET_GPR_U32(ctx, 31, 0x7D34CCu);
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7D34C4u, 0x7D34CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D34CCu;
label_7d34cc:
    // 0x7d34cc: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x7d34ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x7d34d0: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x7d34d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x7d34d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7D34D4u;
    SET_GPR_U32(ctx, 31, 0x7D34DCu);
    ctx->pc = 0x7D34D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D34D4u;
    // 0x7d34d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7D34D4u, 0x7D34DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D34DCu;
label_7d34dc:
    // 0x7d34dc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7d34dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7d34e0: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x7d34e0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x7d34e4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7D34E4u;
    SET_GPR_U32(ctx, 31, 0x7D34ECu);
    ctx->pc = 0x7D34E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D34E4u;
    // 0x7d34e8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7D34E4u, 0x7D34ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D34ECu;
label_7d34ec:
    // 0x7d34ec: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7d34ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7d34f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d34f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d34f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d34f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d34f8: 0xc7bc0060  lwc1        $f28, 0x60($sp)
    ctx->pc = 0x7d34f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x7d34fc: 0xc7bb0058  lwc1        $f27, 0x58($sp)
    ctx->pc = 0x7d34fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x7d3500: 0xc7ba0050  lwc1        $f26, 0x50($sp)
    ctx->pc = 0x7d3500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x7d3504: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x7d3504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x7d3508: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x7d3508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x7d350c: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x7d350cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7d3510: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x7d3510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7d3514: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x7d3514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7d3518: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7d3518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d351c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D351Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D351Cu;
        // 0x7d3520: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D351Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3524u;
    // 0x7d3524: 0x0  nop
    ctx->pc = 0x7d3524u;
    // NOP
}
