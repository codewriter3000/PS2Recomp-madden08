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

// Function: sub_00733678
// Address: 0x733678 - 0x733bd8
void sub_00733678_0x733678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00733678_0x733678");
#endif

    switch (ctx->pc) {
        case 0x7336c4u: goto label_7336c4;
        case 0x7336f8u: goto label_7336f8;
        case 0x733714u: goto label_733714;
        case 0x73371cu: goto label_73371c;
        case 0x733730u: goto label_733730;
        case 0x733738u: goto label_733738;
        case 0x73375cu: goto label_73375c;
        case 0x7337d8u: goto label_7337d8;
        case 0x7337e0u: goto label_7337e0;
        case 0x7337f0u: goto label_7337f0;
        case 0x733800u: goto label_733800;
        case 0x73380cu: goto label_73380c;
        case 0x73382cu: goto label_73382c;
        case 0x733840u: goto label_733840;
        case 0x73384cu: goto label_73384c;
        case 0x733894u: goto label_733894;
        case 0x7338d4u: goto label_7338d4;
        case 0x7338ecu: goto label_7338ec;
        case 0x733900u: goto label_733900;
        case 0x733928u: goto label_733928;
        case 0x733a0cu: goto label_733a0c;
        case 0x733ab0u: goto label_733ab0;
        case 0x733b14u: goto label_733b14;
        case 0x733b48u: goto label_733b48;
        default: break;
    }

    ctx->pc = 0x733678u;

    // 0x733678: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x733678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x73367c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x73367cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x733680: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x733680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x733684: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x733684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x733688: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x733688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73368c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x73368cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x733690: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x733690u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733694: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x733694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x733698: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x733698u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73369c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x73369cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7336a0: 0x8e460044  lw          $a2, 0x44($s2)
    ctx->pc = 0x7336a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7336a4: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x7336a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x7336a8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7336a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7336ac: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x7336acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x7336b0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7336b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x7336b4: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x7336B4u;
    {
        const bool branch_taken_0x7336b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7336B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7336B4u;
        // 0x7336b8: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7336b4) {
            ctx->pc = 0x733950u;
            goto label_733950;
        }
    }
    ctx->pc = 0x7336BCu;
    // 0x7336bc: 0xc1755f0  jal         func_5D57C0
    ctx->pc = 0x7336BCu;
    SET_GPR_U32(ctx, 31, 0x7336C4u);
    ctx->pc = 0x5D57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57C0u, 0x7336BCu, 0x7336C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7336C4u;
label_7336c4:
    // 0x7336c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7336C4u;
    {
        const bool branch_taken_0x7336c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7336C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7336C4u;
        // 0x7336c8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7336c4) {
            ctx->pc = 0x7336D4u;
            goto label_7336d4;
        }
    }
    ctx->pc = 0x7336CCu;
    // 0x7336cc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7336ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7336d0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7336d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7336d4:
    // 0x7336d4: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x7336d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7336d8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7336d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7336dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7336DCu;
    {
        const bool branch_taken_0x7336dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7336E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7336DCu;
        // 0x7336e0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7336dc) {
            ctx->pc = 0x7336F0u;
            goto label_7336f0;
        }
    }
    ctx->pc = 0x7336E4u;
    // 0x7336e4: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x7336e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x7336e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7336e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7336ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7336ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7336f0:
    // 0x7336f0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x7336F0u;
    SET_GPR_U32(ctx, 31, 0x7336F8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7336F0u, 0x7336F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7336F8u;
label_7336f8:
    // 0x7336f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7336f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7336fc: 0x12300003  beq         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7336FCu;
    {
        const bool branch_taken_0x7336fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x733700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7336FCu;
        // 0x733700: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7336fc) {
            ctx->pc = 0x73370Cu;
            goto label_73370c;
        }
    }
    ctx->pc = 0x733704u;
    // 0x733704: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x733704u;
    {
        const bool branch_taken_0x733704 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x733704) {
            ctx->pc = 0x733728u;
            goto label_733728;
        }
    }
    ctx->pc = 0x73370Cu;
