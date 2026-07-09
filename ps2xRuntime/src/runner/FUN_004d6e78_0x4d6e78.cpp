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

// Function: FUN_004d6e78
// Address: 0x4d6e78 - 0x4d7268
void FUN_004d6e78_0x4d6e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d6e78_0x4d6e78");
#endif

    switch (ctx->pc) {
        case 0x4d6ed8u: goto label_4d6ed8;
        case 0x4d6f40u: goto label_4d6f40;
        case 0x4d6f84u: goto label_4d6f84;
        case 0x4d6f98u: goto label_4d6f98;
        case 0x4d6fb0u: goto label_4d6fb0;
        case 0x4d6fc0u: goto label_4d6fc0;
        case 0x4d6fd0u: goto label_4d6fd0;
        case 0x4d6fe0u: goto label_4d6fe0;
        case 0x4d6ff0u: goto label_4d6ff0;
        case 0x4d7008u: goto label_4d7008;
        case 0x4d7018u: goto label_4d7018;
        case 0x4d7028u: goto label_4d7028;
        case 0x4d7038u: goto label_4d7038;
        case 0x4d7048u: goto label_4d7048;
        case 0x4d707cu: goto label_4d707c;
        case 0x4d7090u: goto label_4d7090;
        case 0x4d70a0u: goto label_4d70a0;
        case 0x4d70b4u: goto label_4d70b4;
        case 0x4d7120u: goto label_4d7120;
        case 0x4d713cu: goto label_4d713c;
        case 0x4d7148u: goto label_4d7148;
        case 0x4d7154u: goto label_4d7154;
        case 0x4d71e4u: goto label_4d71e4;
        case 0x4d71ecu: goto label_4d71ec;
        case 0x4d71fcu: goto label_4d71fc;
        case 0x4d7214u: goto label_4d7214;
        default: break;
    }

    ctx->pc = 0x4d6e78u;

    // 0x4d6e78: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x4d6e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x4d6e7c: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x4d6e7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x4d6e80: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x4d6e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x4d6e84: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x4d6e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x4d6e88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4d6e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6e8c: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x4d6e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x4d6e90: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4d6e90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6e94: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x4d6e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x4d6e98: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4d6e98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6e9c: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x4d6e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x4d6ea0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x4d6ea0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6ea4: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x4d6ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x4d6ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6eac: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x4d6eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x4d6eb0: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x4d6eb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x4d6eb4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4d6eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d6eb8: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x4d6eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x4d6ebc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x4d6ebcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6ec0: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x4d6ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x4d6ec4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x4d6ec4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6ec8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x4d6ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x4d6ecc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x4d6eccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4d6ed0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4D6ED0u;
    SET_GPR_U32(ctx, 31, 0x4D6ED8u);
    ctx->pc = 0x4D6ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6ED0u;
    // 0x4d6ed4: 0xafaa0090  sw          $t2, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D6ED0u, 0x4D6ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6ED8u;
