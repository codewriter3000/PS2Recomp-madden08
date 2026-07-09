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

// Function: FUN_0019a498
// Address: 0x19a498 - 0x19a640
void FUN_0019a498_0x19a498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019a498_0x19a498");
#endif

    switch (ctx->pc) {
        case 0x19a4f0u: goto label_19a4f0;
        case 0x19a510u: goto label_19a510;
        case 0x19a528u: goto label_19a528;
        case 0x19a544u: goto label_19a544;
        case 0x19a5b0u: goto label_19a5b0;
        case 0x19a600u: goto label_19a600;
        case 0x19a618u: goto label_19a618;
        default: break;
    }

    ctx->pc = 0x19a498u;

    // 0x19a498: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19a498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19a49c: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19a49cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19a4a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19a4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19a4a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a4a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x19a4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x19a4ac: 0x24a57350  addiu       $a1, $a1, 0x7350
    ctx->pc = 0x19a4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29520));
    // 0x19a4b0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x19a4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x19a4b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a4b8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x19a4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x19a4bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19a4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a4c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x19a4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x19a4c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19a4c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a4c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19a4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19a4cc: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19a4ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19a4d0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x19a4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x19a4d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19a4d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a4d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19a4dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19a4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19a4e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19a4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19a4e4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19a4e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a4e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A4E8u;
    SET_GPR_U32(ctx, 31, 0x19A4F0u);
    ctx->pc = 0x19A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A4E8u;
    // 0x19a4ec: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A4E8u, 0x19A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A4F0u;
label_19a4f0:
    // 0x19a4f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a4f4: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x19A4F4u;
    {
        const bool branch_taken_0x19a4f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4F4u;
        // 0x19a4f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4f4) {
            ctx->pc = 0x19A5BCu;
            goto label_19a5bc;
        }
    }
    ctx->pc = 0x19A4FCu;
    // 0x19a4fc: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x19a4fcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x19a500: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x19a500u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x19a504: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x19a504u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a508: 0x24120064  addiu       $s2, $zero, 0x64
    ctx->pc = 0x19a508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x19a50c: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x19a50cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_19a510:
    // 0x19a510: 0x26a573b8  addiu       $a1, $s5, 0x73B8
    ctx->pc = 0x19a510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 29624));
    // 0x19a514: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19a514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a518: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x19a518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19a51c: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x19a51cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x19a520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A520u;
    SET_GPR_U32(ctx, 31, 0x19A528u);
    ctx->pc = 0x19A524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A520u;
    // 0x19a524: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A520u, 0x19A528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A528u;
label_19a528:
    // 0x19a528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a52c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x19A52Cu;
    {
        const bool branch_taken_0x19a52c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A52Cu;
        // 0x19a530: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a52c) {
            ctx->pc = 0x19A5BCu;
            goto label_19a5bc;
        }
    }
    ctx->pc = 0x19A534u;
    // 0x19a534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a538: 0x268573f8  addiu       $a1, $s4, 0x73F8
    ctx->pc = 0x19a538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29688));
    // 0x19a53c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A53Cu;
    SET_GPR_U32(ctx, 31, 0x19A544u);
    ctx->pc = 0x19A540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A53Cu;
    // 0x19a540: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A53Cu, 0x19A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A544u;
label_19a544:
    // 0x19a544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a548: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x19A548u;
    {
        const bool branch_taken_0x19a548 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A548u;
        // 0x19a54c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a548) {
            ctx->pc = 0x19A5BCu;
            goto label_19a5bc;
        }
    }
    ctx->pc = 0x19A550u;
    // 0x19a550: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x19A550u;
    {
        const bool branch_taken_0x19a550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x19A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A550u;
        // 0x19a554: 0x2442fffd  addiu       $v0, $v0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a550) {
            ctx->pc = 0x19A564u;
            goto label_19a564;
        }
    }
    ctx->pc = 0x19A558u;
    // 0x19a558: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x19a558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19a55c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19A55Cu;
    {
        const bool branch_taken_0x19a55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A55Cu;
        // 0x19a560: 0x8383d6fc  lb          $v1, -0x2904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a55c) {
            ctx->pc = 0x19A574u;
            goto label_19a574;
        }
    }
    ctx->pc = 0x19A564u;
label_19a564:
    // 0x19a564: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x19a564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a568: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19A568u;
    {
        const bool branch_taken_0x19a568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A568u;
        // 0x19a56c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a568) {
            ctx->pc = 0x19A57Cu;
            goto label_19a57c;
        }
    }
    ctx->pc = 0x19A570u;
    // 0x19a570: 0x8383d6fd  lb          $v1, -0x2903($gp)
    ctx->pc = 0x19a570u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956797)));
