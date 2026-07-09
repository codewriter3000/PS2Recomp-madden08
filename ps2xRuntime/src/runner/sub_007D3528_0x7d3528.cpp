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

// Function: sub_007D3528
// Address: 0x7d3528 - 0x7d3690
void sub_007D3528_0x7d3528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3528_0x7d3528");
#endif

    switch (ctx->pc) {
        case 0x7d35b8u: goto label_7d35b8;
        case 0x7d3634u: goto label_7d3634;
        case 0x7d3644u: goto label_7d3644;
        case 0x7d3654u: goto label_7d3654;
        default: break;
    }

    ctx->pc = 0x7d3528u;

    // 0x7d3528: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d3528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d352c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d352cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d3530: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7d3530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7d3534: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d3534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d3538: 0xe7bc0060  swc1        $f28, 0x60($sp)
    ctx->pc = 0x7d3538u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7d353c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d353cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3540: 0xe7bb0058  swc1        $f27, 0x58($sp)
    ctx->pc = 0x7d3540u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x7d3544: 0xe7ba0050  swc1        $f26, 0x50($sp)
    ctx->pc = 0x7d3544u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7d3548: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x7d3548u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7d354c: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x7d354cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7d3550: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x7d3550u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7d3554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d3554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d3558: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x7d3558u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7d355c: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x7d355cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7d3560: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7d3560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7d3564: 0xc4b60000  lwc1        $f22, 0x0($a1)
    ctx->pc = 0x7d3564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7d3568: 0xc4b50004  lwc1        $f21, 0x4($a1)
    ctx->pc = 0x7d3568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7d356c: 0xc4b40008  lwc1        $f20, 0x8($a1)
    ctx->pc = 0x7d356cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d3570: 0x4616b6c2  mul.s       $f27, $f22, $f22
    ctx->pc = 0x7d3570u;
    ctx->f[27] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
    // 0x7d3574: 0xc4b7000c  lwc1        $f23, 0xC($a1)
    ctx->pc = 0x7d3574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7d3578: 0x4615b042  mul.s       $f1, $f22, $f21
    ctx->pc = 0x7d3578u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x7d357c: 0xc78280d8  lwc1        $f2, -0x7F28($gp)
    ctx->pc = 0x7d357cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d3580: 0x4615af02  mul.s       $f28, $f21, $f21
    ctx->pc = 0x7d3580u;
    ctx->f[28] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
    // 0x7d3584: 0x4614b802  mul.s       $f0, $f23, $f20
    ctx->pc = 0x7d3584u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[20]);
    // 0x7d3588: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7d3588u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7d358c: 0x46010e80  add.s       $f26, $f1, $f1
    ctx->pc = 0x7d358cu;
    ctx->f[26] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7d3590: 0x461ad002  mul.s       $f0, $f26, $f26
    ctx->pc = 0x7d3590u;
    ctx->f[0] = FPU_MUL_S(ctx->f[26], ctx->f[26]);
    // 0x7d3594: 0x46006801  sub.s       $f0, $f13, $f0
    ctx->pc = 0x7d3594u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x7d3598: 0x46000644  c1          0x644
    ctx->pc = 0x7d3598u;
    ctx->f[25] = FPU_SQRT_S(ctx->f[0]);
    // 0x7d359c: 0x4600c845  abs.s       $f1, $f25
    ctx->pc = 0x7d359cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[25]);
    // 0x7d35a0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7d35a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d35a4: 0x0  nop
    ctx->pc = 0x7d35a4u;
    // NOP
    // 0x7d35a8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x7D35A8u;
    {
        const bool branch_taken_0x7d35a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D35ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D35A8u;
        // 0x7d35ac: 0x4614a602  mul.s       $f24, $f20, $f20 (Delay Slot)
        ctx->f[24] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d35a8) {
            ctx->pc = 0x7D3600u;
            goto label_7d3600;
        }
    }
    ctx->pc = 0x7D35B0u;
    // 0x7d35b0: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x7D35B0u;
    SET_GPR_U32(ctx, 31, 0x7D35B8u);
    ctx->pc = 0x7D35B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D35B0u;
    // 0x7d35b4: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x7D35B0u, 0x7D35B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D35B8u;
