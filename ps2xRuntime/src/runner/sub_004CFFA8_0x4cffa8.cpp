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

// Function: sub_004CFFA8
// Address: 0x4cffa8 - 0x4d0208
void sub_004CFFA8_0x4cffa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CFFA8_0x4cffa8");
#endif

    switch (ctx->pc) {
        case 0x4d0000u: goto label_4d0000;
        case 0x4d003cu: goto label_4d003c;
        case 0x4d00fcu: goto label_4d00fc;
        case 0x4d017cu: goto label_4d017c;
        case 0x4d01d8u: goto label_4d01d8;
        default: break;
    }

    ctx->pc = 0x4cffa8u;

    // 0x4cffa8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4cffa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4cffac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4cffacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4cffb0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4cffb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4cffb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cffb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cffb8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4cffb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4cffbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4cffbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cffc0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4cffc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4cffc4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4cffc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cffc8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4cffc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4cffcc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4cffccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cffd0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4cffd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4cffd4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4cffd4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cffd8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4cffd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4cffdc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4cffdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4cffe0: 0x1220007d  beqz        $s1, . + 4 + (0x7D << 2)
    ctx->pc = 0x4CFFE0u;
    {
        const bool branch_taken_0x4cffe0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFFE0u;
        // 0x4cffe4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cffe0) {
            ctx->pc = 0x4D01D8u;
            goto label_4d01d8;
        }
    }
    ctx->pc = 0x4CFFE8u;
    // 0x4cffe8: 0x1240007c  beqz        $s2, . + 4 + (0x7C << 2)
    ctx->pc = 0x4CFFE8u;
    {
        const bool branch_taken_0x4cffe8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFFE8u;
        // 0x4cffec: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cffe8) {
            ctx->pc = 0x4D01DCu;
            goto label_4d01dc;
        }
    }
    ctx->pc = 0x4CFFF0u;
    // 0x4cfff0: 0x5260007b  beql        $s3, $zero, . + 4 + (0x7B << 2)
    ctx->pc = 0x4CFFF0u;
    {
        const bool branch_taken_0x4cfff0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfff0) {
            ctx->pc = 0x4CFFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFFF0u;
            // 0x4cfff4: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D01E0u;
            goto label_4d01e0;
        }
    }
    ctx->pc = 0x4CFFF8u;
    // 0x4cfff8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CFFF8u;
    SET_GPR_U32(ctx, 31, 0x4D0000u);
    ctx->pc = 0x4CFFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFFF8u;
    // 0x4cfffc: 0x265601b0  addiu       $s6, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CFFF8u, 0x4D0000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0000u;
label_4d0000:
    // 0x4d0000: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d0000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d0004: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4d0004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d0008: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d0008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d000c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d000cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d0010: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4d0010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4d0014: 0x263501b0  addiu       $s5, $s1, 0x1B0
    ctx->pc = 0x4d0014u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d0018: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d0018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d001c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d001cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0020: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4d0020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0024: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4d0024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d0028: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4d0028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d002c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4d002cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d0030: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4d0030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d0034: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D0034u;
    SET_GPR_U32(ctx, 31, 0x4D003Cu);
    ctx->pc = 0x4D0038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0034u;
    // 0x4d0038: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D0034u, 0x4D003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D003Cu;
label_4d003c:
    // 0x4d003c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4d003cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0040: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d0040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0044: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d0044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d0048: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d0048u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d004c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d004cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d0050: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d0050u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d0054: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d0054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0058: 0x0  nop
    ctx->pc = 0x4d0058u;
    // NOP
    // 0x4d005c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x4D005Cu;
    {
        const bool branch_taken_0x4d005c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D005Cu;
        // 0x4d0060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d005c) {
            ctx->pc = 0x4D008Cu;
            goto label_4d008c;
        }
    }
    ctx->pc = 0x4D0064u;
    // 0x4d0064: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x4d0064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0068: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x4d0068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d006c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4d006cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4d0070: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d0070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d0074: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d0074u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d0078: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d0078u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d007c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d007cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0080: 0x0  nop
    ctx->pc = 0x4d0080u;
    // NOP
    // 0x4d0084: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4D0084u;
    {
        const bool branch_taken_0x4d0084 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0084) {
            ctx->pc = 0x4D0088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0084u;
            // 0x4d0088: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0094u;
            goto label_4d0094;
        }
    }
    ctx->pc = 0x4D008Cu;
