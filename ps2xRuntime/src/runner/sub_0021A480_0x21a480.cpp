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

// Function: sub_0021A480
// Address: 0x21a480 - 0x21a980
void sub_0021A480_0x21a480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A480_0x21a480");
#endif

    switch (ctx->pc) {
        case 0x21a4b8u: goto label_21a4b8;
        case 0x21a4ccu: goto label_21a4cc;
        case 0x21a4e8u: goto label_21a4e8;
        case 0x21a50cu: goto label_21a50c;
        case 0x21a554u: goto label_21a554;
        case 0x21a58cu: goto label_21a58c;
        case 0x21a5b0u: goto label_21a5b0;
        case 0x21a5b4u: goto label_21a5b4;
        case 0x21a5c8u: goto label_21a5c8;
        case 0x21a5f0u: goto label_21a5f0;
        case 0x21a628u: goto label_21a628;
        case 0x21a6b0u: goto label_21a6b0;
        case 0x21a6c8u: goto label_21a6c8;
        case 0x21a6d8u: goto label_21a6d8;
        case 0x21a704u: goto label_21a704;
        case 0x21a760u: goto label_21a760;
        case 0x21a7b4u: goto label_21a7b4;
        case 0x21a7d8u: goto label_21a7d8;
        case 0x21a800u: goto label_21a800;
        case 0x21a830u: goto label_21a830;
        case 0x21a850u: goto label_21a850;
        case 0x21a87cu: goto label_21a87c;
        case 0x21a89cu: goto label_21a89c;
        case 0x21a8e8u: goto label_21a8e8;
        case 0x21a8f8u: goto label_21a8f8;
        case 0x21a924u: goto label_21a924;
        case 0x21a94cu: goto label_21a94c;
        default: break;
    }

    ctx->pc = 0x21a480u;

    // 0x21a480: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x21a480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x21a484: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a488: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x21a488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x21a48c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x21a48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21a490: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x21a490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x21a494: 0x24a5f198  addiu       $a1, $a1, -0xE68
    ctx->pc = 0x21a494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963608));
    // 0x21a498: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x21a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x21a49c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x21a49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x21a4a0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x21a4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x21a4a4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x21a4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x21a4a8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x21a4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x21a4ac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21a4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21a4b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A4B0u;
    SET_GPR_U32(ctx, 31, 0x21A4B8u);
    ctx->pc = 0x21A4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A4B0u;
    // 0x21a4b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A4B0u, 0x21A4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4B8u;
label_21a4b8:
    // 0x21a4b8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x21a4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a4bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a4bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a4c0: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x21a4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x21a4c4: 0xc199b18  jal         func_666C60
    ctx->pc = 0x21A4C4u;
    SET_GPR_U32(ctx, 31, 0x21A4CCu);
    ctx->pc = 0x21A4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A4C4u;
    // 0x21a4c8: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C60u, 0x21A4C4u, 0x21A4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4CCu;
label_21a4cc:
    // 0x21a4cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21a4d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21a4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21a4d4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A4D4u;
    {
        const bool branch_taken_0x21a4d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A4D4u;
        // 0x21a4d8: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a4d4) {
            ctx->pc = 0x21A4ECu;
            goto label_21a4ec;
        }
    }
    ctx->pc = 0x21A4DCu;
    // 0x21a4dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a4e0: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x21A4E0u;
    SET_GPR_U32(ctx, 31, 0x21A4E8u);
    ctx->pc = 0x21A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A4E0u;
    // 0x21a4e4: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x21A4E0u, 0x21A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4E8u;
label_21a4e8:
    // 0x21a4e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a4ec:
    // 0x21a4ec: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21A4ECu;
    {
        const bool branch_taken_0x21a4ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A4ECu;
        // 0x21a4f0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a4ec) {
            ctx->pc = 0x21A558u;
            goto label_21a558;
        }
    }
    ctx->pc = 0x21A4F4u;
    // 0x21a4f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a4f8: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x21a4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21a4fc: 0x24a5f1c0  addiu       $a1, $a1, -0xE40
    ctx->pc = 0x21a4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963648));
    // 0x21a500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A504u;
    SET_GPR_U32(ctx, 31, 0x21A50Cu);
    ctx->pc = 0x21A508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A504u;
    // 0x21a508: 0x240701ff  addiu       $a3, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A504u, 0x21A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A50Cu;
