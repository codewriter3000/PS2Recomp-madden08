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

// Function: FUN_00767328
// Address: 0x767328 - 0x767650
void FUN_00767328_0x767328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00767328_0x767328");
#endif

    switch (ctx->pc) {
        case 0x76733cu: goto label_76733c;
        case 0x767344u: goto label_767344;
        case 0x76734cu: goto label_76734c;
        case 0x767358u: goto label_767358;
        case 0x767364u: goto label_767364;
        case 0x767370u: goto label_767370;
        case 0x76737cu: goto label_76737c;
        case 0x7673a0u: goto label_7673a0;
        case 0x7673c0u: goto label_7673c0;
        case 0x7673e0u: goto label_7673e0;
        case 0x767400u: goto label_767400;
        case 0x767420u: goto label_767420;
        case 0x767440u: goto label_767440;
        case 0x767460u: goto label_767460;
        case 0x767480u: goto label_767480;
        case 0x7674a0u: goto label_7674a0;
        case 0x7674c0u: goto label_7674c0;
        case 0x7674e0u: goto label_7674e0;
        case 0x767500u: goto label_767500;
        case 0x767520u: goto label_767520;
        case 0x767540u: goto label_767540;
        case 0x767560u: goto label_767560;
        case 0x767570u: goto label_767570;
        case 0x767580u: goto label_767580;
        case 0x767590u: goto label_767590;
        case 0x7675a0u: goto label_7675a0;
        case 0x7675b0u: goto label_7675b0;
        case 0x7675c0u: goto label_7675c0;
        case 0x7675d0u: goto label_7675d0;
        case 0x7675e0u: goto label_7675e0;
        case 0x7675f0u: goto label_7675f0;
        case 0x767600u: goto label_767600;
        case 0x767610u: goto label_767610;
        case 0x76762cu: goto label_76762c;
        case 0x767634u: goto label_767634;
        case 0x767640u: goto label_767640;
        default: break;
    }

    ctx->pc = 0x767328u;

    // 0x767328: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x767328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x76732c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x76732cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x767330: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x767330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x767334: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x767334u;
    SET_GPR_U32(ctx, 31, 0x76733Cu);
    ctx->pc = 0x767338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767334u;
    // 0x767338: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x767334u, 0x76733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76733Cu;
label_76733c:
    // 0x76733c: 0xc126888  jal         func_49A220
    ctx->pc = 0x76733Cu;
    SET_GPR_U32(ctx, 31, 0x767344u);
    ctx->pc = 0x767340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76733Cu;
    // 0x767340: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x76733Cu, 0x767344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767344u;
label_767344:
    // 0x767344: 0xc12688a  jal         func_49A228
    ctx->pc = 0x767344u;
    SET_GPR_U32(ctx, 31, 0x76734Cu);
    ctx->pc = 0x767348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767344u;
    // 0x767348: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x767344u, 0x76734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76734Cu;
label_76734c:
    // 0x76734c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x76734cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767350: 0xc1b875e  jal         func_6E1D78
    ctx->pc = 0x767350u;
    SET_GPR_U32(ctx, 31, 0x767358u);
    ctx->pc = 0x767354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767350u;
    // 0x767354: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1D78u, 0x767350u, 0x767358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767358u;
label_767358:
    // 0x767358: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x767358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76735c: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x76735Cu;
    SET_GPR_U32(ctx, 31, 0x767364u);
    ctx->pc = 0x767360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76735Cu;
    // 0x767360: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x76735Cu, 0x767364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767364u;
label_767364:
    // 0x767364: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x767364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x767368: 0xc1b875e  jal         func_6E1D78
    ctx->pc = 0x767368u;
    SET_GPR_U32(ctx, 31, 0x767370u);
    ctx->pc = 0x76736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767368u;
    // 0x76736c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1D78u, 0x767368u, 0x767370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767370u;