label_4d008c:
    // 0x4d008c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4d008cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d0090: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d0090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d0094:
    // 0x4d0094: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d0094u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d0098: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4d0098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4d009c: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4D009Cu;
    {
        const bool branch_taken_0x4d009c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d009c) {
            ctx->pc = 0x4D00A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D009Cu;
            // 0x4d00a0: 0xc62101b4  lwc1        $f1, 0x1B4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0138u;
            goto label_4d0138;
        }
    }
    ctx->pc = 0x4D00A4u;
    // 0x4d00a4: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x4d00a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d00a8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4d00a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d00ac: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d00acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d00b0: 0x0  nop
    ctx->pc = 0x4d00b0u;
    // NOP
    // 0x4d00b4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D00B4u;
    {
        const bool branch_taken_0x4d00b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D00B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D00B4u;
        // 0x4d00b8: 0xc62001b4  lwc1        $f0, 0x1B4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d00b4) {
            ctx->pc = 0x4D00D0u;
            goto label_4d00d0;
        }
    }
    ctx->pc = 0x4D00BCu;
    // 0x4d00bc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d00bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d00c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d00c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d00c4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4d00c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4d00c8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4D00C8u;
    {
        const bool branch_taken_0x4d00c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D00CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D00C8u;
        // 0x4d00cc: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d00c8) {
            ctx->pc = 0x4D01CCu;
            goto label_4d01cc;
        }
    }
    ctx->pc = 0x4D00D0u;
label_4d00d0:
    // 0x4d00d0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d00d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d00d4: 0x0  nop
    ctx->pc = 0x4d00d4u;
    // NOP
    // 0x4d00d8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D00D8u;
    {
        const bool branch_taken_0x4d00d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d00d8) {
            ctx->pc = 0x4D00F4u;
            goto label_4d00f4;
        }
    }
    ctx->pc = 0x4D00E0u;
    // 0x4d00e0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4d00e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4d00e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d00e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d00e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d00e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d00ec: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x4D00ECu;
    {
        const bool branch_taken_0x4d00ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D00F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D00ECu;
        // 0x4d00f0: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d00ec) {
            ctx->pc = 0x4D01CCu;
            goto label_4d01cc;
        }
    }
    ctx->pc = 0x4D00F4u;
label_4d00f4:
    // 0x4d00f4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D00F4u;
    SET_GPR_U32(ctx, 31, 0x4D00FCu);
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D00F4u, 0x4D00FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D00FCu;
label_4d00fc:
    // 0x4d00fc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d00fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d0100: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0104: 0x0  nop
    ctx->pc = 0x4d0104u;
    // NOP
    // 0x4d0108: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d0108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d010c: 0x0  nop
    ctx->pc = 0x4d010cu;
    // NOP
    // 0x4d0110: 0x45010029  bc1t        . + 4 + (0x29 << 2)
    ctx->pc = 0x4D0110u;
    {
        const bool branch_taken_0x4d0110 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0110u;
        // 0x4d0114: 0xc6800004  lwc1        $f0, 0x4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0110) {
            ctx->pc = 0x4D01B8u;
            goto label_4d01b8;
        }
    }
    ctx->pc = 0x4D0118u;
    // 0x4d0118: 0x16e00027  bnez        $s7, . + 4 + (0x27 << 2)
    ctx->pc = 0x4D0118u;
    {
        const bool branch_taken_0x4d0118 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d0118) {
            ctx->pc = 0x4D01B8u;
            goto label_4d01b8;
        }
    }
    ctx->pc = 0x4D0120u;
    // 0x4d0120: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d0120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0124: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d0124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d0128: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d0128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d012c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d012cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d0130: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4D0130u;
    {
        const bool branch_taken_0x4d0130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0130u;
        // 0x4d0134: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0130) {
            ctx->pc = 0x4D01CCu;
            goto label_4d01cc;
        }
    }
    ctx->pc = 0x4D0138u;