label_73370c:
    // 0x73370c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73370Cu;
    SET_GPR_U32(ctx, 31, 0x733714u);
    ctx->pc = 0x733710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73370Cu;
    // 0x733710: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73370Cu, 0x733714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733714u;
label_733714:
    // 0x733714: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x733714u;
    SET_GPR_U32(ctx, 31, 0x73371Cu);
    ctx->pc = 0x733718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733714u;
    // 0x733718: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x733714u, 0x73371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73371Cu;
label_73371c:
    // 0x73371c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x73371cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x733720: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x733720u;
    {
        const bool branch_taken_0x733720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733720u;
        // 0x733724: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733720) {
            ctx->pc = 0x733740u;
            goto label_733740;
        }
    }
    ctx->pc = 0x733728u;
label_733728:
    // 0x733728: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x733728u;
    SET_GPR_U32(ctx, 31, 0x733730u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x733728u, 0x733730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733730u;
label_733730:
    // 0x733730: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x733730u;
    SET_GPR_U32(ctx, 31, 0x733738u);
    ctx->pc = 0x733734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733730u;
    // 0x733734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x733730u, 0x733738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733738u;
label_733738:
    // 0x733738: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x733738u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x73373c: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x73373cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_733740:
    // 0x733740: 0xa3b00003  sb          $s0, 0x3($sp)
    ctx->pc = 0x733740u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x733744: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x733744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x733748: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x733748u;
    {
        const bool branch_taken_0x733748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733748u;
        // 0x73374c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733748) {
            ctx->pc = 0x73378Cu;
            goto label_73378c;
        }
    }
    ctx->pc = 0x733750u;
    // 0x733750: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x733750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733754: 0xc16d094  jal         func_5B4250
    ctx->pc = 0x733754u;
    SET_GPR_U32(ctx, 31, 0x73375Cu);
    ctx->pc = 0x733758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733754u;
    // 0x733758: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4250u, 0x733754u, 0x73375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73375Cu;
label_73375c:
    // 0x73375c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x73375cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x733760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x733760u;
    {
        const bool branch_taken_0x733760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733760u;
        // 0x733764: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733760) {
            ctx->pc = 0x733774u;
            goto label_733774;
        }
    }
    ctx->pc = 0x733768u;
    // 0x733768: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x733768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x73376c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73376cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x733770: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_733774:
    // 0x733774: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x733774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x733778: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x733778u;
    {
        const bool branch_taken_0x733778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733778u;
        // 0x73377c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733778) {
            ctx->pc = 0x73378Cu;
            goto label_73378c;
        }
    }
    ctx->pc = 0x733780u;
    // 0x733780: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x733780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x733784: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x733784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x733788: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_73378c:
    // 0x73378c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x733790: 0x12220056  beq         $s1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x733790u;
    {
        const bool branch_taken_0x733790 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x733794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733790u;
        // 0x733794: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733790) {
            ctx->pc = 0x7338ECu;
            goto label_7338ec;
        }
    }
    ctx->pc = 0x733798u;
    // 0x733798: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x733798u;
    {
        const bool branch_taken_0x733798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733798u;
        // 0x73379c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733798) {
            ctx->pc = 0x7337B0u;
            goto label_7337b0;
        }
    }
    ctx->pc = 0x7337A0u;
    // 0x7337a0: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7337A0u;
    {
        const bool branch_taken_0x7337a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7337A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7337A0u;
        // 0x7337a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7337a0) {
            ctx->pc = 0x7337C4u;
            goto label_7337c4;
        }
    }
    ctx->pc = 0x7337A8u;
    // 0x7337a8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x7337A8u;
    {
        const bool branch_taken_0x7337a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7337ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7337A8u;
        // 0x7337ac: 0x37a50002  ori         $a1, $sp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7337a8) {
            ctx->pc = 0x7338DCu;
            goto label_7338dc;
        }
    }
    ctx->pc = 0x7337B0u;
