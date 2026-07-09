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

// Function: sub_0061E9F0
// Address: 0x61e9f0 - 0x61ee08
void sub_0061E9F0_0x61e9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061E9F0_0x61e9f0");
#endif

    switch (ctx->pc) {
        case 0x61ead4u: goto label_61ead4;
        case 0x61eaf4u: goto label_61eaf4;
        case 0x61eb9cu: goto label_61eb9c;
        case 0x61ebf4u: goto label_61ebf4;
        case 0x61ec00u: goto label_61ec00;
        case 0x61ec28u: goto label_61ec28;
        case 0x61ed84u: goto label_61ed84;
        case 0x61eda0u: goto label_61eda0;
        case 0x61edd8u: goto label_61edd8;
        default: break;
    }

    ctx->pc = 0x61e9f0u;

label_61e9f0:
    // 0x61e9f0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x61e9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x61e9f4: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61e9f8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x61e9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x61e9fc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x61e9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x61ea00: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x61ea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x61ea04: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x61ea04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x61ea08: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x61ea08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x61ea0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x61ea0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ea10: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x61ea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x61ea14: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x61ea14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x61ea18: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x61ea18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x61ea1c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x61ea1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ea20: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x61ea20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x61ea24: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x61ea24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x61ea28: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x61ea28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x61ea2c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x61ea2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ea30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x61ea30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ea34: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x61ea34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x61ea38: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x61ea38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ea3c: 0x27a70091  addiu       $a3, $sp, 0x91
    ctx->pc = 0x61ea3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 145));
    // 0x61ea40: 0x8e280c24  lw          $t0, 0xC24($s1)
    ctx->pc = 0x61ea40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3108)));
    // 0x61ea44: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x61ea44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61ea48: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x61ea48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ea4c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x61ea4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x61ea50: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x61ea50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ea54: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x61ea54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x61ea58: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x61ea58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ea5c: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x61ea5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x61ea60: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x61ea60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ea64: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x61ea64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x61ea68: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x61ea68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ea6c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x61ea6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x61ea70: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x61ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x61ea74: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x61ea74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61ea78: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x61ea78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ea7c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x61ea7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61ea80: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x61ea80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x61ea84: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x61ea84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61ea88: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x61ea88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ea8c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x61ea8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x61ea90: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x61ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x61ea94: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x61ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61ea98: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x61ea98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ea9c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x61ea9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x61eaa0: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x61eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x61eaa4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x61eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61eaa8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x61eaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61eaac: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x61eaacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x61eab0: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x61eab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x61eab4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x61eab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61eab8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x61eab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61eabc: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x61eabcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x61eac0: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x61eac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x61eac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61eac8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x61eac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61eacc: 0xc153fce  jal         func_54FF38
    ctx->pc = 0x61EACCu;
    SET_GPR_U32(ctx, 31, 0x61EAD4u);
    ctx->pc = 0x61EAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EACCu;
    // 0x61ead0: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FF38u, 0x61EACCu, 0x61EAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EAD4u;
label_61ead4:
    // 0x61ead4: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x61EAD4u;
    {
        const bool branch_taken_0x61ead4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EAD4u;
        // 0x61ead8: 0x8f869cd0  lw          $a2, -0x6330($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ead4) {
            ctx->pc = 0x61ED18u;
            goto label_61ed18;
        }
    }
    ctx->pc = 0x61EADCu;
    // 0x61eadc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x61eadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x61eae0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x61eae0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61eae4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x61eae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61eae8: 0x24c60024  addiu       $a2, $a2, 0x24
    ctx->pc = 0x61eae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x61eaec: 0xc187a2c  jal         func_61E8B0
    ctx->pc = 0x61EAECu;
    SET_GPR_U32(ctx, 31, 0x61EAF4u);
    ctx->pc = 0x61EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EAECu;
    // 0x61eaf0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E8B0u, 0x61EAECu, 0x61EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EAF4u;
