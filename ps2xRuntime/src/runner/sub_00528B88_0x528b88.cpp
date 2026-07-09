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

// Function: sub_00528B88
// Address: 0x528b88 - 0x528f18
void sub_00528B88_0x528b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00528B88_0x528b88");
#endif

    switch (ctx->pc) {
        case 0x528c88u: goto label_528c88;
        case 0x528c90u: goto label_528c90;
        case 0x528cd8u: goto label_528cd8;
        case 0x528ce4u: goto label_528ce4;
        case 0x528d08u: goto label_528d08;
        case 0x528d18u: goto label_528d18;
        case 0x528d48u: goto label_528d48;
        case 0x528d88u: goto label_528d88;
        case 0x528e04u: goto label_528e04;
        case 0x528e28u: goto label_528e28;
        case 0x528e74u: goto label_528e74;
        case 0x528e8cu: goto label_528e8c;
        case 0x528ea4u: goto label_528ea4;
        case 0x528eb4u: goto label_528eb4;
        case 0x528ec4u: goto label_528ec4;
        default: break;
    }

    ctx->pc = 0x528b88u;

    // 0x528b88: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x528b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x528b8c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x528b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x528b90: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x528b90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x528b94: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x528b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x528b98: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x528b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x528b9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x528b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528ba0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x528ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x528ba4: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x528ba4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x528ba8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x528ba8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528bac: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x528bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x528bb0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x528bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x528bb4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x528bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x528bb8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x528bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x528bbc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x528bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x528bc0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x528bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x528bc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x528bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x528bc8: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x528bc8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x528bcc: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x528bccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x528bd0: 0x6a22000b  ldl         $v0, 0xB($s1)
    ctx->pc = 0x528bd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x528bd4: 0x6e220004  ldr         $v0, 0x4($s1)
    ctx->pc = 0x528bd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x528bd8: 0x6a230013  ldl         $v1, 0x13($s1)
    ctx->pc = 0x528bd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x528bdc: 0x6e23000c  ldr         $v1, 0xC($s1)
    ctx->pc = 0x528bdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x528be0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x528be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x528be4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x528be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x528be8: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x528be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x528bec: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x528becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x528bf0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x528bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x528bf4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x528bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x528bf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x528bf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528bfc: 0x0  nop
    ctx->pc = 0x528bfcu;
    // NOP
    // 0x528c00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x528c00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x528c04: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x528c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x528c08: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x528c08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528c0c: 0x0  nop
    ctx->pc = 0x528c0cu;
    // NOP
    // 0x528c10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x528c10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x528c14: 0x8c82009c  lw          $v0, 0x9C($a0)
    ctx->pc = 0x528c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x528c18: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x528c18u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x528c1c: 0x0  nop
    ctx->pc = 0x528c1cu;
    // NOP
    // 0x528c20: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x528c20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x528c24: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x528c24u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x528c28: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x528c28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x528c2c: 0x46001543  div.s       $f21, $f2, $f0
    ctx->pc = 0x528c2cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[21] = ctx->f[2] / ctx->f[0];
    // 0x528c30: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x528C30u;
    {
        const bool branch_taken_0x528c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x528C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528C30u;
        // 0x528c34: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528c30) {
            ctx->pc = 0x528C54u;
            goto label_528c54;
        }
    }
    ctx->pc = 0x528C38u;
    // 0x528c38: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x528c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528c3c: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x528c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528c40: 0xc6220020  lwc1        $f2, 0x20($s1)
    ctx->pc = 0x528c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528c44: 0xc6230048  lwc1        $f3, 0x48($s1)
    ctx->pc = 0x528c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x528c48: 0xc624004c  lwc1        $f4, 0x4C($s1)
    ctx->pc = 0x528c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x528c4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x528C4Cu;
    {
        const bool branch_taken_0x528c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528C4Cu;
        // 0x528c50: 0xc6250050  lwc1        $f5, 0x50($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528c4c) {
            ctx->pc = 0x528C6Cu;
            goto label_528c6c;
        }
    }
    ctx->pc = 0x528C54u;
