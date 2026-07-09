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

// Function: FUN_0051a2d0
// Address: 0x51a2d0 - 0x51a584
void FUN_0051a2d0_0x51a2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051a2d0_0x51a2d0");
#endif

    switch (ctx->pc) {
        case 0x51a300u: goto label_51a300;
        case 0x51a360u: goto label_51a360;
        case 0x51a368u: goto label_51a368;
        case 0x51a378u: goto label_51a378;
        case 0x51a3acu: goto label_51a3ac;
        case 0x51a3ccu: goto label_51a3cc;
        case 0x51a420u: goto label_51a420;
        case 0x51a438u: goto label_51a438;
        case 0x51a440u: goto label_51a440;
        case 0x51a470u: goto label_51a470;
        case 0x51a490u: goto label_51a490;
        case 0x51a4b0u: goto label_51a4b0;
        case 0x51a4c8u: goto label_51a4c8;
        case 0x51a4e8u: goto label_51a4e8;
        case 0x51a504u: goto label_51a504;
        case 0x51a550u: goto label_51a550;
        default: break;
    }

    ctx->pc = 0x51a2d0u;

    // 0x51a2d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x51a2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x51a2d4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x51a2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x51a2d8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x51a2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x51a2dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51a2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a2e0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x51a2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x51a2e4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x51a2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x51a2e8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x51a2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x51a2ec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x51a2ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a2f0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x51a2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x51a2f4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x51a2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x51a2f8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x51A2F8u;
    SET_GPR_U32(ctx, 31, 0x51A300u);
    ctx->pc = 0x51A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A2F8u;
    // 0x51a2fc: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x51A2F8u, 0x51A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A300u;
label_51a300:
    // 0x51a300: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x51a300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x51a304: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x51a304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x51a308: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51a308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x51a30c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x51a30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51a310: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x51a310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x51a314: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x51a314u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x51a318: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x51a318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x51a31c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x51a31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51a320: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x51a320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51a324: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x51a324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51a328: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x51a328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51a32c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51A32Cu;
    {
        const bool branch_taken_0x51a32c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A32Cu;
        // 0x51a330: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a32c) {
            ctx->pc = 0x51A348u;
            goto label_51a348;
        }
    }
    ctx->pc = 0x51A334u;
    // 0x51a334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a338: 0x10820057  beq         $a0, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x51A338u;
    {
        const bool branch_taken_0x51a338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x51A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A338u;
        // 0x51a33c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a338) {
            ctx->pc = 0x51A498u;
            goto label_51a498;
        }
    }
    ctx->pc = 0x51A340u;
    // 0x51a340: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x51A340u;
    {
        const bool branch_taken_0x51a340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A340u;
        // 0x51a344: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a340) {
            ctx->pc = 0x51A560u;
            goto label_51a560;
        }
    }
    ctx->pc = 0x51A348u;
label_51a348:
    // 0x51a348: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x51a348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51a34c: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x51a34cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x51a350: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51a350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a354: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51a354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a358: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51A358u;
    SET_GPR_U32(ctx, 31, 0x51A360u);
    ctx->pc = 0x51A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A358u;
    // 0x51a35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51A358u, 0x51A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A360u;
label_51a360:
    // 0x51a360: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x51A360u;
    SET_GPR_U32(ctx, 31, 0x51A368u);
    ctx->pc = 0x51A364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A360u;
    // 0x51a364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x51A360u, 0x51A368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A368u;
label_51a368:
    // 0x51a368: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x51a368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51a36c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51a36cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51a370: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51A370u;
    SET_GPR_U32(ctx, 31, 0x51A378u);
    ctx->pc = 0x51A374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A370u;
    // 0x51a374: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51A370u, 0x51A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A378u;
label_51a378:
    // 0x51a378: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x51a378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x51a37c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x51a37cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x51a380: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51a380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a384: 0x0  nop
    ctx->pc = 0x51a384u;
    // NOP
    // 0x51a388: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x51a388u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a38c: 0x0  nop
    ctx->pc = 0x51a38cu;
    // NOP
    // 0x51a390: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x51A390u;
    {
        const bool branch_taken_0x51a390 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A390u;
        // 0x51a394: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a390) {
            ctx->pc = 0x51A3F8u;
            goto label_51a3f8;
        }
    }
    ctx->pc = 0x51A398u;
    // 0x51a398: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x51a398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51a39c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51a39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a3a0: 0xae3001c8  sw          $s0, 0x1C8($s1)
    ctx->pc = 0x51a3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 16));
    // 0x51a3a4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51A3A4u;
    SET_GPR_U32(ctx, 31, 0x51A3ACu);
    ctx->pc = 0x51A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A3A4u;
    // 0x51a3a8: 0xac500008  sw          $s0, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51A3A4u, 0x51A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A3ACu;
