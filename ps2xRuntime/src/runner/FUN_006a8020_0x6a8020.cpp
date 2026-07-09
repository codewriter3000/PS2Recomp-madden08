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

// Function: FUN_006a8020
// Address: 0x6a8020 - 0x6a8150
void FUN_006a8020_0x6a8020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a8020_0x6a8020");
#endif

    switch (ctx->pc) {
        case 0x6a805cu: goto label_6a805c;
        case 0x6a8074u: goto label_6a8074;
        case 0x6a8088u: goto label_6a8088;
        case 0x6a80e0u: goto label_6a80e0;
        default: break;
    }

    ctx->pc = 0x6a8020u;

    // 0x6a8020: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6a8020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6a8024: 0xa385b53c  sb          $a1, -0x4AC4($gp)
    ctx->pc = 0x6a8024u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948156), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a8028: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6a8028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6a802c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6a802cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6a8030: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6a8030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8034: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6a8034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6a8038: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6a8038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a803c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6a803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6a8040: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6a8040u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8044: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6a8044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6a8048: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6a8048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6a804c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6a804cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a8050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a8050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a8054: 0xc1a9f80  jal         func_6A7E00
    ctx->pc = 0x6A8054u;
    SET_GPR_U32(ctx, 31, 0x6A805Cu);
    ctx->pc = 0x6A8058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8054u;
    // 0x6a8058: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7E00u, 0x6A8054u, 0x6A805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A805Cu;
label_6a805c:
    // 0x6a805c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a805cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8060: 0x9382b53c  lbu         $v0, -0x4AC4($gp)
    ctx->pc = 0x6a8060u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948156)));
    // 0x6a8064: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6A8064u;
    {
        const bool branch_taken_0x6a8064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8064u;
        // 0x6a8068: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8064) {
            ctx->pc = 0x6A80CCu;
            goto label_6a80cc;
        }
    }
    ctx->pc = 0x6A806Cu;
    // 0x6a806c: 0xc1a9f0c  jal         func_6A7C30
    ctx->pc = 0x6A806Cu;
    SET_GPR_U32(ctx, 31, 0x6A8074u);
    ctx->pc = 0x6A8070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A806Cu;
    // 0x6a8070: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7C30u, 0x6A806Cu, 0x6A8074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8074u;
label_6a8074:
    // 0x6a8074: 0x8f82b558  lw          $v0, -0x4AA8($gp)
    ctx->pc = 0x6a8074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948184)));
    // 0x6a8078: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6a8078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a807c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6A807Cu;
    {
        const bool branch_taken_0x6a807c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a807c) {
            ctx->pc = 0x6A811Cu;
            goto label_6a811c;
        }
    }
    ctx->pc = 0x6A8084u;
    // 0x6a8084: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6a8084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6a8088:
    // 0x6a8088: 0x8f82b554  lw          $v0, -0x4AAC($gp)
    ctx->pc = 0x6a8088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948180)));
    // 0x6a808c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6a808cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a8090: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6a8090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a8094: 0x54710007  bnel        $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A8094u;
    {
        const bool branch_taken_0x6a8094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x6a8094) {
            ctx->pc = 0x6A8098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A8094u;
            // 0x6a8098: 0x8f82b558  lw          $v0, -0x4AA8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A80B4u;
            goto label_6a80b4;
        }
    }
    ctx->pc = 0x6A809Cu;
    // 0x6a809c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x6a809cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a80a0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6a80a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a80a4: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x6a80a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x6a80a8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6a80a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6a80ac: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x6a80acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x6a80b0: 0x8f82b558  lw          $v0, -0x4AA8($gp)
    ctx->pc = 0x6a80b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948184)));
label_6a80b4:
    // 0x6a80b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6a80b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6a80b8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6a80b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a80bc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6A80BCu;
    {
        const bool branch_taken_0x6a80bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A80BCu;
        // 0x6a80c0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a80bc) {
            ctx->pc = 0x6A8088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a8088;
        }
    }
    ctx->pc = 0x6A80C4u;
    // 0x6a80c4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6A80C4u;
    {
        const bool branch_taken_0x6a80c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a80c4) {
            ctx->pc = 0x6A811Cu;
            goto label_6a811c;
        }
    }
    ctx->pc = 0x6A80CCu;
label_6a80cc:
    // 0x6a80cc: 0x8f82b550  lw          $v0, -0x4AB0($gp)
    ctx->pc = 0x6a80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    // 0x6a80d0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6a80d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a80d4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A80D4u;
    {
        const bool branch_taken_0x6a80d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a80d4) {
            ctx->pc = 0x6A811Cu;
            goto label_6a811c;
        }
    }
    ctx->pc = 0x6A80DCu;
    // 0x6a80dc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6a80dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6a80e0:
    // 0x6a80e0: 0x8f82b54c  lw          $v0, -0x4AB4($gp)
    ctx->pc = 0x6a80e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
    // 0x6a80e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6a80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a80e8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6a80e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a80ec: 0x54710007  bnel        $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A80ECu;
    {
        const bool branch_taken_0x6a80ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x6a80ec) {
            ctx->pc = 0x6A80F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A80ECu;
            // 0x6a80f0: 0x8f82b550  lw          $v0, -0x4AB0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A810Cu;
            goto label_6a810c;
        }
    }
    ctx->pc = 0x6A80F4u;
    // 0x6a80f4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x6a80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a80f8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6a80f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a80fc: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x6a80fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x6a8100: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6a8100u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6a8104: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x6a8104u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x6a8108: 0x8f82b550  lw          $v0, -0x4AB0($gp)
    ctx->pc = 0x6a8108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
label_6a810c:
    // 0x6a810c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6a810cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6a8110: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6a8110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a8114: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6A8114u;
    {
        const bool branch_taken_0x6a8114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A8118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8114u;
        // 0x6a8118: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8114) {
            ctx->pc = 0x6A80E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a80e0;
        }
    }
    ctx->pc = 0x6A811Cu;
label_6a811c:
    // 0x6a811c: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A811Cu;
    {
        const bool branch_taken_0x6a811c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A811Cu;
        // 0x6a8120: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a811c) {
            ctx->pc = 0x6A8130u;
            goto label_6a8130;
        }
    }
    ctx->pc = 0x6A8124u;
    // 0x6a8124: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6a8124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a8128: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6a8128u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6a812c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x6a812cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_6a8130:
    // 0x6a8130: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6a8130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a8134: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6a8134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a8138: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6a8138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a813c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6a813cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8140: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6a8140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a8144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a8148: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8148u;
        // 0x6a814c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8150u;
}
