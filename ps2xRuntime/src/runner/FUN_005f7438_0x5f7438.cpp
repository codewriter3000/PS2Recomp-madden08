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

// Function: FUN_005f7438
// Address: 0x5f7438 - 0x5f7698
void FUN_005f7438_0x5f7438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f7438_0x5f7438");
#endif

    switch (ctx->pc) {
        case 0x5f7468u: goto label_5f7468;
        case 0x5f7484u: goto label_5f7484;
        case 0x5f748cu: goto label_5f748c;
        case 0x5f7494u: goto label_5f7494;
        case 0x5f749cu: goto label_5f749c;
        case 0x5f74a4u: goto label_5f74a4;
        case 0x5f74b0u: goto label_5f74b0;
        case 0x5f74b8u: goto label_5f74b8;
        case 0x5f74c8u: goto label_5f74c8;
        case 0x5f74d8u: goto label_5f74d8;
        case 0x5f74e4u: goto label_5f74e4;
        case 0x5f74f8u: goto label_5f74f8;
        case 0x5f7500u: goto label_5f7500;
        case 0x5f7508u: goto label_5f7508;
        case 0x5f752cu: goto label_5f752c;
        case 0x5f7538u: goto label_5f7538;
        case 0x5f754cu: goto label_5f754c;
        case 0x5f7564u: goto label_5f7564;
        case 0x5f757cu: goto label_5f757c;
        case 0x5f758cu: goto label_5f758c;
        case 0x5f7598u: goto label_5f7598;
        case 0x5f75acu: goto label_5f75ac;
        case 0x5f75d0u: goto label_5f75d0;
        case 0x5f75e4u: goto label_5f75e4;
        case 0x5f75f4u: goto label_5f75f4;
        case 0x5f75fcu: goto label_5f75fc;
        case 0x5f760cu: goto label_5f760c;
        case 0x5f7618u: goto label_5f7618;
        case 0x5f7628u: goto label_5f7628;
        case 0x5f7648u: goto label_5f7648;
        default: break;
    }

    ctx->pc = 0x5f7438u;

    // 0x5f7438: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5f7438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5f743c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5f743cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5f7440: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5f7440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5f7444: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5f7444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7448: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5f7448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5f744c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5f744cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5f7450: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5f7450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5f7454: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f7454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7458: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5f7458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5f745c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5f745cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5f7460: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7460u;
    SET_GPR_U32(ctx, 31, 0x5F7468u);
    ctx->pc = 0x5F7464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7460u;
    // 0x5f7464: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7460u, 0x5F7468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7468u;
label_5f7468:
    // 0x5f7468: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5f7468u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f746c: 0xa240003c  sb          $zero, 0x3C($s2)
    ctx->pc = 0x5f746cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f7470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f7470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f7474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7478: 0xa2420040  sb          $v0, 0x40($s2)
    ctx->pc = 0x5f7478u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f747c: 0xc179ce2  jal         func_5E7388
    ctx->pc = 0x5F747Cu;
    SET_GPR_U32(ctx, 31, 0x5F7484u);
    ctx->pc = 0x5F7480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F747Cu;
    // 0x5f7480: 0x329100ff  andi        $s1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7388u, 0x5F747Cu, 0x5F7484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7484u;