label_7337b0:
    // 0x7337b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7337b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7337b4: 0x1222002a  beq         $s1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7337B4u;
    {
        const bool branch_taken_0x7337b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7337B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7337B4u;
        // 0x7337b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7337b4) {
            ctx->pc = 0x733860u;
            goto label_733860;
        }
    }
    ctx->pc = 0x7337BCu;
    // 0x7337bc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x7337BCu;
    {
        const bool branch_taken_0x7337bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7337C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7337BCu;
        // 0x7337c0: 0x37a50002  ori         $a1, $sp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7337bc) {
            ctx->pc = 0x7338DCu;
            goto label_7338dc;
        }
    }
    ctx->pc = 0x7337C4u;
label_7337c4:
    // 0x7337c4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7337c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7337c8: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x7337c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x7337cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7337ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7337d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7337D0u;
    SET_GPR_U32(ctx, 31, 0x7337D8u);
    ctx->pc = 0x7337D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7337D0u;
    // 0x7337d4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7337D0u, 0x7337D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7337D8u;
label_7337d8:
    // 0x7337d8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x7337D8u;
    SET_GPR_U32(ctx, 31, 0x7337E0u);
    ctx->pc = 0x7337DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7337D8u;
    // 0x7337dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x7337D8u, 0x7337E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7337E0u;
label_7337e0:
    // 0x7337e0: 0x16020037  bne         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x7337E0u;
    {
        const bool branch_taken_0x7337e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7337E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7337E0u;
        // 0x7337e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7337e0) {
            ctx->pc = 0x7338C0u;
            goto label_7338c0;
        }
    }
    ctx->pc = 0x7337E8u;
    // 0x7337e8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x7337E8u;
    SET_GPR_U32(ctx, 31, 0x7337F0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7337E8u, 0x7337F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7337F0u;
label_7337f0:
    // 0x7337f0: 0x1451000c  bne         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x7337F0u;
    {
        const bool branch_taken_0x7337f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x7337f0) {
            ctx->pc = 0x733824u;
            goto label_733824;
        }
    }
    ctx->pc = 0x7337F8u;
    // 0x7337f8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x7337F8u;
    SET_GPR_U32(ctx, 31, 0x733800u);
    ctx->pc = 0x7337FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7337F8u;
    // 0x7337fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x7337F8u, 0x733800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733800u;
label_733800:
    // 0x733800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x733800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733804: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x733804u;
    SET_GPR_U32(ctx, 31, 0x73380Cu);
    ctx->pc = 0x733808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733804u;
    // 0x733808: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x733804u, 0x73380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73380Cu;
label_73380c:
    // 0x73380c: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x73380cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x733810: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x733810u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x733814: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x733814u;
    {
        const bool branch_taken_0x733814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x733818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733814u;
        // 0x733818: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733814) {
            ctx->pc = 0x733824u;
            goto label_733824;
        }
    }
    ctx->pc = 0x73381Cu;
    // 0x73381c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x73381Cu;
    {
        const bool branch_taken_0x73381c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73381Cu;
        // 0x733820: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73381c) {
            ctx->pc = 0x7338B4u;
            goto label_7338b4;
        }
    }
    ctx->pc = 0x733824u;
label_733824:
    // 0x733824: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x733824u;
    SET_GPR_U32(ctx, 31, 0x73382Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x733824u, 0x73382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73382Cu;
label_73382c:
    // 0x73382c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73382cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x733830: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x733830u;
    {
        const bool branch_taken_0x733830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x733834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733830u;
        // 0x733834: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733830) {
            ctx->pc = 0x7338C0u;
            goto label_7338c0;
        }
    }
    ctx->pc = 0x733838u;
    // 0x733838: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x733838u;
    SET_GPR_U32(ctx, 31, 0x733840u);
    ctx->pc = 0x73383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733838u;
    // 0x73383c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x733838u, 0x733840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733840u;