label_767370:
    // 0x767370: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x767370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x767374: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x767374u;
    SET_GPR_U32(ctx, 31, 0x76737Cu);
    ctx->pc = 0x767378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767374u;
    // 0x767378: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x767374u, 0x76737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76737Cu;
label_76737c:
    // 0x76737c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76737cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767380: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x767380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x767384: 0x24c62210  addiu       $a2, $a2, 0x2210
    ctx->pc = 0x767384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8720));
    // 0x767388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76738c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76738cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767390: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767394: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767398: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767398u;
    SET_GPR_U32(ctx, 31, 0x7673A0u);
    ctx->pc = 0x76739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767398u;
    // 0x76739c: 0x240900c4  addiu       $t1, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767398u, 0x7673A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7673A0u;
label_7673a0:
    // 0x7673a0: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7673a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7673a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7673a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7673a8: 0x24c62240  addiu       $a2, $a2, 0x2240
    ctx->pc = 0x7673a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8768));
    // 0x7673ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7673acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7673b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7673b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7673b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7673b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7673b8: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7673B8u;
    SET_GPR_U32(ctx, 31, 0x7673C0u);
    ctx->pc = 0x7673BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7673B8u;
    // 0x7673bc: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7673B8u, 0x7673C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7673C0u;
label_7673c0:
    // 0x7673c0: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7673c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7673c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7673c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7673c8: 0x24c62250  addiu       $a2, $a2, 0x2250
    ctx->pc = 0x7673c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
    // 0x7673cc: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x7673ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x7673d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7673d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7673d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7673d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7673d8: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7673D8u;
    SET_GPR_U32(ctx, 31, 0x7673E0u);
    ctx->pc = 0x7673DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7673D8u;
    // 0x7673dc: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7673D8u, 0x7673E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7673E0u;
label_7673e0:
    // 0x7673e0: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7673e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7673e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7673e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7673e8: 0x24c62260  addiu       $a2, $a2, 0x2260
    ctx->pc = 0x7673e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8800));
    // 0x7673ec: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7673ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7673f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7673f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7673f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7673f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7673f8: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7673F8u;
    SET_GPR_U32(ctx, 31, 0x767400u);
    ctx->pc = 0x7673FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7673F8u;
    // 0x7673fc: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7673F8u, 0x767400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767400u;
label_767400:
    // 0x767400: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767404: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767408: 0x24c62270  addiu       $a2, $a2, 0x2270
    ctx->pc = 0x767408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8816));
    // 0x76740c: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x76740cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x767410: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767414: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767418: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767418u;
    SET_GPR_U32(ctx, 31, 0x767420u);
    ctx->pc = 0x76741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767418u;
    // 0x76741c: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767418u, 0x767420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767420u;
label_767420:
    // 0x767420: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767420u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767428: 0x24c62200  addiu       $a2, $a2, 0x2200
    ctx->pc = 0x767428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8704));
    // 0x76742c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x76742cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x767430: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767434: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767438: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767438u;
    SET_GPR_U32(ctx, 31, 0x767440u);
    ctx->pc = 0x76743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767438u;
    // 0x76743c: 0x24090084  addiu       $t1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767438u, 0x767440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767440u;
label_767440:
    // 0x767440: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767440u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767448: 0x24c622c0  addiu       $a2, $a2, 0x22C0
    ctx->pc = 0x767448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8896));
    // 0x76744c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x76744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x767450: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767454: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767454u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767458: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767458u;
    SET_GPR_U32(ctx, 31, 0x767460u);
    ctx->pc = 0x76745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767458u;
    // 0x76745c: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767458u, 0x767460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767460u;
label_767460:
    // 0x767460: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767460u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767468: 0x24c622f0  addiu       $a2, $a2, 0x22F0
    ctx->pc = 0x767468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8944));
    // 0x76746c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x76746cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x767470: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767474: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767478: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767478u;
    SET_GPR_U32(ctx, 31, 0x767480u);
    ctx->pc = 0x76747Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767478u;
    // 0x76747c: 0x240900b4  addiu       $t1, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767478u, 0x767480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767480u;