label_19a574:
    // 0x19a574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19a574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19a578: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x19a578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_19a57c:
    // 0x19a57c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x19a57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19a580: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A580u;
    {
        const bool branch_taken_0x19a580 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A580u;
        // 0x19a584: 0x28420065  slti        $v0, $v0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a580) {
            ctx->pc = 0x19A590u;
            goto label_19a590;
        }
    }
    ctx->pc = 0x19A588u;
    // 0x19a588: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19A588u;
    {
        const bool branch_taken_0x19a588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A588u;
        // 0x19a58c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a588) {
            ctx->pc = 0x19A598u;
            goto label_19a598;
        }
    }
    ctx->pc = 0x19A590u;
label_19a590:
    // 0x19a590: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19A590u;
    {
        const bool branch_taken_0x19a590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a590) {
            ctx->pc = 0x19A594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A590u;
            // 0x19a594: 0xafb20018  sw          $s2, 0x18($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A598u;
            goto label_19a598;
        }
    }
    ctx->pc = 0x19A598u;
label_19a598:
    // 0x19a598: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19A598u;
    {
        const bool branch_taken_0x19a598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A598u;
        // 0x19a59c: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a598) {
            ctx->pc = 0x19A5BCu;
            goto label_19a5bc;
        }
    }
    ctx->pc = 0x19A5A0u;
    // 0x19a5a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a5a4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x19a5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a5a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A5A8u;
    SET_GPR_U32(ctx, 31, 0x19A5B0u);
    ctx->pc = 0x19A5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A5A8u;
    // 0x19a5ac: 0x26257430  addiu       $a1, $s1, 0x7430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A5A8u, 0x19A5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A5B0u;
label_19a5b0:
    // 0x19a5b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a5b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a5b4: 0x1200ffd6  beqz        $s0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x19A5B4u;
    {
        const bool branch_taken_0x19a5b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5B4u;
        // 0x19a5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5b4) {
            ctx->pc = 0x19A510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19a510;
        }
    }
    ctx->pc = 0x19A5BCu;
label_19a5bc:
    // 0x19a5bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19A5BCu;
    {
        const bool branch_taken_0x19a5bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5BCu;
        // 0x19a5c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5bc) {
            ctx->pc = 0x19A5E0u;
            goto label_19a5e0;
        }
    }
    ctx->pc = 0x19A5C4u;
    // 0x19a5c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19a5c8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A5C8u;
    {
        const bool branch_taken_0x19a5c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5C8u;
        // 0x19a5cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5c8) {
            ctx->pc = 0x19A5E0u;
            goto label_19a5e0;
        }
    }
    ctx->pc = 0x19A5D0u;
    // 0x19a5d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A5D0u;
    {
        const bool branch_taken_0x19a5d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5D0u;
        // 0x19a5d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5d0) {
            ctx->pc = 0x19A5E0u;
            goto label_19a5e0;
        }
    }
    ctx->pc = 0x19A5D8u;
    // 0x19a5d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A5D8u;
    {
        const bool branch_taken_0x19a5d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5D8u;
        // 0x19a5dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5d8) {
            ctx->pc = 0x19A5E8u;
            goto label_19a5e8;
        }
    }
    ctx->pc = 0x19A5E0u;
label_19a5e0:
    // 0x19a5e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a5e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19a5e8:
    // 0x19a5e8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19A5E8u;
    {
        const bool branch_taken_0x19a5e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5E8u;
        // 0x19a5ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5e8) {
            ctx->pc = 0x19A608u;
            goto label_19a608;
        }
    }
    ctx->pc = 0x19A5F0u;
    // 0x19a5f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19A5F0u;
    {
        const bool branch_taken_0x19a5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5F0u;
        // 0x19a5f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5f0) {
            ctx->pc = 0x19A618u;
            goto label_19a618;
        }
    }
    ctx->pc = 0x19A5F8u;
    // 0x19a5f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19A5F8u;
    SET_GPR_U32(ctx, 31, 0x19A600u);
    ctx->pc = 0x19A5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A5F8u;
    // 0x19a5fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19A5F8u, 0x19A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A600u;
label_19a600:
    // 0x19a600: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19A600u;
    {
        const bool branch_taken_0x19a600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A600u;
        // 0x19a604: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a600) {
            ctx->pc = 0x19A618u;
            goto label_19a618;
        }
    }
    ctx->pc = 0x19A608u;
label_19a608:
    // 0x19a608: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19A608u;
    {
        const bool branch_taken_0x19a608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A608u;
        // 0x19a60c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a608) {
            ctx->pc = 0x19A61Cu;
            goto label_19a61c;
        }
    }
    ctx->pc = 0x19A610u;
    // 0x19a610: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19A610u;
    SET_GPR_U32(ctx, 31, 0x19A618u);
    ctx->pc = 0x19A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A610u;
    // 0x19a614: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19A610u, 0x19A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A618u;
label_19a618:
    // 0x19a618: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19a618u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a61c:
    // 0x19a61c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x19a61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19a620: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x19a620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19a624: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x19a624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19a628: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19a628u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a62c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19a62cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a630: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x19a630u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a634: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a638: 0x3e00008  jr          $ra
    ctx->pc = 0x19A638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A638u;
        // 0x19a63c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A640u;
}
