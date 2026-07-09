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

// Function: sub_00507FF8
// Address: 0x507ff8 - 0x508248
void sub_00507FF8_0x507ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00507FF8_0x507ff8");
#endif

    switch (ctx->pc) {
        case 0x508038u: goto label_508038;
        case 0x508048u: goto label_508048;
        case 0x508080u: goto label_508080;
        case 0x508090u: goto label_508090;
        case 0x5080a4u: goto label_5080a4;
        case 0x5080d8u: goto label_5080d8;
        case 0x5080e8u: goto label_5080e8;
        case 0x5080fcu: goto label_5080fc;
        case 0x508158u: goto label_508158;
        case 0x508170u: goto label_508170;
        case 0x5081bcu: goto label_5081bc;
        case 0x5081e4u: goto label_5081e4;
        default: break;
    }

    ctx->pc = 0x507ff8u;

    // 0x507ff8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x507ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x507ffc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x507ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x508000: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x508000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x508004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x508004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508008: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x508008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x50800c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x50800cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x508010: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x508010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x508014: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x508014u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x508018: 0x6a4201b7  ldl         $v0, 0x1B7($s2)
    ctx->pc = 0x508018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x50801c: 0x6e4201b0  ldr         $v0, 0x1B0($s2)
    ctx->pc = 0x50801cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x508020: 0x8e4301b8  lw          $v1, 0x1B8($s2)
    ctx->pc = 0x508020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x508024: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x508024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x508028: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x508028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50802c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x50802cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x508030: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x508030u;
    SET_GPR_U32(ctx, 31, 0x508038u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x508030u, 0x508038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508038u;
label_508038:
    // 0x508038: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x508038u;
    {
        const bool branch_taken_0x508038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508038u;
        // 0x50803c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x508038) {
            ctx->pc = 0x508064u;
            goto label_508064;
        }
    }
    ctx->pc = 0x508040u;
    // 0x508040: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x508040u;
    SET_GPR_U32(ctx, 31, 0x508048u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x508040u, 0x508048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508048u;
label_508048:
    // 0x508048: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x508048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x50804c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50804Cu;
    {
        const bool branch_taken_0x50804c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50804Cu;
        // 0x508050: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50804c) {
            ctx->pc = 0x508064u;
            goto label_508064;
        }
    }
    ctx->pc = 0x508054u;
    // 0x508054: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x508054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x508058: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x508058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50805c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50805Cu;
    {
        const bool branch_taken_0x50805c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50805Cu;
        // 0x508060: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50805c) {
            ctx->pc = 0x508074u;
            goto label_508074;
        }
    }
    ctx->pc = 0x508064u;
label_508064:
    // 0x508064: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x508064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x508068: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x508068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50806c: 0x0  nop
    ctx->pc = 0x50806cu;
    // NOP
    // 0x508070: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x508070u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_508074:
    // 0x508074: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x508074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x508078: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x508078u;
    SET_GPR_U32(ctx, 31, 0x508080u);
    ctx->pc = 0x50807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508078u;
    // 0x50807c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x508078u, 0x508080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508080u;
label_508080:
    // 0x508080: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x508080u;
    {
        const bool branch_taken_0x508080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508080) {
            ctx->pc = 0x5080D0u;
            goto label_5080d0;
        }
    }
    ctx->pc = 0x508088u;
    // 0x508088: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x508088u;
    SET_GPR_U32(ctx, 31, 0x508090u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x508088u, 0x508090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508090u;
label_508090:
    // 0x508090: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x508090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x508094: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x508094u;
    {
        const bool branch_taken_0x508094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508094) {
            ctx->pc = 0x5080D0u;
            goto label_5080d0;
        }
    }
    ctx->pc = 0x50809Cu;
    // 0x50809c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50809Cu;
    SET_GPR_U32(ctx, 31, 0x5080A4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50809Cu, 0x5080A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5080A4u;
label_5080a4:
    // 0x5080a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5080a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5080a8: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x5080a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5080ac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5080acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5080b0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5080b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5080b4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5080b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5080b8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5080b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5080bc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5080bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5080c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5080c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5080c4: 0x0  nop
    ctx->pc = 0x5080c4u;
    // NOP
    // 0x5080c8: 0x45030018  bc1tl       . + 4 + (0x18 << 2)
    ctx->pc = 0x5080C8u;
    {
        const bool branch_taken_0x5080c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5080c8) {
            ctx->pc = 0x5080CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5080C8u;
            // 0x5080cc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50812Cu;
            goto label_50812c;
        }
    }
    ctx->pc = 0x5080D0u;
