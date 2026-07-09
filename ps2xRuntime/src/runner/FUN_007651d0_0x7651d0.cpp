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

// Function: FUN_007651d0
// Address: 0x7651d0 - 0x765518
void FUN_007651d0_0x7651d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007651d0_0x7651d0");
#endif

    switch (ctx->pc) {
        case 0x76522cu: goto label_76522c;
        case 0x765240u: goto label_765240;
        case 0x76526cu: goto label_76526c;
        case 0x76527cu: goto label_76527c;
        case 0x765290u: goto label_765290;
        case 0x7652bcu: goto label_7652bc;
        case 0x7652d8u: goto label_7652d8;
        case 0x7652e8u: goto label_7652e8;
        case 0x765328u: goto label_765328;
        case 0x765354u: goto label_765354;
        case 0x7653a0u: goto label_7653a0;
        case 0x7653acu: goto label_7653ac;
        case 0x7653b4u: goto label_7653b4;
        case 0x7653c8u: goto label_7653c8;
        case 0x7653d0u: goto label_7653d0;
        case 0x7653dcu: goto label_7653dc;
        case 0x7653e4u: goto label_7653e4;
        case 0x7653f0u: goto label_7653f0;
        case 0x765418u: goto label_765418;
        case 0x765458u: goto label_765458;
        case 0x765464u: goto label_765464;
        case 0x765470u: goto label_765470;
        case 0x765490u: goto label_765490;
        case 0x765498u: goto label_765498;
        case 0x7654b0u: goto label_7654b0;
        case 0x7654e4u: goto label_7654e4;
        default: break;
    }

    ctx->pc = 0x7651d0u;

    // 0x7651d0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7651d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7651d4: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x7651d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x7651d8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7651d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7651dc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7651dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7651e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7651e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7651e4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7651e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7651e8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x7651e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7651ec: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7651ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7651f0: 0x69603  sra         $s2, $a2, 24
    ctx->pc = 0x7651f0u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 6), 24));
    // 0x7651f4: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x7651f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x7651f8: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x7651f8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7651fc: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x7651fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x765200: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x765200u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x765204: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x765204u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765208: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x765208u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x76520c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76520cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765210: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x765210u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x765214: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x765214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x765218: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x765218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x76521c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x76521cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x765220: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x765220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x765224: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x765224u;
    SET_GPR_U32(ctx, 31, 0x76522Cu);
    ctx->pc = 0x765228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765224u;
    // 0x765228: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x765224u, 0x76522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76522Cu;
label_76522c:
    // 0x76522c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x76522cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x765230: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x765230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x765234: 0xe7b50010  swc1        $f21, 0x10($sp)
    ctx->pc = 0x765234u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x765238: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x765238u;
    SET_GPR_U32(ctx, 31, 0x765240u);
    ctx->pc = 0x76523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765238u;
    // 0x76523c: 0xe7b40014  swc1        $f20, 0x14($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x765238u, 0x765240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765240u;
