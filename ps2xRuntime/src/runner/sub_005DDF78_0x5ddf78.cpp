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

// Function: sub_005DDF78
// Address: 0x5ddf78 - 0x5de100
void sub_005DDF78_0x5ddf78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DDF78_0x5ddf78");
#endif

    switch (ctx->pc) {
        case 0x5ddfacu: goto label_5ddfac;
        case 0x5ddfd0u: goto label_5ddfd0;
        case 0x5ddfd8u: goto label_5ddfd8;
        case 0x5ddfe4u: goto label_5ddfe4;
        case 0x5de038u: goto label_5de038;
        case 0x5de058u: goto label_5de058;
        case 0x5de06cu: goto label_5de06c;
        case 0x5de080u: goto label_5de080;
        default: break;
    }

    ctx->pc = 0x5ddf78u;

    // 0x5ddf78: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5ddf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5ddf7c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5ddf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5ddf80: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5ddf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5ddf84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5ddf84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddf88: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5ddf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5ddf8c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5ddf8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddf90: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5ddf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5ddf94: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5ddf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5ddf98: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5ddf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5ddf9c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5ddf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5ddfa0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5ddfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5ddfa4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5DDFA4u;
    SET_GPR_U32(ctx, 31, 0x5DDFACu);
    ctx->pc = 0x5DDFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDFA4u;
    // 0x5ddfa8: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5DDFA4u, 0x5DDFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDFACu;
label_5ddfac:
    // 0x5ddfac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ddfacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ddfb0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ddfb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ddfb4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ddfb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ddfb8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5ddfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5ddfbc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5ddfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5ddfc0: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5ddfc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ddfc4: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5ddfc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ddfc8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5ddfc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ddfcc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5ddfccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ddfd0:
    // 0x5ddfd0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DDFD0u;
    SET_GPR_U32(ctx, 31, 0x5DDFD8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DDFD0u, 0x5DDFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDFD8u;
label_5ddfd8:
    // 0x5ddfd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ddfd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddfdc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5DDFDCu;
    SET_GPR_U32(ctx, 31, 0x5DDFE4u);
    ctx->pc = 0x5DDFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDFDCu;
    // 0x5ddfe0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5DDFDCu, 0x5DDFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDFE4u;
label_5ddfe4:
    // 0x5ddfe4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5ddfe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ddfe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ddfe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddfec: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5ddfecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5ddff0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ddff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ddff4: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x5ddff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ddff8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5ddff8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5ddffc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5ddffcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de000: 0x0  nop
    ctx->pc = 0x5de000u;
    // NOP
    // 0x5de004: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x5DE004u;
    {
        const bool branch_taken_0x5de004 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE004u;
        // 0x5de008: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de004) {
            ctx->pc = 0x5DE0C0u;
            goto label_5de0c0;
        }
    }
    ctx->pc = 0x5DE00Cu;
    // 0x5de00c: 0x3c013e20  lui         $at, 0x3E20
    ctx->pc = 0x5de00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15904 << 16));
    // 0x5de010: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5de010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5de014: 0x0  nop
    ctx->pc = 0x5de014u;
    // NOP
    // 0x5de018: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x5de018u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x5de01c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5de01cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de020: 0x0  nop
    ctx->pc = 0x5de020u;
    // NOP
    // 0x5de024: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x5DE024u;
    {
        const bool branch_taken_0x5de024 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE024u;
        // 0x5de028: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de024) {
            ctx->pc = 0x5DE09Cu;
            goto label_5de09c;
        }
    }
    ctx->pc = 0x5DE02Cu;
    // 0x5de02c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x5de02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5de030: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5DE030u;
    SET_GPR_U32(ctx, 31, 0x5DE038u);
    ctx->pc = 0x5DE034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE030u;
    // 0x5de034: 0x92050001  lbu         $a1, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5DE030u, 0x5DE038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE038u;
