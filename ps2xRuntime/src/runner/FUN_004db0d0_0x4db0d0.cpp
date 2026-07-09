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

// Function: FUN_004db0d0
// Address: 0x4db0d0 - 0x4db2b8
void FUN_004db0d0_0x4db0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004db0d0_0x4db0d0");
#endif

    switch (ctx->pc) {
        case 0x4db110u: goto label_4db110;
        case 0x4db14cu: goto label_4db14c;
        case 0x4db1bcu: goto label_4db1bc;
        case 0x4db1fcu: goto label_4db1fc;
        case 0x4db218u: goto label_4db218;
        case 0x4db220u: goto label_4db220;
        case 0x4db230u: goto label_4db230;
        case 0x4db23cu: goto label_4db23c;
        case 0x4db254u: goto label_4db254;
        case 0x4db264u: goto label_4db264;
        default: break;
    }

    ctx->pc = 0x4db0d0u;

    // 0x4db0d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4db0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4db0d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4db0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4db0d8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4db0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4db0dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4db0dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db0e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4db0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4db0e4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4db0e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db0e8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4db0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4db0ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4db0ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db0f0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4db0f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4db0f4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4db0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4db0f8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4db0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4db0fc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4db0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4db100: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4db100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4db104: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4db104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4db108: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4DB108u;
    SET_GPR_U32(ctx, 31, 0x4DB110u);
    ctx->pc = 0x4DB10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB108u;
    // 0x4db10c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4DB108u, 0x4DB110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB110u;
label_4db110:
    // 0x4db110: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4db110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4db114: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4db114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4db118: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4db118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4db11c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4db11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4db120: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4db120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4db124: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4db124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4db128: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4db128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4db12c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4db12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4db130: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4db130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4db134: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4db134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4db138: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4db138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4db13c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4db13cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4db140: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4db140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4db144: 0xc16ce12  jal         func_5B3848
    ctx->pc = 0x4DB144u;
    SET_GPR_U32(ctx, 31, 0x4DB14Cu);
    ctx->pc = 0x4DB148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB144u;
    // 0x4db148: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3848u, 0x4DB144u, 0x4DB14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB14Cu;
label_4db14c:
    // 0x4db14c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4db14cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4db150: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4db150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4db154: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4db154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4db158: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x4db158u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x4db15c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4DB15Cu;
    {
        const bool branch_taken_0x4db15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB15Cu;
        // 0x4db160: 0x46020080  add.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db15c) {
            ctx->pc = 0x4DB1ECu;
            goto label_4db1ec;
        }
    }
    ctx->pc = 0x4DB164u;
    // 0x4db164: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4db164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4db168: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4db168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4db16c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4db16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db170: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4db170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4db174: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DB174u;
    {
        const bool branch_taken_0x4db174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4db174) {
            ctx->pc = 0x4DB178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB174u;
            // 0x4db178: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB18Cu;
            goto label_4db18c;
        }
    }
    ctx->pc = 0x4DB17Cu;
    // 0x4db17c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x4db17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x4db180: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4DB180u;
    {
        const bool branch_taken_0x4db180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4db180) {
            ctx->pc = 0x4DB184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB180u;
            // 0x4db184: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB1ECu;
            goto label_4db1ec;
        }
    }
    ctx->pc = 0x4DB188u;
    // 0x4db188: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x4db188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_4db18c:
    // 0x4db18c: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x4db18cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4db190: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4DB190u;
    {
        const bool branch_taken_0x4db190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB190u;
        // 0x4db194: 0x30828000  andi        $v0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db190) {
            ctx->pc = 0x4DB1ECu;
            goto label_4db1ec;
        }
    }
    ctx->pc = 0x4DB198u;
    // 0x4db198: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4DB198u;
    {
        const bool branch_taken_0x4db198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4db198) {
            ctx->pc = 0x4DB19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB198u;
            // 0x4db19c: 0xc66101dc  lwc1        $f1, 0x1DC($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB1C4u;
            goto label_4db1c4;
        }
    }
    ctx->pc = 0x4DB1A0u;
    // 0x4db1a0: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x4db1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4db1a4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4db1a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db1a8: 0x0  nop
    ctx->pc = 0x4db1a8u;
    // NOP
    // 0x4db1ac: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4DB1ACu;
    {
        const bool branch_taken_0x4db1ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4db1ac) {
            ctx->pc = 0x4DB1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB1ACu;
            // 0x4db1b0: 0xc66101dc  lwc1        $f1, 0x1DC($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB1C4u;
            goto label_4db1c4;
        }
    }
    ctx->pc = 0x4DB1B4u;
    // 0x4db1b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4DB1B4u;
    {
        const bool branch_taken_0x4db1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB1B4u;
        // 0x4db1b8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db1b4) {
            ctx->pc = 0x4DB1ECu;
            goto label_4db1ec;
        }
    }
    ctx->pc = 0x4DB1BCu;
label_4db1bc:
    // 0x4db1bc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4DB1BCu;
    {
        const bool branch_taken_0x4db1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB1BCu;
        // 0x4db1c0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db1bc) {
            ctx->pc = 0x4DB284u;
            goto label_4db284;
        }
    }
    ctx->pc = 0x4DB1C4u;
