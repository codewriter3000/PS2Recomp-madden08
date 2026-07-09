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

// Function: sub_005640C8
// Address: 0x5640c8 - 0x564228
void sub_005640C8_0x5640c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005640C8_0x5640c8");
#endif

    switch (ctx->pc) {
        case 0x5640e4u: goto label_5640e4;
        case 0x5640f4u: goto label_5640f4;
        case 0x564104u: goto label_564104;
        case 0x564158u: goto label_564158;
        case 0x5641acu: goto label_5641ac;
        case 0x5641d8u: goto label_5641d8;
        case 0x5641e0u: goto label_5641e0;
        case 0x5641e8u: goto label_5641e8;
        case 0x5641f4u: goto label_5641f4;
        case 0x564218u: goto label_564218;
        default: break;
    }

    ctx->pc = 0x5640c8u;

    // 0x5640c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5640c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5640cc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5640ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5640d0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x5640d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5640d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5640d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5640d8: 0x24a55b30  addiu       $a1, $a1, 0x5B30
    ctx->pc = 0x5640d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23344));
    // 0x5640dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5640DCu;
    SET_GPR_U32(ctx, 31, 0x5640E4u);
    ctx->pc = 0x5640E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5640DCu;
    // 0x5640e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5640DCu, 0x5640E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5640E4u;
label_5640e4:
    // 0x5640e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5640e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5640e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5640e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5640ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5640ECu;
    SET_GPR_U32(ctx, 31, 0x5640F4u);
    ctx->pc = 0x5640F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5640ECu;
    // 0x5640f0: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5640ECu, 0x5640F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5640F4u;
label_5640f4:
    // 0x5640f4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5640f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5640f8: 0xa7a30026  sh          $v1, 0x26($sp)
    ctx->pc = 0x5640f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x5640fc: 0xc14942c  jal         func_5250B0
    ctx->pc = 0x5640FCu;
    SET_GPR_U32(ctx, 31, 0x564104u);
    ctx->pc = 0x564100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5640FCu;
    // 0x564100: 0xa7a30024  sh          $v1, 0x24($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5250B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5250B0u, 0x5640FCu, 0x564104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564104u;
label_564104:
    // 0x564104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x564104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564108: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x564108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56410c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56410Cu;
    {
        const bool branch_taken_0x56410c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x564110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56410Cu;
        // 0x564110: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56410c) {
            ctx->pc = 0x56412Cu;
            goto label_56412c;
        }
    }
    ctx->pc = 0x564114u;
    // 0x564114: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x564114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x564118: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x564118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x56411c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x56411cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x564120: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x564120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x564124: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x564124u;
    {
        const bool branch_taken_0x564124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564124u;
        // 0x564128: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564124) {
            ctx->pc = 0x56415Cu;
            goto label_56415c;
        }
    }
    ctx->pc = 0x56412Cu;
label_56412c:
    // 0x56412c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56412cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x564130: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x564130u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x564134: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x564134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x564138: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x564138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x56413c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56413Cu;
    {
        const bool branch_taken_0x56413c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x564140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56413Cu;
        // 0x564140: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56413c) {
            ctx->pc = 0x56414Cu;
            goto label_56414c;
        }
    }
    ctx->pc = 0x564144u;
    // 0x564144: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x564144u;
    {
        const bool branch_taken_0x564144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564144u;
        // 0x564148: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564144) {
            ctx->pc = 0x56415Cu;
            goto label_56415c;
        }
    }
    ctx->pc = 0x56414Cu;
label_56414c:
    // 0x56414c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56414cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564150: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x564150u;
    SET_GPR_U32(ctx, 31, 0x564158u);
    ctx->pc = 0x564154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564150u;
    // 0x564154: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x564150u, 0x564158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564158u;
label_564158:
    // 0x564158: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x564158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_56415c:
    // 0x56415c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x56415cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x564160: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x564160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x564164: 0x24041d4c  addiu       $a0, $zero, 0x1D4C
    ctx->pc = 0x564164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7500));
    // 0x564168: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x564168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x56416c: 0x8ca5a50c  lw          $a1, -0x5AF4($a1)
    ctx->pc = 0x56416cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x564170: 0xa7a20024  sh          $v0, 0x24($sp)
    ctx->pc = 0x564170u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x564174: 0xa7a30026  sh          $v1, 0x26($sp)
    ctx->pc = 0x564174u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x564178: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x564178u;
    {
        const bool branch_taken_0x564178 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x56417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564178u;
        // 0x56417c: 0xafa40028  sw          $a0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564178) {
            ctx->pc = 0x56418Cu;
            goto label_56418c;
        }
    }
    ctx->pc = 0x564180u;
    // 0x564180: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x564180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x564184: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x564184u;
    {
        const bool branch_taken_0x564184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564184u;
        // 0x564188: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x564184) {
            ctx->pc = 0x564194u;
            goto label_564194;
        }
    }
    ctx->pc = 0x56418Cu;