label_5f7484:
    // 0x5f7484: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F7484u;
    SET_GPR_U32(ctx, 31, 0x5F748Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F7484u, 0x5F748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F748Cu;
label_5f748c:
    // 0x5f748c: 0xc1480de  jal         func_520378
    ctx->pc = 0x5F748Cu;
    SET_GPR_U32(ctx, 31, 0x5F7494u);
    ctx->pc = 0x5F7490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F748Cu;
    // 0x5f7490: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520378u, 0x5F748Cu, 0x5F7494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7494u;
label_5f7494:
    // 0x5f7494: 0xc17831c  jal         func_5E0C70
    ctx->pc = 0x5F7494u;
    SET_GPR_U32(ctx, 31, 0x5F749Cu);
    ctx->pc = 0x5E0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C70u, 0x5F7494u, 0x5F749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F749Cu;
label_5f749c:
    // 0x5f749c: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5F749Cu;
    SET_GPR_U32(ctx, 31, 0x5F74A4u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5F749Cu, 0x5F74A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F74A4u;
label_5f74a4:
    // 0x5f74a4: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5f74a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5f74a8: 0xc15da80  jal         func_576A00
    ctx->pc = 0x5F74A8u;
    SET_GPR_U32(ctx, 31, 0x5F74B0u);
    ctx->pc = 0x5F74ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F74A8u;
    // 0x5f74ac: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x5F74A8u, 0x5F74B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F74B0u;
label_5f74b0:
    // 0x5f74b0: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x5F74B0u;
    SET_GPR_U32(ctx, 31, 0x5F74B8u);
    ctx->pc = 0x5F74B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F74B0u;
    // 0x5f74b4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x5F74B0u, 0x5F74B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F74B8u;
label_5f74b8:
    // 0x5f74b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f74b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f74bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f74bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f74c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F74C0u;
    SET_GPR_U32(ctx, 31, 0x5F74C8u);
    ctx->pc = 0x5F74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F74C0u;
    // 0x5f74c4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F74C0u, 0x5F74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F74C8u;
label_5f74c8:
    // 0x5f74c8: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x5f74c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5f74cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f74ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f74d0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F74D0u;
    SET_GPR_U32(ctx, 31, 0x5F74D8u);
    ctx->pc = 0x5F74D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F74D0u;
    // 0x5f74d4: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F74D0u, 0x5F74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F74D8u;
label_5f74d8:
    // 0x5f74d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f74d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f74dc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5F74DCu;
    SET_GPR_U32(ctx, 31, 0x5F74E4u);
    ctx->pc = 0x5F74E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F74DCu;
    // 0x5f74e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5F74DCu, 0x5F74E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F74E4u;
label_5f74e4:
    // 0x5f74e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f74e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f74e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5f74e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f74ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5f74ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f74f0: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x5F74F0u;
    SET_GPR_U32(ctx, 31, 0x5F74F8u);
    ctx->pc = 0x5F74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F74F0u;
    // 0x5f74f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x5F74F0u, 0x5F74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F74F8u;
label_5f74f8:
    // 0x5f74f8: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x5f74f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x5f74fc: 0x0  nop
    ctx->pc = 0x5f74fcu;
    // NOP
label_5f7500:
    // 0x5f7500: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F7500u;
    SET_GPR_U32(ctx, 31, 0x5F7508u);
    ctx->pc = 0x5F7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7500u;
    // 0x5f7504: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F7500u, 0x5F7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7508u;
label_5f7508:
    // 0x5f7508: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f7508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f750c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5f750cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5f7510: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5f7510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5f7514: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f7514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f7518: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5F7518u;
    {
        const bool branch_taken_0x5f7518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7518) {
            ctx->pc = 0x5F751Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7518u;
            // 0x5f751c: 0x92110b30  lbu         $s1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7554u;
            goto label_5f7554;
        }
    }
    ctx->pc = 0x5F7520u;
    // 0x5f7520: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f7520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f7524: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F7524u;
    SET_GPR_U32(ctx, 31, 0x5F752Cu);
    ctx->pc = 0x5F7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7524u;
    // 0x5f7528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F7524u, 0x5F752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F752Cu;
label_5f752c:
    // 0x5f752c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f752cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7530: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F7530u;
    SET_GPR_U32(ctx, 31, 0x5F7538u);
    ctx->pc = 0x5F7534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7530u;
    // 0x5f7534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F7530u, 0x5F7538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7538u;
label_5f7538:
    // 0x5f7538: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f7538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f753c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f753cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7544: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5F7544u;
    SET_GPR_U32(ctx, 31, 0x5F754Cu);
    ctx->pc = 0x5F7548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7544u;
    // 0x5f7548: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5F7544u, 0x5F754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F754Cu;
label_5f754c:
    // 0x5f754c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5F754Cu;
    {
        const bool branch_taken_0x5f754c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F754Cu;
        // 0x5f7550: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f754c) {
            ctx->pc = 0x5F75B0u;
            goto label_5f75b0;
        }
    }
    ctx->pc = 0x5F7554u;
