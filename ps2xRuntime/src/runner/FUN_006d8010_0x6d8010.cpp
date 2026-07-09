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

// Function: FUN_006d8010
// Address: 0x6d8010 - 0x6d8200
void FUN_006d8010_0x6d8010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8010_0x6d8010");
#endif

    switch (ctx->pc) {
        case 0x6d803cu: goto label_6d803c;
        case 0x6d8064u: goto label_6d8064;
        case 0x6d80e0u: goto label_6d80e0;
        case 0x6d8114u: goto label_6d8114;
        case 0x6d8130u: goto label_6d8130;
        case 0x6d8138u: goto label_6d8138;
        case 0x6d8150u: goto label_6d8150;
        case 0x6d8164u: goto label_6d8164;
        case 0x6d8188u: goto label_6d8188;
        case 0x6d81a4u: goto label_6d81a4;
        case 0x6d81b0u: goto label_6d81b0;
        case 0x6d81b8u: goto label_6d81b8;
        case 0x6d81c0u: goto label_6d81c0;
        case 0x6d81e4u: goto label_6d81e4;
        default: break;
    }

    ctx->pc = 0x6d8010u;

    // 0x6d8010: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6d8010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6d8014: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6d8014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6d8018: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6d8018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6d801c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d801cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8020: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6d8020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6d8024: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6d8024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8028: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6d8028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6d802c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6d802cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8030: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x6d8030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x6d8034: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D8034u;
    SET_GPR_U32(ctx, 31, 0x6D803Cu);
    ctx->pc = 0x6D8038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8034u;
    // 0x6d8038: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D8034u, 0x6D803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D803Cu;
label_6d803c:
    // 0x6d803c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d803cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d8040: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x6d8040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6d8044: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6d8044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8048: 0x24a5ade0  addiu       $a1, $a1, -0x5220
    ctx->pc = 0x6d8048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946272));
    // 0x6d804c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x6d804cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x6d8050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d8050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8054: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x6d8054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x6d8058: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x6d8058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x6d805c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D805Cu;
    SET_GPR_U32(ctx, 31, 0x6D8064u);
    ctx->pc = 0x6D8060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D805Cu;
    // 0x6d8060: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D805Cu, 0x6D8064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8064u;
label_6d8064:
    // 0x6d8064: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6d8064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6d8068: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6d8068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6d806c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x6d806cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x6d8070: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6d8070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d8074: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x6d8074u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x6d8078: 0x34049882  ori         $a0, $zero, 0x9882
    ctx->pc = 0x6d8078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39042);
    // 0x6d807c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6d807cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6d8080: 0x34848eaa  ori         $a0, $a0, 0x8EAA
    ctx->pc = 0x6d8080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36522);
    // 0x6d8084: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6d8084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6d8088: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x6d8088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x6d808c: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x6d808cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x6d8090: 0x34844755  ori         $a0, $a0, 0x4755
    ctx->pc = 0x6d8090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18261);
    // 0x6d8094: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x6d8094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x6d8098: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6d8098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d809c: 0xffa40038  sd          $a0, 0x38($sp)
    ctx->pc = 0x6d809cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 4));
    // 0x6d80a0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6d80a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d80a4: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x6d80a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x6d80a8: 0x3c034c41  lui         $v1, 0x4C41
    ctx->pc = 0x6d80a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19521 << 16));
    // 0x6d80ac: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x6d80acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
    // 0x6d80b0: 0x34634755  ori         $v1, $v1, 0x4755
    ctx->pc = 0x6d80b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18261);
    // 0x6d80b4: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x6d80b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x6d80b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6d80b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d80bc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6d80bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6d80c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d80c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d80c4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x6d80c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x6d80c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d80c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d80cc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x6d80ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x6d80d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d80d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d80d4: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x6d80d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x6d80d8: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D80D8u;
    SET_GPR_U32(ctx, 31, 0x6D80E0u);
    ctx->pc = 0x6D80DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D80D8u;
    // 0x6d80dc: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D80D8u, 0x6D80E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D80E0u;
label_6d80e0:
    // 0x6d80e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d80e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d80e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d80e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d80e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d80e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d80ec: 0x34079882  ori         $a3, $zero, 0x9882
    ctx->pc = 0x6d80ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39042);
    // 0x6d80f0: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x6d80f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x6d80f4: 0x34e78eaa  ori         $a3, $a3, 0x8EAA
    ctx->pc = 0x6d80f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36522);
    // 0x6d80f8: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x6d80f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x6d80fc: 0x34e7c8ac  ori         $a3, $a3, 0xC8AC
    ctx->pc = 0x6d80fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)51372);
    // 0x6d8100: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x6d8100u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x6d8104: 0x34e75350  ori         $a3, $a3, 0x5350
    ctx->pc = 0x6d8104u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21328);
    // 0x6d8108: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x6d8108u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6d810c: 0xc1febac  jal         func_7FAEB0
    ctx->pc = 0x6D810Cu;
    SET_GPR_U32(ctx, 31, 0x6D8114u);
    ctx->pc = 0x6D8110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D810Cu;
    // 0x6d8110: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAEB0u, 0x6D810Cu, 0x6D8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8114u;