label_4d6ed8:
    // 0x4d6ed8: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x4d6ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4d6edc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4d6edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4d6ee0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4d6ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4d6ee4: 0x92840002  lbu         $a0, 0x2($s4)
    ctx->pc = 0x4d6ee4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4d6ee8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4d6ee8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6eec: 0x0  nop
    ctx->pc = 0x4d6eecu;
    // NOP
    // 0x4d6ef0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d6ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d6ef4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x4d6ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4d6ef8: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x4d6ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x4d6efc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6efcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6f00: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4d6f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4d6f04: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x4d6f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x4d6f08: 0x90460001  lbu         $a2, 0x1($v0)
    ctx->pc = 0x4d6f08u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4d6f0c: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x4d6f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x4d6f10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d6f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d6f14: 0x90a27d2d  lbu         $v0, 0x7D2D($a1)
    ctx->pc = 0x4d6f14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32045)));
    // 0x4d6f18: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x4d6f18u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4d6f1c: 0x144000a2  bnez        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x4D6F1Cu;
    {
        const bool branch_taken_0x4d6f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6F1Cu;
        // 0x4d6f20: 0x838824  and         $s1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6f1c) {
            ctx->pc = 0x4D71A8u;
            goto label_4d71a8;
        }
    }
    ctx->pc = 0x4D6F24u;
    // 0x4d6f24: 0x92820003  lbu         $v0, 0x3($s4)
    ctx->pc = 0x4d6f24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x4d6f28: 0x1440009f  bnez        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x4D6F28u;
    {
        const bool branch_taken_0x4d6f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6f28) {
            ctx->pc = 0x4D71A8u;
            goto label_4d71a8;
        }
    }
    ctx->pc = 0x4D6F30u;
    // 0x4d6f30: 0x14c0009d  bnez        $a2, . + 4 + (0x9D << 2)
    ctx->pc = 0x4D6F30u;
    {
        const bool branch_taken_0x4d6f30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6f30) {
            ctx->pc = 0x4D71A8u;
            goto label_4d71a8;
        }
    }
    ctx->pc = 0x4D6F38u;
    // 0x4d6f38: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D6F38u;
    SET_GPR_U32(ctx, 31, 0x4D6F40u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D6F38u, 0x4D6F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6F40u;
label_4d6f40:
    // 0x4d6f40: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d6f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d6f44: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4d6f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d6f48: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d6f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d6f4c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d6f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d6f50: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4d6f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4d6f54: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4d6f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4d6f58: 0x6ba20067  ldl         $v0, 0x67($sp)
    ctx->pc = 0x4d6f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d6f5c: 0x6fa20060  ldr         $v0, 0x60($sp)
    ctx->pc = 0x4d6f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d6f60: 0xb3a20057  sdl         $v0, 0x57($sp)
    ctx->pc = 0x4d6f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6f64: 0xb7a20050  sdr         $v0, 0x50($sp)
    ctx->pc = 0x4d6f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6f68: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4d6f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d6f6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d6f6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6f70: 0x0  nop
    ctx->pc = 0x4d6f70u;
    // NOP
    // 0x4d6f74: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x4D6F74u;
    {
        const bool branch_taken_0x4d6f74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6f74) {
            ctx->pc = 0x4D71A8u;
            goto label_4d71a8;
        }
    }
    ctx->pc = 0x4D6F7Cu;
    // 0x4d6f7c: 0xc181624  jal         func_605890
    ctx->pc = 0x4D6F7Cu;
    SET_GPR_U32(ctx, 31, 0x4D6F84u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4D6F7Cu, 0x4D6F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6F84u;
label_4d6f84:
    // 0x4d6f84: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x4d6f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x4d6f88: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x4D6F88u;
    {
        const bool branch_taken_0x4d6f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6f88) {
            ctx->pc = 0x4D71A8u;
            goto label_4d71a8;
        }
    }
    ctx->pc = 0x4D6F90u;
    // 0x4d6f90: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6F90u;
    SET_GPR_U32(ctx, 31, 0x4D6F98u);
    ctx->pc = 0x4D6F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6F90u;
    // 0x4d6f94: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6F90u, 0x4D6F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6F98u;
label_4d6f98:
    // 0x4d6f98: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4d6f98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4d6f9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6fa0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D6FA0u;
    {
        const bool branch_taken_0x4d6fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d6fa0) {
            ctx->pc = 0x4D6FC8u;
            goto label_4d6fc8;
        }
    }
    ctx->pc = 0x4D6FA8u;
    // 0x4d6fa8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6FA8u;
    SET_GPR_U32(ctx, 31, 0x4D6FB0u);
    ctx->pc = 0x4D6FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6FA8u;
    // 0x4d6fac: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6FA8u, 0x4D6FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6FB0u;