label_21a50c:
    // 0x21a50c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a510: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A510u;
    {
        const bool branch_taken_0x21a510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A510u;
        // 0x21a514: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a510) {
            ctx->pc = 0x21A534u;
            goto label_21a534;
        }
    }
    ctx->pc = 0x21A518u;
    // 0x21a518: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21a518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21a51c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A51Cu;
    {
        const bool branch_taken_0x21a51c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A51Cu;
        // 0x21a520: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a51c) {
            ctx->pc = 0x21A534u;
            goto label_21a534;
        }
    }
    ctx->pc = 0x21A524u;
    // 0x21a524: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A524u;
    {
        const bool branch_taken_0x21a524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A524u;
        // 0x21a528: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a524) {
            ctx->pc = 0x21A534u;
            goto label_21a534;
        }
    }
    ctx->pc = 0x21A52Cu;
    // 0x21a52c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A52Cu;
    {
        const bool branch_taken_0x21a52c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A52Cu;
        // 0x21a530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a52c) {
            ctx->pc = 0x21A53Cu;
            goto label_21a53c;
        }
    }
    ctx->pc = 0x21A534u;
label_21a534:
    // 0x21a534: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a538: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a53c:
    // 0x21a53c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21A53Cu;
    {
        const bool branch_taken_0x21a53c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A53Cu;
        // 0x21a540: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a53c) {
            ctx->pc = 0x21A558u;
            goto label_21a558;
        }
    }
    ctx->pc = 0x21A544u;
    // 0x21a544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a548: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x21a548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a54c: 0xc1fe87a  jal         func_7FA1E8
    ctx->pc = 0x21A54Cu;
    SET_GPR_U32(ctx, 31, 0x21A554u);
    ctx->pc = 0x21A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A54Cu;
    // 0x21a550: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA1E8u, 0x21A54Cu, 0x21A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A554u;
label_21a554:
    // 0x21a554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a558:
    // 0x21a558: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21a558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21a55c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21a55cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21a560: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21a560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21a564: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21a564u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a568: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x21a568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21a56c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A56Cu;
    {
        const bool branch_taken_0x21a56c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A56Cu;
        // 0x21a570: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a56c) {
            ctx->pc = 0x21A590u;
            goto label_21a590;
        }
    }
    ctx->pc = 0x21A574u;
    // 0x21a574: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a578: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a57c: 0x24a5f1f0  addiu       $a1, $a1, -0xE10
    ctx->pc = 0x21a57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963696));
    // 0x21a580: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21a580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A584u;
    SET_GPR_U32(ctx, 31, 0x21A58Cu);
    ctx->pc = 0x21A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A584u;
    // 0x21a588: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A584u, 0x21A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A58Cu;
label_21a58c:
    // 0x21a58c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a590:
    // 0x21a590: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x21a590u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21a594: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x21A594u;
    {
        const bool branch_taken_0x21a594 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A594u;
        // 0x21a598: 0x241203ff  addiu       $s2, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a594) {
            ctx->pc = 0x21A66Cu;
            goto label_21a66c;
        }
    }
    ctx->pc = 0x21A59Cu;
    // 0x21a59c: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x21a59cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x21a5a0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x21a5a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a5a4: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x21a5a4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
    // 0x21a5a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a5ac: 0x0  nop
    ctx->pc = 0x21a5acu;
    // NOP
label_21a5b0:
    // 0x21a5b0: 0x26a5f230  addiu       $a1, $s5, -0xDD0
    ctx->pc = 0x21a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294963760));
