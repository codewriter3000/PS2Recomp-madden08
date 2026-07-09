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

// Function: sub_0077A018
// Address: 0x77a018 - 0x77a2a8
void sub_0077A018_0x77a018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077A018_0x77a018");
#endif

    switch (ctx->pc) {
        case 0x77a0a8u: goto label_77a0a8;
        case 0x77a0ccu: goto label_77a0cc;
        case 0x77a0d8u: goto label_77a0d8;
        case 0x77a108u: goto label_77a108;
        case 0x77a11cu: goto label_77a11c;
        case 0x77a15cu: goto label_77a15c;
        case 0x77a1bcu: goto label_77a1bc;
        case 0x77a1c4u: goto label_77a1c4;
        case 0x77a1d4u: goto label_77a1d4;
        default: break;
    }

    ctx->pc = 0x77a018u;

    // 0x77a018: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x77a018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x77a01c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77a020: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x77a020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x77a024: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x77a024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x77a028: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x77a028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x77a02c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77a02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a030: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x77a030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x77a034: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x77a034u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a038: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x77a038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x77a03c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x77a03cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x77a040: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x77a040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x77a044: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x77a044u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x77a048: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x77a048u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x77a04c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x77a04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a050: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x77a050u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x77a054: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x77a054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x77a058: 0xe7b800f0  swc1        $f24, 0xF0($sp)
    ctx->pc = 0x77a058u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x77a05c: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x77a05cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x77a060: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x77a060u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x77a064: 0x2448ed70  addiu       $t0, $v0, -0x1290
    ctx->pc = 0x77a064u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962544));
    // 0x77a068: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x77a068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x77a06c: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x77a06cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x77a070: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x77a070u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8FED78u));
    // 0x77a074: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x77a074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77a078: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x77a078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77a07c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x77a07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x77a080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77a080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a084: 0x2468ed80  addiu       $t0, $v1, -0x1280
    ctx->pc = 0x77a084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962560));
    // 0x77a088: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x77a088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x77a08c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x77a08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x77a090: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x77a090u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8FED88u));
    // 0x77a094: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x77a094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77a098: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x77a098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77a09c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x77a09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x77a0a0: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x77A0A0u;
    SET_GPR_U32(ctx, 31, 0x77A0A8u);
    ctx->pc = 0x77A0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A0A0u;
    // 0x77a0a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x77A0A0u, 0x77A0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A0A8u;
label_77a0a8:
    // 0x77a0a8: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x77a0a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x77a0ac: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x77a0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x77a0b0: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x77a0b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77a0b4: 0x0  nop
    ctx->pc = 0x77a0b4u;
    // NOP
    // 0x77a0b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x77A0B8u;
    {
        const bool branch_taken_0x77a0b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x77a0b8) {
            ctx->pc = 0x77A0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77A0B8u;
            // 0x77a0bc: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77A0C0u;
            goto label_77a0c0;
        }
    }
    ctx->pc = 0x77A0C0u;
label_77a0c0:
    // 0x77a0c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77a0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a0c4: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x77A0C4u;
    SET_GPR_U32(ctx, 31, 0x77A0CCu);
    ctx->pc = 0x77A0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A0C4u;
    // 0x77a0c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x77A0C4u, 0x77A0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A0CCu;
label_77a0cc:
    // 0x77a0cc: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x77a0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x77a0d0: 0xc1de7a2  jal         func_779E88
    ctx->pc = 0x77A0D0u;
    SET_GPR_U32(ctx, 31, 0x77A0D8u);
    ctx->pc = 0x77A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A0D0u;
    // 0x77a0d4: 0x460005c5  abs.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_ABS_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x779E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779E88u, 0x77A0D0u, 0x77A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A0D8u;
label_77a0d8:
    // 0x77a0d8: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x77a0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x77a0dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x77a0dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77a0e0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x77a0e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x77a0e4: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x77a0e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77a0e8: 0x0  nop
    ctx->pc = 0x77a0e8u;
    // NOP
    // 0x77a0ec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x77A0ECu;
    {
        const bool branch_taken_0x77a0ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x77a0ec) {
            ctx->pc = 0x77A0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77A0ECu;
            // 0x77a0f0: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77A0F4u;
            goto label_77a0f4;
        }
    }
    ctx->pc = 0x77A0F4u;