label_4d6fb0:
    // 0x4d6fb0: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4d6fb0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4d6fb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d6fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6fb8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D6FB8u;
    SET_GPR_U32(ctx, 31, 0x4D6FC0u);
    ctx->pc = 0x4D6FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6FB8u;
    // 0x4d6fbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D6FB8u, 0x4D6FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6FC0u;
label_4d6fc0:
    // 0x4d6fc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D6FC0u;
    {
        const bool branch_taken_0x4d6fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6FC0u;
        // 0x4d6fc4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6fc0) {
            ctx->pc = 0x4D6FE0u;
            goto label_4d6fe0;
        }
    }
    ctx->pc = 0x4D6FC8u;
label_4d6fc8:
    // 0x4d6fc8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6FC8u;
    SET_GPR_U32(ctx, 31, 0x4D6FD0u);
    ctx->pc = 0x4D6FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6FC8u;
    // 0x4d6fcc: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6FC8u, 0x4D6FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6FD0u;
label_4d6fd0:
    // 0x4d6fd0: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4d6fd0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4d6fd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d6fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6fd8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D6FD8u;
    SET_GPR_U32(ctx, 31, 0x4D6FE0u);
    ctx->pc = 0x4D6FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6FD8u;
    // 0x4d6fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D6FD8u, 0x4D6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6FE0u;
label_4d6fe0:
    // 0x4d6fe0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4d6fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d6fe4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4d6fe4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4d6fe8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6FE8u;
    SET_GPR_U32(ctx, 31, 0x4D6FF0u);
    ctx->pc = 0x4D6FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6FE8u;
    // 0x4d6fec: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6FE8u, 0x4D6FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6FF0u;
label_4d6ff0:
    // 0x4d6ff0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4d6ff0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4d6ff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6ff8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D6FF8u;
    {
        const bool branch_taken_0x4d6ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d6ff8) {
            ctx->pc = 0x4D7020u;
            goto label_4d7020;
        }
    }
    ctx->pc = 0x4D7000u;
    // 0x4d7000: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D7000u;
    SET_GPR_U32(ctx, 31, 0x4D7008u);
    ctx->pc = 0x4D7004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7000u;
    // 0x4d7004: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D7000u, 0x4D7008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7008u;
label_4d7008:
    // 0x4d7008: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4d7008u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4d700c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d700cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7010: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D7010u;
    SET_GPR_U32(ctx, 31, 0x4D7018u);
    ctx->pc = 0x4D7014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7010u;
    // 0x4d7014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D7010u, 0x4D7018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7018u;
label_4d7018:
    // 0x4d7018: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D7018u;
    {
        const bool branch_taken_0x4d7018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7018u;
        // 0x4d701c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7018) {
            ctx->pc = 0x4D7038u;
            goto label_4d7038;
        }
    }
    ctx->pc = 0x4D7020u;
label_4d7020:
    // 0x4d7020: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D7020u;
    SET_GPR_U32(ctx, 31, 0x4D7028u);
    ctx->pc = 0x4D7024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7020u;
    // 0x4d7024: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D7020u, 0x4D7028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7028u;
label_4d7028:
    // 0x4d7028: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4d7028u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4d702c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d702cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7030: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D7030u;
    SET_GPR_U32(ctx, 31, 0x4D7038u);
    ctx->pc = 0x4D7034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7030u;
    // 0x4d7034: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D7030u, 0x4D7038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7038u;
label_4d7038:
    // 0x4d7038: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4d7038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d703c: 0x265301b0  addiu       $s3, $s2, 0x1B0
    ctx->pc = 0x4d703cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4d7040: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D7040u;
    SET_GPR_U32(ctx, 31, 0x4D7048u);
    ctx->pc = 0x4D7044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7040u;
    // 0x4d7044: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D7040u, 0x4D7048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7048u;