label_4d0138:
    // 0x4d0138: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4d0138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d013c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d013cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0140: 0x0  nop
    ctx->pc = 0x4d0140u;
    // NOP
    // 0x4d0144: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4D0144u;
    {
        const bool branch_taken_0x4d0144 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0144) {
            ctx->pc = 0x4D0174u;
            goto label_4d0174;
        }
    }
    ctx->pc = 0x4D014Cu;
    // 0x4d014c: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x4d014cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d0150: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d0150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d0154: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d0154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d0158: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x4d0158u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x4d015c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d015cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0160: 0x0  nop
    ctx->pc = 0x4d0160u;
    // NOP
    // 0x4d0164: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x4D0164u;
    {
        const bool branch_taken_0x4d0164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0164) {
            ctx->pc = 0x4D0168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0164u;
            // 0x4d0168: 0xae600004  sw          $zero, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D01D0u;
            goto label_4d01d0;
        }
    }
    ctx->pc = 0x4D016Cu;
    // 0x4d016c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4D016Cu;
    {
        const bool branch_taken_0x4d016c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D016Cu;
        // 0x4d0170: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d016c) {
            ctx->pc = 0x4D01CCu;
            goto label_4d01cc;
        }
    }
    ctx->pc = 0x4D0174u;
label_4d0174:
    // 0x4d0174: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D0174u;
    SET_GPR_U32(ctx, 31, 0x4D017Cu);
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D0174u, 0x4D017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D017Cu;
label_4d017c:
    // 0x4d017c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d017cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d0180: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0184: 0x0  nop
    ctx->pc = 0x4d0184u;
    // NOP
    // 0x4d0188: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d0188u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d018c: 0x0  nop
    ctx->pc = 0x4d018cu;
    // NOP
    // 0x4d0190: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D0190u;
    {
        const bool branch_taken_0x4d0190 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0190u;
        // 0x4d0194: 0xc6800004  lwc1        $f0, 0x4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0190) {
            ctx->pc = 0x4D01A0u;
            goto label_4d01a0;
        }
    }
    ctx->pc = 0x4D0198u;
    // 0x4d0198: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D0198u;
    {
        const bool branch_taken_0x4d0198 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d0198) {
            ctx->pc = 0x4D01B8u;
            goto label_4d01b8;
        }
    }
    ctx->pc = 0x4D01A0u;
label_4d01a0:
    // 0x4d01a0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d01a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d01a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d01a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d01a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d01a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d01ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d01acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d01b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D01B0u;
    {
        const bool branch_taken_0x4d01b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D01B0u;
        // 0x4d01b4: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d01b0) {
            ctx->pc = 0x4D01CCu;
            goto label_4d01cc;
        }
    }
    ctx->pc = 0x4D01B8u;
label_4d01b8:
    // 0x4d01b8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d01b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d01bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d01bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d01c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d01c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d01c4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d01c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d01c8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4d01c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_4d01cc:
    // 0x4d01cc: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x4d01ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_4d01d0:
    // 0x4d01d0: 0xc133dcc  jal         func_4CF730
    ctx->pc = 0x4D01D0u;
    SET_GPR_U32(ctx, 31, 0x4D01D8u);
    ctx->pc = 0x4D01D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D01D0u;
    // 0x4d01d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF730u, 0x4D01D0u, 0x4D01D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D01D8u;
label_4d01d8:
    // 0x4d01d8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4d01d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4d01dc:
    // 0x4d01dc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4d01dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4d01e0:
    // 0x4d01e0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4d01e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d01e4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4d01e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d01e8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4d01e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d01ec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4d01ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d01f0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4d01f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d01f4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4d01f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d01f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d01f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d01fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4D01FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D01FCu;
        // 0x4d0200: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D01FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D0204u;
    // 0x4d0204: 0x0  nop
    ctx->pc = 0x4d0204u;
    // NOP
}