label_6d8114:
    // 0x6d8114: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x6d8114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d8118: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6d8118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d811c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6D811Cu;
    {
        const bool branch_taken_0x6d811c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D811Cu;
        // 0x6d8120: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d811c) {
            ctx->pc = 0x6D8154u;
            goto label_6d8154;
        }
    }
    ctx->pc = 0x6D8124u;
    // 0x6d8124: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d8124u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d8128: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D8128u;
    SET_GPR_U32(ctx, 31, 0x6D8130u);
    ctx->pc = 0x6D812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8128u;
    // 0x6d812c: 0x2610ae18  addiu       $s0, $s0, -0x51E8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D8128u, 0x6D8130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8130u;
label_6d8130:
    // 0x6d8130: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D8130u;
    SET_GPR_U32(ctx, 31, 0x6D8138u);
    ctx->pc = 0x6D8134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8130u;
    // 0x6d8134: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D8130u, 0x6D8138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8138u;
label_6d8138:
    // 0x6d8138: 0x8fa80068  lw          $t0, 0x68($sp)
    ctx->pc = 0x6d8138u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6d813c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d813cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8140: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d8140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d8144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8148u;
    SET_GPR_U32(ctx, 31, 0x6D8150u);
    ctx->pc = 0x6D814Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8148u;
    // 0x6d814c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8148u, 0x6D8150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8150u;
label_6d8150:
    // 0x6d8150: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d8150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_6d8154:
    // 0x6d8154: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x6d8154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x6d8158: 0x24a5ab88  addiu       $a1, $a1, -0x5478
    ctx->pc = 0x6d8158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945672));
    // 0x6d815c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D815Cu;
    SET_GPR_U32(ctx, 31, 0x6D8164u);
    ctx->pc = 0x6D8160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D815Cu;
    // 0x6d8160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D815Cu, 0x6D8164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8164u;
label_6d8164:
    // 0x6d8164: 0x8fb00074  lw          $s0, 0x74($sp)
    ctx->pc = 0x6d8164u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x6d8168: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d8168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d816c: 0x24a5ae58  addiu       $a1, $a1, -0x51A8
    ctx->pc = 0x6d816cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946392));
    // 0x6d8170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d8170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8174: 0x2138026  xor         $s0, $s0, $s3
    ctx->pc = 0x6d8174u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 19));
    // 0x6d8178: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x6d8178u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6d817c: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x6d817cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d8180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8180u;
    SET_GPR_U32(ctx, 31, 0x6D8188u);
    ctx->pc = 0x6D8184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8180u;
    // 0x6d8184: 0x3a63025  or          $a2, $sp, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8180u, 0x6D8188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8188u;
label_6d8188:
    // 0x6d8188: 0x3a100001  xori        $s0, $s0, 0x1
    ctx->pc = 0x6d8188u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x6d818c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d818cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d8190: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6d8190u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d8194: 0x24a5ae80  addiu       $a1, $a1, -0x5180
    ctx->pc = 0x6d8194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946432));
    // 0x6d8198: 0x3b03025  or          $a2, $sp, $s0
    ctx->pc = 0x6d8198u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | GPR_U64(ctx, 16));
    // 0x6d819c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D819Cu;
    SET_GPR_U32(ctx, 31, 0x6D81A4u);
    ctx->pc = 0x6D81A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D819Cu;
    // 0x6d81a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D819Cu, 0x6D81A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D81A4u;
label_6d81a4:
    // 0x6d81a4: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d81a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d81a8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D81A8u;
    SET_GPR_U32(ctx, 31, 0x6D81B0u);
    ctx->pc = 0x6D81ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D81A8u;
    // 0x6d81ac: 0x2610aea8  addiu       $s0, $s0, -0x5158 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D81A8u, 0x6D81B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D81B0u;
label_6d81b0:
    // 0x6d81b0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D81B0u;
    SET_GPR_U32(ctx, 31, 0x6D81B8u);
    ctx->pc = 0x6D81B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D81B0u;
    // 0x6d81b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D81B0u, 0x6D81B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D81B8u;
label_6d81b8:
    // 0x6d81b8: 0xc1b5e0e  jal         func_6D7838
    ctx->pc = 0x6D81B8u;
    SET_GPR_U32(ctx, 31, 0x6D81C0u);
    ctx->pc = 0x6D81BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D81B8u;
    // 0x6d81bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7838u, 0x6D81B8u, 0x6D81C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D81C0u;
label_6d81c0:
    // 0x6d81c0: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x6d81c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d81c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d81c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d81c8: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x6d81c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d81cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d81ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d81d0: 0x8fab0070  lw          $t3, 0x70($sp)
    ctx->pc = 0x6d81d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d81d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d81d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d81d8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6d81d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d81dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D81DCu;
    SET_GPR_U32(ctx, 31, 0x6D81E4u);
    ctx->pc = 0x6D81E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D81DCu;
    // 0x6d81e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D81DCu, 0x6D81E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D81E4u;
label_6d81e4:
    // 0x6d81e4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6d81e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d81e8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6d81e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d81ec: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6d81ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d81f0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6d81f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d81f4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x6d81f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d81f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D81F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D81FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D81F8u;
        // 0x6d81fc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D81F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8200u;
}
