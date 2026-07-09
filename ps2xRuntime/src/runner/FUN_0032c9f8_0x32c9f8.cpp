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

// Function: FUN_0032c9f8
// Address: 0x32c9f8 - 0x32cb18
void FUN_0032c9f8_0x32c9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c9f8_0x32c9f8");
#endif

    switch (ctx->pc) {
        case 0x32ca3cu: goto label_32ca3c;
        case 0x32caa0u: goto label_32caa0;
        case 0x32cab0u: goto label_32cab0;
        case 0x32cac0u: goto label_32cac0;
        case 0x32cac8u: goto label_32cac8;
        case 0x32cae4u: goto label_32cae4;
        case 0x32caf8u: goto label_32caf8;
        default: break;
    }

    ctx->pc = 0x32c9f8u;

    // 0x32c9f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x32c9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x32c9fc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x32c9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x32ca00: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x32ca00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x32ca04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32ca04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca08: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x32ca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x32ca0c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x32ca0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x32ca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x32ca14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32ca14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32ca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32ca1c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x32ca1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x32ca20: 0x24d20010  addiu       $s2, $a2, 0x10
    ctx->pc = 0x32ca20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x32ca24: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x32ca24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x32ca28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x32ca2c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x32ca2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32ca30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca34: 0xc0cbefc  jal         func_32FBF0
    ctx->pc = 0x32CA34u;
    SET_GPR_U32(ctx, 31, 0x32CA3Cu);
    ctx->pc = 0x32CA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA34u;
    // 0x32ca38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FBF0u, 0x32CA34u, 0x32CA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CA3Cu;
label_32ca3c:
    // 0x32ca3c: 0xc6030014  lwc1        $f3, 0x14($s0)
    ctx->pc = 0x32ca3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x32ca40: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x32ca40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32ca44: 0xc602001c  lwc1        $f2, 0x1C($s0)
    ctx->pc = 0x32ca44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x32ca48: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x32ca48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x32ca4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x32ca4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32ca50: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x32ca50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32ca54: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x32ca54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x32ca58: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x32ca58u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x32ca5c: 0xc6060004  lwc1        $f6, 0x4($s0)
    ctx->pc = 0x32ca5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x32ca60: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x32ca60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x32ca64: 0xc6040008  lwc1        $f4, 0x8($s0)
    ctx->pc = 0x32ca64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x32ca68: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x32ca68u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x32ca6c: 0xc6050000  lwc1        $f5, 0x0($s0)
    ctx->pc = 0x32ca6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x32ca70: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x32ca70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32ca74: 0x46076032  c.eq.s      $f12, $f7
    ctx->pc = 0x32ca74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32ca78: 0xe7a60000  swc1        $f6, 0x0($sp)
    ctx->pc = 0x32ca78u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x32ca7c: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x32ca7cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x32ca80: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x32ca80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x32ca84: 0xe7a5000c  swc1        $f5, 0xC($sp)
    ctx->pc = 0x32ca84u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x32ca88: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x32ca88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x32ca8c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x32ca8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x32ca90: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x32CA90u;
    {
        const bool branch_taken_0x32ca90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CA90u;
        // 0x32ca94: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ca90) {
            ctx->pc = 0x32CAD0u;
            goto label_32cad0;
        }
    }
    ctx->pc = 0x32CA98u;
    // 0x32ca98: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x32CA98u;
    SET_GPR_U32(ctx, 31, 0x32CAA0u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x32CA98u, 0x32CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CAA0u;
label_32caa0:
    // 0x32caa0: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x32caa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x32caa4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x32caa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x32caa8: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x32CAA8u;
    SET_GPR_U32(ctx, 31, 0x32CAB0u);
    ctx->pc = 0x32CAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CAA8u;
    // 0x32caac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x32CAA8u, 0x32CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CAB0u;
label_32cab0:
    // 0x32cab0: 0x3405c060  ori         $a1, $zero, 0xC060
    ctx->pc = 0x32cab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49248);
    // 0x32cab4: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x32cab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x32cab8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x32CAB8u;
    SET_GPR_U32(ctx, 31, 0x32CAC0u);
    ctx->pc = 0x32CABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CAB8u;
    // 0x32cabc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x32CAB8u, 0x32CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CAC0u;
label_32cac0:
    // 0x32cac0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x32CAC0u;
    SET_GPR_U32(ctx, 31, 0x32CAC8u);
    ctx->pc = 0x32CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CAC0u;
    // 0x32cac4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x32CAC0u, 0x32CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CAC8u;
label_32cac8:
    // 0x32cac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32CAC8u;
    {
        const bool branch_taken_0x32cac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CAC8u;
        // 0x32cacc: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cac8) {
            ctx->pc = 0x32CAD4u;
            goto label_32cad4;
        }
    }
    ctx->pc = 0x32CAD0u;
label_32cad0:
    // 0x32cad0: 0xe7a7001c  swc1        $f7, 0x1C($sp)
    ctx->pc = 0x32cad0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_32cad4:
    // 0x32cad4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32cad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cad8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32cad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cadc: 0xc0cc5d0  jal         func_331740
    ctx->pc = 0x32CADCu;
    SET_GPR_U32(ctx, 31, 0x32CAE4u);
    ctx->pc = 0x32CAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CADCu;
    // 0x32cae0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331740u, 0x32CADCu, 0x32CAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CAE4u;
label_32cae4:
    // 0x32cae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32cae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cae8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32cae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32caec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x32caecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32caf0: 0xc0cc606  jal         func_331818
    ctx->pc = 0x32CAF0u;
    SET_GPR_U32(ctx, 31, 0x32CAF8u);
    ctx->pc = 0x32CAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CAF0u;
    // 0x32caf4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331818u, 0x32CAF0u, 0x32CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CAF8u;
label_32caf8:
    // 0x32caf8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x32caf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32cafc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x32cafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32cb00: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x32cb00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32cb04: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x32cb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32cb08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32cb08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32cb0c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x32cb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32cb10: 0x3e00008  jr          $ra
    ctx->pc = 0x32CB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CB10u;
        // 0x32cb14: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32CB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32CB18u;
}
