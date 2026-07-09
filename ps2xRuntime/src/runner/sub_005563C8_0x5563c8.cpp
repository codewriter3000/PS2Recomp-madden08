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

// Function: sub_005563C8
// Address: 0x5563c8 - 0x556660
void sub_005563C8_0x5563c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005563C8_0x5563c8");
#endif

    switch (ctx->pc) {
        case 0x556408u: goto label_556408;
        case 0x556434u: goto label_556434;
        case 0x55643cu: goto label_55643c;
        case 0x556460u: goto label_556460;
        case 0x556470u: goto label_556470;
        case 0x556490u: goto label_556490;
        case 0x5564a0u: goto label_5564a0;
        case 0x5564b4u: goto label_5564b4;
        case 0x5564e4u: goto label_5564e4;
        case 0x5564ecu: goto label_5564ec;
        case 0x556524u: goto label_556524;
        case 0x55653cu: goto label_55653c;
        case 0x55654cu: goto label_55654c;
        case 0x556560u: goto label_556560;
        case 0x556570u: goto label_556570;
        case 0x556590u: goto label_556590;
        case 0x5565acu: goto label_5565ac;
        case 0x5565bcu: goto label_5565bc;
        case 0x5565c4u: goto label_5565c4;
        case 0x5565f8u: goto label_5565f8;
        case 0x55661cu: goto label_55661c;
        default: break;
    }

    ctx->pc = 0x5563c8u;

    // 0x5563c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5563c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5563cc: 0x8f828fb8  lw          $v0, -0x7048($gp)
    ctx->pc = 0x5563ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x5563d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5563d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5563d4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5563d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5563d8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5563d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5563dc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5563dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5563e0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5563e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5563e4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5563e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5563e8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5563e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5563ec: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5563ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5563f0: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x5563F0u;
    {
        const bool branch_taken_0x5563f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5563F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5563F0u;
        // 0x5563f4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5563f0) {
            ctx->pc = 0x556634u;
            goto label_556634;
        }
    }
    ctx->pc = 0x5563F8u;
    // 0x5563f8: 0x1280008f  beqz        $s4, . + 4 + (0x8F << 2)
    ctx->pc = 0x5563F8u;
    {
        const bool branch_taken_0x5563f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5563FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5563F8u;
        // 0x5563fc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5563f8) {
            ctx->pc = 0x556638u;
            goto label_556638;
        }
    }
    ctx->pc = 0x556400u;
    // 0x556400: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x556400u;
    SET_GPR_U32(ctx, 31, 0x556408u);
    ctx->pc = 0x556404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556400u;
    // 0x556404: 0x8f929e80  lw          $s2, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x556400u, 0x556408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556408u;
label_556408:
    // 0x556408: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x556408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x55640c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x55640cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x556410: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x556410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x556414: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x556414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x556418: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x556418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x55641c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x55641cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x556420: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x556420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x556424: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x556424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556428: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x556428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55642c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55642Cu;
    SET_GPR_U32(ctx, 31, 0x556434u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55642Cu, 0x556434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556434u;
label_556434:
    // 0x556434: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x556434u;
    SET_GPR_U32(ctx, 31, 0x55643Cu);
    ctx->pc = 0x556438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556434u;
    // 0x556438: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x556434u, 0x55643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55643Cu;
label_55643c:
    // 0x55643c: 0x8f838fb8  lw          $v1, -0x7048($gp)
    ctx->pc = 0x55643cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x556440: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x556440u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x556444: 0x8062001a  lb          $v0, 0x1A($v1)
    ctx->pc = 0x556444u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x556448: 0x1c400024  bgtz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x556448u;
    {
        const bool branch_taken_0x556448 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x55644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556448u;
        // 0x55644c: 0x2e130001  sltiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x556448) {
            ctx->pc = 0x5564DCu;
            goto label_5564dc;
        }
    }
    ctx->pc = 0x556450u;
    // 0x556450: 0x1260006a  beqz        $s3, . + 4 + (0x6A << 2)
    ctx->pc = 0x556450u;
    {
        const bool branch_taken_0x556450 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x556450) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x556458u;
    // 0x556458: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x556458u;
    SET_GPR_U32(ctx, 31, 0x556460u);
    ctx->pc = 0x55645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556458u;
    // 0x55645c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x556458u, 0x556460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556460u;
