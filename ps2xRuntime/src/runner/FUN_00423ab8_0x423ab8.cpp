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

// Function: FUN_00423ab8
// Address: 0x423ab8 - 0x423e58
void FUN_00423ab8_0x423ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00423ab8_0x423ab8");
#endif

    switch (ctx->pc) {
        case 0x423af8u: goto label_423af8;
        case 0x423b50u: goto label_423b50;
        case 0x423b58u: goto label_423b58;
        case 0x423b64u: goto label_423b64;
        case 0x423b84u: goto label_423b84;
        case 0x423b98u: goto label_423b98;
        case 0x423c88u: goto label_423c88;
        case 0x423ca0u: goto label_423ca0;
        case 0x423d90u: goto label_423d90;
        case 0x423da0u: goto label_423da0;
        case 0x423decu: goto label_423dec;
        case 0x423df8u: goto label_423df8;
        case 0x423e04u: goto label_423e04;
        case 0x423e10u: goto label_423e10;
        default: break;
    }

    ctx->pc = 0x423ab8u;

    // 0x423ab8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x423ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x423abc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x423abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x423ac0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x423ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x423ac4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x423ac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423ac8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x423ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x423acc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x423accu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423ad0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x423ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x423ad4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x423ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x423ad8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x423ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x423adc: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x423adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x423ae0: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x423ae0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x423ae4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x423ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x423ae8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x423ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x423aec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x423aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x423af0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x423AF0u;
    SET_GPR_U32(ctx, 31, 0x423AF8u);
    ctx->pc = 0x423AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423AF0u;
    // 0x423af4: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x423AF0u, 0x423AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423AF8u;
label_423af8:
    // 0x423af8: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x423af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x423afc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x423afcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x423b00: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x423b00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x423b04: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x423b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x423b08: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x423b08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x423b0c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x423b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x423b10: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x423b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x423b14: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x423b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x423b18: 0x249e9a00  addiu       $fp, $a0, -0x6600
    ctx->pc = 0x423b18u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941184));
    // 0x423b1c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x423b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x423b20: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x423b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x423b24: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x423b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x423b28: 0x247699b8  addiu       $s6, $v1, -0x6648
    ctx->pc = 0x423b28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941112));
    // 0x423b2c: 0x245799a0  addiu       $s7, $v0, -0x6660
    ctx->pc = 0x423b2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941088));
    // 0x423b30: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x423b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x423b34: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x423b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x423b38: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x423b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x423b3c: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x423b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x423b40: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x423b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x423b44: 0x24549a60  addiu       $s4, $v0, -0x65A0
    ctx->pc = 0x423b44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941280));
    // 0x423b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x423b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423b4c: 0x0  nop
    ctx->pc = 0x423b4cu;
    // NOP
label_423b50:
    // 0x423b50: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x423B50u;
    SET_GPR_U32(ctx, 31, 0x423B58u);
    ctx->pc = 0x423B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423B50u;
    // 0x423b54: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x423B50u, 0x423B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423B58u;
label_423b58:
    // 0x423b58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x423b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423b5c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x423B5Cu;
    SET_GPR_U32(ctx, 31, 0x423B64u);
    ctx->pc = 0x423B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423B5Cu;
    // 0x423b60: 0x92110b30  lbu         $s1, 0xB30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x423B5Cu, 0x423B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423B64u;