label_61eaf4:
    // 0x61eaf4: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x61eaf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x61eaf8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61EAF8u;
    {
        const bool branch_taken_0x61eaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EAF8u;
        // 0x61eafc: 0x8f839cd0  lw          $v1, -0x6330($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61eaf8) {
            ctx->pc = 0x61EB20u;
            goto label_61eb20;
        }
    }
    ctx->pc = 0x61EB00u;
    // 0x61eb00: 0x24620024  addiu       $v0, $v1, 0x24
    ctx->pc = 0x61eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x61eb04: 0x252100b  movn        $v0, $s2, $s2
    ctx->pc = 0x61eb04u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x61eb08: 0x68440007  ldl         $a0, 0x7($v0)
    ctx->pc = 0x61eb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x61eb0c: 0x6c440000  ldr         $a0, 0x0($v0)
    ctx->pc = 0x61eb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x61eb10: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x61eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x61eb14: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x61eb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61eb18: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x61eb18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61eb1c: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x61eb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_61eb20:
    // 0x61eb20: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x61eb20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x61eb24: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x61EB24u;
    {
        const bool branch_taken_0x61eb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EB24u;
        // 0x61eb28: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61eb24) {
            ctx->pc = 0x61EB80u;
            goto label_61eb80;
        }
    }
    ctx->pc = 0x61EB2Cu;
    // 0x61eb2c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x61eb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x61eb30: 0x24421390  addiu       $v0, $v0, 0x1390
    ctx->pc = 0x61eb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5008));
    // 0x61eb34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61eb38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61eb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61eb3c: 0x800008  jr          $a0
    ctx->pc = 0x61EB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61EB44u: goto label_61eb44;
            case 0x61EB58u: goto label_61eb58;
            case 0x61EB6Cu: goto label_61eb6c;
            case 0x61EB80u: goto label_61eb80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61EB3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61EB44u;
label_61eb44:
    // 0x61eb44: 0x3c013df5  lui         $at, 0x3DF5
    ctx->pc = 0x61eb44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15861 << 16));
    // 0x61eb48: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x61eb48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x61eb4c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61eb4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61eb50: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x61EB50u;
    {
        const bool branch_taken_0x61eb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EB50u;
        // 0x61eb54: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61eb50) {
            ctx->pc = 0x61EB90u;
            goto label_61eb90;
        }
    }
    ctx->pc = 0x61EB58u;
label_61eb58:
    // 0x61eb58: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x61eb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x61eb5c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61eb5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61eb60: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61eb60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61eb64: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x61EB64u;
    {
        const bool branch_taken_0x61eb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EB64u;
        // 0x61eb68: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61eb64) {
            ctx->pc = 0x61EB90u;
            goto label_61eb90;
        }
    }
    ctx->pc = 0x61EB6Cu;
label_61eb6c:
    // 0x61eb6c: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x61eb6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
    // 0x61eb70: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x61eb70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x61eb74: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61eb74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61eb78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61EB78u;
    {
        const bool branch_taken_0x61eb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EB78u;
        // 0x61eb7c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61eb78) {
            ctx->pc = 0x61EB90u;
            goto label_61eb90;
        }
    }
    ctx->pc = 0x61EB80u;
label_61eb80:
    // 0x61eb80: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x61eb80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x61eb84: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x61eb84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x61eb88: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61eb88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61eb8c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x61eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_61eb90:
    // 0x61eb90: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x61eb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x61eb94: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x61EB94u;
    SET_GPR_U32(ctx, 31, 0x61EB9Cu);
    ctx->pc = 0x61EB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EB94u;
    // 0x61eb98: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x61EB94u, 0x61EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EB9Cu;
