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

// Function: sub_005522E8
// Address: 0x5522e8 - 0x552498
void sub_005522E8_0x5522e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005522E8_0x5522e8");
#endif

    switch (ctx->pc) {
        case 0x552320u: goto label_552320;
        case 0x55232cu: goto label_55232c;
        case 0x552334u: goto label_552334;
        case 0x55234cu: goto label_55234c;
        case 0x55236cu: goto label_55236c;
        case 0x552384u: goto label_552384;
        case 0x5523acu: goto label_5523ac;
        case 0x5523bcu: goto label_5523bc;
        case 0x5523d8u: goto label_5523d8;
        case 0x5523ecu: goto label_5523ec;
        case 0x5523f8u: goto label_5523f8;
        case 0x552414u: goto label_552414;
        case 0x552438u: goto label_552438;
        case 0x552448u: goto label_552448;
        case 0x552460u: goto label_552460;
        default: break;
    }

    ctx->pc = 0x5522e8u;

    // 0x5522e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5522e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5522ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5522ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5522f0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5522f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5522f4: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x5522f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5522f8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5522f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5522fc: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x5522fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x552300: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x552300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x552304: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x552304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552308: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x552308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x55230c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x55230cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x552310: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x552310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x552314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x552314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x552318: 0xc15709a  jal         func_55C268
    ctx->pc = 0x552318u;
    SET_GPR_U32(ctx, 31, 0x552320u);
    ctx->pc = 0x55231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552318u;
    // 0x55231c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x552318u, 0x552320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552320u;
label_552320:
    // 0x552320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552324: 0xc154722  jal         func_551C88
    ctx->pc = 0x552324u;
    SET_GPR_U32(ctx, 31, 0x55232Cu);
    ctx->pc = 0x552328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552324u;
    // 0x552328: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C88u, 0x552324u, 0x55232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55232Cu;
label_55232c:
    // 0x55232c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55232Cu;
    SET_GPR_U32(ctx, 31, 0x552334u);
    ctx->pc = 0x552330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55232Cu;
    // 0x552330: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55232Cu, 0x552334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552334u;
label_552334:
    // 0x552334: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x552334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552338: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x552338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55233c: 0x52220006  beql        $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55233Cu;
    {
        const bool branch_taken_0x55233c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x55233c) {
            ctx->pc = 0x552340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55233Cu;
            // 0x552340: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x552358u;
            goto label_552358;
        }
    }
    ctx->pc = 0x552344u;
    // 0x552344: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x552344u;
    SET_GPR_U32(ctx, 31, 0x55234Cu);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x552344u, 0x55234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55234Cu;
label_55234c:
    // 0x55234c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55234Cu;
    {
        const bool branch_taken_0x55234c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x552350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55234Cu;
        // 0x552350: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55234c) {
            ctx->pc = 0x55235Cu;
            goto label_55235c;
        }
    }
    ctx->pc = 0x552354u;
    // 0x552354: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x552354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_552358:
    // 0x552358: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x552358u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_55235c:
    // 0x55235c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55235cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552360: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x552360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552364: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x552364u;
    SET_GPR_U32(ctx, 31, 0x55236Cu);
    ctx->pc = 0x552368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552364u;
    // 0x552368: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x552364u, 0x55236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55236Cu;
label_55236c:
    // 0x55236c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55236cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552370: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x552370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x552374: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x552374u;
    {
        const bool branch_taken_0x552374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x552378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552374u;
        // 0x552378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552374) {
            ctx->pc = 0x552390u;
            goto label_552390;
        }
    }
    ctx->pc = 0x55237Cu;
    // 0x55237c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x55237Cu;
    SET_GPR_U32(ctx, 31, 0x552384u);
    ctx->pc = 0x552380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55237Cu;
    // 0x552380: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x55237Cu, 0x552384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552384u;
label_552384:
    // 0x552384: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x552384u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552388: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x552388u;
    {
        const bool branch_taken_0x552388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x55238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552388u;
        // 0x55238c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552388) {
            ctx->pc = 0x55241Cu;
            goto label_55241c;
        }
    }
    ctx->pc = 0x552390u;
label_552390:
    // 0x552390: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x552390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x552394: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x552394u;
    {
        const bool branch_taken_0x552394 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x552398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552394u;
        // 0x552398: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552394) {
            ctx->pc = 0x5523C4u;
            goto label_5523c4;
        }
    }
    ctx->pc = 0x55239Cu;
    // 0x55239c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55239Cu;
    {
        const bool branch_taken_0x55239c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x55239c) {
            ctx->pc = 0x5523B4u;
            goto label_5523b4;
        }
    }
    ctx->pc = 0x5523A4u;
    // 0x5523a4: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5523A4u;
    SET_GPR_U32(ctx, 31, 0x5523ACu);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5523A4u, 0x5523ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5523ACu;
label_5523ac:
    // 0x5523ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5523ACu;
    {
        const bool branch_taken_0x5523ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5523B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5523ACu;
        // 0x5523b0: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5523ac) {
            ctx->pc = 0x5523C8u;
            goto label_5523c8;
        }
    }
    ctx->pc = 0x5523B4u;