label_528c54:
    // 0x528c54: 0xc6200060  lwc1        $f0, 0x60($s1)
    ctx->pc = 0x528c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528c58: 0xc6210064  lwc1        $f1, 0x64($s1)
    ctx->pc = 0x528c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528c5c: 0xc6220068  lwc1        $f2, 0x68($s1)
    ctx->pc = 0x528c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528c60: 0xc6230090  lwc1        $f3, 0x90($s1)
    ctx->pc = 0x528c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x528c64: 0xc6240094  lwc1        $f4, 0x94($s1)
    ctx->pc = 0x528c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x528c68: 0xc6250098  lwc1        $f5, 0x98($s1)
    ctx->pc = 0x528c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_528c6c:
    // 0x528c6c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x528c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x528c70: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x528c70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x528c74: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x528c74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x528c78: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x528c78u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x528c7c: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x528c7cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x528c80: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x528C80u;
    SET_GPR_U32(ctx, 31, 0x528C88u);
    ctx->pc = 0x528C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528C80u;
    // 0x528c84: 0xe7a50028  swc1        $f5, 0x28($sp) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x528C80u, 0x528C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528C88u;
label_528c88:
    // 0x528c88: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x528C88u;
    SET_GPR_U32(ctx, 31, 0x528C90u);
    ctx->pc = 0x528C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528C88u;
    // 0x528c8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x528C88u, 0x528C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528C90u;
label_528c90:
    // 0x528c90: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x528C90u;
    {
        const bool branch_taken_0x528c90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x528C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528C90u;
        // 0x528c94: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528c90) {
            ctx->pc = 0x528CC4u;
            goto label_528cc4;
        }
    }
    ctx->pc = 0x528C98u;
    // 0x528c98: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x528c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528c9c: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x528c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x528ca0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x528ca0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x528ca4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x528ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528ca8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x528ca8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x528cac: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x528cacu;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x528cb0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x528cb0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x528cb4: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x528cb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x528cb8: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x528cb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x528cbc: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x528cbcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x528cc0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x528cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_528cc4:
    // 0x528cc4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x528cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x528cc8: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x528cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x528ccc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x528cccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528cd0: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x528CD0u;
    SET_GPR_U32(ctx, 31, 0x528CD8u);
    ctx->pc = 0x528CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528CD0u;
    // 0x528cd4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x528CD0u, 0x528CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528CD8u;
label_528cd8:
    // 0x528cd8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x528cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x528cdc: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x528CDCu;
    SET_GPR_U32(ctx, 31, 0x528CE4u);
    ctx->pc = 0x528CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528CDCu;
    // 0x528ce0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x528CDCu, 0x528CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528CE4u;
label_528ce4:
    // 0x528ce4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x528ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x528ce8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x528ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528cec: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x528cecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x528cf0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x528cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528cf4: 0x46150841  sub.s       $f1, $f1, $f21
    ctx->pc = 0x528cf4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x528cf8: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x528cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x528cfc: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x528cfcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x528d00: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x528D00u;
    SET_GPR_U32(ctx, 31, 0x528D08u);
    ctx->pc = 0x528D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528D00u;
    // 0x528d04: 0x46010580  add.s       $f22, $f0, $f1 (Delay Slot)
    ctx->f[22] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x528D00u, 0x528D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528D08u;
label_528d08:
    // 0x528d08: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x528d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528d0c: 0x509824  and         $s3, $v0, $s0
    ctx->pc = 0x528d0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x528d10: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x528D10u;
    SET_GPR_U32(ctx, 31, 0x528D18u);
    ctx->pc = 0x528D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528D10u;
    // 0x528d14: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x528D10u, 0x528D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528D18u;