label_7d35b8:
    // 0x7d35b8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7d35b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7d35bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7d35bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7d35c0: 0x4614a942  mul.s       $f5, $f21, $f20
    ctx->pc = 0x7d35c0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x7d35c4: 0x4614b182  mul.s       $f6, $f22, $f20
    ctx->pc = 0x7d35c4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x7d35c8: 0x461c10c1  sub.s       $f3, $f2, $f28
    ctx->pc = 0x7d35c8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[28]);
    // 0x7d35cc: 0x4615b902  mul.s       $f4, $f23, $f21
    ctx->pc = 0x7d35ccu;
    ctx->f[4] = FPU_MUL_S(ctx->f[23], ctx->f[21]);
    // 0x7d35d0: 0x461b1081  sub.s       $f2, $f2, $f27
    ctx->pc = 0x7d35d0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[27]);
    // 0x7d35d4: 0x4616b842  mul.s       $f1, $f23, $f22
    ctx->pc = 0x7d35d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[23], ctx->f[22]);
    // 0x7d35d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7d35d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7d35dc: 0x46062101  sub.s       $f4, $f4, $f6
    ctx->pc = 0x7d35dcu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[6]);
    // 0x7d35e0: 0x461818c1  sub.s       $f3, $f3, $f24
    ctx->pc = 0x7d35e0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[24]);
    // 0x7d35e4: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x7d35e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x7d35e8: 0x46181081  sub.s       $f2, $f2, $f24
    ctx->pc = 0x7d35e8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[24]);
    // 0x7d35ec: 0x46001d42  mul.s       $f21, $f3, $f0
    ctx->pc = 0x7d35ecu;
    ctx->f[21] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7d35f0: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x7d35f0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7d35f4: 0x46001342  mul.s       $f13, $f2, $f0
    ctx->pc = 0x7d35f4u;
    ctx->f[13] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7d35f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7D35F8u;
    {
        const bool branch_taken_0x7d35f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D35FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D35F8u;
        // 0x7d35fc: 0x46002502  mul.s       $f20, $f4, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d35f8) {
            ctx->pc = 0x7D362Cu;
            goto label_7d362c;
        }
    }
    ctx->pc = 0x7D3600u;
label_7d3600:
    // 0x7d3600: 0x4614a842  mul.s       $f1, $f21, $f20
    ctx->pc = 0x7d3600u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x7d3604: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x7d3604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x7d3608: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7d3608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7d360c: 0x4616b882  mul.s       $f2, $f23, $f22
    ctx->pc = 0x7d360cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[23], ctx->f[22]);
    // 0x7d3610: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x7d3610u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x7d3614: 0x4618d801  sub.s       $f0, $f27, $f24
    ctx->pc = 0x7d3614u;
    ctx->f[0] = FPU_SUB_S(ctx->f[27], ctx->f[24]);
    // 0x7d3618: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7d3618u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7d361c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x7d361cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x7d3620: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7d3620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7d3624: 0x46030b02  mul.s       $f12, $f1, $f3
    ctx->pc = 0x7d3624u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7d3628: 0x46006b41  sub.s       $f13, $f13, $f0
    ctx->pc = 0x7d3628u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
label_7d362c:
    // 0x7d362c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7D362Cu;
    SET_GPR_U32(ctx, 31, 0x7D3634u);
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7D362Cu, 0x7D3634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3634u;
label_7d3634:
    // 0x7d3634: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7d3634u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7d3638: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x7d3638u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x7d363c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7D363Cu;
    SET_GPR_U32(ctx, 31, 0x7D3644u);
    ctx->pc = 0x7D3640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D363Cu;
    // 0x7d3640: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7D363Cu, 0x7D3644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3644u;
label_7d3644:
    // 0x7d3644: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x7d3644u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    // 0x7d3648: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x7d3648u;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x7d364c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7D364Cu;
    SET_GPR_U32(ctx, 31, 0x7D3654u);
    ctx->pc = 0x7D3650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D364Cu;
    // 0x7d3650: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7D364Cu, 0x7D3654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3654u;
label_7d3654:
    // 0x7d3654: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7d3654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7d3658: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d3658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d365c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d365cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d3660: 0xc7bc0060  lwc1        $f28, 0x60($sp)
    ctx->pc = 0x7d3660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x7d3664: 0xc7bb0058  lwc1        $f27, 0x58($sp)
    ctx->pc = 0x7d3664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x7d3668: 0xc7ba0050  lwc1        $f26, 0x50($sp)
    ctx->pc = 0x7d3668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x7d366c: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x7d366cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x7d3670: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x7d3670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x7d3674: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x7d3674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7d3678: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x7d3678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7d367c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x7d367cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7d3680: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7d3680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d3684: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3684u;
        // 0x7d3688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D368Cu;
    // 0x7d368c: 0x0  nop
    ctx->pc = 0x7d368cu;
    // NOP
}
