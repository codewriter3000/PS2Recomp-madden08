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

// Function: FUN_004bc128
// Address: 0x4bc128 - 0x4bc498
void FUN_004bc128_0x4bc128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bc128_0x4bc128");
#endif

    switch (ctx->pc) {
        case 0x4bc18cu: goto label_4bc18c;
        case 0x4bc1a0u: goto label_4bc1a0;
        case 0x4bc1acu: goto label_4bc1ac;
        case 0x4bc1e4u: goto label_4bc1e4;
        case 0x4bc1f4u: goto label_4bc1f4;
        case 0x4bc21cu: goto label_4bc21c;
        case 0x4bc23cu: goto label_4bc23c;
        case 0x4bc258u: goto label_4bc258;
        case 0x4bc288u: goto label_4bc288;
        case 0x4bc2b8u: goto label_4bc2b8;
        case 0x4bc2e0u: goto label_4bc2e0;
        case 0x4bc2f0u: goto label_4bc2f0;
        case 0x4bc300u: goto label_4bc300;
        case 0x4bc308u: goto label_4bc308;
        case 0x4bc314u: goto label_4bc314;
        case 0x4bc350u: goto label_4bc350;
        case 0x4bc3d8u: goto label_4bc3d8;
        case 0x4bc40cu: goto label_4bc40c;
        default: break;
    }

    ctx->pc = 0x4bc128u;

    // 0x4bc128: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x4bc128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x4bc12c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4bc12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4bc130: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4bc130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x4bc134: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x4bc134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4bc138: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x4bc138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x4bc13c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4bc13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4bc140: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4bc140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc144: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4bc144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4bc148: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4bc148u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc14c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4bc14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4bc150: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x4bc150u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4bc154: 0xe7b90118  swc1        $f25, 0x118($sp)
    ctx->pc = 0x4bc154u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x4bc158: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4bc158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4bc15c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4bc15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4bc160: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x4bc160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x4bc164: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4bc164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4bc168: 0xe7b80110  swc1        $f24, 0x110($sp)
    ctx->pc = 0x4bc168u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x4bc16c: 0xe7b70108  swc1        $f23, 0x108($sp)
    ctx->pc = 0x4bc16cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x4bc170: 0xe7b60100  swc1        $f22, 0x100($sp)
    ctx->pc = 0x4bc170u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x4bc174: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x4bc174u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x4bc178: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x4bc178u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x4bc17c: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x4bc17cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x4bc180: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x4bc180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x4bc184: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4BC184u;
    SET_GPR_U32(ctx, 31, 0x4BC18Cu);
    ctx->pc = 0x4BC188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC184u;
    // 0x4bc188: 0x9244003c  lbu         $a0, 0x3C($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4BC184u, 0x4BC18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC18Cu;
label_4bc18c:
    // 0x4bc18c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4bc18cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc190: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x4bc190u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bc194: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4bc194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc198: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4BC198u;
    SET_GPR_U32(ctx, 31, 0x4BC1A0u);
    ctx->pc = 0x4BC19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC198u;
    // 0x4bc19c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4BC198u, 0x4BC1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC1A0u;
label_4bc1a0:
    // 0x4bc1a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4bc1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4bc1a4: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BC1A4u;
    SET_GPR_U32(ctx, 31, 0x4BC1ACu);
    ctx->pc = 0x4BC1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC1A4u;
    // 0x4bc1a8: 0xa242003d  sb          $v0, 0x3D($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BC1A4u, 0x4BC1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC1ACu;
label_4bc1ac:
    // 0x4bc1ac: 0x544000a6  bnel        $v0, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x4BC1ACu;
    {
        const bool branch_taken_0x4bc1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bc1ac) {
            ctx->pc = 0x4BC1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC1ACu;
            // 0x4bc1b0: 0x8242003d  lb          $v0, 0x3D($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 61)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC448u;
            goto label_4bc448;
        }
    }
    ctx->pc = 0x4BC1B4u;
    // 0x4bc1b4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BC1B4u;
    {
        const bool branch_taken_0x4bc1b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC1B4u;
        // 0x4bc1b8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc1b4) {
            ctx->pc = 0x4BC1DCu;
            goto label_4bc1dc;
        }
    }
    ctx->pc = 0x4BC1BCu;
    // 0x4bc1bc: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x4bc1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bc1c0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4bc1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4bc1c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc1c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc1c8: 0x0  nop
    ctx->pc = 0x4bc1c8u;
    // NOP
    // 0x4bc1cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bc1ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc1d0: 0x0  nop
    ctx->pc = 0x4bc1d0u;
    // NOP
    // 0x4bc1d4: 0x4502009c  bc1fl       . + 4 + (0x9C << 2)
    ctx->pc = 0x4BC1D4u;
    {
        const bool branch_taken_0x4bc1d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bc1d4) {
            ctx->pc = 0x4BC1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC1D4u;
            // 0x4bc1d8: 0x8242003d  lb          $v0, 0x3D($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 61)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC448u;
            goto label_4bc448;
        }
    }
    ctx->pc = 0x4BC1DCu;