label_56418c:
    // 0x56418c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x56418cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x564190: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x564190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_564194:
    // 0x564194: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x564194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x564198: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x564198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x56419c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x56419cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5641a0: 0x34420030  ori         $v0, $v0, 0x30
    ctx->pc = 0x5641a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x5641a4: 0xc1493d2  jal         func_524F48
    ctx->pc = 0x5641A4u;
    SET_GPR_U32(ctx, 31, 0x5641ACu);
    ctx->pc = 0x5641A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5641A4u;
    // 0x5641a8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F48u, 0x5641A4u, 0x5641ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5641ACu;
label_5641ac:
    // 0x5641ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5641acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5641b0: 0x8c84278c  lw          $a0, 0x278C($a0)
    ctx->pc = 0x5641b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91278Cu));
    // 0x5641b4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5641b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5641b8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5641b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5641bc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5641BCu;
    {
        const bool branch_taken_0x5641bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5641C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5641BCu;
        // 0x5641c0: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5641bc) {
            ctx->pc = 0x5641E0u;
            goto label_5641e0;
        }
    }
    ctx->pc = 0x5641C4u;
    // 0x5641c4: 0x9082001f  lbu         $v0, 0x1F($a0)
    ctx->pc = 0x5641c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x5641c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5641C8u;
    {
        const bool branch_taken_0x5641c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5641c8) {
            ctx->pc = 0x5641E0u;
            goto label_5641e0;
        }
    }
    ctx->pc = 0x5641D0u;
    // 0x5641d0: 0xc158d60  jal         func_563580
    ctx->pc = 0x5641D0u;
    SET_GPR_U32(ctx, 31, 0x5641D8u);
    ctx->pc = 0x5641D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5641D0u;
    // 0x5641d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x563580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563580u, 0x5641D0u, 0x5641D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5641D8u;
label_5641d8:
    // 0x5641d8: 0xc158acc  jal         func_562B30
    ctx->pc = 0x5641D8u;
    SET_GPR_U32(ctx, 31, 0x5641E0u);
    ctx->pc = 0x562B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562B30u, 0x5641D8u, 0x5641E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5641E0u;
label_5641e0:
    // 0x5641e0: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x5641E0u;
    SET_GPR_U32(ctx, 31, 0x5641E8u);
    ctx->pc = 0x5641E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5641E0u;
    // 0x5641e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x5641E0u, 0x5641E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5641E8u;
label_5641e8:
    // 0x5641e8: 0x240400aa  addiu       $a0, $zero, 0xAA
    ctx->pc = 0x5641e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x5641ec: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x5641ECu;
    SET_GPR_U32(ctx, 31, 0x5641F4u);
    ctx->pc = 0x5641F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5641ECu;
    // 0x5641f0: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x5641ECu, 0x5641F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5641F4u;
label_5641f4:
    // 0x5641f4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5641f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5641f8: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x5641f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x5641fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5641fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x564200: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x564200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x564204: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x564204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x564208: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x564208u;
    {
        const bool branch_taken_0x564208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x56420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564208u;
        // 0x56420c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564208) {
            ctx->pc = 0x56421Cu;
            goto label_56421c;
        }
    }
    ctx->pc = 0x564210u;
    // 0x564210: 0xc149318  jal         func_524C60
    ctx->pc = 0x564210u;
    SET_GPR_U32(ctx, 31, 0x564218u);
    ctx->pc = 0x524C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C60u, 0x564210u, 0x564218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564218u;
label_564218:
    // 0x564218: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x564218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_56421c:
    // 0x56421c: 0x3e00008  jr          $ra
    ctx->pc = 0x56421Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56421Cu;
        // 0x564220: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56421Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564224u;
    // 0x564224: 0x0  nop
    ctx->pc = 0x564224u;
    // NOP
}