label_765240:
    // 0x765240: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x765240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x765244: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x765244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x765248: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x765248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x76524c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x76524cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x765250: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x765250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x765254: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x765254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x765258: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x765258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x76525c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x76525cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x765260: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x765260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x765264: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x765264u;
    SET_GPR_U32(ctx, 31, 0x76526Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x765264u, 0x76526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76526Cu;
label_76526c:
    // 0x76526c: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x76526Cu;
    {
        const bool branch_taken_0x76526c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76526c) {
            ctx->pc = 0x76534Cu;
            goto label_76534c;
        }
    }
    ctx->pc = 0x765274u;
    // 0x765274: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x765274u;
    SET_GPR_U32(ctx, 31, 0x76527Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x765274u, 0x76527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76527Cu;
label_76527c:
    // 0x76527c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x76527cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x765280: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x765280u;
    {
        const bool branch_taken_0x765280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x765280) {
            ctx->pc = 0x76534Cu;
            goto label_76534c;
        }
    }
    ctx->pc = 0x765288u;
    // 0x765288: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x765288u;
    SET_GPR_U32(ctx, 31, 0x765290u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x765288u, 0x765290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765290u;
label_765290:
    // 0x765290: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x765290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x765294: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x765294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x765298: 0x0  nop
    ctx->pc = 0x765298u;
    // NOP
    // 0x76529c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x76529cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7652a0: 0x0  nop
    ctx->pc = 0x7652a0u;
    // NOP
    // 0x7652a4: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x7652A4u;
    {
        const bool branch_taken_0x7652a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7652A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7652A4u;
        // 0x7652a8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7652a4) {
            ctx->pc = 0x76534Cu;
            goto label_76534c;
        }
    }
    ctx->pc = 0x7652ACu;
    // 0x7652ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7652ACu;
    {
        const bool branch_taken_0x7652ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7652B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7652ACu;
        // 0x7652b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7652ac) {
            ctx->pc = 0x7652C4u;
            goto label_7652c4;
        }
    }
    ctx->pc = 0x7652B4u;
    // 0x7652b4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x7652B4u;
    SET_GPR_U32(ctx, 31, 0x7652BCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x7652B4u, 0x7652BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7652BCu;
label_7652bc:
    // 0x7652bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7652BCu;
    {
        const bool branch_taken_0x7652bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7652C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7652BCu;
        // 0x7652c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7652bc) {
            ctx->pc = 0x7652C8u;
            goto label_7652c8;
        }
    }
    ctx->pc = 0x7652C4u;
label_7652c4:
    // 0x7652c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7652c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7652c8:
    // 0x7652c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7652C8u;
    {
        const bool branch_taken_0x7652c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7652c8) {
            ctx->pc = 0x7652E0u;
            goto label_7652e0;
        }
    }
    ctx->pc = 0x7652D0u;
    // 0x7652d0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7652D0u;
    SET_GPR_U32(ctx, 31, 0x7652D8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7652D0u, 0x7652D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7652D8u;
label_7652d8:
    // 0x7652d8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7652D8u;
    {
        const bool branch_taken_0x7652d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7652d8) {
            ctx->pc = 0x765320u;
            goto label_765320;
        }
    }
    ctx->pc = 0x7652E0u;
label_7652e0:
    // 0x7652e0: 0xc1c2ad0  jal         func_70AB40
    ctx->pc = 0x7652E0u;
    SET_GPR_U32(ctx, 31, 0x7652E8u);
    ctx->pc = 0x70AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AB40u, 0x7652E0u, 0x7652E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7652E8u;
label_7652e8:
    // 0x7652e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7652e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7652ec: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7652ECu;
    {
        const bool branch_taken_0x7652ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7652F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7652ECu;
        // 0x7652f0: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7652ec) {
            ctx->pc = 0x765320u;
            goto label_765320;
        }
    }
    ctx->pc = 0x7652F4u;
    // 0x7652f4: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x7652f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x7652f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7652f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7652fc: 0x0  nop
    ctx->pc = 0x7652fcu;
    // NOP
    // 0x765300: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x765300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x765304: 0x0  nop
    ctx->pc = 0x765304u;
    // NOP
    // 0x765308: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x765308u;
    {
        const bool branch_taken_0x765308 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x765308) {
            ctx->pc = 0x76534Cu;
            goto label_76534c;
        }
    }
    ctx->pc = 0x765310u;
    // 0x765310: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x765310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x765314: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x765314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x765318: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x765318u;
    {
        const bool branch_taken_0x765318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x765318) {
            ctx->pc = 0x76534Cu;
            goto label_76534c;
        }
    }
    ctx->pc = 0x765320u;
