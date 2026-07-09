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

// Function: FUN_004972c8
// Address: 0x4972c8 - 0x4974a8
void FUN_004972c8_0x4972c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004972c8_0x4972c8");
#endif

    switch (ctx->pc) {
        case 0x49731cu: goto label_49731c;
        case 0x497350u: goto label_497350;
        case 0x49735cu: goto label_49735c;
        case 0x49736cu: goto label_49736c;
        case 0x497374u: goto label_497374;
        case 0x497388u: goto label_497388;
        case 0x4973a8u: goto label_4973a8;
        case 0x4973b4u: goto label_4973b4;
        case 0x4973d8u: goto label_4973d8;
        case 0x4973e0u: goto label_4973e0;
        case 0x497404u: goto label_497404;
        case 0x49741cu: goto label_49741c;
        case 0x497434u: goto label_497434;
        case 0x497454u: goto label_497454;
        case 0x497468u: goto label_497468;
        case 0x497484u: goto label_497484;
        default: break;
    }

    ctx->pc = 0x4972c8u;

    // 0x4972c8: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x4972c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x4972cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4972ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4972d0: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x4972d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x4972d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4972d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4972d8: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x4972d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x4972dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4972dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4972e0: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x4972e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x4972e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4972e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4972e8: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x4972e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x4972ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4972ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4972f0: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x4972f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x4972f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4972f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4972f8: 0x12620062  beq         $s3, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x4972F8u;
    {
        const bool branch_taken_0x4972f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4972FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4972F8u;
        // 0x4972fc: 0xffbf0180  sd          $ra, 0x180($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4972f8) {
            ctx->pc = 0x497484u;
            goto label_497484;
        }
    }
    ctx->pc = 0x497300u;
    // 0x497300: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x497300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x497304: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x497304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x497308: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x497308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49730c: 0x1064005e  beq         $v1, $a0, . + 4 + (0x5E << 2)
    ctx->pc = 0x49730Cu;
    {
        const bool branch_taken_0x49730c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x497310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49730Cu;
        // 0x497310: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49730c) {
            ctx->pc = 0x497488u;
            goto label_497488;
        }
    }
    ctx->pc = 0x497314u;
    // 0x497314: 0xc127a24  jal         func_49E890
    ctx->pc = 0x497314u;
    SET_GPR_U32(ctx, 31, 0x49731Cu);
    ctx->pc = 0x497318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497314u;
    // 0x497318: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x497314u, 0x49731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49731Cu;
label_49731c:
    // 0x49731c: 0x27b00160  addiu       $s0, $sp, 0x160
    ctx->pc = 0x49731cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x497320: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x497320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x497324: 0x34216667  ori         $at, $at, 0x6667
    ctx->pc = 0x497324u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26215);
    // 0x497328: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x497328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49732c: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x49732cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x497330: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x497330u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497334: 0xa7b30140  sh          $s3, 0x140($sp)
    ctx->pc = 0x497334u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 19));
    // 0x497338: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x497338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49733c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x49733cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x497340: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x497340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x497344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497348: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497348u;
    SET_GPR_U32(ctx, 31, 0x497350u);
    ctx->pc = 0x49734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497348u;
    // 0x49734c: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497348u, 0x497350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497350u;
label_497350:
    // 0x497350: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497354: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497354u;
    SET_GPR_U32(ctx, 31, 0x49735Cu);
    ctx->pc = 0x497358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497354u;
    // 0x497358: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497354u, 0x49735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49735Cu;
label_49735c:
    // 0x49735c: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x49735cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x497360: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x497360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x497364: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x497364u;
    SET_GPR_U32(ctx, 31, 0x49736Cu);
    ctx->pc = 0x497368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497364u;
    // 0x497368: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x497364u, 0x49736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49736Cu;
label_49736c:
    // 0x49736c: 0xc181888  jal         func_606220
    ctx->pc = 0x49736Cu;
    SET_GPR_U32(ctx, 31, 0x497374u);
    ctx->pc = 0x497370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49736Cu;
    // 0x497370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x49736Cu, 0x497374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497374u;
label_497374:
    // 0x497374: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x497374u;
    {
        const bool branch_taken_0x497374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x497378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497374u;
        // 0x497378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497374) {
            ctx->pc = 0x4973D0u;
            goto label_4973d0;
        }
    }
    ctx->pc = 0x49737Cu;
    // 0x49737c: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x49737cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x497380: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x497380u;
    SET_GPR_U32(ctx, 31, 0x497388u);
    ctx->pc = 0x497384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497380u;
    // 0x497384: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x497380u, 0x497388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497388u;
label_497388:
    // 0x497388: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x497388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x49738c: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x49738cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x497390: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x497390u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x497394: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x497394u;
    {
        const bool branch_taken_0x497394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x497398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497394u;
        // 0x497398: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497394) {
            ctx->pc = 0x4973D0u;
            goto label_4973d0;
        }
    }
    ctx->pc = 0x49739Cu;
    // 0x49739c: 0xc7ac0154  lwc1        $f12, 0x154($sp)
    ctx->pc = 0x49739cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4973a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4973A0u;
    SET_GPR_U32(ctx, 31, 0x4973A8u);
    ctx->pc = 0x4973A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4973A0u;
    // 0x4973a4: 0xc7ad0150  lwc1        $f13, 0x150($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4973A0u, 0x4973A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4973A8u;
label_4973a8:
    // 0x4973a8: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4973a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4973ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4973ACu;
    SET_GPR_U32(ctx, 31, 0x4973B4u);
    ctx->pc = 0x4973B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4973ACu;
    // 0x4973b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4973ACu, 0x4973B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4973B4u;