label_4d7048:
    // 0x4d7048: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d7048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d704c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x4d704cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4d7050: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d7050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d7054: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d7054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d7058: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x4d7058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x4d705c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x4d705cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x4d7060: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x4d7060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x4d7064: 0x6ba70087  ldl         $a3, 0x87($sp)
    ctx->pc = 0x4d7064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4d7068: 0x6fa70080  ldr         $a3, 0x80($sp)
    ctx->pc = 0x4d7068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4d706c: 0xb3a70077  sdl         $a3, 0x77($sp)
    ctx->pc = 0x4d706cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d7070: 0xb7a70070  sdr         $a3, 0x70($sp)
    ctx->pc = 0x4d7070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d7074: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D7074u;
    SET_GPR_U32(ctx, 31, 0x4D707Cu);
    ctx->pc = 0x4D7078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7074u;
    // 0x4d7078: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D7074u, 0x4D707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D707Cu;
label_4d707c:
    // 0x4d707c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4d707cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d7080: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4d7080u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4d7084: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d7084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7088: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D7088u;
    SET_GPR_U32(ctx, 31, 0x4D7090u);
    ctx->pc = 0x4D708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7088u;
    // 0x4d708c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D7088u, 0x4D7090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7090u;
label_4d7090:
    // 0x4d7090: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d7090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7094: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x4d7094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4d7098: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D7098u;
    SET_GPR_U32(ctx, 31, 0x4D70A0u);
    ctx->pc = 0x4D709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7098u;
    // 0x4d709c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D7098u, 0x4D70A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D70A0u;
label_4d70a0:
    // 0x4d70a0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4d70a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d70a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d70a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d70a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4d70a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d70ac: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D70ACu;
    SET_GPR_U32(ctx, 31, 0x4D70B4u);
    ctx->pc = 0x4D70B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D70ACu;
    // 0x4d70b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D70ACu, 0x4D70B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D70B4u;
label_4d70b4:
    // 0x4d70b4: 0xc7a40000  lwc1        $f4, 0x0($sp)
    ctx->pc = 0x4d70b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4d70b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d70b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d70bc: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x4d70bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d70c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4d70c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d70c4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4d70c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4d70c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d70c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d70cc: 0x46022001  sub.s       $f0, $f4, $f2
    ctx->pc = 0x4d70ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x4d70d0: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x4d70d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d70d4: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4d70d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4d70d8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d70d8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d70dc: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4d70dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d70e0: 0x0  nop
    ctx->pc = 0x4d70e0u;
    // NOP
    // 0x4d70e4: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4D70E4u;
    {
        const bool branch_taken_0x4d70e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D70E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D70E4u;
        // 0x4d70e8: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d70e4) {
            ctx->pc = 0x4D7128u;
            goto label_4d7128;
        }
    }
    ctx->pc = 0x4D70ECu;
    // 0x4d70ec: 0x46022036  c.le.s      $f4, $f2
    ctx->pc = 0x4d70ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d70f0: 0x0  nop
    ctx->pc = 0x4d70f0u;
    // NOP
    // 0x4d70f4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4D70F4u;
    {
        const bool branch_taken_0x4d70f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D70F4u;
        // 0x4d70f8: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d70f4) {
            ctx->pc = 0x4D7108u;
            goto label_4d7108;
        }
    }
    ctx->pc = 0x4D70FCu;
    // 0x4d70fc: 0x46031041  sub.s       $f1, $f2, $f3
    ctx->pc = 0x4d70fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x4d7100: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D7100u;
    {
        const bool branch_taken_0x4d7100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7100u;
        // 0x4d7104: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7100) {
            ctx->pc = 0x4D7110u;
            goto label_4d7110;
        }
    }
    ctx->pc = 0x4D7108u;