label_765320:
    // 0x765320: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x765320u;
    SET_GPR_U32(ctx, 31, 0x765328u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x765320u, 0x765328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765328u;
label_765328:
    // 0x765328: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x765328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x76532c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76532cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x765330: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x765330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x765334: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x765334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x765338: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x765338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x76533c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x76533cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x765340: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x765340u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x765344: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x765344u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x765348: 0x46000d81  sub.s       $f22, $f1, $f0
    ctx->pc = 0x765348u;
    ctx->f[22] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_76534c:
    // 0x76534c: 0xc1fa0c2  jal         func_7E8308
    ctx->pc = 0x76534Cu;
    SET_GPR_U32(ctx, 31, 0x765354u);
    ctx->pc = 0x765350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76534Cu;
    // 0x765350: 0x8f911c40  lw          $s1, 0x1C40($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8308u, 0x76534Cu, 0x765354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765354u;
label_765354:
    // 0x765354: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x765354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x765358: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x765358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76535c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x76535cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x765360: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x765360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x765364: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x765364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765368: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x765368u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x76536c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x76536cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x765370: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x765370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x765374: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x765374u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x765378: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x765378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x76537c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x76537cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x765380: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x765380u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x765384: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x765384u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x765388: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x765388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76538c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x76538cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x765390: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x765390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x765394: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x765394u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x765398: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x765398u;
    SET_GPR_U32(ctx, 31, 0x7653A0u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x765398u, 0x7653A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7653A0u;
label_7653a0:
    // 0x7653a0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7653a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7653a4: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7653A4u;
    SET_GPR_U32(ctx, 31, 0x7653ACu);
    ctx->pc = 0x7653A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7653A4u;
    // 0x7653a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7653A4u, 0x7653ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7653ACu;
label_7653ac:
    // 0x7653ac: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7653ACu;
    SET_GPR_U32(ctx, 31, 0x7653B4u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7653ACu, 0x7653B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7653B4u;
label_7653b4:
    // 0x7653b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7653b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7653b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7653b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7653bc: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x7653bcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7653c0: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x7653C0u;
    SET_GPR_U32(ctx, 31, 0x7653C8u);
    ctx->pc = 0x7653C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7653C0u;
    // 0x7653c4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x7653C0u, 0x7653C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7653C8u;
label_7653c8:
    // 0x7653c8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7653C8u;
    SET_GPR_U32(ctx, 31, 0x7653D0u);
    ctx->pc = 0x7653CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7653C8u;
    // 0x7653cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7653C8u, 0x7653D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7653D0u;
label_7653d0:
    // 0x7653d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7653d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7653d4: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x7653D4u;
    SET_GPR_U32(ctx, 31, 0x7653DCu);
    ctx->pc = 0x7653D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7653D4u;
    // 0x7653d8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7653D4u, 0x7653DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7653DCu;
label_7653dc:
    // 0x7653dc: 0xc1d9546  jal         func_765518
    ctx->pc = 0x7653DCu;
    SET_GPR_U32(ctx, 31, 0x7653E4u);
    ctx->pc = 0x7653E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7653DCu;
    // 0x7653e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765518u, 0x7653DCu, 0x7653E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7653E4u;
label_7653e4:
    // 0x7653e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7653e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7653e8: 0xc1d9772  jal         func_765DC8
    ctx->pc = 0x7653E8u;
    SET_GPR_U32(ctx, 31, 0x7653F0u);
    ctx->pc = 0x7653ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7653E8u;
    // 0x7653ec: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765DC8u, 0x7653E8u, 0x7653F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7653F0u;
label_7653f0:
    // 0x7653f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7653f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7653f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7653f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7653f8: 0x16420018  bne         $s2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7653F8u;
    {
        const bool branch_taken_0x7653f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x7653f8) {
            ctx->pc = 0x76545Cu;
            goto label_76545c;
        }
    }
    ctx->pc = 0x765400u;
    // 0x765400: 0x4616a036  c.le.s      $f20, $f22
    ctx->pc = 0x765400u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x765404: 0x0  nop
    ctx->pc = 0x765404u;
    // NOP
    // 0x765408: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x765408u;
    {
        const bool branch_taken_0x765408 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x765408) {
            ctx->pc = 0x76545Cu;
            goto label_76545c;
        }
    }
    ctx->pc = 0x765410u;
    // 0x765410: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x765410u;
    SET_GPR_U32(ctx, 31, 0x765418u);
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x765410u, 0x765418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765418u;
label_765418:
    // 0x765418: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x765418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x76541c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x76541cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x765420: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x765420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x765424: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x765424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x765428: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x765428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x76542c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x76542cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x765430: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x765430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x765434: 0x0  nop
    ctx->pc = 0x765434u;
    // NOP
    // 0x765438: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x765438u;
    {
        const bool branch_taken_0x765438 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x76543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765438u;
        // 0x76543c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765438) {
            ctx->pc = 0x765444u;
            goto label_765444;
        }
    }
    ctx->pc = 0x765440u;
    // 0x765440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x765440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_765444:
    // 0x765444: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x765444u;
    {
        const bool branch_taken_0x765444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x765444) {
            ctx->pc = 0x76545Cu;
            goto label_76545c;
        }
    }
    ctx->pc = 0x76544Cu;
    // 0x76544c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76544cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765450: 0xc1d97c4  jal         func_765F10
    ctx->pc = 0x765450u;
    SET_GPR_U32(ctx, 31, 0x765458u);
    ctx->pc = 0x765454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765450u;
    // 0x765454: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x765F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765F10u, 0x765450u, 0x765458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765458u;
