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

// Function: sub_005359D8
// Address: 0x5359d8 - 0x535cc0
void sub_005359D8_0x5359d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005359D8_0x5359d8");
#endif

    switch (ctx->pc) {
        case 0x535aacu: goto label_535aac;
        case 0x535ac8u: goto label_535ac8;
        case 0x535af8u: goto label_535af8;
        case 0x535b44u: goto label_535b44;
        case 0x535b6cu: goto label_535b6c;
        case 0x535ba4u: goto label_535ba4;
        case 0x535bdcu: goto label_535bdc;
        case 0x535becu: goto label_535bec;
        case 0x535c00u: goto label_535c00;
        default: break;
    }

    ctx->pc = 0x5359d8u;

    // 0x5359d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5359d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5359dc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5359dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5359e0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5359e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5359e4: 0x2442b410  addiu       $v0, $v0, -0x4BF0
    ctx->pc = 0x5359e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947856));
    // 0x5359e8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5359e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5359ec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x5359ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5359f0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5359f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5359f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5359f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5359f8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5359f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5359fc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5359fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535a00: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x535a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x535a04: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x535a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x535a08: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x535a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x535a0c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x535a0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535a10: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x535a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x535a14: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x535a14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535a18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x535a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x535a1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x535a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x535a20: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x535a20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x535a24: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x535a24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x535a28: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x535a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x535a2c: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x535a2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x535a30: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x535a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x535a34: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x535a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535a38: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x535a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535a3c: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x535a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x535a40: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x535a40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x535a44: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x535a44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x535a48: 0x10640032  beq         $v1, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x535A48u;
    {
        const bool branch_taken_0x535a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x535A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535A48u;
        // 0x535a4c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535a48) {
            ctx->pc = 0x535B14u;
            goto label_535b14;
        }
    }
    ctx->pc = 0x535A50u;
    // 0x535a50: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x535a50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x535a54: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x535A54u;
    {
        const bool branch_taken_0x535a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x535a54) {
            ctx->pc = 0x535A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535A54u;
            // 0x535a58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535A6Cu;
            goto label_535a6c;
        }
    }
    ctx->pc = 0x535A5Cu;
    // 0x535a5c: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x535A5Cu;
    {
        const bool branch_taken_0x535a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x535a5c) {
            ctx->pc = 0x535A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535A5Cu;
            // 0x535a60: 0xc6800000  lwc1        $f0, 0x0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x535A7Cu;
            goto label_535a7c;
        }
    }
    ctx->pc = 0x535A64u;
    // 0x535a64: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x535A64u;
    {
        const bool branch_taken_0x535a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535A64u;
        // 0x535a68: 0xc6210000  lwc1        $f1, 0x0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535a64) {
            ctx->pc = 0x535C1Cu;
            goto label_535c1c;
        }
    }
    ctx->pc = 0x535A6Cu;
label_535a6c:
    // 0x535a6c: 0x50620042  beql        $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x535A6Cu;
    {
        const bool branch_taken_0x535a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x535a6c) {
            ctx->pc = 0x535A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535A6Cu;
            // 0x535a70: 0x92420fc0  lbu         $v0, 0xFC0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4032)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535B78u;
            goto label_535b78;
        }
    }
    ctx->pc = 0x535A74u;
    // 0x535a74: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x535A74u;
    {
        const bool branch_taken_0x535a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535A74u;
        // 0x535a78: 0xc6210000  lwc1        $f1, 0x0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535a74) {
            ctx->pc = 0x535C1Cu;
            goto label_535c1c;
        }
    }
    ctx->pc = 0x535A7Cu;