label_51a3ac:
    // 0x51a3ac: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51a3b0: 0x24070026  addiu       $a3, $zero, 0x26
    ctx->pc = 0x51a3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x51a3b4: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51a3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51a3b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51a3b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a3bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a3bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a3c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a3c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a3c4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A3C4u;
    SET_GPR_U32(ctx, 31, 0x51A3CCu);
    ctx->pc = 0x51A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A3C4u;
    // 0x51a3c8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A3C4u, 0x51A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A3CCu;
label_51a3cc:
    // 0x51a3cc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x51a3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51a3d0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x51a3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51a3d4: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x51a3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51a3d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a3dc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x51a3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x51a3e0: 0xae220150  sw          $v0, 0x150($s1)
    ctx->pc = 0x51a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
    // 0x51a3e4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x51a3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x51a3e8: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x51a3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51a3ec: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x51a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x51a3f0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x51A3F0u;
    {
        const bool branch_taken_0x51a3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A3F0u;
        // 0x51a3f4: 0xae200208  sw          $zero, 0x208($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a3f0) {
            ctx->pc = 0x51A558u;
            goto label_51a558;
        }
    }
    ctx->pc = 0x51A3F8u;
label_51a3f8:
    // 0x51a3f8: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x51a3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x51a3fc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x51a3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x51a400: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x51a400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51a404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51a404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a408: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x51a408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51a40c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x51a40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x51a410: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x51a410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51a414: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x51a414u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51a418: 0xc18bccc  jal         func_62F330
    ctx->pc = 0x51A418u;
    SET_GPR_U32(ctx, 31, 0x51A420u);
    ctx->pc = 0x51A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A418u;
    // 0x51a41c: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F330u, 0x51A418u, 0x51A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A420u;
label_51a420:
    // 0x51a420: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x51a420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51a424: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x51A424u;
    {
        const bool branch_taken_0x51a424 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A424u;
        // 0x51a428: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a424) {
            ctx->pc = 0x51A47Cu;
            goto label_51a47c;
        }
    }
    ctx->pc = 0x51A42Cu;
    // 0x51a42c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51a42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a430: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51A430u;
    SET_GPR_U32(ctx, 31, 0x51A438u);
    ctx->pc = 0x51A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A430u;
    // 0x51a434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51A430u, 0x51A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A438u;
label_51a438:
    // 0x51a438: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x51A438u;
    SET_GPR_U32(ctx, 31, 0x51A440u);
    ctx->pc = 0x51A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A438u;
    // 0x51a43c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x51A438u, 0x51A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A440u;
label_51a440:
    // 0x51a440: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x51a440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x51a444: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51a444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51a448: 0x0  nop
    ctx->pc = 0x51a448u;
    // NOP
    // 0x51a44c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51a44cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a450: 0x0  nop
    ctx->pc = 0x51a450u;
    // NOP
    // 0x51a454: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51A454u;
    {
        const bool branch_taken_0x51a454 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51a454) {
            ctx->pc = 0x51A458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51A454u;
            // 0x51a458: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51A45Cu;
            goto label_51a45c;
        }
    }
    ctx->pc = 0x51A45Cu;
label_51a45c:
    // 0x51a45c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x51a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51a460: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51A460u;
    {
        const bool branch_taken_0x51a460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A460u;
        // 0x51a464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a460) {
            ctx->pc = 0x51A480u;
            goto label_51a480;
        }
    }
    ctx->pc = 0x51A468u;
    // 0x51a468: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x51A468u;
    SET_GPR_U32(ctx, 31, 0x51A470u);
    ctx->pc = 0x51A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A468u;
    // 0x51a46c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x51A468u, 0x51A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A470u;
label_51a470:
    // 0x51a470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51a470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a474: 0x14430039  bne         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x51A474u;
    {
        const bool branch_taken_0x51a474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A474u;
        // 0x51a478: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a474) {
            ctx->pc = 0x51A55Cu;
            goto label_51a55c;
        }
    }
    ctx->pc = 0x51A47Cu;