label_423b64:
    // 0x423b64: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x423b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x423b68: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x423b68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x423b6c: 0x9e1021  addu        $v0, $a0, $fp
    ctx->pc = 0x423b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x423b70: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x423b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x423b74: 0x16440046  bne         $s2, $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x423B74u;
    {
        const bool branch_taken_0x423b74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x423B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423B74u;
        // 0x423b78: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423b74) {
            ctx->pc = 0x423C90u;
            goto label_423c90;
        }
    }
    ctx->pc = 0x423B7Cu;
    // 0x423b7c: 0xc105778  jal         func_415DE0
    ctx->pc = 0x423B7Cu;
    SET_GPR_U32(ctx, 31, 0x423B84u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x423B7Cu, 0x423B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423B84u;
label_423b84:
    // 0x423b84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x423b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x423b88: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x423B88u;
    {
        const bool branch_taken_0x423b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x423B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423B88u;
        // 0x423b8c: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x423b88) {
            ctx->pc = 0x423C64u;
            goto label_423c64;
        }
    }
    ctx->pc = 0x423B90u;
    // 0x423b90: 0xc1059ca  jal         func_416728
    ctx->pc = 0x423B90u;
    SET_GPR_U32(ctx, 31, 0x423B98u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x423B90u, 0x423B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423B98u;
label_423b98:
    // 0x423b98: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x423b98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x423b9c: 0x771021  addu        $v0, $v1, $s7
    ctx->pc = 0x423b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x423ba0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x423ba0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x423ba4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423ba4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423ba8: 0x0  nop
    ctx->pc = 0x423ba8u;
    // NOP
    // 0x423bac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423bacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423bb0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423bb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423bb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423bb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423bb8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x423bb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423bbc: 0xa6030b9c  sh          $v1, 0xB9C($s0)
    ctx->pc = 0x423bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x423bc0: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x423bc0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x423bc4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x423bc4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423bc8: 0x0  nop
    ctx->pc = 0x423bc8u;
    // NOP
    // 0x423bcc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423bccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423bd0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423bd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423bd4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423bd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423bd8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x423bd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423bdc: 0xa6030b9e  sh          $v1, 0xB9E($s0)
    ctx->pc = 0x423bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 3));
    // 0x423be0: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x423be0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x423be4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x423be4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423be8: 0x0  nop
    ctx->pc = 0x423be8u;
    // NOP
    // 0x423bec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423becu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423bf0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423bf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423bf4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423bf4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423bf8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x423bf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423bfc: 0xa6030ba0  sh          $v1, 0xBA0($s0)
    ctx->pc = 0x423bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 3));
    // 0x423c00: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x423c00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x423c04: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x423c04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423c08: 0x0  nop
    ctx->pc = 0x423c08u;
    // NOP
    // 0x423c0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423c0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423c10: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423c10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423c14: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423c14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423c18: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x423c18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423c1c: 0xa6030b98  sh          $v1, 0xB98($s0)
    ctx->pc = 0x423c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 3));
    // 0x423c20: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x423c20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x423c24: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x423c24u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423c28: 0x0  nop
    ctx->pc = 0x423c28u;
    // NOP
    // 0x423c2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423c2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423c30: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423c30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423c34: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423c34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423c38: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x423c38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423c3c: 0xa6030bb0  sh          $v1, 0xBB0($s0)
    ctx->pc = 0x423c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2992), (uint16_t)GPR_U32(ctx, 3));
    // 0x423c40: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x423c40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x423c44: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x423c44u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423c48: 0x0  nop
    ctx->pc = 0x423c48u;
    // NOP
    // 0x423c4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423c4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423c50: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423c50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423c54: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423c54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423c58: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x423c58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423c5c: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x423c5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x423c60: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x423c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_423c64:
    // 0x423c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x423c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423c68: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x423c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x423c6c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x423c6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x423c70: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x423c70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x423c74: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x423c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x423c78: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x423c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x423c7c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x423c7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x423c80: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x423C80u;
    SET_GPR_U32(ctx, 31, 0x423C88u);
    ctx->pc = 0x423C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423C80u;
    // 0x423c84: 0x460d0340  add.s       $f13, $f0, $f13 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x423C80u, 0x423C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423C88u;
label_423c88:
    // 0x423c88: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x423C88u;
    {
        const bool branch_taken_0x423c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423C88u;
        // 0x423c8c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423c88) {
            ctx->pc = 0x423E18u;
            goto label_423e18;
        }
    }
    ctx->pc = 0x423C90u;
label_423c90:
    // 0x423c90: 0x16220041  bne         $s1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x423C90u;
    {
        const bool branch_taken_0x423c90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x423c90) {
            ctx->pc = 0x423D98u;
            goto label_423d98;
        }
    }
    ctx->pc = 0x423C98u;
    // 0x423c98: 0xc1059ca  jal         func_416728
    ctx->pc = 0x423C98u;
    SET_GPR_U32(ctx, 31, 0x423CA0u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x423C98u, 0x423CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423CA0u;
label_423ca0:
    // 0x423ca0: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x423ca0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x423ca4: 0x3c014124  lui         $at, 0x4124
    ctx->pc = 0x423ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16676 << 16));
    // 0x423ca8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x423ca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x423cac: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x423cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x423cb0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x423cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x423cb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x423cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423cb8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x423cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x423cbc: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x423cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x423cc0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x423cc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x423cc4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423cc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423cc8: 0x0  nop
    ctx->pc = 0x423cc8u;
    // NOP
    // 0x423ccc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423cccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423cd0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423cd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423cd4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423cd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x423cd8: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x423cd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423cdc: 0xa6030b9c  sh          $v1, 0xB9C($s0)
    ctx->pc = 0x423cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x423ce0: 0x90460001  lbu         $a2, 0x1($v0)
    ctx->pc = 0x423ce0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x423ce4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x423ce4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423ce8: 0x0  nop
    ctx->pc = 0x423ce8u;
    // NOP
    // 0x423cec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423cecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423cf0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423cf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423cf4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423cf4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x423cf8: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x423cf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423cfc: 0xa6030b9e  sh          $v1, 0xB9E($s0)
    ctx->pc = 0x423cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 3));
    // 0x423d00: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x423d00u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x423d04: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x423d04u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423d08: 0x0  nop
    ctx->pc = 0x423d08u;
    // NOP
    // 0x423d0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423d0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423d10: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423d10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423d14: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423d14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x423d18: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x423d18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423d1c: 0xa6030ba0  sh          $v1, 0xBA0($s0)
    ctx->pc = 0x423d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 3));
    // 0x423d20: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x423d20u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x423d24: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x423d24u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423d28: 0x0  nop
    ctx->pc = 0x423d28u;
    // NOP
    // 0x423d2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423d2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423d30: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423d30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423d34: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423d34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x423d38: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x423d38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423d3c: 0xa6030b98  sh          $v1, 0xB98($s0)
    ctx->pc = 0x423d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 3));
    // 0x423d40: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x423d40u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x423d44: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x423d44u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423d48: 0x0  nop
    ctx->pc = 0x423d48u;
    // NOP
    // 0x423d4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423d4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423d50: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423d50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423d54: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423d54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x423d58: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x423d58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x423d5c: 0xa6030bb0  sh          $v1, 0xBB0($s0)
    ctx->pc = 0x423d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2992), (uint16_t)GPR_U32(ctx, 3));
    // 0x423d60: 0x90460005  lbu         $a2, 0x5($v0)
    ctx->pc = 0x423d60u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x423d64: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x423d64u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423d68: 0x0  nop
    ctx->pc = 0x423d68u;
    // NOP
    // 0x423d6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423d6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423d70: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423d70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423d74: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423d74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x423d78: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x423d78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423d7c: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x423d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x423d80: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x423d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x423d84: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x423d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x423d88: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x423D88u;
    SET_GPR_U32(ctx, 31, 0x423D90u);
    ctx->pc = 0x423D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423D88u;
    // 0x423d8c: 0x46016b40  add.s       $f13, $f13, $f1 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x423D88u, 0x423D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423D90u;
