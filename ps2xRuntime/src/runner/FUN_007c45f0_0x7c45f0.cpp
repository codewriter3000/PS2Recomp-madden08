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

// Function: FUN_007c45f0
// Address: 0x7c45f0 - 0x7c46f0
void FUN_007c45f0_0x7c45f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c45f0_0x7c45f0");
#endif

    switch (ctx->pc) {
        case 0x7c4614u: goto label_7c4614;
        case 0x7c4620u: goto label_7c4620;
        case 0x7c46d8u: goto label_7c46d8;
        default: break;
    }

    ctx->pc = 0x7c45f0u;

    // 0x7c45f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7c45f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7c45f4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7c45f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7c45f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7c45f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7c45fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7c45fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4600: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c4600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4604: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7c4604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7c4608: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x7c4608u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x7c460c: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x7C460Cu;
    SET_GPR_U32(ctx, 31, 0x7C4614u);
    ctx->pc = 0x7C4610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C460Cu;
    // 0x7c4610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x7C460Cu, 0x7C4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4614u;
label_7c4614:
    // 0x7c4614: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7c4614u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7c4618: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x7C4618u;
    SET_GPR_U32(ctx, 31, 0x7C4620u);
    ctx->pc = 0x7C461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4618u;
    // 0x7c461c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x7C4618u, 0x7C4620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4620u;
label_7c4620:
    // 0x7c4620: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c4620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c4624: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x7c4624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7c4628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c4628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c462c: 0xc6250008  lwc1        $f5, 0x8($s1)
    ctx->pc = 0x7c462cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7c4630: 0x46002041  sub.s       $f1, $f4, $f0
    ctx->pc = 0x7c4630u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x7c4634: 0xc6280000  lwc1        $f8, 0x0($s1)
    ctx->pc = 0x7c4634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7c4638: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x7c4638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7c463c: 0x4605a282  mul.s       $f10, $f20, $f5
    ctx->pc = 0x7c463cu;
    ctx->f[10] = FPU_MUL_S(ctx->f[20], ctx->f[5]);
    // 0x7c4640: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x7c4640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x7c4644: 0x46080882  mul.s       $f2, $f1, $f8
    ctx->pc = 0x7c4644u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[8]);
    // 0x7c4648: 0xe7a4003c  swc1        $f4, 0x3C($sp)
    ctx->pc = 0x7c4648u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x7c464c: 0x46050982  mul.s       $f6, $f1, $f5
    ctx->pc = 0x7c464cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x7c4650: 0xc7a40030  lwc1        $f4, 0x30($sp)
    ctx->pc = 0x7c4650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7c4654: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7c4654u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7c4658: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x7c4658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x7c465c: 0x460511c2  mul.s       $f7, $f2, $f5
    ctx->pc = 0x7c465cu;
    ctx->f[7] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x7c4660: 0xe7a4000c  swc1        $f4, 0xC($sp)
    ctx->pc = 0x7c4660u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x7c4664: 0x46053182  mul.s       $f6, $f6, $f5
    ctx->pc = 0x7c4664u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x7c4668: 0xe7a4002c  swc1        $f4, 0x2C($sp)
    ctx->pc = 0x7c4668u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x7c466c: 0x46050942  mul.s       $f5, $f1, $f5
    ctx->pc = 0x7c466cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x7c4670: 0xe7a4001c  swc1        $f4, 0x1C($sp)
    ctx->pc = 0x7c4670u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x7c4674: 0x4603a2c2  mul.s       $f11, $f20, $f3
    ctx->pc = 0x7c4674u;
    ctx->f[11] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x7c4678: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x7c4678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x7c467c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7c467cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7c4680: 0x4608a502  mul.s       $f20, $f20, $f8
    ctx->pc = 0x7c4680u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[8]);
    // 0x7c4684: 0x460310c2  mul.s       $f3, $f2, $f3
    ctx->pc = 0x7c4684u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7c4688: 0x46081082  mul.s       $f2, $f2, $f8
    ctx->pc = 0x7c4688u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[8]);
    // 0x7c468c: 0x46142a41  sub.s       $f9, $f5, $f20
    ctx->pc = 0x7c468cu;
    ctx->f[9] = FPU_SUB_S(ctx->f[5], ctx->f[20]);
    // 0x7c4690: 0x460b3900  add.s       $f4, $f7, $f11
    ctx->pc = 0x7c4690u;
    ctx->f[4] = FPU_ADD_S(ctx->f[7], ctx->f[11]);
    // 0x7c4694: 0x460a1a01  sub.s       $f8, $f3, $f10
    ctx->pc = 0x7c4694u;
    ctx->f[8] = FPU_SUB_S(ctx->f[3], ctx->f[10]);
    // 0x7c4698: 0x46142940  add.s       $f5, $f5, $f20
    ctx->pc = 0x7c4698u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[20]);
    // 0x7c469c: 0xe7a90024  swc1        $f9, 0x24($sp)
    ctx->pc = 0x7c469cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7c46a0: 0x46003180  add.s       $f6, $f6, $f0
    ctx->pc = 0x7c46a0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
    // 0x7c46a4: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x7c46a4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7c46a8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7c46a8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7c46ac: 0xe7a80010  swc1        $f8, 0x10($sp)
    ctx->pc = 0x7c46acu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7c46b0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7c46b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7c46b4: 0xe7a50018  swc1        $f5, 0x18($sp)
    ctx->pc = 0x7c46b4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x7c46b8: 0x460a18c0  add.s       $f3, $f3, $f10
    ctx->pc = 0x7c46b8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[10]);
    // 0x7c46bc: 0xe7a60028  swc1        $f6, 0x28($sp)
    ctx->pc = 0x7c46bcu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7c46c0: 0x460b39c1  sub.s       $f7, $f7, $f11
    ctx->pc = 0x7c46c0u;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[11]);
    // 0x7c46c4: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x7c46c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7c46c8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x7c46c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7c46cc: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x7c46ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7c46d0: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x7C46D0u;
    SET_GPR_U32(ctx, 31, 0x7C46D8u);
    ctx->pc = 0x7C46D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C46D0u;
    // 0x7c46d4: 0xe7a70008  swc1        $f7, 0x8($sp) (Delay Slot)
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x7C46D0u, 0x7C46D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C46D8u;
label_7c46d8:
    // 0x7c46d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7c46d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c46dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7c46dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c46e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c46e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c46e4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x7c46e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7c46e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C46E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C46E8u;
        // 0x7c46ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C46E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C46F0u;
}