label_5080d0:
    // 0x5080d0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5080D0u;
    SET_GPR_U32(ctx, 31, 0x5080D8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5080D0u, 0x5080D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5080D8u;
label_5080d8:
    // 0x5080d8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5080D8u;
    {
        const bool branch_taken_0x5080d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5080DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5080D8u;
        // 0x5080dc: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5080d8) {
            ctx->pc = 0x508130u;
            goto label_508130;
        }
    }
    ctx->pc = 0x5080E0u;
    // 0x5080e0: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x5080E0u;
    SET_GPR_U32(ctx, 31, 0x5080E8u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x5080E0u, 0x5080E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5080E8u;
label_5080e8:
    // 0x5080e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5080e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5080ec: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5080ECu;
    {
        const bool branch_taken_0x5080ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5080F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5080ECu;
        // 0x5080f0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5080ec) {
            ctx->pc = 0x508130u;
            goto label_508130;
        }
    }
    ctx->pc = 0x5080F4u;
    // 0x5080f4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5080F4u;
    SET_GPR_U32(ctx, 31, 0x5080FCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5080F4u, 0x5080FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5080FCu;
label_5080fc:
    // 0x5080fc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5080fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x508100: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x508100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508104: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x508104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x508108: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x508108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50810c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x50810cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x508110: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x508110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x508114: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x508114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508118: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x508118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50811c: 0x0  nop
    ctx->pc = 0x50811cu;
    // NOP
    // 0x508120: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x508120u;
    {
        const bool branch_taken_0x508120 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x508120) {
            ctx->pc = 0x508124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508120u;
            // 0x508124: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508130u;
            goto label_508130;
        }
    }
    ctx->pc = 0x508128u;
    // 0x508128: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x508128u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50812c:
    // 0x50812c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x50812cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_508130:
    // 0x508130: 0x3c014030  lui         $at, 0x4030
    ctx->pc = 0x508130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x508134: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x508134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x508138: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x508138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50813c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x50813cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x508140: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x508140u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x508144: 0x8e4701c8  lw          $a3, 0x1C8($s2)
    ctx->pc = 0x508144u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x508148: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x508148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50814c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x50814cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508150: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x508150u;
    SET_GPR_U32(ctx, 31, 0x508158u);
    ctx->pc = 0x508154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508150u;
    // 0x508154: 0x34c6c71c  ori         $a2, $a2, 0xC71C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)50972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x508150u, 0x508158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508158u;
label_508158:
    // 0x508158: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x508158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50815c: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x50815cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x508160: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x508160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508164: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x508164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508168: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x508168u;
    SET_GPR_U32(ctx, 31, 0x508170u);
    ctx->pc = 0x50816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508168u;
    // 0x50816c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x508168u, 0x508170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508170u;
label_508170:
    // 0x508170: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x508170u;
    {
        const bool branch_taken_0x508170 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x508174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508170u;
        // 0x508174: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508170) {
            ctx->pc = 0x508188u;
            goto label_508188;
        }
    }
    ctx->pc = 0x508178u;
    // 0x508178: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x508178u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50817c: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x50817cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x508180: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x508180u;
    {
        const bool branch_taken_0x508180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x508184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508180u;
        // 0x508184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508180) {
            ctx->pc = 0x508224u;
            goto label_508224;
        }
    }
    ctx->pc = 0x508188u;
label_508188:
    // 0x508188: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x508188u;
    {
        const bool branch_taken_0x508188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508188u;
        // 0x50818c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508188) {
            ctx->pc = 0x508224u;
            goto label_508224;
        }
    }
    ctx->pc = 0x508190u;
    // 0x508190: 0x12120024  beq         $s0, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x508190u;
    {
        const bool branch_taken_0x508190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x508194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508190u;
        // 0x508194: 0xc7a10040  lwc1        $f1, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x508190) {
            ctx->pc = 0x508224u;
            goto label_508224;
        }
    }
    ctx->pc = 0x508198u;
    // 0x508198: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x508198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50819c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50819cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5081a0: 0x0  nop
    ctx->pc = 0x5081a0u;
    // NOP
    // 0x5081a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5081a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5081a8: 0x0  nop
    ctx->pc = 0x5081a8u;
    // NOP
    // 0x5081ac: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    ctx->pc = 0x5081ACu;
    {
        const bool branch_taken_0x5081ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5081ac) {
            ctx->pc = 0x5081B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5081ACu;
            // 0x5081b0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508228u;
            goto label_508228;
        }
    }
    ctx->pc = 0x5081B4u;
    // 0x5081b4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5081B4u;
    SET_GPR_U32(ctx, 31, 0x5081BCu);
    ctx->pc = 0x5081B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5081B4u;
    // 0x5081b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5081B4u, 0x5081BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5081BCu;
label_5081bc:
    // 0x5081bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5081bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5081c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5081c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5081c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5081c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5081c8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5081c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5081cc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5081ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5081d0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5081d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5081d4: 0xc61401b0  lwc1        $f20, 0x1B0($s0)
    ctx->pc = 0x5081d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5081d8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x5081d8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5081dc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5081DCu;
    SET_GPR_U32(ctx, 31, 0x5081E4u);
    ctx->pc = 0x5081E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5081DCu;
    // 0x5081e0: 0x4600a505  abs.s       $f20, $f20 (Delay Slot)
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5081DCu, 0x5081E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5081E4u;
label_5081e4:
    // 0x5081e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5081e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5081e8: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x5081e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5081ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5081ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5081f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5081f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5081f4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5081f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5081f8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5081f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5081fc: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x5081fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508200: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x508200u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x508204: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x508204u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x508208: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x508208u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50820c: 0x0  nop
    ctx->pc = 0x50820cu;
    // NOP
    // 0x508210: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x508210u;
    {
        const bool branch_taken_0x508210 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x508210) {
            ctx->pc = 0x508214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508210u;
            // 0x508214: 0x3a710001  xori        $s1, $s3, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x508218u;
            goto label_508218;
        }
    }
    ctx->pc = 0x508218u;
label_508218:
    // 0x508218: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x508218u;
    {
        const bool branch_taken_0x508218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x50821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508218u;
        // 0x50821c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508218) {
            ctx->pc = 0x508224u;
            goto label_508224;
        }
    }
    ctx->pc = 0x508220u;
    // 0x508220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_508224:
    // 0x508224: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x508224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_508228:
    // 0x508228: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x508228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50822c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x50822cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x508230: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x508230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x508234: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x508234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x508238: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x508238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50823c: 0x3e00008  jr          $ra
    ctx->pc = 0x50823Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50823Cu;
        // 0x508240: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50823Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508244u;
    // 0x508244: 0x0  nop
    ctx->pc = 0x508244u;
    // NOP
}