label_21a5b4:
    // 0x21a5b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21a5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a5b8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x21a5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21a5bc: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x21a5bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x21a5c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A5C0u;
    SET_GPR_U32(ctx, 31, 0x21A5C8u);
    ctx->pc = 0x21A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A5C0u;
    // 0x21a5c4: 0x27a90028  addiu       $t1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A5C0u, 0x21A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A5C8u;
label_21a5c8:
    // 0x21a5c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a5c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a5cc: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x21A5CCu;
    {
        const bool branch_taken_0x21a5cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A5CCu;
        // 0x21a5d0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a5cc) {
            ctx->pc = 0x21A66Cu;
            goto label_21a66c;
        }
    }
    ctx->pc = 0x21A5D4u;
    // 0x21a5d4: 0x14530010  bne         $v0, $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x21A5D4u;
    {
        const bool branch_taken_0x21a5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x21A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A5D4u;
        // 0x21a5d8: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a5d4) {
            ctx->pc = 0x21A618u;
            goto label_21a618;
        }
    }
    ctx->pc = 0x21A5DCu;
    // 0x21a5dc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x21a5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21a5e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a5e4: 0x2625f270  addiu       $a1, $s1, -0xD90
    ctx->pc = 0x21a5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963824));
    // 0x21a5e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A5E8u;
    SET_GPR_U32(ctx, 31, 0x21A5F0u);
    ctx->pc = 0x21A5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A5E8u;
    // 0x21a5ec: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A5E8u, 0x21A5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A5F0u;
label_21a5f0:
    // 0x21a5f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a5f4: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x21A5F4u;
    {
        const bool branch_taken_0x21a5f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A5F4u;
        // 0x21a5f8: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a5f4) {
            ctx->pc = 0x21A66Cu;
            goto label_21a66c;
        }
    }
    ctx->pc = 0x21A5FCu;
    // 0x21a5fc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x21a5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21a600: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A600u;
    {
        const bool branch_taken_0x21a600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A600u;
        // 0x21a604: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a600) {
            ctx->pc = 0x21A610u;
            goto label_21a610;
        }
    }
    ctx->pc = 0x21A608u;
    // 0x21a608: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21A608u;
    {
        const bool branch_taken_0x21a608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A608u;
        // 0x21a60c: 0x8fb40024  lw          $s4, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a608) {
            ctx->pc = 0x21A654u;
            goto label_21a654;
        }
    }
    ctx->pc = 0x21A610u;
label_21a610:
    // 0x21a610: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21A610u;
    {
        const bool branch_taken_0x21a610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A610u;
        // 0x21a614: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a610) {
            ctx->pc = 0x21A64Cu;
            goto label_21a64c;
        }
    }
    ctx->pc = 0x21A618u;
label_21a618:
    // 0x21a618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a61c: 0x2625f270  addiu       $a1, $s1, -0xD90
    ctx->pc = 0x21a61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963824));
    // 0x21a620: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A620u;
    SET_GPR_U32(ctx, 31, 0x21A628u);
    ctx->pc = 0x21A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A620u;
    // 0x21a624: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A620u, 0x21A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A628u;
label_21a628:
    // 0x21a628: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a62c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x21A62Cu;
    {
        const bool branch_taken_0x21a62c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A62Cu;
        // 0x21a630: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a62c) {
            ctx->pc = 0x21A66Cu;
            goto label_21a66c;
        }
    }
    ctx->pc = 0x21A634u;
    // 0x21a634: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x21a634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21a638: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A638u;
    {
        const bool branch_taken_0x21a638 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A638u;
        // 0x21a63c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a638) {
            ctx->pc = 0x21A648u;
            goto label_21a648;
        }
    }
    ctx->pc = 0x21A640u;
    // 0x21a640: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21A640u;
    {
        const bool branch_taken_0x21a640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A640u;
        // 0x21a644: 0x8fb40028  lw          $s4, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a640) {
            ctx->pc = 0x21A654u;
            goto label_21a654;
        }
    }
    ctx->pc = 0x21A648u;