label_5de038:
    // 0x5de038: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5DE038u;
    {
        const bool branch_taken_0x5de038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE038u;
        // 0x5de03c: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de038) {
            ctx->pc = 0x5DE0C0u;
            goto label_5de0c0;
        }
    }
    ctx->pc = 0x5DE040u;
    // 0x5de040: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5de040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5de044: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5de044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de048: 0x24565a40  addiu       $s6, $v0, 0x5A40
    ctx->pc = 0x5de048u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 23104));
    // 0x5de04c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x5de04cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5de050: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x5de050u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5de054: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5de054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5de058:
    // 0x5de058: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x5de058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5de05c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x5de05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5de060: 0x8c640064  lw          $a0, 0x64($v1)
    ctx->pc = 0x5de060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x5de064: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x5DE064u;
    SET_GPR_U32(ctx, 31, 0x5DE06Cu);
    ctx->pc = 0x5DE068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE064u;
    // 0x5de068: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x5DE064u, 0x5DE06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE06Cu;
label_5de06c:
    // 0x5de06c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5de06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5de070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de074: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5de074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de078: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5DE078u;
    SET_GPR_U32(ctx, 31, 0x5DE080u);
    ctx->pc = 0x5DE07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE078u;
    // 0x5de07c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5DE078u, 0x5DE080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE080u;
label_5de080:
    // 0x5de080: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5de080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5de084: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5de084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5de088: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5de088u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5de08c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5de08cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de090: 0x0  nop
    ctx->pc = 0x5de090u;
    // NOP
    // 0x5de094: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DE094u;
    {
        const bool branch_taken_0x5de094 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE094u;
        // 0x5de098: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de094) {
            ctx->pc = 0x5DE0ACu;
            goto label_5de0ac;
        }
    }
    ctx->pc = 0x5DE09Cu;
label_5de09c:
    // 0x5de09c: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5DE09Cu;
    {
        const bool branch_taken_0x5de09c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5de09c) {
            ctx->pc = 0x5DE0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE09Cu;
            // 0x5de0a0: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE0A4u;
            goto label_5de0a4;
        }
    }
    ctx->pc = 0x5DE0A4u;
label_5de0a4:
    // 0x5de0a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5DE0A4u;
    {
        const bool branch_taken_0x5de0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE0A4u;
        // 0x5de0a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de0a4) {
            ctx->pc = 0x5DE0D0u;
            goto label_5de0d0;
        }
    }
    ctx->pc = 0x5DE0ACu;
label_5de0ac:
    // 0x5de0ac: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x5de0acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5de0b0: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x5de0b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5de0b4: 0x5460ffe8  bnel        $v1, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5DE0B4u;
    {
        const bool branch_taken_0x5de0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5de0b4) {
            ctx->pc = 0x5DE0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE0B4u;
            // 0x5de0b8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5de058;
        }
    }
    ctx->pc = 0x5DE0BCu;
    // 0x5de0bc: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x5de0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5de0c0:
    // 0x5de0c0: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x5de0c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5de0c4: 0x2ea3000b  sltiu       $v1, $s5, 0xB
    ctx->pc = 0x5de0c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5de0c8: 0x1460ffc1  bnez        $v1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x5DE0C8u;
    {
        const bool branch_taken_0x5de0c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DE0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE0C8u;
        // 0x5de0cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de0c8) {
            ctx->pc = 0x5DDFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ddfd0;
        }
    }
    ctx->pc = 0x5DE0D0u;
label_5de0d0:
    // 0x5de0d0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5de0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5de0d4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5de0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5de0d8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5de0d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5de0dc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5de0dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5de0e0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5de0e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5de0e4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5de0e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5de0e8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5de0e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5de0ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5de0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5de0f0: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x5de0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5de0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE0F4u;
        // 0x5de0f8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE0FCu;
    // 0x5de0fc: 0x0  nop
    ctx->pc = 0x5de0fcu;
    // NOP
}
