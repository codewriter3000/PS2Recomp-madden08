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

// Function: FUN_004fa2d0
// Address: 0x4fa2d0 - 0x4fa444
void FUN_004fa2d0_0x4fa2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fa2d0_0x4fa2d0");
#endif

    switch (ctx->pc) {
        case 0x4fa2f4u: goto label_4fa2f4;
        case 0x4fa304u: goto label_4fa304;
        case 0x4fa314u: goto label_4fa314;
        case 0x4fa324u: goto label_4fa324;
        case 0x4fa364u: goto label_4fa364;
        case 0x4fa39cu: goto label_4fa39c;
        case 0x4fa3a4u: goto label_4fa3a4;
        case 0x4fa3b4u: goto label_4fa3b4;
        case 0x4fa3c0u: goto label_4fa3c0;
        case 0x4fa3ccu: goto label_4fa3cc;
        case 0x4fa3e4u: goto label_4fa3e4;
        case 0x4fa3ecu: goto label_4fa3ec;
        case 0x4fa414u: goto label_4fa414;
        case 0x4fa424u: goto label_4fa424;
        default: break;
    }

    ctx->pc = 0x4fa2d0u;

    // 0x4fa2d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4fa2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4fa2d4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4fa2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4fa2d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4fa2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fa2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2e0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4fa2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4fa2e4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4fa2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4fa2e8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4fa2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4fa2ec: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4FA2ECu;
    SET_GPR_U32(ctx, 31, 0x4FA2F4u);
    ctx->pc = 0x4FA2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA2ECu;
    // 0x4fa2f0: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4FA2ECu, 0x4FA2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA2F4u;
label_4fa2f4:
    // 0x4fa2f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4fa2f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fa2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2fc: 0xc15211a  jal         func_548468
    ctx->pc = 0x4FA2FCu;
    SET_GPR_U32(ctx, 31, 0x4FA304u);
    ctx->pc = 0x4FA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA2FCu;
    // 0x4fa300: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x4FA2FCu, 0x4FA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA304u;
label_4fa304:
    // 0x4fa304: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x4FA304u;
    {
        const bool branch_taken_0x4fa304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA304u;
        // 0x4fa308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa304) {
            ctx->pc = 0x4FA42Cu;
            goto label_4fa42c;
        }
    }
    ctx->pc = 0x4FA30Cu;
    // 0x4fa30c: 0xc181836  jal         func_6060D8
    ctx->pc = 0x4FA30Cu;
    SET_GPR_U32(ctx, 31, 0x4FA314u);
    ctx->pc = 0x4FA310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA30Cu;
    // 0x4fa310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060D8u, 0x4FA30Cu, 0x4FA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA314u;
label_4fa314:
    // 0x4fa314: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FA314u;
    {
        const bool branch_taken_0x4fa314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa314) {
            ctx->pc = 0x4FA318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA314u;
            // 0x4fa318: 0x8e030400  lw          $v1, 0x400($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA36Cu;
            goto label_4fa36c;
        }
    }
    ctx->pc = 0x4FA31Cu;
    // 0x4fa31c: 0xc151e22  jal         func_547888
    ctx->pc = 0x4FA31Cu;
    SET_GPR_U32(ctx, 31, 0x4FA324u);
    ctx->pc = 0x4FA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA31Cu;
    // 0x4fa320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4FA31Cu, 0x4FA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA324u;
label_4fa324:
    // 0x4fa324: 0x93a3005a  lbu         $v1, 0x5A($sp)
    ctx->pc = 0x4fa324u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x4fa328: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x4fa328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x4fa32c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FA32Cu;
    {
        const bool branch_taken_0x4fa32c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA32Cu;
        // 0x4fa330: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa32c) {
            ctx->pc = 0x4FA340u;
            goto label_4fa340;
        }
    }
    ctx->pc = 0x4FA334u;
    // 0x4fa334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fa334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa338: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA338u;
    {
        const bool branch_taken_0x4fa338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA338u;
        // 0x4fa33c: 0xa2220029  sb          $v0, 0x29($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa338) {
            ctx->pc = 0x4FA344u;
            goto label_4fa344;
        }
    }
    ctx->pc = 0x4FA340u;
label_4fa340:
    // 0x4fa340: 0xa2200029  sb          $zero, 0x29($s1)
    ctx->pc = 0x4fa340u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 0));
label_4fa344:
    // 0x4fa344: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4fa344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4fa348: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x4fa348u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4fa34c: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x4fa34cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x4fa350: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4FA350u;
    {
        const bool branch_taken_0x4fa350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA350u;
        // 0x4fa354: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa350) {
            ctx->pc = 0x4FA42Cu;
            goto label_4fa42c;
        }
    }
    ctx->pc = 0x4FA358u;
    // 0x4fa358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fa358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa35c: 0xc13dd52  jal         func_4F7548
    ctx->pc = 0x4FA35Cu;
    SET_GPR_U32(ctx, 31, 0x4FA364u);
    ctx->pc = 0x4FA360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA35Cu;
    // 0x4fa360: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7548u, 0x4FA35Cu, 0x4FA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA364u;
label_4fa364:
    // 0x4fa364: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x4FA364u;
    {
        const bool branch_taken_0x4fa364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA364u;
        // 0x4fa368: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa364) {
            ctx->pc = 0x4FA428u;
            goto label_4fa428;
        }
    }
    ctx->pc = 0x4FA36Cu;