label_21a648:
    // 0x21a648: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x21a648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_21a64c:
    // 0x21a64c: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x21a64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x21a650: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x21a650u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_21a654:
    // 0x21a654: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A654u;
    {
        const bool branch_taken_0x21a654 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A654u;
        // 0x21a658: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a654) {
            ctx->pc = 0x21A66Cu;
            goto label_21a66c;
        }
    }
    ctx->pc = 0x21A65Cu;
    // 0x21a65c: 0x1282ffd4  beq         $s4, $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x21A65Cu;
    {
        const bool branch_taken_0x21a65c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A65Cu;
        // 0x21a660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a65c) {
            ctx->pc = 0x21A5B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21a5b0;
        }
    }
    ctx->pc = 0x21A664u;
    // 0x21a664: 0x1242ffd3  beq         $s2, $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x21A664u;
    {
        const bool branch_taken_0x21a664 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A664u;
        // 0x21a668: 0x26a5f230  addiu       $a1, $s5, -0xDD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294963760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a664) {
            ctx->pc = 0x21A5B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21a5b4;
        }
    }
    ctx->pc = 0x21A66Cu;
label_21a66c:
    // 0x21a66c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A66Cu;
    {
        const bool branch_taken_0x21a66c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A66Cu;
        // 0x21a670: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a66c) {
            ctx->pc = 0x21A690u;
            goto label_21a690;
        }
    }
    ctx->pc = 0x21A674u;
    // 0x21a674: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21a674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21a678: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A678u;
    {
        const bool branch_taken_0x21a678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A678u;
        // 0x21a67c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a678) {
            ctx->pc = 0x21A690u;
            goto label_21a690;
        }
    }
    ctx->pc = 0x21A680u;
    // 0x21a680: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A680u;
    {
        const bool branch_taken_0x21a680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A680u;
        // 0x21a684: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a680) {
            ctx->pc = 0x21A690u;
            goto label_21a690;
        }
    }
    ctx->pc = 0x21A688u;
    // 0x21a688: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A688u;
    {
        const bool branch_taken_0x21a688 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A688u;
        // 0x21a68c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a688) {
            ctx->pc = 0x21A698u;
            goto label_21a698;
        }
    }
    ctx->pc = 0x21A690u;
label_21a690:
    // 0x21a690: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a698:
    // 0x21a698: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A698u;
    {
        const bool branch_taken_0x21a698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A698u;
        // 0x21a69c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a698) {
            ctx->pc = 0x21A6B8u;
            goto label_21a6b8;
        }
    }
    ctx->pc = 0x21A6A0u;
    // 0x21a6a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A6A0u;
    {
        const bool branch_taken_0x21a6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A6A0u;
        // 0x21a6a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a6a0) {
            ctx->pc = 0x21A6C8u;
            goto label_21a6c8;
        }
    }
    ctx->pc = 0x21A6A8u;
    // 0x21a6a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21A6A8u;
    SET_GPR_U32(ctx, 31, 0x21A6B0u);
    ctx->pc = 0x21A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A6A8u;
    // 0x21a6ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21A6A8u, 0x21A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A6B0u;
label_21a6b0:
    // 0x21a6b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21A6B0u;
    {
        const bool branch_taken_0x21a6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A6B0u;
        // 0x21a6b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a6b0) {
            ctx->pc = 0x21A6C8u;
            goto label_21a6c8;
        }
    }
    ctx->pc = 0x21A6B8u;
label_21a6b8:
    // 0x21a6b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A6B8u;
    {
        const bool branch_taken_0x21a6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a6b8) {
            ctx->pc = 0x21A6C8u;
            goto label_21a6c8;
        }
    }
    ctx->pc = 0x21A6C0u;
    // 0x21a6c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21A6C0u;
    SET_GPR_U32(ctx, 31, 0x21A6C8u);
    ctx->pc = 0x21A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A6C0u;
    // 0x21a6c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21A6C0u, 0x21A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A6C8u;