label_535a7c:
    // 0x535a7c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x535a7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x535a80: 0x0  nop
    ctx->pc = 0x535a80u;
    // NOP
    // 0x535a84: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x535a84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535a88: 0x0  nop
    ctx->pc = 0x535a88u;
    // NOP
    // 0x535a8c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x535A8Cu;
    {
        const bool branch_taken_0x535a8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x535a8c) {
            ctx->pc = 0x535A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535A8Cu;
            // 0x535a90: 0x8e440fb0  lw          $a0, 0xFB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535AA0u;
            goto label_535aa0;
        }
    }
    ctx->pc = 0x535A94u;
    // 0x535a94: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x535a94u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x535a98: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x535a98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x535a9c: 0x8e440fb0  lw          $a0, 0xFB0($s2)
    ctx->pc = 0x535a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
label_535aa0:
    // 0x535aa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x535aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535aa4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x535AA4u;
    SET_GPR_U32(ctx, 31, 0x535AACu);
    ctx->pc = 0x535AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535AA4u;
    // 0x535aa8: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x535AA4u, 0x535AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535AACu;
label_535aac:
    // 0x535aac: 0x36105554  ori         $s0, $s0, 0x5554
    ctx->pc = 0x535aacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21844);
    // 0x535ab0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x535ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x535ab4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x535AB4u;
    {
        const bool branch_taken_0x535ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x535ab4) {
            ctx->pc = 0x535AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535AB4u;
            // 0x535ab8: 0xc6800004  lwc1        $f0, 0x4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x535AD8u;
            goto label_535ad8;
        }
    }
    ctx->pc = 0x535ABCu;
    // 0x535abc: 0x8e440fb0  lw          $a0, 0xFB0($s2)
    ctx->pc = 0x535abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
    // 0x535ac0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x535AC0u;
    SET_GPR_U32(ctx, 31, 0x535AC8u);
    ctx->pc = 0x535AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535AC0u;
    // 0x535ac4: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x535AC0u, 0x535AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535AC8u;
label_535ac8:
    // 0x535ac8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x535ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x535acc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x535ACCu;
    {
        const bool branch_taken_0x535acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x535acc) {
            ctx->pc = 0x535AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535ACCu;
            // 0x535ad0: 0x8e440fb0  lw          $a0, 0xFB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535AF0u;
            goto label_535af0;
        }
    }
    ctx->pc = 0x535AD4u;
    // 0x535ad4: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x535ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_535ad8:
    // 0x535ad8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x535ad8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535adc: 0x0  nop
    ctx->pc = 0x535adcu;
    // NOP
    // 0x535ae0: 0x45000047  bc1f        . + 4 + (0x47 << 2)
    ctx->pc = 0x535AE0u;
    {
        const bool branch_taken_0x535ae0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x535AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535AE0u;
        // 0x535ae4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535ae0) {
            ctx->pc = 0x535C00u;
            goto label_535c00;
        }
    }
    ctx->pc = 0x535AE8u;
    // 0x535ae8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x535AE8u;
    {
        const bool branch_taken_0x535ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535AE8u;
        // 0x535aec: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x535ae8) {
            ctx->pc = 0x535B0Cu;
            goto label_535b0c;
        }
    }
    ctx->pc = 0x535AF0u;
label_535af0:
    // 0x535af0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x535AF0u;
    SET_GPR_U32(ctx, 31, 0x535AF8u);
    ctx->pc = 0x535AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535AF0u;
    // 0x535af4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x535AF0u, 0x535AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535AF8u;
label_535af8:
    // 0x535af8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x535af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x535afc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x535afcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x535b00: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x535B00u;
    {
        const bool branch_taken_0x535b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x535B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535B00u;
        // 0x535b04: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535b00) {
            ctx->pc = 0x535C00u;
            goto label_535c00;
        }
    }
    ctx->pc = 0x535B08u;
    // 0x535b08: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x535b08u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_535b0c:
    // 0x535b0c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x535B0Cu;
    {
        const bool branch_taken_0x535b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535B0Cu;
        // 0x535b10: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535b0c) {
            ctx->pc = 0x535C00u;
            goto label_535c00;
        }
    }
    ctx->pc = 0x535B14u;