label_556460:
    // 0x556460: 0x10510032  beq         $v0, $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x556460u;
    {
        const bool branch_taken_0x556460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x556460) {
            ctx->pc = 0x55652Cu;
            goto label_55652c;
        }
    }
    ctx->pc = 0x556468u;
    // 0x556468: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x556468u;
    SET_GPR_U32(ctx, 31, 0x556470u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x556468u, 0x556470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556470u;
label_556470:
    // 0x556470: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x556470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x556474: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x556474u;
    {
        const bool branch_taken_0x556474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x556478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556474u;
        // 0x556478: 0x8f828fb8  lw          $v0, -0x7048($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556474) {
            ctx->pc = 0x55652Cu;
            goto label_55652c;
        }
    }
    ctx->pc = 0x55647Cu;
    // 0x55647c: 0x90500018  lbu         $s0, 0x18($v0)
    ctx->pc = 0x55647cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x556480: 0x1611002a  bne         $s0, $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x556480u;
    {
        const bool branch_taken_0x556480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x556480) {
            ctx->pc = 0x55652Cu;
            goto label_55652c;
        }
    }
    ctx->pc = 0x556488u;
    // 0x556488: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x556488u;
    SET_GPR_U32(ctx, 31, 0x556490u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x556488u, 0x556490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556490u;
label_556490:
    // 0x556490: 0x10500026  beq         $v0, $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x556490u;
    {
        const bool branch_taken_0x556490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x556490) {
            ctx->pc = 0x55652Cu;
            goto label_55652c;
        }
    }
    ctx->pc = 0x556498u;
    // 0x556498: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x556498u;
    SET_GPR_U32(ctx, 31, 0x5564A0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x556498u, 0x5564A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5564A0u;
label_5564a0:
    // 0x5564a0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5564a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5564a4: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x5564A4u;
    {
        const bool branch_taken_0x5564a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5564a4) {
            ctx->pc = 0x55652Cu;
            goto label_55652c;
        }
    }
    ctx->pc = 0x5564ACu;
    // 0x5564ac: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x5564ACu;
    SET_GPR_U32(ctx, 31, 0x5564B4u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x5564ACu, 0x5564B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5564B4u;
label_5564b4:
    // 0x5564b4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5564b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5564b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5564b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5564bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5564bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5564c0: 0xc441cd94  lwc1        $f1, -0x326C($v0)
    ctx->pc = 0x5564c0u;
    { uint32_t bits = FAST_READ32(0x91CD94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5564c4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5564c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5564c8: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5564c8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5564cc: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x5564ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5564d0: 0x0  nop
    ctx->pc = 0x5564d0u;
    // NOP
    // 0x5564d4: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5564D4u;
    {
        const bool branch_taken_0x5564d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5564d4) {
            ctx->pc = 0x55652Cu;
            goto label_55652c;
        }
    }
    ctx->pc = 0x5564DCu;
label_5564dc:
    // 0x5564dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5564DCu;
    SET_GPR_U32(ctx, 31, 0x5564E4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5564DCu, 0x5564E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5564E4u;
label_5564e4:
    // 0x5564e4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5564E4u;
    SET_GPR_U32(ctx, 31, 0x5564ECu);
    ctx->pc = 0x5564E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5564E4u;
    // 0x5564e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5564E4u, 0x5564ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5564ECu;
label_5564ec:
    // 0x5564ec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5564ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5564f0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5564F0u;
    {
        const bool branch_taken_0x5564f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5564f0) {
            ctx->pc = 0x55651Cu;
            goto label_55651c;
        }
    }
    ctx->pc = 0x5564F8u;
    // 0x5564f8: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5564F8u;
    {
        const bool branch_taken_0x5564f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5564FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5564F8u;
        // 0x5564fc: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5564f8) {
            ctx->pc = 0x55650Cu;
            goto label_55650c;
        }
    }
    ctx->pc = 0x556500u;
    // 0x556500: 0x92420024  lbu         $v0, 0x24($s2)
    ctx->pc = 0x556500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x556504: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x556504u;
    {
        const bool branch_taken_0x556504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x556508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556504u;
        // 0x556508: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556504) {
            ctx->pc = 0x55651Cu;
            goto label_55651c;
        }
    }
    ctx->pc = 0x55650Cu;