label_733840:
    // 0x733840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x733840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733844: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x733844u;
    SET_GPR_U32(ctx, 31, 0x73384Cu);
    ctx->pc = 0x733848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733844u;
    // 0x733848: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x733844u, 0x73384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73384Cu;
label_73384c:
    // 0x73384c: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x73384Cu;
    {
        const bool branch_taken_0x73384c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x733850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73384Cu;
        // 0x733850: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73384c) {
            ctx->pc = 0x7338C0u;
            goto label_7338c0;
        }
    }
    ctx->pc = 0x733854u;
    // 0x733854: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x733854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x733858: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x733858u;
    {
        const bool branch_taken_0x733858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733858u;
        // 0x73385c: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733858) {
            ctx->pc = 0x7338B4u;
            goto label_7338b4;
        }
    }
    ctx->pc = 0x733860u;
label_733860:
    // 0x733860: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x733860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x733864: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x733864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x733868: 0x9245008e  lbu         $a1, 0x8E($s2)
    ctx->pc = 0x733868u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 142)));
    // 0x73386c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73386cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x733870: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x733870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x733874: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x733874u;
    {
        const bool branch_taken_0x733874 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x733878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733874u;
        // 0x733878: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733874) {
            ctx->pc = 0x733888u;
            goto label_733888;
        }
    }
    ctx->pc = 0x73387Cu;
    // 0x73387c: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x73387cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x733880: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x733880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x733884: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_733888:
    // 0x733888: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x733888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x73388c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x73388Cu;
    SET_GPR_U32(ctx, 31, 0x733894u);
    ctx->pc = 0x733890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73388Cu;
    // 0x733890: 0x2645007c  addiu       $a1, $s2, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x73388Cu, 0x733894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733894u;
label_733894:
    // 0x733894: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x733894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x733898: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x733898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73389c: 0x0  nop
    ctx->pc = 0x73389cu;
    // NOP
    // 0x7338a0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7338a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7338a4: 0x0  nop
    ctx->pc = 0x7338a4u;
    // NOP
    // 0x7338a8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7338A8u;
    {
        const bool branch_taken_0x7338a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7338ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7338A8u;
        // 0x7338ac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7338a8) {
            ctx->pc = 0x7338BCu;
            goto label_7338bc;
        }
    }
    ctx->pc = 0x7338B0u;
    // 0x7338b0: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x7338b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_7338b4:
    // 0x7338b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7338b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7338b8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7338b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7338bc:
    // 0x7338bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7338bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7338c0:
    // 0x7338c0: 0x37a50002  ori         $a1, $sp, 0x2
    ctx->pc = 0x7338c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x7338c4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7338c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7338c8: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x7338c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x7338cc: 0xc1ccd26  jal         func_733498
    ctx->pc = 0x7338CCu;
    SET_GPR_U32(ctx, 31, 0x7338D4u);
    ctx->pc = 0x7338D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7338CCu;
    // 0x7338d0: 0x37a80003  ori         $t0, $sp, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x733498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733498u, 0x7338CCu, 0x7338D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7338D4u;
label_7338d4:
    // 0x7338d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7338D4u;
    {
        const bool branch_taken_0x7338d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7338D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7338D4u;
        // 0x7338d8: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7338d4) {
            ctx->pc = 0x7338F0u;
            goto label_7338f0;
        }
    }
    ctx->pc = 0x7338DCu;
label_7338dc:
    // 0x7338dc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7338dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7338e0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x7338e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x7338e4: 0xc1ccd26  jal         func_733498
    ctx->pc = 0x7338E4u;
    SET_GPR_U32(ctx, 31, 0x7338ECu);
    ctx->pc = 0x7338E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7338E4u;
    // 0x7338e8: 0x37a80003  ori         $t0, $sp, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x733498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733498u, 0x7338E4u, 0x7338ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7338ECu;
