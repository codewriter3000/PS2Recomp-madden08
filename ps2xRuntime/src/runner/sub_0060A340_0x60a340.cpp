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

// Function: sub_0060A340
// Address: 0x60a340 - 0x60a638
void sub_0060A340_0x60a340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060A340_0x60a340");
#endif

    switch (ctx->pc) {
        case 0x60a398u: goto label_60a398;
        case 0x60a3b4u: goto label_60a3b4;
        case 0x60a3e8u: goto label_60a3e8;
        case 0x60a3fcu: goto label_60a3fc;
        case 0x60a410u: goto label_60a410;
        case 0x60a424u: goto label_60a424;
        case 0x60a438u: goto label_60a438;
        case 0x60a44cu: goto label_60a44c;
        case 0x60a460u: goto label_60a460;
        case 0x60a470u: goto label_60a470;
        case 0x60a484u: goto label_60a484;
        case 0x60a498u: goto label_60a498;
        case 0x60a53cu: goto label_60a53c;
        default: break;
    }

    ctx->pc = 0x60a340u;

    // 0x60a340: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x60a340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x60a344: 0x24020158  addiu       $v0, $zero, 0x158
    ctx->pc = 0x60a344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    // 0x60a348: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x60a348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x60a34c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x60a34cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a350: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x60a350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x60a354: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x60a354u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x60a358: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x60a358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x60a35c: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x60a35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x60a360: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x60a360u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a364: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x60a364u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60a368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a36c: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x60a36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x60a370: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x60a370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x60a374: 0x758021  addu        $s0, $v1, $s5
    ctx->pc = 0x60a374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x60a378: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x60a378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x60a37c: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x60a37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x60a380: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x60a380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x60a384: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x60a384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x60a388: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x60a388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x60a38c: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x60a38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x60a390: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x60A390u;
    SET_GPR_U32(ctx, 31, 0x60A398u);
    ctx->pc = 0x60A394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A390u;
    // 0x60a394: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x60A390u, 0x60A398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A398u;
label_60a398:
    // 0x60a398: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x60a398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x60a39c: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x60a39cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x60a3a0: 0x24a50438  addiu       $a1, $a1, 0x438
    ctx->pc = 0x60a3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1080));
    // 0x60a3a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60a3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a3a8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x60a3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a3ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x60A3ACu;
    SET_GPR_U32(ctx, 31, 0x60A3B4u);
    ctx->pc = 0x60A3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A3ACu;
    // 0x60a3b0: 0x27a70104  addiu       $a3, $sp, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x60A3ACu, 0x60A3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A3B4u;
label_60a3b4:
    // 0x60a3b4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x60a3b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a3b8: 0x55200092  bnel        $t1, $zero, . + 4 + (0x92 << 2)
    ctx->pc = 0x60A3B8u;
    {
        const bool branch_taken_0x60a3b8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x60a3b8) {
            ctx->pc = 0x60A3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60A3B8u;
            // 0x60a3bc: 0x7bb001b0  lq          $s0, 0x1B0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60A604u;
            goto label_60a604;
        }
    }
    ctx->pc = 0x60A3C0u;
    // 0x60a3c0: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x60a3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x60a3c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60a3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a3c8: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x60a3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60a3cc: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x60A3CCu;
    {
        const bool branch_taken_0x60a3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A3CCu;
        // 0x60a3d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a3cc) {
            ctx->pc = 0x60A5E0u;
            goto label_60a5e0;
        }
    }
    ctx->pc = 0x60A3D4u;
    // 0x60a3d4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x60a3d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a3d8: 0x3c1e0090  lui         $fp, 0x90
    ctx->pc = 0x60a3d8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)144 << 16));
    // 0x60a3dc: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x60a3dcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x60a3e0: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x60a3e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x60a3e4: 0x0  nop
    ctx->pc = 0x60a3e4u;
    // NOP
label_60a3e8:
    // 0x60a3e8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x60a3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x60a3ec: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x60a3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x60a3f0: 0x24457308  addiu       $a1, $v0, 0x7308
    ctx->pc = 0x60a3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29448));
    // 0x60a3f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A3F4u;
    SET_GPR_U32(ctx, 31, 0x60A3FCu);
    ctx->pc = 0x60A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A3F4u;
    // 0x60a3f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A3F4u, 0x60A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A3FCu;
label_60a3fc:
    // 0x60a3fc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x60a3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x60a400: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x60a400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x60a404: 0x24657310  addiu       $a1, $v1, 0x7310
    ctx->pc = 0x60a404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 29456));
    // 0x60a408: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A408u;
    SET_GPR_U32(ctx, 31, 0x60A410u);
    ctx->pc = 0x60A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A408u;
    // 0x60a40c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A408u, 0x60A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A410u;
label_60a410:
    // 0x60a410: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x60a410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x60a414: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x60a414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x60a418: 0x24457318  addiu       $a1, $v0, 0x7318
    ctx->pc = 0x60a418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29464));
    // 0x60a41c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A41Cu;
    SET_GPR_U32(ctx, 31, 0x60A424u);
    ctx->pc = 0x60A420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A41Cu;
    // 0x60a420: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A41Cu, 0x60A424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A424u;