label_61eb9c:
    // 0x61eb9c: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61eb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61eba0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x61eba0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x61eba4: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x61eba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61eba8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x61eba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x61ebac: 0xc4420040  lwc1        $f2, 0x40($v0)
    ctx->pc = 0x61ebacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61ebb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x61ebb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ebb4: 0xc7a30054  lwc1        $f3, 0x54($sp)
    ctx->pc = 0x61ebb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61ebb8: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x61ebb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x61ebbc: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x61ebbcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x61ebc0: 0xc7a40058  lwc1        $f4, 0x58($sp)
    ctx->pc = 0x61ebc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x61ebc4: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x61ebc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ebc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61ebc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61ebcc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x61ebccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x61ebd0: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x61ebd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x61ebd4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x61ebd4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x61ebd8: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x61ebd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ebdc: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x61ebdcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x61ebe0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x61ebe0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x61ebe4: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x61ebe4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x61ebe8: 0xe7a50084  swc1        $f5, 0x84($sp)
    ctx->pc = 0x61ebe8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x61ebec: 0xc154064  jal         func_550190
    ctx->pc = 0x61EBECu;
    SET_GPR_U32(ctx, 31, 0x61EBF4u);
    ctx->pc = 0x61EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EBECu;
    // 0x61ebf0: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x550190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550190u, 0x61EBECu, 0x61EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EBF4u;
label_61ebf4:
    // 0x61ebf4: 0x27b0006c  addiu       $s0, $sp, 0x6C
    ctx->pc = 0x61ebf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x61ebf8: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x61EBF8u;
    SET_GPR_U32(ctx, 31, 0x61EC00u);
    ctx->pc = 0x61EBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EBF8u;
    // 0x61ebfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x61EBF8u, 0x61EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EC00u;
label_61ec00:
    // 0x61ec00: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61ec00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61ec04: 0x3421ccce  ori         $at, $at, 0xCCCE
    ctx->pc = 0x61ec04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52430);
    // 0x61ec08: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61ec08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61ec0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61ec0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ec10: 0x460c0329  min.s       $f12, $f0, $f12
    ctx->pc = 0x61ec10u;
    ctx->f[12] = std::min(ctx->f[0], ctx->f[12]);
    // 0x61ec14: 0x0  nop
    ctx->pc = 0x61ec14u;
    // NOP
    // 0x61ec18: 0x0  nop
    ctx->pc = 0x61ec18u;
    // NOP
    // 0x61ec1c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x61ec1cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x61ec20: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x61EC20u;
    SET_GPR_U32(ctx, 31, 0x61EC28u);
    ctx->pc = 0x61EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EC20u;
    // 0x61ec24: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x61EC20u, 0x61EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EC28u;
label_61ec28:
    // 0x61ec28: 0xc7a3006c  lwc1        $f3, 0x6C($sp)
    ctx->pc = 0x61ec28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61ec2c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61ec2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ec30: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x61ec30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61ec34: 0x46001900  add.s       $f4, $f3, $f0
    ctx->pc = 0x61ec34u;
    ctx->f[4] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x61ec38: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x61ec38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ec3c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x61ec3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ec40: 0xc7a30048  lwc1        $f3, 0x48($sp)
    ctx->pc = 0x61ec40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61ec44: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x61ec44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x61ec48: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ec48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ec4c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x61ec4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x61ec50: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x61ec50u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x61ec54: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x61ec54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x61ec58: 0xe7a4006c  swc1        $f4, 0x6C($sp)
    ctx->pc = 0x61ec58u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x61ec5c: 0x46042836  c.le.s      $f5, $f4
    ctx->pc = 0x61ec5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61ec60: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x61ec60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x61ec64: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61EC64u;
    {
        const bool branch_taken_0x61ec64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EC64u;
        // 0x61ec68: 0xe7a10074  swc1        $f1, 0x74($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ec64) {
            ctx->pc = 0x61EC80u;
            goto label_61ec80;
        }
    }
    ctx->pc = 0x61EC6Cu;
    // 0x61ec6c: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x61ec6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x61ec70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ec70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ec74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ec74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ec78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61EC78u;
    {
        const bool branch_taken_0x61ec78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EC78u;
        // 0x61ec7c: 0x460020e9  min.s       $f3, $f4, $f0 (Delay Slot)
        ctx->f[3] = std::min(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ec78) {
            ctx->pc = 0x61EC84u;
            goto label_61ec84;
        }
    }
    ctx->pc = 0x61EC80u;