label_4bc1dc:
    // 0x4bc1dc: 0xc147552  jal         func_51D548
    ctx->pc = 0x4BC1DCu;
    SET_GPR_U32(ctx, 31, 0x4BC1E4u);
    ctx->pc = 0x4BC1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC1DCu;
    // 0x4bc1e0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4BC1DCu, 0x4BC1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC1E4u;
label_4bc1e4:
    // 0x4bc1e4: 0x56000010  bnel        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4BC1E4u;
    {
        const bool branch_taken_0x4bc1e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bc1e4) {
            ctx->pc = 0x4BC1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC1E4u;
            // 0x4bc1e8: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC228u;
            goto label_4bc228;
        }
    }
    ctx->pc = 0x4BC1ECu;
    // 0x4bc1ec: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x4BC1ECu;
    SET_GPR_U32(ctx, 31, 0x4BC1F4u);
    ctx->pc = 0x4BC1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC1ECu;
    // 0x4bc1f0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x4BC1ECu, 0x4BC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC1F4u;
label_4bc1f4:
    // 0x4bc1f4: 0x3c013bd1  lui         $at, 0x3BD1
    ctx->pc = 0x4bc1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15313 << 16));
    // 0x4bc1f8: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x4bc1f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x4bc1fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bc1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bc200: 0x0  nop
    ctx->pc = 0x4bc200u;
    // NOP
    // 0x4bc204: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bc204u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc208: 0x0  nop
    ctx->pc = 0x4bc208u;
    // NOP
    // 0x4bc20c: 0x4500008d  bc1f        . + 4 + (0x8D << 2)
    ctx->pc = 0x4BC20Cu;
    {
        const bool branch_taken_0x4bc20c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC20Cu;
        // 0x4bc210: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc20c) {
            ctx->pc = 0x4BC444u;
            goto label_4bc444;
        }
    }
    ctx->pc = 0x4BC214u;
    // 0x4bc214: 0xc12f016  jal         func_4BC058
    ctx->pc = 0x4BC214u;
    SET_GPR_U32(ctx, 31, 0x4BC21Cu);
    ctx->pc = 0x4BC218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC214u;
    // 0x4bc218: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC058u, 0x4BC214u, 0x4BC21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC21Cu;
label_4bc21c:
    // 0x4bc21c: 0x5040008a  beql        $v0, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x4BC21Cu;
    {
        const bool branch_taken_0x4bc21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bc21c) {
            ctx->pc = 0x4BC220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC21Cu;
            // 0x4bc220: 0x8242003d  lb          $v0, 0x3D($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 61)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC448u;
            goto label_4bc448;
        }
    }
    ctx->pc = 0x4BC224u;
    // 0x4bc224: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4bc224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4bc228:
    // 0x4bc228: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4bc228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4bc22c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BC22Cu;
    {
        const bool branch_taken_0x4bc22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC22Cu;
        // 0x4bc230: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc22c) {
            ctx->pc = 0x4BC23Cu;
            goto label_4bc23c;
        }
    }
    ctx->pc = 0x4BC234u;
    // 0x4bc234: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4BC234u;
    SET_GPR_U32(ctx, 31, 0x4BC23Cu);
    ctx->pc = 0x4BC238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC234u;
    // 0x4bc238: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4BC234u, 0x4BC23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC23Cu;
label_4bc23c:
    // 0x4bc23c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x4bc23cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x4bc240: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4bc240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bc244: 0x26118fb0  addiu       $s1, $s0, -0x7050
    ctx->pc = 0x4bc244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938544));
    // 0x4bc248: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x4bc248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4bc24c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4bc24cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc250: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4BC250u;
    SET_GPR_U32(ctx, 31, 0x4BC258u);
    ctx->pc = 0x4BC254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC250u;
    // 0x4bc254: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4BC250u, 0x4BC258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC258u;