label_767480:
    // 0x767480: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767480u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767488: 0x24c62408  addiu       $a2, $a2, 0x2408
    ctx->pc = 0x767488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9224));
    // 0x76748c: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x76748cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x767490: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767494: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767494u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767498: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767498u;
    SET_GPR_U32(ctx, 31, 0x7674A0u);
    ctx->pc = 0x76749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767498u;
    // 0x76749c: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767498u, 0x7674A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7674A0u;
label_7674a0:
    // 0x7674a0: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7674a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7674a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7674a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7674a8: 0x24c623f8  addiu       $a2, $a2, 0x23F8
    ctx->pc = 0x7674a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9208));
    // 0x7674ac: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x7674acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x7674b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7674b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7674b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7674b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7674b8: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7674B8u;
    SET_GPR_U32(ctx, 31, 0x7674C0u);
    ctx->pc = 0x7674BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7674B8u;
    // 0x7674bc: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7674B8u, 0x7674C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7674C0u;
label_7674c0:
    // 0x7674c0: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7674c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7674c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7674c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7674c8: 0x24c623b8  addiu       $a2, $a2, 0x23B8
    ctx->pc = 0x7674c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9144));
    // 0x7674cc: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x7674ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x7674d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7674d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7674d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7674d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7674d8: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7674D8u;
    SET_GPR_U32(ctx, 31, 0x7674E0u);
    ctx->pc = 0x7674DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7674D8u;
    // 0x7674dc: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7674D8u, 0x7674E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7674E0u;
label_7674e0:
    // 0x7674e0: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7674e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7674e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7674e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7674e8: 0x24c62300  addiu       $a2, $a2, 0x2300
    ctx->pc = 0x7674e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8960));
    // 0x7674ec: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x7674ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x7674f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7674f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7674f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7674f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7674f8: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7674F8u;
    SET_GPR_U32(ctx, 31, 0x767500u);
    ctx->pc = 0x7674FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7674F8u;
    // 0x7674fc: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7674F8u, 0x767500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767500u;
label_767500:
    // 0x767500: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767508: 0x24c622d0  addiu       $a2, $a2, 0x22D0
    ctx->pc = 0x767508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8912));
    // 0x76750c: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x76750cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x767510: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767514: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767514u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767518: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767518u;
    SET_GPR_U32(ctx, 31, 0x767520u);
    ctx->pc = 0x76751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767518u;
    // 0x76751c: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767518u, 0x767520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767520u;
label_767520:
    // 0x767520: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767528: 0x24c62428  addiu       $a2, $a2, 0x2428
    ctx->pc = 0x767528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9256));
    // 0x76752c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x76752cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x767530: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767534: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767534u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767538: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767538u;
    SET_GPR_U32(ctx, 31, 0x767540u);
    ctx->pc = 0x76753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767538u;
    // 0x76753c: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767538u, 0x767540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767540u;
label_767540:
    // 0x767540: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767544: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767548: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767548u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76754c: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x76754cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x767550: 0x24c62438  addiu       $a2, $a2, 0x2438
    ctx->pc = 0x767550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9272));
    // 0x767554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767558: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767558u;
    SET_GPR_U32(ctx, 31, 0x767560u);
    ctx->pc = 0x76755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767558u;
    // 0x76755c: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767558u, 0x767560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767560u;
label_767560:
    // 0x767560: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767564: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x767564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x767568: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x767568u;
    SET_GPR_U32(ctx, 31, 0x767570u);
    ctx->pc = 0x76756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767568u;
    // 0x76756c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x767568u, 0x767570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767570u;
label_767570:
    // 0x767570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767574: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x767574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x767578: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x767578u;
    SET_GPR_U32(ctx, 31, 0x767580u);
    ctx->pc = 0x76757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767578u;
    // 0x76757c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x767578u, 0x767580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767580u;
label_767580:
    // 0x767580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767584: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x767584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x767588: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x767588u;
    SET_GPR_U32(ctx, 31, 0x767590u);
    ctx->pc = 0x76758Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767588u;
    // 0x76758c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x767588u, 0x767590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767590u;