label_528d18:
    // 0x528d18: 0x502024  and         $a0, $v0, $s0
    ctx->pc = 0x528d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x528d1c: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x528d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x528d20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x528d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x528d24: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x528D24u;
    {
        const bool branch_taken_0x528d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x528D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528D24u;
        // 0x528d28: 0x264102a  slt         $v0, $s3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x528d24) {
            ctx->pc = 0x528D6Cu;
            goto label_528d6c;
        }
    }
    ctx->pc = 0x528D2Cu;
    // 0x528d2c: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x528d2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x528d30: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x528d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x528d34: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x528d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528d38: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x528D38u;
    {
        const bool branch_taken_0x528d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x528D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528D38u;
        // 0x528d3c: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528d38) {
            ctx->pc = 0x528DA4u;
            goto label_528da4;
        }
    }
    ctx->pc = 0x528D40u;
    // 0x528d40: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x528d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x528d44: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x528d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_528d48:
    // 0x528d48: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x528d48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x528d4c: 0x0  nop
    ctx->pc = 0x528d4cu;
    // NOP
    // 0x528d50: 0x0  nop
    ctx->pc = 0x528d50u;
    // NOP
    // 0x528d54: 0x0  nop
    ctx->pc = 0x528d54u;
    // NOP
    // 0x528d58: 0x0  nop
    ctx->pc = 0x528d58u;
    // NOP
    // 0x528d5c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x528D5Cu;
    {
        const bool branch_taken_0x528d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x528d5c) {
            ctx->pc = 0x528D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x528D5Cu;
            // 0x528d60: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x528D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_528d48;
        }
    }
    ctx->pc = 0x528D64u;
    // 0x528d64: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x528D64u;
    {
        const bool branch_taken_0x528d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528D64u;
        // 0x528d68: 0x46021082  mul.s       $f2, $f2, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x528d64) {
            ctx->pc = 0x528DA8u;
            goto label_528da8;
        }
    }
    ctx->pc = 0x528D6Cu;
label_528d6c:
    // 0x528d6c: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x528d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x528d70: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x528d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528d74: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x528D74u;
    {
        const bool branch_taken_0x528d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x528D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528D74u;
        // 0x528d78: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528d74) {
            ctx->pc = 0x528DA4u;
            goto label_528da4;
        }
    }
    ctx->pc = 0x528D7Cu;
    // 0x528d7c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x528d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x528d80: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x528d80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x528d84: 0x0  nop
    ctx->pc = 0x528d84u;
    // NOP
label_528d88:
    // 0x528d88: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x528d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x528d8c: 0x0  nop
    ctx->pc = 0x528d8cu;
    // NOP
    // 0x528d90: 0x0  nop
    ctx->pc = 0x528d90u;
    // NOP
    // 0x528d94: 0x0  nop
    ctx->pc = 0x528d94u;
    // NOP
    // 0x528d98: 0x0  nop
    ctx->pc = 0x528d98u;
    // NOP
    // 0x528d9c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x528D9Cu;
    {
        const bool branch_taken_0x528d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x528d9c) {
            ctx->pc = 0x528DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x528D9Cu;
            // 0x528da0: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x528D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_528d88;
        }
    }
    ctx->pc = 0x528DA4u;
label_528da4:
    // 0x528da4: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x528da4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
label_528da8:
    // 0x528da8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x528da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x528dac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x528dacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x528db0: 0x460d6b42  mul.s       $f13, $f13, $f13
    ctx->pc = 0x528db0u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x528db4: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x528db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528db8: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x528db8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x528dbc: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x528dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x528dc0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x528dc0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528dc4: 0x0  nop
    ctx->pc = 0x528dc4u;
    // NOP
    // 0x528dc8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x528dc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x528dcc: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x528dccu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528dd0: 0x0  nop
    ctx->pc = 0x528dd0u;
    // NOP
    // 0x528dd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x528dd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x528dd8: 0x46026b40  add.s       $f13, $f13, $f2
    ctx->pc = 0x528dd8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[2]);
    // 0x528ddc: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x528ddcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x528de0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x528de0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x528de4: 0x0  nop
    ctx->pc = 0x528de4u;
    // NOP
    // 0x528de8: 0x0  nop
    ctx->pc = 0x528de8u;
    // NOP
    // 0x528dec: 0x460d0344  c1          0xD0344
    ctx->pc = 0x528decu;
    ctx->f[13] = FPU_SQRT_S(ctx->f[0]);
    // 0x528df0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x528df0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x528df4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x528df4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x528df8: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x528df8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x528dfc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x528DFCu;
    SET_GPR_U32(ctx, 31, 0x528E04u);
    ctx->pc = 0x528E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528DFCu;
    // 0x528e00: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x528DFCu, 0x528E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528E04u;