label_7338ec:
    // 0x7338ec: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x7338ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_7338f0:
    // 0x7338f0: 0x104000ae  beqz        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x7338F0u;
    {
        const bool branch_taken_0x7338f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7338F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7338F0u;
        // 0x7338f4: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7338f0) {
            ctx->pc = 0x733BACu;
            goto label_733bac;
        }
    }
    ctx->pc = 0x7338F8u;
    // 0x7338f8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x7338F8u;
    SET_GPR_U32(ctx, 31, 0x733900u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x7338F8u, 0x733900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733900u;
label_733900:
    // 0x733900: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x733900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x733904: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x733904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x733908: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x733908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73390c: 0x0  nop
    ctx->pc = 0x73390cu;
    // NOP
    // 0x733910: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x733910u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x733914: 0x0  nop
    ctx->pc = 0x733914u;
    // NOP
    // 0x733918: 0x45000076  bc1f        . + 4 + (0x76 << 2)
    ctx->pc = 0x733918u;
    {
        const bool branch_taken_0x733918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733918u;
        // 0x73391c: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733918) {
            ctx->pc = 0x733AF4u;
            goto label_733af4;
        }
    }
    ctx->pc = 0x733920u;
    // 0x733920: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x733920u;
    SET_GPR_U32(ctx, 31, 0x733928u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x733920u, 0x733928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733928u;
label_733928:
    // 0x733928: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x733928u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x73392c: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x73392cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x733930: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x733930u;
    {
        const bool branch_taken_0x733930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x733934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733930u;
        // 0x733934: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733930) {
            ctx->pc = 0x733940u;
            goto label_733940;
        }
    }
    ctx->pc = 0x733938u;
    // 0x733938: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x733938u;
    {
        const bool branch_taken_0x733938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733938u;
        // 0x73393c: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733938) {
            ctx->pc = 0x733944u;
            goto label_733944;
        }
    }
    ctx->pc = 0x733940u;
label_733940:
    // 0x733940: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x733940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_733944:
    // 0x733944: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x733944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x733948: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x733948u;
    {
        const bool branch_taken_0x733948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733948u;
        // 0x73394c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733948) {
            ctx->pc = 0x733AF0u;
            goto label_733af0;
        }
    }
    ctx->pc = 0x733950u;
label_733950:
    // 0x733950: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x733950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x733954: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x733954u;
    {
        const bool branch_taken_0x733954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733954u;
        // 0x733958: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733954) {
            ctx->pc = 0x733ACCu;
            goto label_733acc;
        }
    }
    ctx->pc = 0x73395Cu;
    // 0x73395c: 0x34048001  ori         $a0, $zero, 0x8001
    ctx->pc = 0x73395cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x733960: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x733960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x733964: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x733968: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x733968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x73396c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x73396Cu;
    {
        const bool branch_taken_0x73396c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x733970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73396Cu;
        // 0x733970: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73396c) {
            ctx->pc = 0x733994u;
            goto label_733994;
        }
    }
    ctx->pc = 0x733974u;
    // 0x733974: 0x8e430084  lw          $v1, 0x84($s2)
    ctx->pc = 0x733974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
    // 0x733978: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x733978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x73397c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73397Cu;
    {
        const bool branch_taken_0x73397c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x733980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73397Cu;
        // 0x733980: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73397c) {
            ctx->pc = 0x733994u;
            goto label_733994;
        }
    }
    ctx->pc = 0x733984u;
    // 0x733984: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x733984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x733988: 0x34428001  ori         $v0, $v0, 0x8001
    ctx->pc = 0x733988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
    // 0x73398c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x73398cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x733990: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x733990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_733994:
    // 0x733994: 0xc64100a0  lwc1        $f1, 0xA0($s2)
    ctx->pc = 0x733994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x733998: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x733998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
    // 0x73399c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73399cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7339a0: 0x0  nop
    ctx->pc = 0x7339a0u;
    // NOP
    // 0x7339a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7339a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7339a8: 0x0  nop
    ctx->pc = 0x7339a8u;
    // NOP
    // 0x7339ac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7339ACu;
    {
        const bool branch_taken_0x7339ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7339B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7339ACu;
        // 0x7339b0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7339ac) {
            ctx->pc = 0x7339BCu;
            goto label_7339bc;
        }
    }
    ctx->pc = 0x7339B4u;
    // 0x7339b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7339B4u;
    {
        const bool branch_taken_0x7339b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7339B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7339B4u;
        // 0x7339b8: 0x34421000  ori         $v0, $v0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7339b4) {
            ctx->pc = 0x7339DCu;
            goto label_7339dc;
        }
    }
    ctx->pc = 0x7339BCu;
