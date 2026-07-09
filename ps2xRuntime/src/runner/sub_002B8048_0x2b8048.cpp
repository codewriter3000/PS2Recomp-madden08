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

// Function: sub_002B8048
// Address: 0x2b8048 - 0x2b8160
void sub_002B8048_0x2b8048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8048_0x2b8048");
#endif

    switch (ctx->pc) {
        case 0x2b8094u: goto label_2b8094;
        case 0x2b80a4u: goto label_2b80a4;
        case 0x2b80b4u: goto label_2b80b4;
        case 0x2b80c4u: goto label_2b80c4;
        case 0x2b80e0u: goto label_2b80e0;
        case 0x2b80f4u: goto label_2b80f4;
        case 0x2b8114u: goto label_2b8114;
        case 0x2b8124u: goto label_2b8124;
        case 0x2b8138u: goto label_2b8138;
        default: break;
    }

    ctx->pc = 0x2b8048u;

    // 0x2b8048: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b8048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b804c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b804cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b8050: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b8050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b8054: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b8054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b8058: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b8058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b805c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b805cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8060: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2b8060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8064: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x2b8064u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2b8068: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x2B8068u;
    {
        const bool branch_taken_0x2b8068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8068u;
        // 0x2b806c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8068) {
            ctx->pc = 0x2B8140u;
            goto label_2b8140;
        }
    }
    ctx->pc = 0x2B8070u;
    // 0x2b8070: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b8070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b8074: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b8074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b8078: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x2b8078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x2b807c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b807cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b8080: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b8080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b8084: 0x800008  jr          $a0
    ctx->pc = 0x2B8084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B808Cu: goto label_2b808c;
            case 0x2B809Cu: goto label_2b809c;
            case 0x2B80ACu: goto label_2b80ac;
            case 0x2B80BCu: goto label_2b80bc;
            case 0x2B80CCu: goto label_2b80cc;
            case 0x2B80E8u: goto label_2b80e8;
            case 0x2B80FCu: goto label_2b80fc;
            case 0x2B811Cu: goto label_2b811c;
            case 0x2B812Cu: goto label_2b812c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8084u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B808Cu;
label_2b808c:
    // 0x2b808c: 0xc0adee4  jal         func_2B7B90
    ctx->pc = 0x2B808Cu;
    SET_GPR_U32(ctx, 31, 0x2B8094u);
    ctx->pc = 0x2B7B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7B90u, 0x2B808Cu, 0x2B8094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8094u;
label_2b8094:
    // 0x2b8094: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2B8094u;
    {
        const bool branch_taken_0x2b8094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8094u;
        // 0x2b8098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8094) {
            ctx->pc = 0x2B814Cu;
            goto label_2b814c;
        }
    }
    ctx->pc = 0x2B809Cu;
label_2b809c:
    // 0x2b809c: 0xc0adeee  jal         func_2B7BB8
    ctx->pc = 0x2B809Cu;
    SET_GPR_U32(ctx, 31, 0x2B80A4u);
    ctx->pc = 0x2B7BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7BB8u, 0x2B809Cu, 0x2B80A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B80A4u;
label_2b80a4:
    // 0x2b80a4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2B80A4u;
    {
        const bool branch_taken_0x2b80a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B80A4u;
        // 0x2b80a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b80a4) {
            ctx->pc = 0x2B814Cu;
            goto label_2b814c;
        }
    }
    ctx->pc = 0x2B80ACu;
label_2b80ac:
    // 0x2b80ac: 0xc0adef8  jal         func_2B7BE0
    ctx->pc = 0x2B80ACu;
    SET_GPR_U32(ctx, 31, 0x2B80B4u);
    ctx->pc = 0x2B7BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7BE0u, 0x2B80ACu, 0x2B80B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B80B4u;
label_2b80b4:
    // 0x2b80b4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B80B4u;
    {
        const bool branch_taken_0x2b80b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B80B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B80B4u;
        // 0x2b80b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b80b4) {
            ctx->pc = 0x2B8148u;
            goto label_2b8148;
        }
    }
    ctx->pc = 0x2B80BCu;
label_2b80bc:
    // 0x2b80bc: 0xc0adefa  jal         func_2B7BE8
    ctx->pc = 0x2B80BCu;
    SET_GPR_U32(ctx, 31, 0x2B80C4u);
    ctx->pc = 0x2B7BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7BE8u, 0x2B80BCu, 0x2B80C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B80C4u;
