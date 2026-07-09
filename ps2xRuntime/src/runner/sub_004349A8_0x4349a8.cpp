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

// Function: sub_004349A8
// Address: 0x4349a8 - 0x434b00
void sub_004349A8_0x4349a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004349A8_0x4349a8");
#endif

    switch (ctx->pc) {
        case 0x434a10u: goto label_434a10;
        case 0x434a1cu: goto label_434a1c;
        case 0x434af0u: goto label_434af0;
        default: break;
    }

    ctx->pc = 0x4349a8u;

    // 0x4349a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4349a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4349ac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4349acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4349b0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4349b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4349b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4349b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4349b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4349b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4349bc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x4349bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x4349c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4349c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4349c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4349c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4349c8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4349c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4349cc: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x4349ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4349d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4349d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4349d4: 0x26108318  addiu       $s0, $s0, -0x7CE8
    ctx->pc = 0x4349d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935320));
    // 0x4349d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4349d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4349dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4349dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4349e0: 0x96320016  lhu         $s2, 0x16($s1)
    ctx->pc = 0x4349e0u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x4349e4: 0x2448ac28  addiu       $t0, $v0, -0x53D8
    ctx->pc = 0x4349e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945832));
    // 0x4349e8: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x4349e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4349ec: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x4349ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4349f0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x4349f0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x10AC30u));
    // 0x4349f4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x4349f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4349f8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x4349f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4349fc: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x4349fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x434a00: 0x2539818  mult        $s3, $s2, $s3
    ctx->pc = 0x434a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x434a04: 0x270a021  addu        $s4, $s3, $s0
    ctx->pc = 0x434a04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x434a08: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x434A08u;
    SET_GPR_U32(ctx, 31, 0x434A10u);
    ctx->pc = 0x434A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434A08u;
    // 0x434a0c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x434A08u, 0x434A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434A10u;
label_434a10:
    // 0x434a10: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x434a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x434a14: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x434A14u;
    SET_GPR_U32(ctx, 31, 0x434A1Cu);
    ctx->pc = 0x434A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434A14u;
    // 0x434a18: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x434A14u, 0x434A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434A1Cu;
label_434a1c:
    // 0x434a1c: 0x2603003c  addiu       $v1, $s0, 0x3C
    ctx->pc = 0x434a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x434a20: 0x129080  sll         $s2, $s2, 2
    ctx->pc = 0x434a20u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x434a24: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x434a24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x434a28: 0x2132021  addu        $a0, $s0, $s3
    ctx->pc = 0x434a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x434a2c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x434a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x434a30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x434a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434a34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x434a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x434a38: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x434a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434a3c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x434a3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x434a40: 0xe6210024  swc1        $f1, 0x24($s1)
    ctx->pc = 0x434a40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x434a44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x434a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434a48: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x434a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x434a4c: 0xe6220028  swc1        $f2, 0x28($s1)
    ctx->pc = 0x434a4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x434a50: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x434a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434a54: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x434a54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    // 0x434a58: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x434a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x434a5c: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x434a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x434a60: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x434a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x434a64: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x434a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x434a68: 0xe6210030  swc1        $f1, 0x30($s1)
    ctx->pc = 0x434a68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x434a6c: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x434a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
    // 0x434a70: 0xe6220034  swc1        $f2, 0x34($s1)
    ctx->pc = 0x434a70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x434a74: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x434a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x434a78: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x434a78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    // 0x434a7c: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x434a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    // 0x434a80: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x434a80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x434a84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x434a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x434a88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x434a88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x434a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x434A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434A8Cu;
        // 0x434a90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434A94u;
    // 0x434a94: 0x0  nop
    ctx->pc = 0x434a94u;
    // NOP
    // 0x434a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434a9c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x434a9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434aa4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x434aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x434aa8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x434aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x434aac: 0x94e60016  lhu         $a2, 0x16($a3)
    ctx->pc = 0x434aacu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 22)));
    // 0x434ab0: 0x24428318  addiu       $v0, $v0, -0x7CE8
    ctx->pc = 0x434ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935320));
    // 0x434ab4: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x434ab4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x434ab8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x434ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x434abc: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x434abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x434ac0: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x434ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x434ac4: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x434ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x434ac8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x434ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434acc: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x434accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434ad0: 0xe4e10024  swc1        $f1, 0x24($a3)
    ctx->pc = 0x434ad0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
    // 0x434ad4: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x434ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434ad8: 0xe4e00028  swc1        $f0, 0x28($a3)
    ctx->pc = 0x434ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
    // 0x434adc: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x434adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434ae0: 0xe4e1002c  swc1        $f1, 0x2C($a3)
    ctx->pc = 0x434ae0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 44), bits); }
    // 0x434ae4: 0x8cc2003c  lw          $v0, 0x3C($a2)
    ctx->pc = 0x434ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x434ae8: 0xc10d2c0  jal         func_434B00
    ctx->pc = 0x434AE8u;
    SET_GPR_U32(ctx, 31, 0x434AF0u);
    ctx->pc = 0x434AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434AE8u;
    // 0x434aec: 0xace20044  sw          $v0, 0x44($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B00u, 0x434AE8u, 0x434AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434AF0u;
label_434af0:
    // 0x434af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434af4: 0x3e00008  jr          $ra
    ctx->pc = 0x434AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434AF4u;
        // 0x434af8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434AFCu;
    // 0x434afc: 0x0  nop
    ctx->pc = 0x434afcu;
    // NOP
}