label_7339bc:
    // 0x7339bc: 0xc641005c  lwc1        $f1, 0x5C($s2)
    ctx->pc = 0x7339bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7339c0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x7339c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x7339c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7339c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7339c8: 0x0  nop
    ctx->pc = 0x7339c8u;
    // NOP
    // 0x7339cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7339ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7339d0: 0x0  nop
    ctx->pc = 0x7339d0u;
    // NOP
    // 0x7339d4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7339D4u;
    {
        const bool branch_taken_0x7339d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7339D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7339D4u;
        // 0x7339d8: 0x34424000  ori         $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7339d4) {
            ctx->pc = 0x7339E0u;
            goto label_7339e0;
        }
    }
    ctx->pc = 0x7339DCu;
label_7339dc:
    // 0x7339dc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7339dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7339e0:
    // 0x7339e0: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x7339e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7339e4: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x7339e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x7339e8: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x7339e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x7339ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7339ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7339f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7339F0u;
    {
        const bool branch_taken_0x7339f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7339F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7339F0u;
        // 0x7339f4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7339f0) {
            ctx->pc = 0x733A04u;
            goto label_733a04;
        }
    }
    ctx->pc = 0x7339F8u;
    // 0x7339f8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x7339f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x7339fc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7339fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x733a00: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_733a04:
    // 0x733a04: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x733A04u;
    SET_GPR_U32(ctx, 31, 0x733A0Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x733A04u, 0x733A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733A0Cu;
label_733a0c:
    // 0x733a0c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x733a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x733a10: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x733a10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x733a14: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x733A14u;
    {
        const bool branch_taken_0x733a14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x733a14) {
            ctx->pc = 0x733A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733A14u;
            // 0x733a18: 0x8e4300b0  lw          $v1, 0xB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733A50u;
            goto label_733a50;
        }
    }
    ctx->pc = 0x733A1Cu;
    // 0x733a1c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x733a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x733a20: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x733a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x733a24: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x733a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x733a28: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x733A28u;
    {
        const bool branch_taken_0x733a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x733a28) {
            ctx->pc = 0x733A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733A28u;
            // 0x733a2c: 0x8e4300b0  lw          $v1, 0xB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733A50u;
            goto label_733a50;
        }
    }
    ctx->pc = 0x733A30u;
    // 0x733a30: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x733a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x733a34: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x733a34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    // 0x733a38: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x733a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x733a3c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x733a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x733a40: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x733a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x733a44: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x733a48: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x733a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x733a4c: 0x8e4300b0  lw          $v1, 0xB0($s2)
    ctx->pc = 0x733a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
label_733a50:
    // 0x733a50: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x733a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x733a54: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x733A54u;
    {
        const bool branch_taken_0x733a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x733A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733A54u;
        // 0x733a58: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733a54) {
            ctx->pc = 0x733A64u;
            goto label_733a64;
        }
    }
    ctx->pc = 0x733A5Cu;
    // 0x733a5c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x733a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x733a60: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_733a64:
    // 0x733a64: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x733A64u;
    {
        const bool branch_taken_0x733a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x733A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733A64u;
        // 0x733a68: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733a64) {
            ctx->pc = 0x733A7Cu;
            goto label_733a7c;
        }
    }
    ctx->pc = 0x733A6Cu;
    // 0x733a6c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x733A6Cu;
    {
        const bool branch_taken_0x733a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x733A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733A6Cu;
        // 0x733a70: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733a6c) {
            ctx->pc = 0x733A9Cu;
            goto label_733a9c;
        }
    }
    ctx->pc = 0x733A74u;
    // 0x733a74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x733A74u;
    {
        const bool branch_taken_0x733a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x733a74) {
            ctx->pc = 0x733AA8u;
            goto label_733aa8;
        }
    }
    ctx->pc = 0x733A7Cu;