label_21a6c8:
    // 0x21a6c8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A6C8u;
    {
        const bool branch_taken_0x21a6c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A6C8u;
        // 0x21a6cc: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a6c8) {
            ctx->pc = 0x21A6E0u;
            goto label_21a6e0;
        }
    }
    ctx->pc = 0x21A6D0u;
    // 0x21a6d0: 0xc086a60  jal         func_21A980
    ctx->pc = 0x21A6D0u;
    SET_GPR_U32(ctx, 31, 0x21A6D8u);
    ctx->pc = 0x21A980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A980u, 0x21A6D0u, 0x21A6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A6D8u;
label_21a6d8:
    // 0x21a6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a6dc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x21a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_21a6e0:
    // 0x21a6e0: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x21A6E0u;
    {
        const bool branch_taken_0x21a6e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A6E0u;
        // 0x21a6e4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a6e0) {
            ctx->pc = 0x21A734u;
            goto label_21a734;
        }
    }
    ctx->pc = 0x21A6E8u;
    // 0x21a6e8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a6f0: 0x24a5f2a8  addiu       $a1, $a1, -0xD58
    ctx->pc = 0x21a6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963880));
    // 0x21a6f4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x21a6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21a6f8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x21a6f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a6fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A6FCu;
    SET_GPR_U32(ctx, 31, 0x21A704u);
    ctx->pc = 0x21A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A6FCu;
    // 0x21a700: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A6FCu, 0x21A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A704u;
label_21a704:
    // 0x21a704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a708: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A708u;
    {
        const bool branch_taken_0x21a708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A708u;
        // 0x21a70c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a708) {
            ctx->pc = 0x21A72Cu;
            goto label_21a72c;
        }
    }
    ctx->pc = 0x21A710u;
    // 0x21a710: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21a710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21a714: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A714u;
    {
        const bool branch_taken_0x21a714 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A714u;
        // 0x21a718: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a714) {
            ctx->pc = 0x21A72Cu;
            goto label_21a72c;
        }
    }
    ctx->pc = 0x21A71Cu;
    // 0x21a71c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A71Cu;
    {
        const bool branch_taken_0x21a71c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A71Cu;
        // 0x21a720: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a71c) {
            ctx->pc = 0x21A72Cu;
            goto label_21a72c;
        }
    }
    ctx->pc = 0x21A724u;
    // 0x21a724: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A724u;
    {
        const bool branch_taken_0x21a724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a724) {
            ctx->pc = 0x21A728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A724u;
            // 0x21a728: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A734u;
            goto label_21a734;
        }
    }
    ctx->pc = 0x21A72Cu;
label_21a72c:
    // 0x21a72c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a730: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x21a730u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_21a734:
    // 0x21a734: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x21a734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x21a738: 0x16000059  bnez        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x21A738u;
    {
        const bool branch_taken_0x21a738 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A738u;
        // 0x21a73c: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a738) {
            ctx->pc = 0x21A8A0u;
            goto label_21a8a0;
        }
    }
    ctx->pc = 0x21A740u;
    // 0x21a740: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x21a740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x21a744: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a748: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21a748u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a74c: 0x24a5f2a8  addiu       $a1, $a1, -0xD58
    ctx->pc = 0x21a74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963880));
    // 0x21a750: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a754: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21a754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A758u;
    SET_GPR_U32(ctx, 31, 0x21A760u);
    ctx->pc = 0x21A75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A758u;
    // 0x21a75c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A758u, 0x21A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A760u;
label_21a760:
    // 0x21a760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a764: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A764u;
    {
        const bool branch_taken_0x21a764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A764u;
        // 0x21a768: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a764) {
            ctx->pc = 0x21A788u;
            goto label_21a788;
        }
    }
    ctx->pc = 0x21A76Cu;
    // 0x21a76c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21a76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21a770: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A770u;
    {
        const bool branch_taken_0x21a770 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A770u;
        // 0x21a774: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a770) {
            ctx->pc = 0x21A788u;
            goto label_21a788;
        }
    }
    ctx->pc = 0x21A778u;
    // 0x21a778: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A778u;
    {
        const bool branch_taken_0x21a778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A778u;
        // 0x21a77c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a778) {
            ctx->pc = 0x21A788u;
            goto label_21a788;
        }
    }
    ctx->pc = 0x21A780u;
    // 0x21a780: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A780u;
    {
        const bool branch_taken_0x21a780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a780) {
            ctx->pc = 0x21A784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A780u;
            // 0x21a784: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A790u;
            goto label_21a790;
        }
    }
    ctx->pc = 0x21A788u;