label_535b14:
    // 0x535b14: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x535b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535b18: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x535b18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535b1c: 0x0  nop
    ctx->pc = 0x535b1cu;
    // NOP
    // 0x535b20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x535b20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535b24: 0x0  nop
    ctx->pc = 0x535b24u;
    // NOP
    // 0x535b28: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x535B28u;
    {
        const bool branch_taken_0x535b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x535b28) {
            ctx->pc = 0x535B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535B28u;
            // 0x535b2c: 0x8e440fb0  lw          $a0, 0xFB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535B3Cu;
            goto label_535b3c;
        }
    }
    ctx->pc = 0x535B30u;
    // 0x535b30: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x535b30u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x535b34: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x535b34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x535b38: 0x8e440fb0  lw          $a0, 0xFB0($s2)
    ctx->pc = 0x535b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
label_535b3c:
    // 0x535b3c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x535B3Cu;
    SET_GPR_U32(ctx, 31, 0x535B44u);
    ctx->pc = 0x535B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535B3Cu;
    // 0x535b40: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x535B3Cu, 0x535B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535B44u;
label_535b44:
    // 0x535b44: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x535b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x535b48: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x535b48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x535b4c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x535B4Cu;
    {
        const bool branch_taken_0x535b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x535B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535B4Cu;
        // 0x535b50: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535b4c) {
            ctx->pc = 0x535B5Cu;
            goto label_535b5c;
        }
    }
    ctx->pc = 0x535B54u;
    // 0x535b54: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x535b54u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x535b58: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x535b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_535b5c:
    // 0x535b5c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x535b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535b60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x535b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535b64: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x535B64u;
    SET_GPR_U32(ctx, 31, 0x535B6Cu);
    ctx->pc = 0x535B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535B64u;
    // 0x535b68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x535B64u, 0x535B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535B6Cu;
label_535b6c:
    // 0x535b6c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x535b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535b70: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x535B70u;
    {
        const bool branch_taken_0x535b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535B70u;
        // 0x535b74: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535b70) {
            ctx->pc = 0x535C18u;
            goto label_535c18;
        }
    }
    ctx->pc = 0x535B78u;
label_535b78:
    // 0x535b78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x535B78u;
    {
        const bool branch_taken_0x535b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x535B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535B78u;
        // 0x535b7c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535b78) {
            ctx->pc = 0x535B94u;
            goto label_535b94;
        }
    }
    ctx->pc = 0x535B80u;
    // 0x535b80: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x535b80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x535b84: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x535B84u;
    {
        const bool branch_taken_0x535b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x535b84) {
            ctx->pc = 0x535B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535B84u;
            // 0x535b88: 0x8e460fb0  lw          $a2, 0xFB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535B98u;
            goto label_535b98;
        }
    }
    ctx->pc = 0x535B8Cu;
    // 0x535b8c: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x535b8cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x535b90: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x535b90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_535b94:
    // 0x535b94: 0x8e460fb0  lw          $a2, 0xFB0($s2)
    ctx->pc = 0x535b94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
label_535b98:
    // 0x535b98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x535b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535b9c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x535B9Cu;
    SET_GPR_U32(ctx, 31, 0x535BA4u);
    ctx->pc = 0x535BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535B9Cu;
    // 0x535ba0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x535B9Cu, 0x535BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535BA4u;
label_535ba4:
    // 0x535ba4: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x535ba4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x535ba8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x535ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x535bac: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x535BACu;
    {
        const bool branch_taken_0x535bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x535BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535BACu;
        // 0x535bb0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535bac) {
            ctx->pc = 0x535BF4u;
            goto label_535bf4;
        }
    }
    ctx->pc = 0x535BB4u;
    // 0x535bb4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x535bb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535bb8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x535bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x535bbc: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x535bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x535bc0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x535bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x535bc4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x535bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535bc8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x535bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x535bcc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x535bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x535bd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x535bd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535bd4: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x535BD4u;
    SET_GPR_U32(ctx, 31, 0x535BDCu);
    ctx->pc = 0x535BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535BD4u;
    // 0x535bd8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x535BD4u, 0x535BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535BDCu;