label_733a7c:
    // 0x733a7c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x733a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x733a80: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x733a80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x733a84: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x733a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x733a88: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x733a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x733a8c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x733a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x733a90: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x733a94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x733A94u;
    {
        const bool branch_taken_0x733a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733A94u;
        // 0x733a98: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733a94) {
            ctx->pc = 0x733AA8u;
            goto label_733aa8;
        }
    }
    ctx->pc = 0x733A9Cu;
label_733a9c:
    // 0x733a9c: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x733a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x733aa0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x733aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x733aa4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x733aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_733aa8:
    // 0x733aa8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x733AA8u;
    SET_GPR_U32(ctx, 31, 0x733AB0u);
    ctx->pc = 0x733AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733AA8u;
    // 0x733aac: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x733AA8u, 0x733AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733AB0u;
label_733ab0:
    // 0x733ab0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x733AB0u;
    {
        const bool branch_taken_0x733ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x733ab0) {
            ctx->pc = 0x733AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733AB0u;
            // 0x733ab4: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733AF4u;
            goto label_733af4;
        }
    }
    ctx->pc = 0x733AB8u;
    // 0x733ab8: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x733ab8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x733abc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x733ABCu;
    {
        const bool branch_taken_0x733abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733ABCu;
        // 0x733ac0: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733abc) {
            ctx->pc = 0x733AF0u;
            goto label_733af0;
        }
    }
    ctx->pc = 0x733AC4u;
    // 0x733ac4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x733AC4u;
    {
        const bool branch_taken_0x733ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733AC4u;
        // 0x733ac8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733ac4) {
            ctx->pc = 0x733AF0u;
            goto label_733af0;
        }
    }
    ctx->pc = 0x733ACCu;
label_733acc:
    // 0x733acc: 0x30c20080  andi        $v0, $a2, 0x80
    ctx->pc = 0x733accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x733ad0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x733AD0u;
    {
        const bool branch_taken_0x733ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x733ad0) {
            ctx->pc = 0x733AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733AD0u;
            // 0x733ad4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733AE0u;
            goto label_733ae0;
        }
    }
    ctx->pc = 0x733AD8u;
    // 0x733ad8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x733AD8u;
    {
        const bool branch_taken_0x733ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733AD8u;
        // 0x733adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733ad8) {
            ctx->pc = 0x733BB8u;
            goto label_733bb8;
        }
    }
    ctx->pc = 0x733AE0u;