label_55650c:
    // 0x55650c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55650cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556510: 0x9043cde1  lbu         $v1, -0x321F($v0)
    ctx->pc = 0x556510u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954465)));
    // 0x556514: 0x14640039  bne         $v1, $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x556514u;
    {
        const bool branch_taken_0x556514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x556514) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x55651Cu;
label_55651c:
    // 0x55651c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55651Cu;
    SET_GPR_U32(ctx, 31, 0x556524u);
    ctx->pc = 0x556520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55651Cu;
    // 0x556520: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55651Cu, 0x556524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556524u;
label_556524:
    // 0x556524: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x556524u;
    {
        const bool branch_taken_0x556524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556524u;
        // 0x556528: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556524) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x55652Cu;
label_55652c:
    // 0x55652c: 0x12600033  beqz        $s3, . + 4 + (0x33 << 2)
    ctx->pc = 0x55652Cu;
    {
        const bool branch_taken_0x55652c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x55652c) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x556534u;
    // 0x556534: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x556534u;
    SET_GPR_U32(ctx, 31, 0x55653Cu);
    ctx->pc = 0x556538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556534u;
    // 0x556538: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x556534u, 0x55653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55653Cu;
label_55653c:
    // 0x55653c: 0x1050002f  beq         $v0, $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x55653Cu;
    {
        const bool branch_taken_0x55653c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x55653c) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x556544u;
    // 0x556544: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x556544u;
    SET_GPR_U32(ctx, 31, 0x55654Cu);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x556544u, 0x55654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55654Cu;
label_55654c:
    // 0x55654c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x55654cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x556550: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x556550u;
    {
        const bool branch_taken_0x556550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x556550) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x556558u;
    // 0x556558: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x556558u;
    SET_GPR_U32(ctx, 31, 0x556560u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x556558u, 0x556560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556560u;
label_556560:
    // 0x556560: 0x10500026  beq         $v0, $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x556560u;
    {
        const bool branch_taken_0x556560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x556560) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x556568u;
    // 0x556568: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x556568u;
    SET_GPR_U32(ctx, 31, 0x556570u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x556568u, 0x556570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556570u;
label_556570:
    // 0x556570: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x556570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x556574: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x556574u;
    {
        const bool branch_taken_0x556574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x556578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556574u;
        // 0x556578: 0x8f828fb8  lw          $v0, -0x7048($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556574) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x55657Cu;
    // 0x55657c: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x55657cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x556580: 0x1070001e  beq         $v1, $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x556580u;
    {
        const bool branch_taken_0x556580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x556584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556580u;
        // 0x556584: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556580) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x556588u;
    // 0x556588: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x556588u;
    SET_GPR_U32(ctx, 31, 0x556590u);
    ctx->pc = 0x55658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556588u;
    // 0x55658c: 0x2451c678  addiu       $s1, $v0, -0x3988 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x556588u, 0x556590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556590u;
label_556590:
    // 0x556590: 0xc621071c  lwc1        $f1, 0x71C($s1)
    ctx->pc = 0x556590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x556594: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x556594u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x556598: 0x0  nop
    ctx->pc = 0x556598u;
    // NOP
    // 0x55659c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x55659Cu;
    {
        const bool branch_taken_0x55659c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x55659c) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x5565A4u;
    // 0x5565a4: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5565A4u;
    SET_GPR_U32(ctx, 31, 0x5565ACu);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5565A4u, 0x5565ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5565ACu;
label_5565ac:
    // 0x5565ac: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5565ACu;
    {
        const bool branch_taken_0x5565ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5565ac) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x5565B4u;
    // 0x5565b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5565B4u;
    SET_GPR_U32(ctx, 31, 0x5565BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5565B4u, 0x5565BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5565BCu;
label_5565bc:
    // 0x5565bc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5565BCu;
    SET_GPR_U32(ctx, 31, 0x5565C4u);
    ctx->pc = 0x5565C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5565BCu;
    // 0x5565c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5565BCu, 0x5565C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5565C4u;
label_5565c4:
    // 0x5565c4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5565c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5565c8: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5565C8u;
    {
        const bool branch_taken_0x5565c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5565c8) {
            ctx->pc = 0x5565F0u;
            goto label_5565f0;
        }
    }
    ctx->pc = 0x5565D0u;
    // 0x5565d0: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5565D0u;
    {
        const bool branch_taken_0x5565d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x5565d0) {
            ctx->pc = 0x5565D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5565D0u;
            // 0x5565d4: 0x92220769  lbu         $v0, 0x769($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1897)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5565E8u;
            goto label_5565e8;
        }
    }
    ctx->pc = 0x5565D8u;
    // 0x5565d8: 0x92420024  lbu         $v0, 0x24($s2)
    ctx->pc = 0x5565d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x5565dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5565DCu;
    {
        const bool branch_taken_0x5565dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5565dc) {
            ctx->pc = 0x5565F0u;
            goto label_5565f0;
        }
    }
    ctx->pc = 0x5565E4u;
    // 0x5565e4: 0x92220769  lbu         $v0, 0x769($s1)
    ctx->pc = 0x5565e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1897)));