label_5f7554:
    // 0x5f7554: 0x56350016  bnel        $s1, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F7554u;
    {
        const bool branch_taken_0x5f7554 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x5f7554) {
            ctx->pc = 0x5F7558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7554u;
            // 0x5f7558: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F75B0u;
            goto label_5f75b0;
        }
    }
    ctx->pc = 0x5F755Cu;
    // 0x5f755c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F755Cu;
    SET_GPR_U32(ctx, 31, 0x5F7564u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F755Cu, 0x5F7564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7564u;
label_5f7564:
    // 0x5f7564: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F7564u;
    {
        const bool branch_taken_0x5f7564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7564) {
            ctx->pc = 0x5F7568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7564u;
            // 0x5f7568: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F75B0u;
            goto label_5f75b0;
        }
    }
    ctx->pc = 0x5F756Cu;
    // 0x5f756c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f756cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7570: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5f7570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f7574: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F7574u;
    SET_GPR_U32(ctx, 31, 0x5F757Cu);
    ctx->pc = 0x5F7578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7574u;
    // 0x5f7578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F7574u, 0x5F757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F757Cu;
label_5f757c:
    // 0x5f757c: 0xa3b10000  sb          $s1, 0x0($sp)
    ctx->pc = 0x5f757cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x5f7580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7584: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F7584u;
    SET_GPR_U32(ctx, 31, 0x5F758Cu);
    ctx->pc = 0x5F7588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7584u;
    // 0x5f7588: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F7584u, 0x5F758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F758Cu;
label_5f758c:
    // 0x5f758c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f758cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7590: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F7590u;
    SET_GPR_U32(ctx, 31, 0x5F7598u);
    ctx->pc = 0x5F7594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7590u;
    // 0x5f7594: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F7590u, 0x5F7598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7598u;
label_5f7598:
    // 0x5f7598: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f7598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f759c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f759cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f75a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f75a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f75a4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5F75A4u;
    SET_GPR_U32(ctx, 31, 0x5F75ACu);
    ctx->pc = 0x5F75A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F75A4u;
    // 0x5f75a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5F75A4u, 0x5F75ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F75ACu;
label_5f75ac:
    // 0x5f75ac: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5f75acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5f75b0:
    // 0x5f75b0: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x5f75b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f75b4: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x5F75B4u;
    {
        const bool branch_taken_0x5f75b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F75B4u;
        // 0x5f75b8: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f75b4) {
            ctx->pc = 0x5F7500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f7500;
        }
    }
    ctx->pc = 0x5F75BCu;
    // 0x5f75bc: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x5f75bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
    // 0x5f75c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F75C0u;
    {
        const bool branch_taken_0x5f75c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f75c0) {
            ctx->pc = 0x5F75ECu;
            goto label_5f75ec;
        }
    }
    ctx->pc = 0x5F75C8u;
    // 0x5f75c8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F75C8u;
    SET_GPR_U32(ctx, 31, 0x5F75D0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F75C8u, 0x5F75D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F75D0u;
label_5f75d0:
    // 0x5f75d0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f75d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f75d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F75D4u;
    {
        const bool branch_taken_0x5f75d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f75d4) {
            ctx->pc = 0x5F75ECu;
            goto label_5f75ec;
        }
    }
    ctx->pc = 0x5F75DCu;
    // 0x5f75dc: 0xc17da8e  jal         func_5F6A38
    ctx->pc = 0x5F75DCu;
    SET_GPR_U32(ctx, 31, 0x5F75E4u);
    ctx->pc = 0x5F75E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F75DCu;
    // 0x5f75e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A38u, 0x5F75DCu, 0x5F75E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F75E4u;