label_4973b4:
    // 0x4973b4: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4973b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4973b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4973b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4973bc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4973bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4973c0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4973C0u;
    {
        const bool branch_taken_0x4973c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4973C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4973C0u;
        // 0x4973c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4973c0) {
            ctx->pc = 0x4973D0u;
            goto label_4973d0;
        }
    }
    ctx->pc = 0x4973C8u;
    // 0x4973c8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4973c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4973cc: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x4973ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
label_4973d0:
    // 0x4973d0: 0xc125492  jal         func_495248
    ctx->pc = 0x4973D0u;
    SET_GPR_U32(ctx, 31, 0x4973D8u);
    ctx->pc = 0x4973D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4973D0u;
    // 0x4973d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495248u, 0x4973D0u, 0x4973D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4973D8u;
label_4973d8:
    // 0x4973d8: 0xc127930  jal         func_49E4C0
    ctx->pc = 0x4973D8u;
    SET_GPR_U32(ctx, 31, 0x4973E0u);
    ctx->pc = 0x4973DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4973D8u;
    // 0x4973dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E4C0u, 0x4973D8u, 0x4973E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4973E0u;
label_4973e0:
    // 0x4973e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4973e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4973e4: 0x12800027  beqz        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x4973E4u;
    {
        const bool branch_taken_0x4973e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4973E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4973E4u;
        // 0x4973e8: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4973e4) {
            ctx->pc = 0x497484u;
            goto label_497484;
        }
    }
    ctx->pc = 0x4973ECu;
    // 0x4973ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4973ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4973f0: 0x2450ce80  addiu       $s0, $v0, -0x3180
    ctx->pc = 0x4973f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    // 0x4973f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4973f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4973f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4973f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4973fc: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4973FCu;
    SET_GPR_U32(ctx, 31, 0x497404u);
    ctx->pc = 0x497400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4973FCu;
    // 0x497400: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4973FCu, 0x497404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497404u;
label_497404:
    // 0x497404: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x497404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x497408: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x497408u;
    {
        const bool branch_taken_0x497408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x49740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497408u;
        // 0x49740c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497408) {
            ctx->pc = 0x497440u;
            goto label_497440;
        }
    }
    ctx->pc = 0x497410u;
    // 0x497410: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x497410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497414: 0xc15db86  jal         func_576E18
    ctx->pc = 0x497414u;
    SET_GPR_U32(ctx, 31, 0x49741Cu);
    ctx->pc = 0x497418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497414u;
    // 0x497418: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x497414u, 0x49741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49741Cu;
label_49741c:
    // 0x49741c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x49741cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x497420: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x497420u;
    {
        const bool branch_taken_0x497420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x497424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497420u;
        // 0x497424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497420) {
            ctx->pc = 0x497440u;
            goto label_497440;
        }
    }
    ctx->pc = 0x497428u;
    // 0x497428: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x497428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49742c: 0xc15db86  jal         func_576E18
    ctx->pc = 0x49742Cu;
    SET_GPR_U32(ctx, 31, 0x497434u);
    ctx->pc = 0x497430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49742Cu;
    // 0x497430: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x49742Cu, 0x497434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497434u;
label_497434:
    // 0x497434: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x497434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x497438: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x497438u;
    {
        const bool branch_taken_0x497438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x497438) {
            ctx->pc = 0x497454u;
            goto label_497454;
        }
    }
    ctx->pc = 0x497440u;
label_497440:
    // 0x497440: 0x2664ce80  addiu       $a0, $s3, -0x3180
    ctx->pc = 0x497440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954624));
    // 0x497444: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x497444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497448: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x497448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49744c: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x49744Cu;
    SET_GPR_U32(ctx, 31, 0x497454u);
    ctx->pc = 0x497450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49744Cu;
    // 0x497450: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x49744Cu, 0x497454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497454u;
label_497454:
    // 0x497454: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x497454u;
    {
        const bool branch_taken_0x497454 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x497458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497454u;
        // 0x497458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497454) {
            ctx->pc = 0x497484u;
            goto label_497484;
        }
    }
    ctx->pc = 0x49745Cu;
    // 0x49745c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49745cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497460: 0xc174c16  jal         func_5D3058
    ctx->pc = 0x497460u;
    SET_GPR_U32(ctx, 31, 0x497468u);
    ctx->pc = 0x497464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497460u;
    // 0x497464: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3058u, 0x497460u, 0x497468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497468u;
label_497468:
    // 0x497468: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x497468u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x49746c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49746Cu;
    {
        const bool branch_taken_0x49746c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x497470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49746Cu;
        // 0x497470: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49746c) {
            ctx->pc = 0x497488u;
            goto label_497488;
        }
    }
    ctx->pc = 0x497474u;
    // 0x497474: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x497474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x497478: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x497478u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x49747c: 0xc16c330  jal         func_5B0CC0
    ctx->pc = 0x49747Cu;
    SET_GPR_U32(ctx, 31, 0x497484u);
    ctx->pc = 0x497480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49747Cu;
    // 0x497480: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0CC0u, 0x49747Cu, 0x497484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497484u;
label_497484:
    // 0x497484: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x497484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_497488:
    // 0x497488: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x497488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x49748c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x49748cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x497490: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x497490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x497494: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x497494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x497498: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x497498u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x49749c: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x49749cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x4974a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4974A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4974A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4974A0u;
        // 0x4974a4: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4974A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4974A8u;
}