label_77a0f4:
    // 0x77a0f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77a0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a0f8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x77a0f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x77a0fc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x77a0fcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x77a100: 0xc1de798  jal         func_779E60
    ctx->pc = 0x77A100u;
    SET_GPR_U32(ctx, 31, 0x77A108u);
    ctx->pc = 0x77A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A100u;
    // 0x77a104: 0x4600b606  mov.s       $f24, $f22 (Delay Slot)
    ctx->f[24] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x779E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779E60u, 0x77A100u, 0x77A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A108u;
label_77a108:
    // 0x77a108: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x77a108u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x77a10c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x77a10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x77a110: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x77a110u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x77a114: 0xc1de798  jal         func_779E60
    ctx->pc = 0x77A114u;
    SET_GPR_U32(ctx, 31, 0x77A11Cu);
    ctx->pc = 0x77A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A114u;
    // 0x77a118: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x779E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779E60u, 0x77A114u, 0x77A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A11Cu;
label_77a11c:
    // 0x77a11c: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x77a11cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x77a120: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x77a120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x77a124: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x77a124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77a128: 0x0  nop
    ctx->pc = 0x77a128u;
    // NOP
    // 0x77a12c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x77A12Cu;
    {
        const bool branch_taken_0x77a12c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x77a12c) {
            ctx->pc = 0x77A164u;
            goto label_77a164;
        }
    }
    ctx->pc = 0x77A134u;
    // 0x77a134: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x77a134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x77a138: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x77a138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77a13c: 0x0  nop
    ctx->pc = 0x77a13cu;
    // NOP
    // 0x77a140: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x77A140u;
    {
        const bool branch_taken_0x77a140 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x77A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A140u;
        // 0x77a144: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a140) {
            ctx->pc = 0x77A164u;
            goto label_77a164;
        }
    }
    ctx->pc = 0x77A148u;
    // 0x77a148: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x77a148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x77a14c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77a14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77a150: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x77a150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x77a154: 0xc1de798  jal         func_779E60
    ctx->pc = 0x77A154u;
    SET_GPR_U32(ctx, 31, 0x77A15Cu);
    ctx->pc = 0x77A158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A154u;
    // 0x77a158: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x779E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779E60u, 0x77A154u, 0x77A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A15Cu;
label_77a15c:
    // 0x77a15c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x77A15Cu;
    {
        const bool branch_taken_0x77a15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A15Cu;
        // 0x77a160: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a15c) {
            ctx->pc = 0x77A1B0u;
            goto label_77a1b0;
        }
    }
    ctx->pc = 0x77A164u;
label_77a164:
    // 0x77a164: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x77a164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x77a168: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x77a168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x77a16c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77a16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77a170: 0x0  nop
    ctx->pc = 0x77a170u;
    // NOP
    // 0x77a174: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x77a174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77a178: 0x0  nop
    ctx->pc = 0x77a178u;
    // NOP
    // 0x77a17c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x77A17Cu;
    {
        const bool branch_taken_0x77a17c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x77A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A17Cu;
        // 0x77a180: 0x4600b506  mov.s       $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a17c) {
            ctx->pc = 0x77A1B0u;
            goto label_77a1b0;
        }
    }
    ctx->pc = 0x77A184u;
    // 0x77a184: 0x4600b801  sub.s       $f0, $f23, $f0
    ctx->pc = 0x77a184u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x77a188: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x77a188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x77a18c: 0x34215555  ori         $at, $at, 0x5555
    ctx->pc = 0x77a18cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21845);
    // 0x77a190: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x77a190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x77a194: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77a194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77a198: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x77a198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77a19c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x77a19cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x77a1a0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x77a1a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x77a1a4: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x77a1a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x77a1a8: 0x4601b042  mul.s       $f1, $f22, $f1
    ctx->pc = 0x77a1a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x77a1ac: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x77a1acu;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_77a1b0:
    // 0x77a1b0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x77a1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77a1b4: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x77A1B4u;
    SET_GPR_U32(ctx, 31, 0x77A1BCu);
    ctx->pc = 0x77A1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A1B4u;
    // 0x77a1b8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x77A1B4u, 0x77A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A1BCu;
label_77a1bc:
    // 0x77a1bc: 0xc1fd270  jal         func_7F49C0
    ctx->pc = 0x77A1BCu;
    SET_GPR_U32(ctx, 31, 0x77A1C4u);
    ctx->pc = 0x7F49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C0u, 0x77A1BCu, 0x77A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A1C4u;