label_4db1c4:
    // 0x4db1c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4db1c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db1c8: 0x0  nop
    ctx->pc = 0x4db1c8u;
    // NOP
    // 0x4db1cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4db1ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db1d0: 0x0  nop
    ctx->pc = 0x4db1d0u;
    // NOP
    // 0x4db1d4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DB1D4u;
    {
        const bool branch_taken_0x4db1d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4db1d4) {
            ctx->pc = 0x4DB1ECu;
            goto label_4db1ec;
        }
    }
    ctx->pc = 0x4DB1DCu;
    // 0x4db1dc: 0x4602a036  c.le.s      $f20, $f2
    ctx->pc = 0x4db1dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db1e0: 0x0  nop
    ctx->pc = 0x4db1e0u;
    // NOP
    // 0x4db1e4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DB1E4u;
    {
        const bool branch_taken_0x4db1e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4db1e4) {
            ctx->pc = 0x4DB1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB1E4u;
            // 0x4db1e8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB1ECu;
            goto label_4db1ec;
        }
    }
    ctx->pc = 0x4DB1ECu;
label_4db1ec:
    // 0x4db1ec: 0x12e00025  beqz        $s7, . + 4 + (0x25 << 2)
    ctx->pc = 0x4DB1ECu;
    {
        const bool branch_taken_0x4db1ec = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB1ECu;
        // 0x4db1f0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db1ec) {
            ctx->pc = 0x4DB284u;
            goto label_4db284;
        }
    }
    ctx->pc = 0x4DB1F4u;
    // 0x4db1f4: 0xc14e186  jal         func_538618
    ctx->pc = 0x4DB1F4u;
    SET_GPR_U32(ctx, 31, 0x4DB1FCu);
    ctx->pc = 0x4DB1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB1F4u;
    // 0x4db1f8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4DB1F4u, 0x4DB1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB1FCu;
label_4db1fc:
    // 0x4db1fc: 0x3c14000e  lui         $s4, 0xE
    ctx->pc = 0x4db1fcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)14 << 16));
    // 0x4db200: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4db200u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db204: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4db204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db208: 0x369438e2  ori         $s4, $s4, 0x38E2
    ctx->pc = 0x4db208u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)14562);
    // 0x4db20c: 0x26b201b0  addiu       $s2, $s5, 0x1B0
    ctx->pc = 0x4db20cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4db210: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4db210u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4db214: 0x0  nop
    ctx->pc = 0x4db214u;
    // NOP
label_4db218:
    // 0x4db218: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DB218u;
    SET_GPR_U32(ctx, 31, 0x4DB220u);
    ctx->pc = 0x4DB21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB218u;
    // 0x4db21c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DB218u, 0x4DB220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB220u;
label_4db220:
    // 0x4db220: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4db220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db224: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4db224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db228: 0xc14e186  jal         func_538618
    ctx->pc = 0x4DB228u;
    SET_GPR_U32(ctx, 31, 0x4DB230u);
    ctx->pc = 0x4DB22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB228u;
    // 0x4db22c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4DB228u, 0x4DB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB230u;
label_4db230:
    // 0x4db230: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4db230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db234: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DB234u;
    SET_GPR_U32(ctx, 31, 0x4DB23Cu);
    ctx->pc = 0x4DB238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB234u;
    // 0x4db238: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DB234u, 0x4DB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB23Cu;
label_4db23c:
    // 0x4db23c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x4db23cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4db240: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4DB240u;
    {
        const bool branch_taken_0x4db240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DB244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB240u;
        // 0x4db244: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db240) {
            ctx->pc = 0x4DB274u;
            goto label_4db274;
        }
    }
    ctx->pc = 0x4DB248u;
    // 0x4db248: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4db248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4db24c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DB24Cu;
    SET_GPR_U32(ctx, 31, 0x4DB254u);
    ctx->pc = 0x4DB250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB24Cu;
    // 0x4db250: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DB24Cu, 0x4DB254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB254u;
label_4db254:
    // 0x4db254: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4db254u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4db258: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4db258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db25c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DB25Cu;
    SET_GPR_U32(ctx, 31, 0x4DB264u);
    ctx->pc = 0x4DB260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB25Cu;
    // 0x4db260: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DB25Cu, 0x4DB264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB264u;
label_4db264:
    // 0x4db264: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4db264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db268: 0x0  nop
    ctx->pc = 0x4db268u;
    // NOP
    // 0x4db26c: 0x4501ffd3  bc1t        . + 4 + (-0x2D << 2)
    ctx->pc = 0x4DB26Cu;
    {
        const bool branch_taken_0x4db26c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DB270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB26Cu;
        // 0x4db270: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db26c) {
            ctx->pc = 0x4DB1BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4db1bc;
        }
    }
    ctx->pc = 0x4DB274u;
label_4db274:
    // 0x4db274: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4db274u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4db278: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x4db278u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4db27c: 0x5460ffe6  bnel        $v1, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x4DB27Cu;
    {
        const bool branch_taken_0x4db27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4db27c) {
            ctx->pc = 0x4DB280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB27Cu;
            // 0x4db280: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4db218;
        }
    }
    ctx->pc = 0x4DB284u;
label_4db284:
    // 0x4db284: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4db284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db288: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4db288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4db28c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4db28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4db290: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4db290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4db294: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4db294u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4db298: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4db298u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4db29c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4db29cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4db2a0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4db2a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4db2a4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4db2a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4db2a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4db2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4db2ac: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4db2acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4db2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4DB2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB2B0u;
        // 0x4db2b4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DB2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DB2B8u;
}