label_733ae0:
    // 0x733ae0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x733ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x733ae4: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x733AE4u;
    {
        const bool branch_taken_0x733ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x733AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733AE4u;
        // 0x733ae8: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733ae4) {
            ctx->pc = 0x733AF0u;
            goto label_733af0;
        }
    }
    ctx->pc = 0x733AECu;
    // 0x733aec: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x733aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_733af0:
    // 0x733af0: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x733af0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_733af4:
    // 0x733af4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x733AF4u;
    {
        const bool branch_taken_0x733af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733AF4u;
        // 0x733af8: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733af4) {
            ctx->pc = 0x733BACu;
            goto label_733bac;
        }
    }
    ctx->pc = 0x733AFCu;
    // 0x733afc: 0x52600003  beql        $s3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x733AFCu;
    {
        const bool branch_taken_0x733afc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x733afc) {
            ctx->pc = 0x733B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733AFCu;
            // 0x733b00: 0x924400bc  lbu         $a0, 0xBC($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733B0Cu;
            goto label_733b0c;
        }
    }
    ctx->pc = 0x733B04u;
    // 0x733b04: 0x924400bc  lbu         $a0, 0xBC($s2)
    ctx->pc = 0x733b04u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x733b08: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x733b08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_733b0c:
    // 0x733b0c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x733B0Cu;
    SET_GPR_U32(ctx, 31, 0x733B14u);
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x733B0Cu, 0x733B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733B14u;
label_733b14:
    // 0x733b14: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x733b14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733b18: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x733b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x733b1c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x733b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x733b20: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x733B20u;
    {
        const bool branch_taken_0x733b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x733B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733B20u;
        // 0x733b24: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733b20) {
            ctx->pc = 0x733B34u;
            goto label_733b34;
        }
    }
    ctx->pc = 0x733B28u;
    // 0x733b28: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x733b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x733b2c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x733b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x733b30: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_733b34:
    // 0x733b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x733b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733b38: 0x24a59df8  addiu       $a1, $a1, -0x6208
    ctx->pc = 0x733b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942200));
    // 0x733b3c: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x733b3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x733b40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x733B40u;
    SET_GPR_U32(ctx, 31, 0x733B48u);
    ctx->pc = 0x733B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733B40u;
    // 0x733b44: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x733B40u, 0x733B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733B48u;
label_733b48:
    // 0x733b48: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x733b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x733b4c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x733B4Cu;
    {
        const bool branch_taken_0x733b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x733B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733B4Cu;
        // 0x733b50: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733b4c) {
            ctx->pc = 0x733BA8u;
            goto label_733ba8;
        }
    }
    ctx->pc = 0x733B54u;
    // 0x733b54: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x733b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x733b58: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x733b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x733b5c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x733b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x733b60: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x733B60u;
    {
        const bool branch_taken_0x733b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x733B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733B60u;
        // 0x733b64: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733b60) {
            ctx->pc = 0x733BACu;
            goto label_733bac;
        }
    }
    ctx->pc = 0x733B68u;
    // 0x733b68: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x733b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x733b6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x733B6Cu;
    {
        const bool branch_taken_0x733b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733B6Cu;
        // 0x733b70: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733b6c) {
            ctx->pc = 0x733B84u;
            goto label_733b84;
        }
    }
    ctx->pc = 0x733B74u;
    // 0x733b74: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x733b74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x733b78: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x733b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x733b7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x733B7Cu;
    {
        const bool branch_taken_0x733b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733B7Cu;
        // 0x733b80: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733b7c) {
            ctx->pc = 0x733B9Cu;
            goto label_733b9c;
        }
    }
    ctx->pc = 0x733B84u;
label_733b84:
    // 0x733b84: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x733b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x733b88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x733B88u;
    {
        const bool branch_taken_0x733b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733B88u;
        // 0x733b8c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733b88) {
            ctx->pc = 0x733BA8u;
            goto label_733ba8;
        }
    }
    ctx->pc = 0x733B90u;
    // 0x733b90: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x733b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x733b94: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x733b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x733b98: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x733b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
label_733b9c:
    // 0x733b9c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x733b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x733ba0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x733ba4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x733ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_733ba8:
    // 0x733ba8: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x733ba8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_733bac:
    // 0x733bac: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x733BACu;
    {
        const bool branch_taken_0x733bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x733BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733BACu;
        // 0x733bb0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733bac) {
            ctx->pc = 0x733BB8u;
            goto label_733bb8;
        }
    }
    ctx->pc = 0x733BB4u;
    // 0x733bb4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x733bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_733bb8:
    // 0x733bb8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x733bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x733bbc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x733bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x733bc0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x733bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x733bc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x733bc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x733bc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x733bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x733bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x733BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x733BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733BCCu;
        // 0x733bd0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x733BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x733BD4u;
    // 0x733bd4: 0x0  nop
    ctx->pc = 0x733bd4u;
    // NOP
}