label_4bc258:
    // 0x4bc258: 0x96028fb0  lhu         $v0, -0x7050($s0)
    ctx->pc = 0x4bc258u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294938544)));
    // 0x4bc25c: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x4BC25Cu;
    {
        const bool branch_taken_0x4bc25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC25Cu;
        // 0x4bc260: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc25c) {
            ctx->pc = 0x4BC444u;
            goto label_4bc444;
        }
    }
    ctx->pc = 0x4BC264u;
    // 0x4bc264: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4bc264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4bc268: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4bc268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4bc26c: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x4bc26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    // 0x4bc270: 0x3c1e0100  lui         $fp, 0x100
    ctx->pc = 0x4bc270u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)256 << 16));
    // 0x4bc274: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bc274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bc278: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x4bc278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x4bc27c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4bc27cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bc280: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4bc280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4bc284: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4bc284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_4bc288:
    // 0x4bc288: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x4bc288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bc28c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4bc28cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bc290: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x4bc290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x4bc294: 0x16a20061  bne         $s5, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x4BC294u;
    {
        const bool branch_taken_0x4bc294 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC294u;
        // 0x4bc298: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc294) {
            ctx->pc = 0x4BC41Cu;
            goto label_4bc41c;
        }
    }
    ctx->pc = 0x4BC29Cu;
    // 0x4bc29c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x4bc29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bc2a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bc2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2a4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4bc2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2a8: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x4bc2a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2ac: 0x46160328  max.s       $f12, $f0, $f22
    ctx->pc = 0x4bc2acu;
    ctx->f[12] = std::max(ctx->f[0], ctx->f[22]);
    // 0x4bc2b0: 0xc12efc0  jal         func_4BBF00
    ctx->pc = 0x4BC2B0u;
    SET_GPR_U32(ctx, 31, 0x4BC2B8u);
    ctx->pc = 0x4BC2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC2B0u;
    // 0x4bc2b4: 0xe6400028  swc1        $f0, 0x28($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF00u, 0x4BC2B0u, 0x4BC2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC2B8u;
label_4bc2b8:
    // 0x4bc2b8: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x4bc2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bc2bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bc2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2c0: 0x8e6601c8  lw          $a2, 0x1C8($s3)
    ctx->pc = 0x4bc2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4bc2c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bc2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2c8: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4bc2c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4bc2cc: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x4bc2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bc2d0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4bc2d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4bc2d4: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x4bc2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bc2d8: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4BC2D8u;
    SET_GPR_U32(ctx, 31, 0x4BC2E0u);
    ctx->pc = 0x4BC2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC2D8u;
    // 0x4bc2dc: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4BC2D8u, 0x4BC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC2E0u;
label_4bc2e0:
    // 0x4bc2e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bc2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bc2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2e8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4BC2E8u;
    SET_GPR_U32(ctx, 31, 0x4BC2F0u);
    ctx->pc = 0x4BC2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC2E8u;
    // 0x4bc2ec: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4BC2E8u, 0x4BC2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC2F0u;
label_4bc2f0:
    // 0x4bc2f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bc2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4bc2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc2f8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4BC2F8u;
    SET_GPR_U32(ctx, 31, 0x4BC300u);
    ctx->pc = 0x4BC2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC2F8u;
    // 0x4bc2fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4BC2F8u, 0x4BC300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC300u;
label_4bc300:
    // 0x4bc300: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4BC300u;
    SET_GPR_U32(ctx, 31, 0x4BC308u);
    ctx->pc = 0x4BC304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC300u;
    // 0x4bc304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4BC300u, 0x4BC308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC308u;
label_4bc308:
    // 0x4bc308: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x4bc308u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x4bc30c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4BC30Cu;
    SET_GPR_U32(ctx, 31, 0x4BC314u);
    ctx->pc = 0x4BC310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC30Cu;
    // 0x4bc310: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4BC30Cu, 0x4BC314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC314u;