label_77a1c4:
    // 0x77a1c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77a1c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a1c8: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x77a1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x77a1cc: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x77A1CCu;
    SET_GPR_U32(ctx, 31, 0x77A1D4u);
    ctx->pc = 0x77A1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A1CCu;
    // 0x77a1d0: 0x8e110040  lw          $s1, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x77A1CCu, 0x77A1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A1D4u;
label_77a1d4:
    // 0x77a1d4: 0xc60300ec  lwc1        $f3, 0xEC($s0)
    ctx->pc = 0x77a1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x77a1d8: 0xc60100e4  lwc1        $f1, 0xE4($s0)
    ctx->pc = 0x77a1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x77a1dc: 0xc624000c  lwc1        $f4, 0xC($s1)
    ctx->pc = 0x77a1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x77a1e0: 0x0  nop
    ctx->pc = 0x77a1e0u;
    // NOP
    // 0x77a1e4: 0x0  nop
    ctx->pc = 0x77a1e4u;
    // NOP
    // 0x77a1e8: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x77a1e8u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[3];
    // 0x77a1ec: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x77a1ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x77a1f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x77a1f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x77a1f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x77a1f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x77a1f8: 0x0  nop
    ctx->pc = 0x77a1f8u;
    // NOP
    // 0x77a1fc: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x77a1fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77a200: 0x0  nop
    ctx->pc = 0x77a200u;
    // NOP
    // 0x77a204: 0x0  nop
    ctx->pc = 0x77a204u;
    // NOP
    // 0x77a208: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x77a208u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x77a20c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x77A20Cu;
    {
        const bool branch_taken_0x77a20c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x77A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A20Cu;
        // 0x77a210: 0xc782d5f8  lwc1        $f2, -0x2A08($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a20c) {
            ctx->pc = 0x77A24Cu;
            goto label_77a24c;
        }
    }
    ctx->pc = 0x77A214u;
    // 0x77a214: 0x0  nop
    ctx->pc = 0x77a214u;
    // NOP
    // 0x77a218: 0x0  nop
    ctx->pc = 0x77a218u;
    // NOP
    // 0x77a21c: 0x46000004  c1          0x4
    ctx->pc = 0x77a21cu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x77a220: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77a220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77a224: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x77a224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77a228: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77a228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77a22c: 0xe4242dd4  swc1        $f4, 0x2DD4($at)
    ctx->pc = 0x77a22cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912DD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DD4u, _value); } while (0); }
    // 0x77a230: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x77a230u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x77a234: 0xe780d5fc  swc1        $f0, -0x2A04($gp)
    ctx->pc = 0x77a234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956540), bits); }
    // 0x77a238: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x77a238u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x77a23c: 0x0  nop
    ctx->pc = 0x77a23cu;
    // NOP
    // 0x77a240: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x77a240u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[4];
    // 0x77a244: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x77A244u;
    {
        const bool branch_taken_0x77a244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A244u;
        // 0x77a248: 0x4601a500  add.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a244) {
            ctx->pc = 0x77A254u;
            goto label_77a254;
        }
    }
    ctx->pc = 0x77A24Cu;
label_77a24c:
    // 0x77a24c: 0xc780d600  lwc1        $f0, -0x2A00($gp)
    ctx->pc = 0x77a24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x77a250: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x77a250u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_77a254:
    // 0x77a254: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x77a254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x77a258: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77a258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77a25c: 0x4600c064  .word       0x4600C064                   # cvt.w.s     $f1, $f24 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77a25cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[24]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x77a260: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x77a260u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x77a264: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x77a264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x77a268: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x77a268u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x77a26c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x77a26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77a270: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x77a270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77a274: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x77a274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77a278: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77a278u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x77a27c: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x77a27cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x77a280: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x77a280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77a284: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x77a284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77a288: 0xc7b800f0  lwc1        $f24, 0xF0($sp)
    ctx->pc = 0x77a288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x77a28c: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x77a28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x77a290: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x77a290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x77a294: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x77a294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x77a298: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x77a298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77a29c: 0x3e00008  jr          $ra
    ctx->pc = 0x77A29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A29Cu;
        // 0x77a2a0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77A29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77A2A4u;
    // 0x77a2a4: 0x0  nop
    ctx->pc = 0x77a2a4u;
    // NOP
}