label_21a788:
    // 0x21a788: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a78c: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x21a78cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_21a790:
    // 0x21a790: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x21A790u;
    {
        const bool branch_taken_0x21a790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A790u;
        // 0x21a794: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a790) {
            ctx->pc = 0x21A8A4u;
            goto label_21a8a4;
        }
    }
    ctx->pc = 0x21A798u;
    // 0x21a798: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21a798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a79c: 0x241101ff  addiu       $s1, $zero, 0x1FF
    ctx->pc = 0x21a79cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x21a7a0: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A7A0u;
    {
        const bool branch_taken_0x21a7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x21A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A7A0u;
        // 0x21a7a4: 0x240401ff  addiu       $a0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a7a0) {
            ctx->pc = 0x21A7B8u;
            goto label_21a7b8;
        }
    }
    ctx->pc = 0x21A7A8u;
    // 0x21a7a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x21a7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a7ac: 0xc0670b0  jal         func_19C2C0
    ctx->pc = 0x21A7ACu;
    SET_GPR_U32(ctx, 31, 0x21A7B4u);
    ctx->pc = 0x21A7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A7ACu;
    // 0x21a7b0: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x21A7ACu, 0x21A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A7B4u;
label_21a7b4:
    // 0x21a7b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a7b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a7b8:
    // 0x21a7b8: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x21A7B8u;
    {
        const bool branch_taken_0x21a7b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A7B8u;
        // 0x21a7bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a7b8) {
            ctx->pc = 0x21A8A4u;
            goto label_21a8a4;
        }
    }
    ctx->pc = 0x21A7C0u;
    // 0x21a7c0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x21a7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21a7c4: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A7C4u;
    {
        const bool branch_taken_0x21a7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x21A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A7C4u;
        // 0x21a7c8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a7c4) {
            ctx->pc = 0x21A7DCu;
            goto label_21a7dc;
        }
    }
    ctx->pc = 0x21A7CCu;
    // 0x21a7cc: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x21a7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x21a7d0: 0xc0670b0  jal         func_19C2C0
    ctx->pc = 0x21A7D0u;
    SET_GPR_U32(ctx, 31, 0x21A7D8u);
    ctx->pc = 0x21A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A7D0u;
    // 0x21a7d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x21A7D0u, 0x21A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A7D8u;
label_21a7d8:
    // 0x21a7d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a7dc:
    // 0x21a7dc: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x21A7DCu;
    {
        const bool branch_taken_0x21a7dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A7DCu;
        // 0x21a7e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a7dc) {
            ctx->pc = 0x21A8A4u;
            goto label_21a8a4;
        }
    }
    ctx->pc = 0x21A7E4u;
    // 0x21a7e4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21a7e8: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x21a7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21a7ec: 0x2451f2f0  addiu       $s1, $v0, -0xD10
    ctx->pc = 0x21a7ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
    // 0x21a7f0: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x21a7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a7f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A7F8u;
    SET_GPR_U32(ctx, 31, 0x21A800u);
    ctx->pc = 0x21A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A7F8u;
    // 0x21a7fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A7F8u, 0x21A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A800u;
