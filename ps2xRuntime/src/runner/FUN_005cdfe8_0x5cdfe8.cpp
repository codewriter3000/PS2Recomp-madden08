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

// Function: FUN_005cdfe8
// Address: 0x5cdfe8 - 0x5ce128
void FUN_005cdfe8_0x5cdfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cdfe8_0x5cdfe8");
#endif

    switch (ctx->pc) {
        case 0x5ce018u: goto label_5ce018;
        case 0x5ce034u: goto label_5ce034;
        case 0x5ce060u: goto label_5ce060;
        case 0x5ce068u: goto label_5ce068;
        default: break;
    }

    ctx->pc = 0x5cdfe8u;

    // 0x5cdfe8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5cdfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5cdfec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5cdfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5cdff0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5cdff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5cdff4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5cdff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdff8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5cdff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5cdffc: 0x3c110004  lui         $s1, 0x4
    ctx->pc = 0x5cdffcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
    // 0x5ce000: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5ce000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5ce004: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5ce004u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5ce008: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5ce008u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5ce00c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5ce00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5ce010: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CE010u;
    SET_GPR_U32(ctx, 31, 0x5CE018u);
    ctx->pc = 0x5CE014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE010u;
    // 0x5ce014: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CE010u, 0x5CE018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE018u;
label_5ce018:
    // 0x5ce018: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5ce018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5ce01c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5ce01cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5ce020: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5ce020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5ce024: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5ce024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5ce028: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ce028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ce02c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CE02Cu;
    SET_GPR_U32(ctx, 31, 0x5CE034u);
    ctx->pc = 0x5CE030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE02Cu;
    // 0x5ce030: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CE02Cu, 0x5CE034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE034u;
label_5ce034:
    // 0x5ce034: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ce034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ce038: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ce038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ce03c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ce03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ce040: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5ce040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5ce044: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5ce044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5ce048: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5ce048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ce04c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5ce04cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ce050: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5ce050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ce054: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5ce054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ce058: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ce058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce05c: 0x0  nop
    ctx->pc = 0x5ce05cu;
    // NOP
label_5ce060:
    // 0x5ce060: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CE060u;
    SET_GPR_U32(ctx, 31, 0x5CE068u);
    ctx->pc = 0x5CE064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE060u;
    // 0x5ce064: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CE060u, 0x5CE068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE068u;
label_5ce068:
    // 0x5ce068: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ce068u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce06c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ce06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ce070: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x5ce070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x5ce074: 0x1051001d  beq         $v0, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5CE074u;
    {
        const bool branch_taken_0x5ce074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5CE078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE074u;
        // 0x5ce078: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce074) {
            ctx->pc = 0x5CE0ECu;
            goto label_5ce0ec;
        }
    }
    ctx->pc = 0x5CE07Cu;
    // 0x5ce07c: 0xc46101b0  lwc1        $f1, 0x1B0($v1)
    ctx->pc = 0x5ce07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ce080: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5ce080u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5ce084: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5ce084u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5ce088: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x5ce088u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ce08c: 0x0  nop
    ctx->pc = 0x5ce08cu;
    // NOP
    // 0x5ce090: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5CE090u;
    {
        const bool branch_taken_0x5ce090 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE090u;
        // 0x5ce094: 0x246201b0  addiu       $v0, $v1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce090) {
            ctx->pc = 0x5CE0ECu;
            goto label_5ce0ec;
        }
    }
    ctx->pc = 0x5CE098u;
    // 0x5ce098: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5ce098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ce09c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5ce09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ce0a0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5ce0a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5ce0a4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5ce0a4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5ce0a8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5ce0a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ce0ac: 0x0  nop
    ctx->pc = 0x5ce0acu;
    // NOP
    // 0x5ce0b0: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x5CE0B0u;
    {
        const bool branch_taken_0x5ce0b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ce0b0) {
            ctx->pc = 0x5CE0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CE0B0u;
            // 0x5ce0b4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CE0F0u;
            goto label_5ce0f0;
        }
    }
    ctx->pc = 0x5CE0B8u;
    // 0x5ce0b8: 0xc46001d8  lwc1        $f0, 0x1D8($v1)
    ctx->pc = 0x5ce0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ce0bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5ce0bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ce0c0: 0x0  nop
    ctx->pc = 0x5ce0c0u;
    // NOP
    // 0x5ce0c4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5ce0c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ce0c8: 0x0  nop
    ctx->pc = 0x5ce0c8u;
    // NOP
    // 0x5ce0cc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5CE0CCu;
    {
        const bool branch_taken_0x5ce0cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ce0cc) {
            ctx->pc = 0x5CE0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CE0CCu;
            // 0x5ce0d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CE0ECu;
            goto label_5ce0ec;
        }
    }
    ctx->pc = 0x5CE0D4u;
    // 0x5ce0d4: 0xc46001dc  lwc1        $f0, 0x1DC($v1)
    ctx->pc = 0x5ce0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ce0d8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5ce0d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ce0dc: 0x0  nop
    ctx->pc = 0x5ce0dcu;
    // NOP
    // 0x5ce0e0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5CE0E0u;
    {
        const bool branch_taken_0x5ce0e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CE0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE0E0u;
        // 0x5ce0e4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce0e0) {
            ctx->pc = 0x5CE0F0u;
            goto label_5ce0f0;
        }
    }
    ctx->pc = 0x5CE0E8u;
    // 0x5ce0e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5ce0e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ce0ec:
    // 0x5ce0ec: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5ce0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5ce0f0:
    // 0x5ce0f0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5ce0f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5ce0f4: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5ce0f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ce0f8: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x5CE0F8u;
    {
        const bool branch_taken_0x5ce0f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CE0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE0F8u;
        // 0x5ce0fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce0f8) {
            ctx->pc = 0x5CE060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ce060;
        }
    }
    ctx->pc = 0x5CE100u;
    // 0x5ce100: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5ce100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce104: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5ce104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ce108: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5ce108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ce10c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5ce10cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ce110: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5ce110u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ce114: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5ce114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ce118: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5ce118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5ce11c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5ce11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ce120: 0x3e00008  jr          $ra
    ctx->pc = 0x5CE120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE120u;
        // 0x5ce124: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CE120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CE128u;
}