label_61ec80:
    // 0x61ec80: 0x460028c6  mov.s       $f3, $f5
    ctx->pc = 0x61ec80u;
    ctx->f[3] = FPU_MOV_S(ctx->f[5]);
label_61ec84:
    // 0x61ec84: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x61ec84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ec88: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x61ec88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x61ec8c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ec8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ec90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ec90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ec94: 0x0  nop
    ctx->pc = 0x61ec94u;
    // NOP
    // 0x61ec98: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61ec98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61ec9c: 0x0  nop
    ctx->pc = 0x61ec9cu;
    // NOP
    // 0x61eca0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61ECA0u;
    {
        const bool branch_taken_0x61eca0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ECA0u;
        // 0x61eca4: 0xe7a3006c  swc1        $f3, 0x6C($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61eca0) {
            ctx->pc = 0x61ECBCu;
            goto label_61ecbc;
        }
    }
    ctx->pc = 0x61ECA8u;
    // 0x61eca8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x61eca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x61ecac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ecacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ecb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ecb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ecb4: 0x0  nop
    ctx->pc = 0x61ecb4u;
    // NOP
    // 0x61ecb8: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x61ecb8u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_61ecbc:
    // 0x61ecbc: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x61ecbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ecc0: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x61ecc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x61ecc4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ecc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ecc8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61ecc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61eccc: 0x0  nop
    ctx->pc = 0x61ecccu;
    // NOP
    // 0x61ecd0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x61ecd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61ecd4: 0x0  nop
    ctx->pc = 0x61ecd4u;
    // NOP
    // 0x61ecd8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61ECD8u;
    {
        const bool branch_taken_0x61ecd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ECD8u;
        // 0x61ecdc: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ecd8) {
            ctx->pc = 0x61ECF4u;
            goto label_61ecf4;
        }
    }
    ctx->pc = 0x61ECE0u;
    // 0x61ece0: 0x3c013ccc  lui         $at, 0x3CCC
    ctx->pc = 0x61ece0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x61ece4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ece4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ece8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ece8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ecec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61ECECu;
    {
        const bool branch_taken_0x61ecec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61ECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ECECu;
        // 0x61ecf0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ecec) {
            ctx->pc = 0x61ECF8u;
            goto label_61ecf8;
        }
    }
    ctx->pc = 0x61ECF4u;
label_61ecf4:
    // 0x61ecf4: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x61ecf4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_61ecf8:
    // 0x61ecf8: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x61ecf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ecfc: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61ecfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61ed00: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x61ed00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x61ed04: 0xe4410040  swc1        $f1, 0x40($v0)
    ctx->pc = 0x61ed04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x61ed08: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x61ed08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ed0c: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x61ed0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x61ed10: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x61ed10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ed14: 0xe4410048  swc1        $f1, 0x48($v0)
    ctx->pc = 0x61ed14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
label_61ed18:
    // 0x61ed18: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x61ed18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x61ed1c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x61ed1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x61ed20: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x61ed20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x61ed24: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x61ed24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x61ed28: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x61ed28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x61ed2c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x61ed2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x61ed30: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x61ed30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61ed34: 0x3e00008  jr          $ra
    ctx->pc = 0x61ED34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ED34u;
        // 0x61ed38: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61ED34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61ED3Cu;
    // 0x61ed3c: 0x0  nop
    ctx->pc = 0x61ed3cu;
    // NOP
    // 0x61ed40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x61ed40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x61ed44: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x61ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x61ed48: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x61ed48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x61ed4c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x61ed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x61ed50: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x61ed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x61ed54: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x61ed54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x61ed58: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x61ed58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x61ed5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61ed5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61ed60: 0x9082002e  lbu         $v0, 0x2E($a0)
    ctx->pc = 0x61ed60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x61ed64: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x61ED64u;
    {
        const bool branch_taken_0x61ed64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ED64u;
        // 0x61ed68: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ed64) {
            ctx->pc = 0x61ED78u;
            goto label_61ed78;
        }
    }
    ctx->pc = 0x61ED6Cu;
    // 0x61ed6c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x61ed6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ed70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61ED70u;
    {
        const bool branch_taken_0x61ed70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ED70u;
        // 0x61ed74: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ed70) {
            ctx->pc = 0x61ED7Cu;
            goto label_61ed7c;
        }
    }
    ctx->pc = 0x61ED78u;