label_21a800:
    // 0x21a800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a804: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x21A804u;
    {
        const bool branch_taken_0x21a804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A804u;
        // 0x21a808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a804) {
            ctx->pc = 0x21A8A4u;
            goto label_21a8a4;
        }
    }
    ctx->pc = 0x21A80Cu;
    // 0x21a80c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21a810: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x21a810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21a814: 0x2453f330  addiu       $s3, $v0, -0xCD0
    ctx->pc = 0x21a814u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964016));
    // 0x21a818: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x21a818u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a81c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a820: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21a820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a824: 0x240701f1  addiu       $a3, $zero, 0x1F1
    ctx->pc = 0x21a824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 497));
    // 0x21a828: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A828u;
    SET_GPR_U32(ctx, 31, 0x21A830u);
    ctx->pc = 0x21A82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A828u;
    // 0x21a82c: 0x240803f2  addiu       $t0, $zero, 0x3F2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A828u, 0x21A830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A830u;
label_21a830:
    // 0x21a830: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a834: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x21A834u;
    {
        const bool branch_taken_0x21a834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A834u;
        // 0x21a838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a834) {
            ctx->pc = 0x21A8A4u;
            goto label_21a8a4;
        }
    }
    ctx->pc = 0x21A83Cu;
    // 0x21a83c: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x21a83cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21a840: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21a840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a844: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x21a844u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21a848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A848u;
    SET_GPR_U32(ctx, 31, 0x21A850u);
    ctx->pc = 0x21A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A848u;
    // 0x21a84c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A848u, 0x21A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A850u;
label_21a850:
    // 0x21a850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a854: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x21a854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x21a858: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21A858u;
    {
        const bool branch_taken_0x21a858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A858u;
        // 0x21a85c: 0x56b00a  movz        $s6, $v0, $s6 (Delay Slot)
        if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a858) {
            ctx->pc = 0x21A8A0u;
            goto label_21a8a0;
        }
    }
    ctx->pc = 0x21A860u;
    // 0x21a860: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x21a860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21a864: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21a864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a868: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x21a868u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21a86c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a870: 0x240701f2  addiu       $a3, $zero, 0x1F2
    ctx->pc = 0x21a870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 498));
    // 0x21a874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A874u;
    SET_GPR_U32(ctx, 31, 0x21A87Cu);
    ctx->pc = 0x21A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A874u;
    // 0x21a878: 0x240803f3  addiu       $t0, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A874u, 0x21A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A87Cu;
label_21a87c:
    // 0x21a87c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a880: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A880u;
    {
        const bool branch_taken_0x21a880 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A880u;
        // 0x21a884: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a880) {
            ctx->pc = 0x21A8A4u;
            goto label_21a8a4;
        }
    }
    ctx->pc = 0x21A888u;
    // 0x21a888: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a88c: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x21a88cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21a890: 0x24a5f370  addiu       $a1, $a1, -0xC90
    ctx->pc = 0x21a890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964080));
    // 0x21a894: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A894u;
    SET_GPR_U32(ctx, 31, 0x21A89Cu);
    ctx->pc = 0x21A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A894u;
    // 0x21a898: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A894u, 0x21A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A89Cu;
label_21a89c:
    // 0x21a89c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a8a0:
    // 0x21a8a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a8a4:
    // 0x21a8a4: 0x16c20014  bne         $s6, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x21A8A4u;
    {
        const bool branch_taken_0x21a8a4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a8a4) {
            ctx->pc = 0x21A8F8u;
            goto label_21a8f8;
        }
    }
    ctx->pc = 0x21A8ACu;
    // 0x21a8ac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A8ACu;
    {
        const bool branch_taken_0x21a8ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8ACu;
        // 0x21a8b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8ac) {
            ctx->pc = 0x21A8D0u;
            goto label_21a8d0;
        }
    }
    ctx->pc = 0x21A8B4u;
    // 0x21a8b4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21a8b8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A8B8u;
    {
        const bool branch_taken_0x21a8b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8B8u;
        // 0x21a8bc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8b8) {
            ctx->pc = 0x21A8D0u;
            goto label_21a8d0;
        }
    }
    ctx->pc = 0x21A8C0u;
    // 0x21a8c0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A8C0u;
    {
        const bool branch_taken_0x21a8c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8C0u;
        // 0x21a8c4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8c0) {
            ctx->pc = 0x21A8D0u;
            goto label_21a8d0;
        }
    }
    ctx->pc = 0x21A8C8u;
    // 0x21a8c8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A8C8u;
    {
        const bool branch_taken_0x21a8c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8C8u;
        // 0x21a8cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8c8) {
            ctx->pc = 0x21A8D8u;
            goto label_21a8d8;
        }
    }
    ctx->pc = 0x21A8D0u;