label_5523b4:
    // 0x5523b4: 0xc16d9bc  jal         func_5B66F0
    ctx->pc = 0x5523B4u;
    SET_GPR_U32(ctx, 31, 0x5523BCu);
    ctx->pc = 0x5B66F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66F0u, 0x5523B4u, 0x5523BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5523BCu;
label_5523bc:
    // 0x5523bc: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5523BCu;
    {
        const bool branch_taken_0x5523bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5523bc) {
            ctx->pc = 0x5523C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5523BCu;
            // 0x5523c0: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55241Cu;
            goto label_55241c;
        }
    }
    ctx->pc = 0x5523C4u;
label_5523c4:
    // 0x5523c4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x5523c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5523c8:
    // 0x5523c8: 0x16110004  bne         $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5523C8u;
    {
        const bool branch_taken_0x5523c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x5523c8) {
            ctx->pc = 0x5523DCu;
            goto label_5523dc;
        }
    }
    ctx->pc = 0x5523D0u;
    // 0x5523d0: 0xc154a1c  jal         func_552870
    ctx->pc = 0x5523D0u;
    SET_GPR_U32(ctx, 31, 0x5523D8u);
    ctx->pc = 0x5523D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5523D0u;
    // 0x5523d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x5523D0u, 0x5523D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5523D8u;
label_5523d8:
    // 0x5523d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5523d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5523dc:
    // 0x5523dc: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5523DCu;
    {
        const bool branch_taken_0x5523dc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5523E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5523DCu;
        // 0x5523e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5523dc) {
            ctx->pc = 0x5523F0u;
            goto label_5523f0;
        }
    }
    ctx->pc = 0x5523E4u;
    // 0x5523e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5523E4u;
    SET_GPR_U32(ctx, 31, 0x5523ECu);
    ctx->pc = 0x5523E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5523E4u;
    // 0x5523e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5523E4u, 0x5523ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5523ECu;
label_5523ec:
    // 0x5523ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5523ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5523f0:
    // 0x5523f0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5523F0u;
    SET_GPR_U32(ctx, 31, 0x5523F8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5523F0u, 0x5523F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5523F8u;
label_5523f8:
    // 0x5523f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5523f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5523fc: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5523FCu;
    {
        const bool branch_taken_0x5523fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x552400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5523FCu;
        // 0x552400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5523fc) {
            ctx->pc = 0x55241Cu;
            goto label_55241c;
        }
    }
    ctx->pc = 0x552404u;
    // 0x552404: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x552404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x552408: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x552408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55240c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x55240Cu;
    SET_GPR_U32(ctx, 31, 0x552414u);
    ctx->pc = 0x552410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55240Cu;
    // 0x552410: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x55240Cu, 0x552414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552414u;
label_552414:
    // 0x552414: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x552414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x552418: 0x222800b  movn        $s0, $s1, $v0
    ctx->pc = 0x552418u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
label_55241c:
    // 0x55241c: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x55241cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x552420: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x552420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x552424: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x552424u;
    {
        const bool branch_taken_0x552424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x552428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552424u;
        // 0x552428: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552424) {
            ctx->pc = 0x552430u;
            goto label_552430;
        }
    }
    ctx->pc = 0x55242Cu;
    // 0x55242c: 0x56800a  movz        $s0, $v0, $s6
    ctx->pc = 0x55242cu;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_552430:
    // 0x552430: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x552430u;
    SET_GPR_U32(ctx, 31, 0x552438u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x552430u, 0x552438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552438u;
label_552438:
    // 0x552438: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x552438u;
    {
        const bool branch_taken_0x552438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552438u;
        // 0x55243c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552438) {
            ctx->pc = 0x55246Cu;
            goto label_55246c;
        }
    }
    ctx->pc = 0x552440u;
    // 0x552440: 0xc16d9bc  jal         func_5B66F0
    ctx->pc = 0x552440u;
    SET_GPR_U32(ctx, 31, 0x552448u);
    ctx->pc = 0x5B66F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66F0u, 0x552440u, 0x552448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552448u;
label_552448:
    // 0x552448: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x552448u;
    {
        const bool branch_taken_0x552448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552448u;
        // 0x55244c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552448) {
            ctx->pc = 0x55246Cu;
            goto label_55246c;
        }
    }
    ctx->pc = 0x552450u;
    // 0x552450: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x552450u;
    {
        const bool branch_taken_0x552450 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x552454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552450u;
        // 0x552454: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552450) {
            ctx->pc = 0x552470u;
            goto label_552470;
        }
    }
    ctx->pc = 0x552458u;
    // 0x552458: 0xc13db82  jal         func_4F6E08
    ctx->pc = 0x552458u;
    SET_GPR_U32(ctx, 31, 0x552460u);
    ctx->pc = 0x55245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552458u;
    // 0x55245c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E08u, 0x552458u, 0x552460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552460u;
label_552460:
    // 0x552460: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x552460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x552464: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x552464u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x552468: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x552468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_55246c:
    // 0x55246c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x55246cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_552470:
    // 0x552470: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x552470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x552474: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x552474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x552478: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x552478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x55247c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x55247cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x552480: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x552480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x552484: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x552484u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x552488: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x552488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55248c: 0x3e00008  jr          $ra
    ctx->pc = 0x55248Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55248Cu;
        // 0x552490: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55248Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552494u;
    // 0x552494: 0x0  nop
    ctx->pc = 0x552494u;
    // NOP
}