label_60a424:
    // 0x60a424: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x60a424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x60a428: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x60a428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x60a42c: 0x24657320  addiu       $a1, $v1, 0x7320
    ctx->pc = 0x60a42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 29472));
    // 0x60a430: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A430u;
    SET_GPR_U32(ctx, 31, 0x60A438u);
    ctx->pc = 0x60A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A430u;
    // 0x60a434: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A430u, 0x60A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A438u;
label_60a438:
    // 0x60a438: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x60a438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x60a43c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x60a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x60a440: 0x24457328  addiu       $a1, $v0, 0x7328
    ctx->pc = 0x60a440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29480));
    // 0x60a444: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A444u;
    SET_GPR_U32(ctx, 31, 0x60A44Cu);
    ctx->pc = 0x60A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A444u;
    // 0x60a448: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A444u, 0x60A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A44Cu;
label_60a44c:
    // 0x60a44c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x60a44cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x60a450: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x60a450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x60a454: 0x24657330  addiu       $a1, $v1, 0x7330
    ctx->pc = 0x60a454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 29488));
    // 0x60a458: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A458u;
    SET_GPR_U32(ctx, 31, 0x60A460u);
    ctx->pc = 0x60A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A458u;
    // 0x60a45c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A458u, 0x60A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A460u;
label_60a460:
    // 0x60a460: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x60a460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x60a464: 0x27c57338  addiu       $a1, $fp, 0x7338
    ctx->pc = 0x60a464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 29496));
    // 0x60a468: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A468u;
    SET_GPR_U32(ctx, 31, 0x60A470u);
    ctx->pc = 0x60A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A468u;
    // 0x60a46c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A468u, 0x60A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A470u;
label_60a470:
    // 0x60a470: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x60a470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x60a474: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x60a474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x60a478: 0x24a57340  addiu       $a1, $a1, 0x7340
    ctx->pc = 0x60a478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29504));
    // 0x60a47c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A47Cu;
    SET_GPR_U32(ctx, 31, 0x60A484u);
    ctx->pc = 0x60A480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A47Cu;
    // 0x60a480: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A47Cu, 0x60A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A484u;
label_60a484:
    // 0x60a484: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x60a484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x60a488: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x60a488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x60a48c: 0x24a57348  addiu       $a1, $a1, 0x7348
    ctx->pc = 0x60a48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29512));
    // 0x60a490: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x60A490u;
    SET_GPR_U32(ctx, 31, 0x60A498u);
    ctx->pc = 0x60A494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A490u;
    // 0x60a494: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x60A490u, 0x60A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A498u;
label_60a498:
    // 0x60a498: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x60a498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x60a49c: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x60a49cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60a4a0: 0x2638018  mult        $s0, $s3, $v1
    ctx->pc = 0x60a4a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x60a4a4: 0x8fa800b0  lw          $t0, 0xB0($sp)
    ctx->pc = 0x60a4a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60a4a8: 0x8faa00d0  lw          $t2, 0xD0($sp)
    ctx->pc = 0x60a4a8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x60a4ac: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x60a4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x60a4b0: 0x8fab00f0  lw          $t3, 0xF0($sp)
    ctx->pc = 0x60a4b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x60a4b4: 0x27a50114  addiu       $a1, $sp, 0x114
    ctx->pc = 0x60a4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x60a4b8: 0x8fac00c0  lw          $t4, 0xC0($sp)
    ctx->pc = 0x60a4b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60a4bc: 0x27a90101  addiu       $t1, $sp, 0x101
    ctx->pc = 0x60a4bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
    // 0x60a4c0: 0x26020034  addiu       $v0, $s0, 0x34
    ctx->pc = 0x60a4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x60a4c4: 0x8fad00e0  lw          $t5, 0xE0($sp)
    ctx->pc = 0x60a4c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x60a4c8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x60a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x60a4cc: 0x27ae0100  addiu       $t6, $sp, 0x100
    ctx->pc = 0x60a4ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x60a4d0: 0x24470012  addiu       $a3, $v0, 0x12
    ctx->pc = 0x60a4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x60a4d4: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x60a4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x60a4d8: 0x24420011  addiu       $v0, $v0, 0x11
    ctx->pc = 0x60a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
    // 0x60a4dc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x60a4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x60a4e0: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x60a4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x60a4e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60a4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a4e8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x60a4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x60a4ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x60a4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a4f0: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x60a4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x60a4f4: 0x26e50478  addiu       $a1, $s7, 0x478
    ctx->pc = 0x60a4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 1144));
    // 0x60a4f8: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x60a4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x60a4fc: 0x27a80108  addiu       $t0, $sp, 0x108
    ctx->pc = 0x60a4fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x60a500: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x60a500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
    // 0x60a504: 0x27aa010c  addiu       $t2, $sp, 0x10C
    ctx->pc = 0x60a504u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x60a508: 0xafab0058  sw          $t3, 0x58($sp)
    ctx->pc = 0x60a508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 11));
    // 0x60a50c: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x60a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    // 0x60a510: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x60a510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x60a514: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x60a514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x60a518: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x60a518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x60a51c: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x60a51cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x60a520: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x60a520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x60a524: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x60a524u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60a528: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x60a528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x60a52c: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x60a52cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60a530: 0x8fab0090  lw          $t3, 0x90($sp)
    ctx->pc = 0x60a530u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60a534: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x60A534u;
    SET_GPR_U32(ctx, 31, 0x60A53Cu);
    ctx->pc = 0x60A538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A534u;
    // 0x60a538: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x60A534u, 0x60A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A53Cu;