label_5565e8:
    // 0x5565e8: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5565E8u;
    {
        const bool branch_taken_0x5565e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5565e8) {
            ctx->pc = 0x5565FCu;
            goto label_5565fc;
        }
    }
    ctx->pc = 0x5565F0u;
label_5565f0:
    // 0x5565f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5565F0u;
    SET_GPR_U32(ctx, 31, 0x5565F8u);
    ctx->pc = 0x5565F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5565F0u;
    // 0x5565f4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5565F0u, 0x5565F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5565F8u;
label_5565f8:
    // 0x5565f8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5565f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_5565fc:
    // 0x5565fc: 0x12a0000d  beqz        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x5565FCu;
    {
        const bool branch_taken_0x5565fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x556600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5565FCu;
        // 0x556600: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5565fc) {
            ctx->pc = 0x556634u;
            goto label_556634;
        }
    }
    ctx->pc = 0x556604u;
    // 0x556604: 0x2450c678  addiu       $s0, $v0, -0x3988
    ctx->pc = 0x556604u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x556608: 0x92030769  lbu         $v1, 0x769($s0)
    ctx->pc = 0x556608u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1897)));
    // 0x55660c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x55660Cu;
    {
        const bool branch_taken_0x55660c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x556610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55660Cu;
        // 0x556610: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55660c) {
            ctx->pc = 0x556638u;
            goto label_556638;
        }
    }
    ctx->pc = 0x556614u;
    // 0x556614: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x556614u;
    SET_GPR_U32(ctx, 31, 0x55661Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x556614u, 0x55661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55661Cu;
label_55661c:
    // 0x55661c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x55661cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x556620: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x556620u;
    {
        const bool branch_taken_0x556620 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x556624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556620u;
        // 0x556624: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556620) {
            ctx->pc = 0x556638u;
            goto label_556638;
        }
    }
    ctx->pc = 0x556628u;
    // 0x556628: 0x9202075b  lbu         $v0, 0x75B($s0)
    ctx->pc = 0x556628u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1883)));
    // 0x55662c: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x55662cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x556630: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x556630u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_556634:
    // 0x556634: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x556634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_556638:
    // 0x556638: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x556638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x55663c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x55663cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x556640: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x556640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x556644: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x556644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x556648: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x556648u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55664c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x55664cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x556650: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x556650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x556654: 0x3e00008  jr          $ra
    ctx->pc = 0x556654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556654u;
        // 0x556658: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55665Cu;
    // 0x55665c: 0x0  nop
    ctx->pc = 0x55665cu;
    // NOP
}