label_4bc314:
    // 0x4bc314: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4bc314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4bc318: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bc318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bc31c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4bc31cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4bc320: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bc320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bc324: 0x12a30008  beq         $s5, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BC324u;
    {
        const bool branch_taken_0x4bc324 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC324u;
        // 0x4bc328: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc324) {
            ctx->pc = 0x4BC348u;
            goto label_4bc348;
        }
    }
    ctx->pc = 0x4BC32Cu;
    // 0x4bc32c: 0x4614a000  add.s       $f0, $f20, $f20
    ctx->pc = 0x4bc32cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x4bc330: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4bc330u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc334: 0x0  nop
    ctx->pc = 0x4bc334u;
    // NOP
    // 0x4bc338: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4BC338u;
    {
        const bool branch_taken_0x4bc338 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC338u;
        // 0x4bc33c: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc338) {
            ctx->pc = 0x4BC344u;
            goto label_4bc344;
        }
    }
    ctx->pc = 0x4BC340u;
    // 0x4bc340: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x4bc340u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_4bc344:
    // 0x4bc344: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x4bc344u;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
label_4bc348:
    // 0x4bc348: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x4BC348u;
    SET_GPR_U32(ctx, 31, 0x4BC350u);
    ctx->pc = 0x4BC34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC348u;
    // 0x4bc34c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x4BC348u, 0x4BC350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC350u;
label_4bc350:
    // 0x4bc350: 0x3c0137d1  lui         $at, 0x37D1
    ctx->pc = 0x4bc350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14289 << 16));
    // 0x4bc354: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x4bc354u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x4bc358: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bc358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bc35c: 0x0  nop
    ctx->pc = 0x4bc35cu;
    // NOP
    // 0x4bc360: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bc360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc364: 0x0  nop
    ctx->pc = 0x4bc364u;
    // NOP
    // 0x4bc368: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4BC368u;
    {
        const bool branch_taken_0x4bc368 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bc368) {
            ctx->pc = 0x4BC390u;
            goto label_4bc390;
        }
    }
    ctx->pc = 0x4BC370u;
    // 0x4bc370: 0x4614a000  add.s       $f0, $f20, $f20
    ctx->pc = 0x4bc370u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x4bc374: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bc374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bc378: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bc378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bc37c: 0x46180036  c.le.s      $f0, $f24
    ctx->pc = 0x4bc37cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc380: 0x0  nop
    ctx->pc = 0x4bc380u;
    // NOP
    // 0x4bc384: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4BC384u;
    {
        const bool branch_taken_0x4bc384 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bc384) {
            ctx->pc = 0x4BC388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC384u;
            // 0x4bc388: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC38Cu;
            goto label_4bc38c;
        }
    }
    ctx->pc = 0x4BC38Cu;
label_4bc38c:
    // 0x4bc38c: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x4bc38cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_4bc390:
    // 0x4bc390: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4bc390u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc394: 0x0  nop
    ctx->pc = 0x4bc394u;
    // NOP
    // 0x4bc398: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x4BC398u;
    {
        const bool branch_taken_0x4bc398 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC398u;
        // 0x4bc39c: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc398) {
            ctx->pc = 0x4BC41Cu;
            goto label_4bc41c;
        }
    }
    ctx->pc = 0x4BC3A0u;
    // 0x4bc3a0: 0x0  nop
    ctx->pc = 0x4bc3a0u;
    // NOP
    // 0x4bc3a4: 0x0  nop
    ctx->pc = 0x4bc3a4u;
    // NOP
    // 0x4bc3a8: 0x4614a803  div.s       $f0, $f21, $f20
    ctx->pc = 0x4bc3a8u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[0] = ctx->f[21] / ctx->f[20];
    // 0x4bc3ac: 0x46190034  c.lt.s      $f0, $f25
    ctx->pc = 0x4bc3acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc3b0: 0x0  nop
    ctx->pc = 0x4bc3b0u;
    // NOP
    // 0x4bc3b4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x4BC3B4u;
    {
        const bool branch_taken_0x4bc3b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC3B4u;
        // 0x4bc3b8: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc3b4) {
            ctx->pc = 0x4BC41Cu;
            goto label_4bc41c;
        }
    }
    ctx->pc = 0x4BC3BCu;
    // 0x4bc3bc: 0xc64c0028  lwc1        $f12, 0x28($s2)
    ctx->pc = 0x4bc3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bc3c0: 0x46000646  mov.s       $f25, $f0
    ctx->pc = 0x4bc3c0u;
    ctx->f[25] = FPU_MOV_S(ctx->f[0]);
    // 0x4bc3c4: 0x46166328  max.s       $f12, $f12, $f22
    ctx->pc = 0x4bc3c4u;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[22]);
    // 0x4bc3c8: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4bc3c8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4bc3cc: 0x460cbb03  div.s       $f12, $f23, $f12
    ctx->pc = 0x4bc3ccu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[23] * 0.0f); } else ctx->f[12] = ctx->f[23] / ctx->f[12];
    // 0x4bc3d0: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x4BC3D0u;
    SET_GPR_U32(ctx, 31, 0x4BC3D8u);
    ctx->pc = 0x4BC3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC3D0u;
    // 0x4bc3d4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x4BC3D0u, 0x4BC3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC3D8u;