label_423d90:
    // 0x423d90: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x423D90u;
    {
        const bool branch_taken_0x423d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423D90u;
        // 0x423d94: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423d90) {
            ctx->pc = 0x423E18u;
            goto label_423e18;
        }
    }
    ctx->pc = 0x423D98u;
label_423d98:
    // 0x423d98: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x423D98u;
    SET_GPR_U32(ctx, 31, 0x423DA0u);
    ctx->pc = 0x423D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423D98u;
    // 0x423d9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x423D98u, 0x423DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423DA0u;
label_423da0:
    // 0x423da0: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x423da0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x423da4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x423DA4u;
    {
        const bool branch_taken_0x423da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x423DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423DA4u;
        // 0x423da8: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x423da4) {
            ctx->pc = 0x423E14u;
            goto label_423e14;
        }
    }
    ctx->pc = 0x423DACu;
    // 0x423dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x423dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423db0: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x423db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x423db4: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x423db4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x423db8: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x423db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x423dbc: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x423dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x423dc0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x423dc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x423dc4: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x423dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x423dc8: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x423dc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x423dcc: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x423dccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x423dd0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x423dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x423dd4: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x423dd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x423dd8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x423dd8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x423ddc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x423ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x423de0: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x423de0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x423de4: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x423DE4u;
    SET_GPR_U32(ctx, 31, 0x423DECu);
    ctx->pc = 0x423DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423DE4u;
    // 0x423de8: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x423DE4u, 0x423DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423DECu;
label_423dec:
    // 0x423dec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x423decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423df0: 0xc10d542  jal         func_435508
    ctx->pc = 0x423DF0u;
    SET_GPR_U32(ctx, 31, 0x423DF8u);
    ctx->pc = 0x423DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423DF0u;
    // 0x423df4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435508u, 0x423DF0u, 0x423DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423DF8u;
label_423df8:
    // 0x423df8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x423df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423dfc: 0xc10d554  jal         func_435550
    ctx->pc = 0x423DFCu;
    SET_GPR_U32(ctx, 31, 0x423E04u);
    ctx->pc = 0x423E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423DFCu;
    // 0x423e00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435550u, 0x423DFCu, 0x423E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423E04u;
label_423e04:
    // 0x423e04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x423e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423e08: 0xc10d52c  jal         func_4354B0
    ctx->pc = 0x423E08u;
    SET_GPR_U32(ctx, 31, 0x423E10u);
    ctx->pc = 0x423E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423E08u;
    // 0x423e0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4354B0u, 0x423E08u, 0x423E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423E10u;
label_423e10:
    // 0x423e10: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x423e10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_423e14:
    // 0x423e14: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x423e14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_423e18:
    // 0x423e18: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x423e18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x423e1c: 0x1440ff4c  bnez        $v0, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x423E1Cu;
    {
        const bool branch_taken_0x423e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x423E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423E1Cu;
        // 0x423e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423e1c) {
            ctx->pc = 0x423B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_423b50;
        }
    }
    ctx->pc = 0x423E24u;
    // 0x423e24: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x423e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x423e28: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x423e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x423e2c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x423e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x423e30: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x423e30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x423e34: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x423e34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x423e38: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x423e38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x423e3c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x423e3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x423e40: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x423e40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x423e44: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x423e44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x423e48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x423e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x423e4c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x423e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x423e50: 0x3e00008  jr          $ra
    ctx->pc = 0x423E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423E50u;
        // 0x423e54: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x423E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x423E58u;
}