label_4fa36c:
    // 0x4fa36c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4fa36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4fa370: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA370u;
    {
        const bool branch_taken_0x4fa370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FA374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA370u;
        // 0x4fa374: 0x26110400  addiu       $s1, $s0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa370) {
            ctx->pc = 0x4FA38Cu;
            goto label_4fa38c;
        }
    }
    ctx->pc = 0x4FA378u;
    // 0x4fa378: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4fa378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4fa37c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4FA37Cu;
    {
        const bool branch_taken_0x4fa37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4fa37c) {
            ctx->pc = 0x4FA40Cu;
            goto label_4fa40c;
        }
    }
    ctx->pc = 0x4FA384u;
    // 0x4fa384: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4FA384u;
    {
        const bool branch_taken_0x4fa384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa384) {
            ctx->pc = 0x4FA41Cu;
            goto label_4fa41c;
        }
    }
    ctx->pc = 0x4FA38Cu;
label_4fa38c:
    // 0x4fa38c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4fa38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa390: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fa390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa394: 0xc151888  jal         func_546220
    ctx->pc = 0x4FA394u;
    SET_GPR_U32(ctx, 31, 0x4FA39Cu);
    ctx->pc = 0x4FA398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA394u;
    // 0x4fa398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x4FA394u, 0x4FA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA39Cu;
label_4fa39c:
    // 0x4fa39c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4FA39Cu;
    SET_GPR_U32(ctx, 31, 0x4FA3A4u);
    ctx->pc = 0x4FA3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA39Cu;
    // 0x4fa3a0: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4FA39Cu, 0x4FA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3A4u;
label_4fa3a4:
    // 0x4fa3a4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x4fa3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x4fa3a8: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4fa3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4fa3ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FA3ACu;
    SET_GPR_U32(ctx, 31, 0x4FA3B4u);
    ctx->pc = 0x4FA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3ACu;
    // 0x4fa3b0: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FA3ACu, 0x4FA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3B4u;
label_4fa3b4:
    // 0x4fa3b4: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x4fa3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4fa3b8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FA3B8u;
    SET_GPR_U32(ctx, 31, 0x4FA3C0u);
    ctx->pc = 0x4FA3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3B8u;
    // 0x4fa3bc: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FA3B8u, 0x4FA3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3C0u;
label_4fa3c0:
    // 0x4fa3c0: 0x8e04020c  lw          $a0, 0x20C($s0)
    ctx->pc = 0x4fa3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x4fa3c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FA3C4u;
    SET_GPR_U32(ctx, 31, 0x4FA3CCu);
    ctx->pc = 0x4FA3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3C4u;
    // 0x4fa3c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FA3C4u, 0x4FA3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3CCu;
label_4fa3cc:
    // 0x4fa3cc: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x4fa3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x4fa3d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fa3d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fa3d4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FA3D4u;
    {
        const bool branch_taken_0x4fa3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA3D4u;
        // 0x4fa3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa3d4) {
            ctx->pc = 0x4FA3F4u;
            goto label_4fa3f4;
        }
    }
    ctx->pc = 0x4FA3DCu;
    // 0x4fa3dc: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4FA3DCu;
    SET_GPR_U32(ctx, 31, 0x4FA3E4u);
    ctx->pc = 0x4FA3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3DCu;
    // 0x4fa3e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4FA3DCu, 0x4FA3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3E4u;
label_4fa3e4:
    // 0x4fa3e4: 0xc18165c  jal         func_605970
    ctx->pc = 0x4FA3E4u;
    SET_GPR_U32(ctx, 31, 0x4FA3ECu);
    ctx->pc = 0x4FA3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3E4u;
    // 0x4fa3e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4FA3E4u, 0x4FA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3ECu;
label_4fa3ec:
    // 0x4fa3ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4FA3ECu;
    {
        const bool branch_taken_0x4fa3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA3ECu;
        // 0x4fa3f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa3ec) {
            ctx->pc = 0x4FA42Cu;
            goto label_4fa42c;
        }
    }
    ctx->pc = 0x4FA3F4u;
label_4fa3f4:
    // 0x4fa3f4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x4fa3f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4fa3f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4fa3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4fa3fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FA3FCu;
    {
        const bool branch_taken_0x4fa3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA3FCu;
        // 0x4fa400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa3fc) {
            ctx->pc = 0x4FA41Cu;
            goto label_4fa41c;
        }
    }
    ctx->pc = 0x4FA404u;
    // 0x4fa404: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4FA404u;
    {
        const bool branch_taken_0x4fa404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA404u;
        // 0x4fa408: 0xa2220059  sb          $v0, 0x59($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 89), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa404) {
            ctx->pc = 0x4FA41Cu;
            goto label_4fa41c;
        }
    }
    ctx->pc = 0x4FA40Cu;
label_4fa40c:
    // 0x4fa40c: 0xc151e22  jal         func_547888
    ctx->pc = 0x4FA40Cu;
    SET_GPR_U32(ctx, 31, 0x4FA414u);
    ctx->pc = 0x4FA410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA40Cu;
    // 0x4fa410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4FA40Cu, 0x4FA414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA414u;
label_4fa414:
    // 0x4fa414: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FA414u;
    {
        const bool branch_taken_0x4fa414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA414u;
        // 0x4fa418: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa414) {
            ctx->pc = 0x4FA428u;
            goto label_4fa428;
        }
    }
    ctx->pc = 0x4FA41Cu;
label_4fa41c:
    // 0x4fa41c: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x4FA41Cu;
    SET_GPR_U32(ctx, 31, 0x4FA424u);
    ctx->pc = 0x4FA420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA41Cu;
    // 0x4fa420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x4FA41Cu, 0x4FA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA424u;
label_4fa424:
    // 0x4fa424: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4fa424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4fa428:
    // 0x4fa428: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4fa428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4fa42c:
    // 0x4fa42c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4fa42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fa430: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4fa430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4fa434: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4fa434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fa438: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4fa438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fa43c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA43Cu;
        // 0x4fa440: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA444u;
}