label_4d7108:
    // 0x4d7108: 0x46031040  add.s       $f1, $f2, $f3
    ctx->pc = 0x4d7108u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x4d710c: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4d710cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_4d7110:
    // 0x4d7110: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4d7110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4d7114: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4d7114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d7118: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D7118u;
    SET_GPR_U32(ctx, 31, 0x4D7120u);
    ctx->pc = 0x4D711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7118u;
    // 0x4d711c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7118u, 0x4D7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7120u;
label_4d7120:
    // 0x4d7120: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D7120u;
    {
        const bool branch_taken_0x4d7120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7120u;
        // 0x4d7124: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7120) {
            ctx->pc = 0x4D7140u;
            goto label_4d7140;
        }
    }
    ctx->pc = 0x4D7128u;
label_4d7128:
    // 0x4d7128: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4d7128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d712c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4d712cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d7130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7134: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D7134u;
    SET_GPR_U32(ctx, 31, 0x4D713Cu);
    ctx->pc = 0x4D7138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7134u;
    // 0x4d7138: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7134u, 0x4D713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D713Cu;
label_4d713c:
    // 0x4d713c: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4d713cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4d7140:
    // 0x4d7140: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D7140u;
    SET_GPR_U32(ctx, 31, 0x4D7148u);
    ctx->pc = 0x4D7144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7140u;
    // 0x4d7144: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D7140u, 0x4D7148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7148u;
label_4d7148:
    // 0x4d7148: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4d7148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d714c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D714Cu;
    SET_GPR_U32(ctx, 31, 0x4D7154u);
    ctx->pc = 0x4D7150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D714Cu;
    // 0x4d7150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D714Cu, 0x4D7154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7154u;
label_4d7154:
    // 0x4d7154: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x4d7154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4d7158: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4d7158u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4d715c: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x4d715cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x4d7160: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d7160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d7164: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d7164u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d7168: 0x0  nop
    ctx->pc = 0x4d7168u;
    // NOP
    // 0x4d716c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d716cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d7170: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d7170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d7174: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d7174u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d7178: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d7178u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d717c: 0x4601a001  sub.s       $f0, $f20, $f1
    ctx->pc = 0x4d717cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x4d7180: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d7180u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d7184: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4d7184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d7188: 0x0  nop
    ctx->pc = 0x4d7188u;
    // NOP
    // 0x4d718c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D718Cu;
    {
        const bool branch_taken_0x4d718c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d718c) {
            ctx->pc = 0x4D71A8u;
            goto label_4d71a8;
        }
    }
    ctx->pc = 0x4D7194u;
    // 0x4d7194: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4d7194u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d7198: 0x0  nop
    ctx->pc = 0x4d7198u;
    // NOP
    // 0x4d719c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4D719Cu;
    {
        const bool branch_taken_0x4d719c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d719c) {
            ctx->pc = 0x4D71A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D719Cu;
            // 0x4d71a0: 0x46030d00  add.s       $f20, $f1, $f3 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D71A8u;
            goto label_4d71a8;
        }
    }
    ctx->pc = 0x4D71A4u;
    // 0x4d71a4: 0x46030d01  sub.s       $f20, $f1, $f3
    ctx->pc = 0x4d71a4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_4d71a8:
    // 0x4d71a8: 0x56e00001  bnel        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D71A8u;
    {
        const bool branch_taken_0x4d71a8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d71a8) {
            ctx->pc = 0x4D71ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D71A8u;
            // 0x4d71ac: 0xe6f40000  swc1        $f20, 0x0($s7) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D71B0u;
            goto label_4d71b0;
        }
    }
    ctx->pc = 0x4D71B0u;
label_4d71b0:
    // 0x4d71b0: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D71B0u;
    {
        const bool branch_taken_0x4d71b0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d71b0) {
            ctx->pc = 0x4D71B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D71B0u;
            // 0x4d71b4: 0xafd10000  sw          $s1, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D71B8u;
            goto label_4d71b8;
        }
    }
    ctx->pc = 0x4D71B8u;