label_61ed78:
    // 0x61ed78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x61ed78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61ed7c:
    // 0x61ed7c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x61ED7Cu;
    SET_GPR_U32(ctx, 31, 0x61ED84u);
    ctx->pc = 0x61ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61ED7Cu;
    // 0x61ed80: 0x24a40028  addiu       $a0, $a1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x61ED7Cu, 0x61ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61ED84u;
label_61ed84:
    // 0x61ed84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x61ed84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ed88: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x61ed88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x61ed8c: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x61ed8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x61ed90: 0x6000014  bltz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x61ED90u;
    {
        const bool branch_taken_0x61ed90 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x61ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ED90u;
        // 0x61ed94: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ed90) {
            ctx->pc = 0x61EDE4u;
            goto label_61ede4;
        }
    }
    ctx->pc = 0x61ED98u;
    // 0x61ed98: 0x108900  sll         $s1, $s0, 4
    ctx->pc = 0x61ed98u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x61ed9c: 0x0  nop
    ctx->pc = 0x61ed9cu;
    // NOP
label_61eda0:
    // 0x61eda0: 0x16750005  bne         $s3, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x61EDA0u;
    {
        const bool branch_taken_0x61eda0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        ctx->pc = 0x61EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EDA0u;
        // 0x61eda4: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61eda0) {
            ctx->pc = 0x61EDB8u;
            goto label_61edb8;
        }
    }
    ctx->pc = 0x61EDA8u;
    // 0x61eda8: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x61eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x61edac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61edacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x61edb0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61EDB0u;
    {
        const bool branch_taken_0x61edb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EDB0u;
        // 0x61edb4: 0x9046000c  lbu         $a2, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61edb0) {
            ctx->pc = 0x61EDC4u;
            goto label_61edc4;
        }
    }
    ctx->pc = 0x61EDB8u;
label_61edb8:
    // 0x61edb8: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x61edb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x61edbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x61edc0: 0x9046000d  lbu         $a2, 0xD($v0)
    ctx->pc = 0x61edc0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_61edc4:
    // 0x61edc4: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x61edc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x61edc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x61edc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61edcc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x61edccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61edd0: 0xc187a7c  jal         func_61E9F0
    ctx->pc = 0x61EDD0u;
    SET_GPR_U32(ctx, 31, 0x61EDD8u);
    ctx->pc = 0x61EDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EDD0u;
    // 0x61edd4: 0x2631fff0  addiu       $s1, $s1, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E9F0u;
    goto label_61e9f0;
    ctx->pc = 0x61EDD8u;
label_61edd8:
    // 0x61edd8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x61edd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x61eddc: 0x601fff0  bgez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x61EDDCu;
    {
        const bool branch_taken_0x61eddc = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x61eddc) {
            ctx->pc = 0x61EDA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61eda0;
        }
    }
    ctx->pc = 0x61EDE4u;
label_61ede4:
    // 0x61ede4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x61ede4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61ede8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x61ede8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61edec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x61edecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61edf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x61edf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61edf4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x61edf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61edf8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x61edf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61edfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61edfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ee00: 0x3e00008  jr          $ra
    ctx->pc = 0x61EE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EE00u;
        // 0x61ee04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61EE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61EE08u;
}