label_60a53c:
    // 0x60a53c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x60a53cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a540: 0x15200022  bnez        $t1, . + 4 + (0x22 << 2)
    ctx->pc = 0x60A540u;
    {
        const bool branch_taken_0x60a540 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A540u;
        // 0x60a544: 0x8fa20104  lw          $v0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a540) {
            ctx->pc = 0x60A5CCu;
            goto label_60a5cc;
        }
    }
    ctx->pc = 0x60A548u;
    // 0x60a548: 0xc7a00108  lwc1        $f0, 0x108($sp)
    ctx->pc = 0x60a548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60a54c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60a54cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x60a550: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x60a550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x60a554: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x60a554u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a558: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60a558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a55c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x60a55cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a560: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x60a560u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a564: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x60a564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x60a568: 0x3c05f0ff  lui         $a1, 0xF0FF
    ctx->pc = 0x60a568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61695 << 16));
    // 0x60a56c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x60a56cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x60a570: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x60a570u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x60a574: 0xc7a1010c  lwc1        $f1, 0x10C($sp)
    ctx->pc = 0x60a574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60a578: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x60a578u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x60a57c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x60a57cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x60a580: 0xe4610038  swc1        $f1, 0x38($v1)
    ctx->pc = 0x60a580u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x60a584: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x60a584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60a588: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60a588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x60a58c: 0xe480003c  swc1        $f0, 0x3C($a0)
    ctx->pc = 0x60a58cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x60a590: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x60a590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60a594: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x60a594u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x60a598: 0xe4e10040  swc1        $f1, 0x40($a3)
    ctx->pc = 0x60a598u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 64), bits); }
    // 0x60a59c: 0x93a30100  lbu         $v1, 0x100($sp)
    ctx->pc = 0x60a59cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x60a5a0: 0x8d020044  lw          $v0, 0x44($t0)
    ctx->pc = 0x60a5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
    // 0x60a5a4: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x60a5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x60a5a8: 0x93a40101  lbu         $a0, 0x101($sp)
    ctx->pc = 0x60a5a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 257)));
    // 0x60a5ac: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x60a5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x60a5b0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x60a5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x60a5b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x60a5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x60a5b8: 0x42700  sll         $a0, $a0, 28
    ctx->pc = 0x60a5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 28));
    // 0x60a5bc: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x60a5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x60a5c0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x60a5c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x60a5c4: 0xad020044  sw          $v0, 0x44($t0)
    ctx->pc = 0x60a5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 68), GPR_U32(ctx, 2));
    // 0x60a5c8: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x60a5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_60a5cc:
    // 0x60a5cc: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x60a5ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a5d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60a5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a5d4: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x60a5d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60a5d8: 0x1440ff83  bnez        $v0, . + 4 + (-0x7D << 2)
    ctx->pc = 0x60A5D8u;
    {
        const bool branch_taken_0x60a5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A5D8u;
        // 0x60a5dc: 0x26710001  addiu       $s1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a5d8) {
            ctx->pc = 0x60A3E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60a3e8;
        }
    }
    ctx->pc = 0x60A5E0u;
label_60a5e0:
    // 0x60a5e0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x60a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x60a5e4: 0x24020158  addiu       $v0, $zero, 0x158
    ctx->pc = 0x60a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    // 0x60a5e8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x60a5e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x60a5ec: 0x2c22018  mult        $a0, $s6, $v0
    ctx->pc = 0x60a5ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x60a5f0: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x60a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x60a5f4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x60a5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x60a5f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x60a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x60a5fc: 0xa0440044  sb          $a0, 0x44($v0)
    ctx->pc = 0x60a5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 68), (uint8_t)GPR_U32(ctx, 4));
    // 0x60a600: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x60a600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_60a604:
    // 0x60a604: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x60a604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a608: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x60a608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x60a60c: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x60a60cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x60a610: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x60a610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x60a614: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x60a614u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x60a618: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x60a618u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x60a61c: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x60a61cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x60a620: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x60a620u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x60a624: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x60a624u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x60a628: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x60a628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x60a62c: 0x3e00008  jr          $ra
    ctx->pc = 0x60A62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A62Cu;
        // 0x60a630: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60A62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60A634u;
    // 0x60a634: 0x0  nop
    ctx->pc = 0x60a634u;
    // NOP
}