label_2b80c4:
    // 0x2b80c4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2B80C4u;
    {
        const bool branch_taken_0x2b80c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B80C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B80C4u;
        // 0x2b80c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b80c4) {
            ctx->pc = 0x2B8148u;
            goto label_2b8148;
        }
    }
    ctx->pc = 0x2B80CCu;
label_2b80cc:
    // 0x2b80cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b80d0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b80d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b80d4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b80d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b80d8: 0xc0adf28  jal         func_2B7CA0
    ctx->pc = 0x2B80D8u;
    SET_GPR_U32(ctx, 31, 0x2B80E0u);
    ctx->pc = 0x2B80DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B80D8u;
    // 0x2b80dc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7CA0u, 0x2B80D8u, 0x2B80E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B80E0u;
label_2b80e0:
    // 0x2b80e0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2B80E0u;
    {
        const bool branch_taken_0x2b80e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B80E0u;
        // 0x2b80e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b80e0) {
            ctx->pc = 0x2B8148u;
            goto label_2b8148;
        }
    }
    ctx->pc = 0x2B80E8u;
label_2b80e8:
    // 0x2b80e8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b80e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b80ec: 0xc0adf3c  jal         func_2B7CF0
    ctx->pc = 0x2B80ECu;
    SET_GPR_U32(ctx, 31, 0x2B80F4u);
    ctx->pc = 0x2B80F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B80ECu;
    // 0x2b80f0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7CF0u, 0x2B80ECu, 0x2B80F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B80F4u;
label_2b80f4:
    // 0x2b80f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B80F4u;
    {
        const bool branch_taken_0x2b80f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B80F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B80F4u;
        // 0x2b80f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b80f4) {
            ctx->pc = 0x2B8148u;
            goto label_2b8148;
        }
    }
    ctx->pc = 0x2B80FCu;
label_2b80fc:
    // 0x2b80fc: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2b80fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b8100: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b8100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b8104: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b8104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8108: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b8108u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b810c: 0xc0adf66  jal         func_2B7D98
    ctx->pc = 0x2B810Cu;
    SET_GPR_U32(ctx, 31, 0x2B8114u);
    ctx->pc = 0x2B8110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B810Cu;
    // 0x2b8110: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7D98u, 0x2B810Cu, 0x2B8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8114u;
label_2b8114:
    // 0x2b8114: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B8114u;
    {
        const bool branch_taken_0x2b8114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8114u;
        // 0x2b8118: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8114) {
            ctx->pc = 0x2B814Cu;
            goto label_2b814c;
        }
    }
    ctx->pc = 0x2B811Cu;
label_2b811c:
    // 0x2b811c: 0xc0adff2  jal         func_2B7FC8
    ctx->pc = 0x2B811Cu;
    SET_GPR_U32(ctx, 31, 0x2B8124u);
    ctx->pc = 0x2B8120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B811Cu;
    // 0x2b8120: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7FC8u, 0x2B811Cu, 0x2B8124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8124u;
label_2b8124:
    // 0x2b8124: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B8124u;
    {
        const bool branch_taken_0x2b8124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8124u;
        // 0x2b8128: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8124) {
            ctx->pc = 0x2B8148u;
            goto label_2b8148;
        }
    }
    ctx->pc = 0x2B812Cu;
label_2b812c:
    // 0x2b812c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b812cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b8130: 0xc0ae000  jal         func_2B8000
    ctx->pc = 0x2B8130u;
    SET_GPR_U32(ctx, 31, 0x2B8138u);
    ctx->pc = 0x2B8134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8130u;
    // 0x2b8134: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8000u, 0x2B8130u, 0x2B8138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8138u;
label_2b8138:
    // 0x2b8138: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B8138u;
    {
        const bool branch_taken_0x2b8138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8138u;
        // 0x2b813c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8138) {
            ctx->pc = 0x2B814Cu;
            goto label_2b814c;
        }
    }
    ctx->pc = 0x2B8140u;
label_2b8140:
    // 0x2b8140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B8140u;
    {
        const bool branch_taken_0x2b8140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8140u;
        // 0x2b8144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8140) {
            ctx->pc = 0x2B814Cu;
            goto label_2b814c;
        }
    }
    ctx->pc = 0x2B8148u;
label_2b8148:
    // 0x2b8148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b814c:
    // 0x2b814c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b814cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8154: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8154u;
        // 0x2b8158: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B815Cu;
    // 0x2b815c: 0x0  nop
    ctx->pc = 0x2b815cu;
    // NOP
}