label_767590:
    // 0x767590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767594: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x767594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x767598: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x767598u;
    SET_GPR_U32(ctx, 31, 0x7675A0u);
    ctx->pc = 0x76759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767598u;
    // 0x76759c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x767598u, 0x7675A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7675A0u;
label_7675a0:
    // 0x7675a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7675a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7675a4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x7675a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7675a8: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7675A8u;
    SET_GPR_U32(ctx, 31, 0x7675B0u);
    ctx->pc = 0x7675ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7675A8u;
    // 0x7675ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7675A8u, 0x7675B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7675B0u;
label_7675b0:
    // 0x7675b0: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x7675b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7675b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7675b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7675b8: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7675B8u;
    SET_GPR_U32(ctx, 31, 0x7675C0u);
    ctx->pc = 0x7675BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7675B8u;
    // 0x7675bc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7675B8u, 0x7675C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7675C0u;
label_7675c0:
    // 0x7675c0: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x7675c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7675c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7675c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7675c8: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7675C8u;
    SET_GPR_U32(ctx, 31, 0x7675D0u);
    ctx->pc = 0x7675CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7675C8u;
    // 0x7675cc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7675C8u, 0x7675D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7675D0u;
label_7675d0:
    // 0x7675d0: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x7675d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7675d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7675d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7675d8: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7675D8u;
    SET_GPR_U32(ctx, 31, 0x7675E0u);
    ctx->pc = 0x7675DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7675D8u;
    // 0x7675dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7675D8u, 0x7675E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7675E0u;
label_7675e0:
    // 0x7675e0: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x7675e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7675e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7675e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7675e8: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7675E8u;
    SET_GPR_U32(ctx, 31, 0x7675F0u);
    ctx->pc = 0x7675ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7675E8u;
    // 0x7675ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7675E8u, 0x7675F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7675F0u;
label_7675f0:
    // 0x7675f0: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x7675f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7675f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7675f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7675f8: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7675F8u;
    SET_GPR_U32(ctx, 31, 0x767600u);
    ctx->pc = 0x7675FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7675F8u;
    // 0x7675fc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7675F8u, 0x767600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767600u;
label_767600:
    // 0x767600: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x767600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x767604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767608: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x767608u;
    SET_GPR_U32(ctx, 31, 0x767610u);
    ctx->pc = 0x76760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767608u;
    // 0x76760c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x767608u, 0x767610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767610u;
label_767610:
    // 0x767610: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x767610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x767614: 0x90627d2d  lbu         $v0, 0x7D2D($v1)
    ctx->pc = 0x767614u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x767618: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x767618u;
    {
        const bool branch_taken_0x767618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767618u;
        // 0x76761c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x767618) {
            ctx->pc = 0x76762Cu;
            goto label_76762c;
        }
    }
    ctx->pc = 0x767620u;
    // 0x767620: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x767620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x767624: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x767624u;
    SET_GPR_U32(ctx, 31, 0x76762Cu);
    ctx->pc = 0x767628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767624u;
    // 0x767628: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x767624u, 0x76762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76762Cu;
label_76762c:
    // 0x76762c: 0xc1b9098  jal         func_6E4260
    ctx->pc = 0x76762Cu;
    SET_GPR_U32(ctx, 31, 0x767634u);
    ctx->pc = 0x6E4260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4260u, 0x76762Cu, 0x767634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767634u;
label_767634:
    // 0x767634: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x767634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767638: 0xc1b9b94  jal         func_6E6E50
    ctx->pc = 0x767638u;
    SET_GPR_U32(ctx, 31, 0x767640u);
    ctx->pc = 0x76763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767638u;
    // 0x76763c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6E50u, 0x767638u, 0x767640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767640u;
label_767640:
    // 0x767640: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x767640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x767644: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x767644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x767648: 0x3e00008  jr          $ra
    ctx->pc = 0x767648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767648u;
        // 0x76764c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767650u;
}