label_4bc3d8:
    // 0x4bc3d8: 0x0  nop
    ctx->pc = 0x4bc3d8u;
    // NOP
    // 0x4bc3dc: 0x0  nop
    ctx->pc = 0x4bc3dcu;
    // NOP
    // 0x4bc3e0: 0x4615bb03  div.s       $f12, $f23, $f21
    ctx->pc = 0x4bc3e0u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[23] * 0.0f); } else ctx->f[12] = ctx->f[23] / ctx->f[21];
    // 0x4bc3e4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4bc3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bc3e8: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4bc3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bc3ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4bc3ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc3f0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x4bc3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bc3f4: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x4bc3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x4bc3f8: 0xe641001c  swc1        $f1, 0x1C($s2)
    ctx->pc = 0x4bc3f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x4bc3fc: 0xe6420020  swc1        $f2, 0x20($s2)
    ctx->pc = 0x4bc3fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x4bc400: 0xe6400024  swc1        $f0, 0x24($s2)
    ctx->pc = 0x4bc400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
    // 0x4bc404: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4BC404u;
    SET_GPR_U32(ctx, 31, 0x4BC40Cu);
    ctx->pc = 0x4BC408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC404u;
    // 0x4bc408: 0x46186301  sub.s       $f12, $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4BC404u, 0x4BC40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC40Cu;
label_4bc40c:
    // 0x4bc40c: 0xa254003d  sb          $s4, 0x3D($s2)
    ctx->pc = 0x4bc40cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 20));
    // 0x4bc410: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x4bc410u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x4bc414: 0xa255003e  sb          $s5, 0x3E($s2)
    ctx->pc = 0x4bc414u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 21));
    // 0x4bc418: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x4bc418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_4bc41c:
    // 0x4bc41c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4bc41cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4bc420: 0x2a603  sra         $s4, $v0, 24
    ctx->pc = 0x4bc420u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4bc424: 0x94648fb0  lhu         $a0, -0x7050($v1)
    ctx->pc = 0x4bc424u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294938544)));
    // 0x4bc428: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x4bc428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bc42c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x4bc42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x4bc430: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x4bc430u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x4bc434: 0x284202a  slt         $a0, $s4, $a0
    ctx->pc = 0x4bc434u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4bc438: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x4bc438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x4bc43c: 0x1480ff92  bnez        $a0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x4BC43Cu;
    {
        const bool branch_taken_0x4bc43c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BC440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC43Cu;
        // 0x4bc440: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc43c) {
            ctx->pc = 0x4BC288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bc288;
        }
    }
    ctx->pc = 0x4BC444u;
label_4bc444:
    // 0x4bc444: 0x8242003d  lb          $v0, 0x3D($s2)
    ctx->pc = 0x4bc444u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 61)));
label_4bc448:
    // 0x4bc448: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x4bc448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4bc44c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x4bc44cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x4bc450: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4bc450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4bc454: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4bc454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4bc458: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4bc458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4bc45c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4bc45cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4bc460: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4bc460u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4bc464: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4bc464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4bc468: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4bc468u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bc46c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4bc46cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bc470: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x4bc470u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bc474: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4bc474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bc478: 0xc7b90118  lwc1        $f25, 0x118($sp)
    ctx->pc = 0x4bc478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x4bc47c: 0xc7b80110  lwc1        $f24, 0x110($sp)
    ctx->pc = 0x4bc47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x4bc480: 0xc7b70108  lwc1        $f23, 0x108($sp)
    ctx->pc = 0x4bc480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4bc484: 0xc7b60100  lwc1        $f22, 0x100($sp)
    ctx->pc = 0x4bc484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4bc488: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x4bc488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4bc48c: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x4bc48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bc490: 0x3e00008  jr          $ra
    ctx->pc = 0x4BC490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC490u;
        // 0x4bc494: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BC490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BC498u;
}