label_528e04:
    // 0x528e04: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x528e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x528e08: 0x508824  and         $s1, $v0, $s0
    ctx->pc = 0x528e08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x528e0c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x528e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528e10: 0x460d6b42  mul.s       $f13, $f13, $f13
    ctx->pc = 0x528e10u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x528e14: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x528e14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x528e18: 0x46006b40  add.s       $f13, $f13, $f0
    ctx->pc = 0x528e18u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x528e1c: 0x460d0344  c1          0xD0344
    ctx->pc = 0x528e1cu;
    ctx->f[13] = FPU_SQRT_S(ctx->f[0]);
    // 0x528e20: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x528E20u;
    SET_GPR_U32(ctx, 31, 0x528E28u);
    ctx->pc = 0x528E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528E20u;
    // 0x528e24: 0xc7ac0028  lwc1        $f12, 0x28($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x528E20u, 0x528E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528E28u;
label_528e28:
    // 0x528e28: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x528e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x528e2c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x528e2cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528e30: 0x0  nop
    ctx->pc = 0x528e30u;
    // NOP
    // 0x528e34: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x528e34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x528e38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x528e38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528e3c: 0x0  nop
    ctx->pc = 0x528e3cu;
    // NOP
    // 0x528e40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x528e40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x528e44: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x528e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e48: 0x134023  negu        $t0, $s3
    ctx->pc = 0x528e48u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x528e4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x528e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e50: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x528e50u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x528e54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x528e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e58: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x528e58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x528e5c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x528e5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x528e60: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x528e60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x528e64: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x528e64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x528e68: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x528e68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x528e6c: 0xc1fce48  jal         func_7F3920
    ctx->pc = 0x528E6Cu;
    SET_GPR_U32(ctx, 31, 0x528E74u);
    ctx->pc = 0x528E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528E6Cu;
    // 0x528e70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3920u, 0x528E6Cu, 0x528E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528E74u;
label_528e74:
    // 0x528e74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x528e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e78: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x528e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e7c: 0x103823  negu        $a3, $s0
    ctx->pc = 0x528e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x528e80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x528e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e84: 0xc1fce48  jal         func_7F3920
    ctx->pc = 0x528E84u;
    SET_GPR_U32(ctx, 31, 0x528E8Cu);
    ctx->pc = 0x528E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528E84u;
    // 0x528e88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3920u, 0x528E84u, 0x528E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528E8Cu;
label_528e8c:
    // 0x528e8c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x528e8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x528e90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x528e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x528e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528e9c: 0xc1fce48  jal         func_7F3920
    ctx->pc = 0x528E9Cu;
    SET_GPR_U32(ctx, 31, 0x528EA4u);
    ctx->pc = 0x528EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528E9Cu;
    // 0x528ea0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3920u, 0x528E9Cu, 0x528EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528EA4u;
label_528ea4:
    // 0x528ea4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x528ea4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x528ea8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x528ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528eac: 0xc1fcdfc  jal         func_7F37F0
    ctx->pc = 0x528EACu;
    SET_GPR_U32(ctx, 31, 0x528EB4u);
    ctx->pc = 0x528EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528EACu;
    // 0x528eb0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F37F0u, 0x528EACu, 0x528EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528EB4u;
label_528eb4:
    // 0x528eb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x528eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528eb8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x528eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528ebc: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x528EBCu;
    SET_GPR_U32(ctx, 31, 0x528EC4u);
    ctx->pc = 0x528EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528EBCu;
    // 0x528ec0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x528EBCu, 0x528EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528EC4u;
label_528ec4:
    // 0x528ec4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x528ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528ec8: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x528ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528ecc: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x528eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528ed0: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x528ed0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x528ed4: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x528ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x528ed8: 0xe6a20004  swc1        $f2, 0x4($s5)
    ctx->pc = 0x528ed8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x528edc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x528edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x528ee0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x528ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x528ee4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x528ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x528ee8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x528ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x528eec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x528eecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x528ef0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x528ef0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x528ef4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x528ef4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x528ef8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x528ef8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x528efc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x528efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x528f00: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x528f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x528f04: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x528f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x528f08: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x528f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x528f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x528F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x528F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528F0Cu;
        // 0x528f10: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x528F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x528F14u;
    // 0x528f14: 0x0  nop
    ctx->pc = 0x528f14u;
    // NOP
}