label_21a8d0:
    // 0x21a8d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a8d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a8d8:
    // 0x21a8d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A8D8u;
    {
        const bool branch_taken_0x21a8d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8D8u;
        // 0x21a8dc: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8d8) {
            ctx->pc = 0x21A8F0u;
            goto label_21a8f0;
        }
    }
    ctx->pc = 0x21A8E0u;
    // 0x21a8e0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x21A8E0u;
    SET_GPR_U32(ctx, 31, 0x21A8E8u);
    ctx->pc = 0x21A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A8E0u;
    // 0x21a8e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x21A8E0u, 0x21A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A8E8u;
label_21a8e8:
    // 0x21a8e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21A8E8u;
    {
        const bool branch_taken_0x21a8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8E8u;
        // 0x21a8ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8e8) {
            ctx->pc = 0x21A8F8u;
            goto label_21a8f8;
        }
    }
    ctx->pc = 0x21A8F0u;
label_21a8f0:
    // 0x21a8f0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x21A8F0u;
    SET_GPR_U32(ctx, 31, 0x21A8F8u);
    ctx->pc = 0x21A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A8F0u;
    // 0x21a8f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x21A8F0u, 0x21A8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A8F8u;
label_21a8f8:
    // 0x21a8f8: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21A8F8u;
    {
        const bool branch_taken_0x21a8f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8F8u;
        // 0x21a8fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8f8) {
            ctx->pc = 0x21A954u;
            goto label_21a954;
        }
    }
    ctx->pc = 0x21A900u;
    // 0x21a900: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21a900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21a904: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x21a904u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a908: 0x2451f398  addiu       $s1, $v0, -0xC68
    ctx->pc = 0x21a908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964120));
    // 0x21a90c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x21a90cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a914: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21a914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a918: 0x240601f1  addiu       $a2, $zero, 0x1F1
    ctx->pc = 0x21a918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 497));
    // 0x21a91c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A91Cu;
    SET_GPR_U32(ctx, 31, 0x21A924u);
    ctx->pc = 0x21A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A91Cu;
    // 0x21a920: 0x240803f2  addiu       $t0, $zero, 0x3F2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A91Cu, 0x21A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A924u;
label_21a924:
    // 0x21a924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a928: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x21A928u;
    {
        const bool branch_taken_0x21a928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A928u;
        // 0x21a92c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a928) {
            ctx->pc = 0x21A954u;
            goto label_21a954;
        }
    }
    ctx->pc = 0x21A930u;
    // 0x21a930: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x21a930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21a934: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21a934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a938: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x21a938u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a93c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a940: 0x240601f2  addiu       $a2, $zero, 0x1F2
    ctx->pc = 0x21a940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 498));
    // 0x21a944: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A944u;
    SET_GPR_U32(ctx, 31, 0x21A94Cu);
    ctx->pc = 0x21A948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A944u;
    // 0x21a948: 0x240803f3  addiu       $t0, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A944u, 0x21A94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A94Cu;
label_21a94c:
    // 0x21a94c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a950: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21a950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21a954:
    // 0x21a954: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x21a954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21a958: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x21a958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21a95c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x21a95cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21a960: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x21a960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21a964: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x21a964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21a968: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x21a968u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21a96c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x21a96cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21a970: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21a970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21a974: 0x3e00008  jr          $ra
    ctx->pc = 0x21A974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A974u;
        // 0x21a978: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A97Cu;
    // 0x21a97c: 0x0  nop
    ctx->pc = 0x21a97cu;
    // NOP
}