label_4d71b8:
    // 0x4d71b8: 0x12c0001f  beqz        $s6, . + 4 + (0x1F << 2)
    ctx->pc = 0x4D71B8u;
    {
        const bool branch_taken_0x4d71b8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D71B8u;
        // 0x4d71bc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d71b8) {
            ctx->pc = 0x4D7238u;
            goto label_4d7238;
        }
    }
    ctx->pc = 0x4D71C0u;
    // 0x4d71c0: 0x52a0001e  beql        $s5, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x4D71C0u;
    {
        const bool branch_taken_0x4d71c0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d71c0) {
            ctx->pc = 0x4D71C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D71C0u;
            // 0x4d71c4: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D723Cu;
            goto label_4d723c;
        }
    }
    ctx->pc = 0x4D71C8u;
    // 0x4d71c8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x4d71c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d71cc: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D71CCu;
    {
        const bool branch_taken_0x4d71cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D71CCu;
        // 0x4d71d0: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d71cc) {
            ctx->pc = 0x4D7204u;
            goto label_4d7204;
        }
    }
    ctx->pc = 0x4D71D4u;
    // 0x4d71d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4d71d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d71d8: 0x26460150  addiu       $a2, $s2, 0x150
    ctx->pc = 0x4d71d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4d71dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D71DCu;
    SET_GPR_U32(ctx, 31, 0x4D71E4u);
    ctx->pc = 0x4D71E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D71DCu;
    // 0x4d71e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D71DCu, 0x4D71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D71E4u;
label_4d71e4:
    // 0x4d71e4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D71E4u;
    SET_GPR_U32(ctx, 31, 0x4D71ECu);
    ctx->pc = 0x4D71E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D71E4u;
    // 0x4d71e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D71E4u, 0x4D71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D71ECu;
label_4d71ec:
    // 0x4d71ec: 0x4600a301  sub.s       $f12, $f20, $f0
    ctx->pc = 0x4d71ecu;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4d71f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d71f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d71f4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D71F4u;
    SET_GPR_U32(ctx, 31, 0x4D71FCu);
    ctx->pc = 0x4D71F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D71F4u;
    // 0x4d71f8: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D71F4u, 0x4D71FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D71FCu;
label_4d71fc:
    // 0x4d71fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D71FCu;
    {
        const bool branch_taken_0x4d71fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D71FCu;
        // 0x4d7200: 0xc6a10000  lwc1        $f1, 0x0($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d71fc) {
            ctx->pc = 0x4D7218u;
            goto label_4d7218;
        }
    }
    ctx->pc = 0x4D7204u;
label_4d7204:
    // 0x4d7204: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d7204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7208: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4d7208u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4d720c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D720Cu;
    SET_GPR_U32(ctx, 31, 0x4D7214u);
    ctx->pc = 0x4D7210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D720Cu;
    // 0x4d7210: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D720Cu, 0x4D7214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7214u;
label_4d7214:
    // 0x4d7214: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x4d7214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7218:
    // 0x4d7218: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x4d7218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d721c: 0xc7a20064  lwc1        $f2, 0x64($sp)
    ctx->pc = 0x4d721cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d7220: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d7220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d7224: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x4d7224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x4d7228: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x4d7228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d722c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x4d722cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x4d7230: 0xe6c20004  swc1        $f2, 0x4($s6)
    ctx->pc = 0x4d7230u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 4), bits); }
    // 0x4d7234: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x4d7234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_4d7238:
    // 0x4d7238: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x4d7238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_4d723c:
    // 0x4d723c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x4d723cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4d7240: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x4d7240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4d7244: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x4d7244u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4d7248: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x4d7248u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4d724c: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x4d724cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4d7250: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x4d7250u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d7254: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x4d7254u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d7258: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x4d7258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d725c: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x4d725cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d7260: 0x3e00008  jr          $ra
    ctx->pc = 0x4D7260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7260u;
        // 0x4d7264: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D7260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D7268u;
}