label_5f75e4:
    // 0x5f75e4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F75E4u;
    {
        const bool branch_taken_0x5f75e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F75E4u;
        // 0x5f75e8: 0x8e43001c  lw          $v1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f75e4) {
            ctx->pc = 0x5F762Cu;
            goto label_5f762c;
        }
    }
    ctx->pc = 0x5F75ECu;
label_5f75ec:
    // 0x5f75ec: 0xc124890  jal         func_492240
    ctx->pc = 0x5F75ECu;
    SET_GPR_U32(ctx, 31, 0x5F75F4u);
    ctx->pc = 0x5F75F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F75ECu;
    // 0x5f75f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5F75ECu, 0x5F75F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F75F4u;
label_5f75f4:
    // 0x5f75f4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F75F4u;
    SET_GPR_U32(ctx, 31, 0x5F75FCu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F75F4u, 0x5F75FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F75FCu;
label_5f75fc:
    // 0x5f75fc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5F75FCu;
    {
        const bool branch_taken_0x5f75fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f75fc) {
            ctx->pc = 0x5F7600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F75FCu;
            // 0x5f7600: 0x8e43001c  lw          $v1, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F762Cu;
            goto label_5f762c;
        }
    }
    ctx->pc = 0x5F7604u;
    // 0x5f7604: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7604u;
    SET_GPR_U32(ctx, 31, 0x5F760Cu);
    ctx->pc = 0x5F7608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7604u;
    // 0x5f7608: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7604u, 0x5F760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F760Cu;
label_5f760c:
    // 0x5f760c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f760cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7610: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F7610u;
    SET_GPR_U32(ctx, 31, 0x5F7618u);
    ctx->pc = 0x5F7614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7610u;
    // 0x5f7614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F7610u, 0x5F7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7618u;
label_5f7618:
    // 0x5f7618: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x5f7618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5f761c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f761cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7620: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x5F7620u;
    SET_GPR_U32(ctx, 31, 0x5F7628u);
    ctx->pc = 0x5F7624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7620u;
    // 0x5f7624: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x5F7620u, 0x5F7628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7628u;
label_5f7628:
    // 0x5f7628: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x5f7628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_5f762c:
    // 0x5f762c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f762cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f7630: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5f7630u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f7634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7638: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x5f7638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f763c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f763cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7640: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5F7640u;
    SET_GPR_U32(ctx, 31, 0x5F7648u);
    ctx->pc = 0x5F7644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7640u;
    // 0x5f7644: 0x8c65031c  lw          $a1, 0x31C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5F7640u, 0x5F7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7648u;
label_5f7648:
    // 0x5f7648: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x5f7648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f764c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5f764cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f7650: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5f7650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f7654: 0xa4640b9c  sh          $a0, 0xB9C($v1)
    ctx->pc = 0x5f7654u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2972), (uint16_t)GPR_U32(ctx, 4));
    // 0x5f7658: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5f7658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f765c: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x5f765cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f7660: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5f7660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f7664: 0xa4440bb0  sh          $a0, 0xBB0($v0)
    ctx->pc = 0x5f7664u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2992), (uint16_t)GPR_U32(ctx, 4));
    // 0x5f7668: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5f7668u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f766c: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x5f766cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f7670: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5f7670u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f7674: 0xa4640b98  sh          $a0, 0xB98($v1)
    ctx->pc = 0x5f7674u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2968), (uint16_t)GPR_U32(ctx, 4));
    // 0x5f7678: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5f7678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f767c: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x5f767cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f7680: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5f7680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f7684: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x5f7684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x5f7688: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5f7688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5f768c: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x5f768cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x5f7690: 0x3e00008  jr          $ra
    ctx->pc = 0x5F7690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7690u;
        // 0x5f7694: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F7690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F7698u;
}