label_535bdc:
    // 0x535bdc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x535bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535be0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x535be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535be4: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x535BE4u;
    SET_GPR_U32(ctx, 31, 0x535BECu);
    ctx->pc = 0x535BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535BE4u;
    // 0x535be8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x535BE4u, 0x535BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535BECu;
label_535bec:
    // 0x535bec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x535BECu;
    {
        const bool branch_taken_0x535bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535BECu;
        // 0x535bf0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535bec) {
            ctx->pc = 0x535C04u;
            goto label_535c04;
        }
    }
    ctx->pc = 0x535BF4u;
label_535bf4:
    // 0x535bf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x535bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535bf8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x535BF8u;
    SET_GPR_U32(ctx, 31, 0x535C00u);
    ctx->pc = 0x535BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535BF8u;
    // 0x535bfc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x535BF8u, 0x535C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535C00u;
label_535c00:
    // 0x535c00: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x535c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_535c04:
    // 0x535c04: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x535c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535c08: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x535c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x535c0c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x535c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x535c10: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x535c10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x535c14: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x535c14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_535c18:
    // 0x535c18: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x535c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_535c1c:
    // 0x535c1c: 0x3c01c206  lui         $at, 0xC206
    ctx->pc = 0x535c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49670 << 16));
    // 0x535c20: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x535c20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x535c24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535c24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535c28: 0x0  nop
    ctx->pc = 0x535c28u;
    // NOP
    // 0x535c2c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x535c2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535c30: 0x0  nop
    ctx->pc = 0x535c30u;
    // NOP
    // 0x535c34: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x535C34u;
    {
        const bool branch_taken_0x535c34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x535c34) {
            ctx->pc = 0x535C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535C34u;
            // 0x535c38: 0xc6210004  lwc1        $f1, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x535C54u;
            goto label_535c54;
        }
    }
    ctx->pc = 0x535C3Cu;
    // 0x535c3c: 0x3c014206  lui         $at, 0x4206
    ctx->pc = 0x535c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16902 << 16));
    // 0x535c40: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x535c40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x535c44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535c48: 0x0  nop
    ctx->pc = 0x535c48u;
    // NOP
    // 0x535c4c: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x535c4cu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x535c50: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x535c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_535c54:
    // 0x535c54: 0x3c01c282  lui         $at, 0xC282
    ctx->pc = 0x535c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49794 << 16));
    // 0x535c58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x535c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x535c5c: 0x0  nop
    ctx->pc = 0x535c5cu;
    // NOP
    // 0x535c60: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x535c60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535c64: 0x0  nop
    ctx->pc = 0x535c64u;
    // NOP
    // 0x535c68: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x535C68u;
    {
        const bool branch_taken_0x535c68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x535C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535C68u;
        // 0x535c6c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535c68) {
            ctx->pc = 0x535C80u;
            goto label_535c80;
        }
    }
    ctx->pc = 0x535C70u;
    // 0x535c70: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x535c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x535c74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535c78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x535C78u;
    {
        const bool branch_taken_0x535c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535C78u;
        // 0x535c7c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x535c78) {
            ctx->pc = 0x535C84u;
            goto label_535c84;
        }
    }
    ctx->pc = 0x535C80u;
label_535c80:
    // 0x535c80: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x535c80u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_535c84:
    // 0x535c84: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x535c84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x535c88: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x535c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x535c8c: 0xc6a00020  lwc1        $f0, 0x20($s5)
    ctx->pc = 0x535c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535c90: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x535c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x535c94: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x535c94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x535c98: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x535c98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x535c9c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x535c9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x535ca0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x535ca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x535ca4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x535ca4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x535ca8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x535ca8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x535cac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x535cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x535cb0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x535cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x535cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x535CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x535CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535CB4u;
        // 0x535cb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x535CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x535CBCu;
    // 0x535cbc: 0x0  nop
    ctx->pc = 0x535cbcu;
    // NOP
}