label_765458:
    // 0x765458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x765458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_76545c:
    // 0x76545c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x76545Cu;
    SET_GPR_U32(ctx, 31, 0x765464u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x76545Cu, 0x765464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765464u;
label_765464:
    // 0x765464: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x765464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x765468: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x765468u;
    SET_GPR_U32(ctx, 31, 0x765470u);
    ctx->pc = 0x76546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765468u;
    // 0x76546c: 0x24848bd0  addiu       $a0, $a0, -0x7430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x765468u, 0x765470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765470u;
label_765470:
    // 0x765470: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x765470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x765474: 0x24428be0  addiu       $v0, $v0, -0x7420
    ctx->pc = 0x765474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937568));
    // 0x765478: 0xd8530000  lqc2        $vf19, 0x0($v0)
    ctx->pc = 0x765478u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(FAST_READ128(0x878BE0u));
    // 0x76547c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76547cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765480: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x765480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765484: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x765484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765488: 0xc1d942a  jal         func_7650A8
    ctx->pc = 0x765488u;
    SET_GPR_U32(ctx, 31, 0x765490u);
    ctx->pc = 0x76548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765488u;
    // 0x76548c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7650A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7650A8u, 0x765488u, 0x765490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765490u;
label_765490:
    // 0x765490: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x765490u;
    SET_GPR_U32(ctx, 31, 0x765498u);
    ctx->pc = 0x765494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765490u;
    // 0x765494: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x765490u, 0x765498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765498u;
label_765498:
    // 0x765498: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x765498u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76549c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76549cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7654a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7654a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7654a4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7654a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7654a8: 0xc1d942a  jal         func_7650A8
    ctx->pc = 0x7654A8u;
    SET_GPR_U32(ctx, 31, 0x7654B0u);
    ctx->pc = 0x7654ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7654A8u;
    // 0x7654ac: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7650A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7650A8u, 0x7654A8u, 0x7654B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7654B0u;
label_7654b0:
    // 0x7654b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7654b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7654b4: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x7654b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x7654b8: 0x2131023  subu        $v0, $s0, $s3
    ctx->pc = 0x7654b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x7654bc: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x7654bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x7654c0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7654c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7654c4: 0xa2230003  sb          $v1, 0x3($s1)
    ctx->pc = 0x7654c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x7654c8: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7654c8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7654cc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7654ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x7654d0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7654d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7654d4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7654d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7654d8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7654d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x7654dc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7654DCu;
    SET_GPR_U32(ctx, 31, 0x7654E4u);
    ctx->pc = 0x7654E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7654DCu;
    // 0x7654e0: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7654DCu, 0x7654E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7654E4u;
label_7654e4:
    // 0x7654e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7654e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7654e8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7654e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7654ec: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7654ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7654f0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7654f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7654f4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7654f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7654f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7654f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7654fc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7654fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x765500: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x765500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x765504: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x765504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x765508: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x765508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x76550c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x76550cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x765510: 0x3e00008  jr          $ra
    ctx->pc = 0x765510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x765514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765510u;
        // 0x765514: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x765510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x765518u;
}