label_51a47c:
    // 0x51a47c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51a47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_51a480:
    // 0x51a480: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51a480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a484: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51a484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a488: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51A488u;
    SET_GPR_U32(ctx, 31, 0x51A490u);
    ctx->pc = 0x51A48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A488u;
    // 0x51a48c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51A488u, 0x51A490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A490u;
label_51a490:
    // 0x51a490: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x51A490u;
    {
        const bool branch_taken_0x51a490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A490u;
        // 0x51a494: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a490) {
            ctx->pc = 0x51A55Cu;
            goto label_51a55c;
        }
    }
    ctx->pc = 0x51A498u;
label_51a498:
    // 0x51a498: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51a498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51a49c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x51a49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51a4a0: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x51A4A0u;
    {
        const bool branch_taken_0x51a4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51a4a0) {
            ctx->pc = 0x51A4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51A4A0u;
            // 0x51a4a4: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51A518u;
            goto label_51a518;
        }
    }
    ctx->pc = 0x51A4A8u;
    // 0x51a4a8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51A4A8u;
    SET_GPR_U32(ctx, 31, 0x51A4B0u);
    ctx->pc = 0x51A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A4A8u;
    // 0x51a4ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51A4A8u, 0x51A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A4B0u;
label_51a4b0:
    // 0x51a4b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51a4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a4b4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x51A4B4u;
    {
        const bool branch_taken_0x51a4b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A4B4u;
        // 0x51a4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a4b4) {
            ctx->pc = 0x51A504u;
            goto label_51a504;
        }
    }
    ctx->pc = 0x51A4BCu;
    // 0x51a4bc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x51a4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x51a4c0: 0xc147406  jal         func_51D018
    ctx->pc = 0x51A4C0u;
    SET_GPR_U32(ctx, 31, 0x51A4C8u);
    ctx->pc = 0x51A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A4C0u;
    // 0x51a4c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x51A4C0u, 0x51A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A4C8u;
label_51a4c8:
    // 0x51a4c8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x51a4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51a4cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51a4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a4d0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x51a4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51a4d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51a4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a4d8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x51a4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51a4dc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x51a4dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51a4e0: 0xc147514  jal         func_51D450
    ctx->pc = 0x51A4E0u;
    SET_GPR_U32(ctx, 31, 0x51A4E8u);
    ctx->pc = 0x51A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A4E0u;
    // 0x51a4e4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x51A4E0u, 0x51A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A4E8u;
label_51a4e8:
    // 0x51a4e8: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x51a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x51a4ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51a4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a4f0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x51a4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x51a4f4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x51a4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51a4f8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x51a4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x51a4fc: 0xc148036  jal         func_5200D8
    ctx->pc = 0x51A4FCu;
    SET_GPR_U32(ctx, 31, 0x51A504u);
    ctx->pc = 0x51A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A4FCu;
    // 0x51a500: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x51A4FCu, 0x51A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A504u;
label_51a504:
    // 0x51a504: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51a504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51a508: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x51a508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51a50c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51a50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51a510: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51a510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51a514: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x51a514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_51a518:
    // 0x51a518: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51a518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51a51c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51A51Cu;
    {
        const bool branch_taken_0x51a51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A51Cu;
        // 0x51a520: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a51c) {
            ctx->pc = 0x51A558u;
            goto label_51a558;
        }
    }
    ctx->pc = 0x51A524u;
    // 0x51a524: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51a524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51a528: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51a528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a52c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51a52cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51a530: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x51a530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51a534: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51a534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51a538: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a53c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a540: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51a540u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a544: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51a544u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51a548: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A548u;
    SET_GPR_U32(ctx, 31, 0x51A550u);
    ctx->pc = 0x51A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A548u;
    // 0x51a54c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A548u, 0x51A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A550u;
label_51a550:
    // 0x51a550: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x51a550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x51a554: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x51a554u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_51a558:
    // 0x51a558: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x51a558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_51a55c:
    // 0x51a55c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x51a55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_51a560:
    // 0x51a560: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x51a560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x51a564: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x51a564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51a568: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x51a568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51a56c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x51a56cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51a570: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x51a570u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51a574: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x51a574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51a578: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x51a578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51a57c: 0x3e00008  jr          $ra
    ctx->pc = 0x51A57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A57Cu;
        // 0x51a580: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A584u;
}
