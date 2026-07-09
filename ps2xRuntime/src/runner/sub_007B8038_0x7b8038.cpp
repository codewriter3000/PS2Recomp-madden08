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

// Function: sub_007B8038
// Address: 0x7b8038 - 0x7b8168
void sub_007B8038_0x7b8038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B8038_0x7b8038");
#endif

    switch (ctx->pc) {
        case 0x7b8074u: goto label_7b8074;
        case 0x7b8090u: goto label_7b8090;
        case 0x7b80a0u: goto label_7b80a0;
        case 0x7b80d8u: goto label_7b80d8;
        case 0x7b8100u: goto label_7b8100;
        case 0x7b811cu: goto label_7b811c;
        case 0x7b813cu: goto label_7b813c;
        default: break;
    }

    ctx->pc = 0x7b8038u;

    // 0x7b8038: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b8038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7b803c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b803cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b8040: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b8040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7b8044: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b8044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7b8048: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b8048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b804c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b804cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7b8050: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b8050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8054: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b8054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7b8058: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b8058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7b805c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7b805cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8060: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b8060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7b8064: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b8064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7b8068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b8068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b806c: 0xc1edca4  jal         func_7B7290
    ctx->pc = 0x7B806Cu;
    SET_GPR_U32(ctx, 31, 0x7B8074u);
    ctx->pc = 0x7B8070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B806Cu;
    // 0x7b8070: 0xa3821b18  sb          $v0, 0x1B18($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 6936), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7290u, 0x7B806Cu, 0x7B8074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8074u;
label_7b8074:
    // 0x7b8074: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7b8074u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8078: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x7b8078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7b807c: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7B807Cu;
    {
        const bool branch_taken_0x7b807c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7B8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B807Cu;
        // 0x7b8080: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b807c) {
            ctx->pc = 0x7B80F8u;
            goto label_7b80f8;
        }
    }
    ctx->pc = 0x7B8084u;
    // 0x7b8084: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7b8084u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b8088: 0x3c15007b  lui         $s5, 0x7B
    ctx->pc = 0x7b8088u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)123 << 16));
    // 0x7b808c: 0x0  nop
    ctx->pc = 0x7b808cu;
    // NOP
label_7b8090:
    // 0x7b8090: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7b8090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b8094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b8094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8098: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B8098u;
    {
        const bool branch_taken_0x7b8098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8098u;
        // 0x7b809c: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8098) {
            ctx->pc = 0x7B80A4u;
            goto label_7b80a4;
        }
    }
    ctx->pc = 0x7B80A0u;
label_7b80a0:
    // 0x7b80a0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7b80a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7b80a4:
    // 0x7b80a4: 0x8ca20040  lw          $v0, 0x40($a1)
    ctx->pc = 0x7b80a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x7b80a8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7b80a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b80ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7B80ACu;
    {
        const bool branch_taken_0x7b80ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b80ac) {
            ctx->pc = 0x7B80DCu;
            goto label_7b80dc;
        }
    }
    ctx->pc = 0x7B80B4u;
    // 0x7b80b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b80b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b80b8: 0x1456fff9  bne         $v0, $s6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7B80B8u;
    {
        const bool branch_taken_0x7b80b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x7B80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B80B8u;
        // 0x7b80bc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b80b8) {
            ctx->pc = 0x7B80A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b80a0;
        }
    }
    ctx->pc = 0x7B80C0u;
    // 0x7b80c0: 0x8e240404  lw          $a0, 0x404($s1)
    ctx->pc = 0x7b80c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1028)));
    // 0x7b80c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b80c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b80c8: 0x8e250400  lw          $a1, 0x400($s1)
    ctx->pc = 0x7b80c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x7b80cc: 0x26a778d8  addiu       $a3, $s5, 0x78D8
    ctx->pc = 0x7b80ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 30936));
    // 0x7b80d0: 0xc1ee3b8  jal         func_7B8EE0
    ctx->pc = 0x7B80D0u;
    SET_GPR_U32(ctx, 31, 0x7B80D8u);
    ctx->pc = 0x7B80D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B80D0u;
    // 0x7b80d4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8EE0u, 0x7B80D0u, 0x7B80D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B80D8u;
label_7b80d8:
    // 0x7b80d8: 0xa3801b18  sb          $zero, 0x1B18($gp)
    ctx->pc = 0x7b80d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6936), (uint8_t)GPR_U32(ctx, 0));
label_7b80dc:
    // 0x7b80dc: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B80DCu;
    {
        const bool branch_taken_0x7b80dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b80dc) {
            ctx->pc = 0x7B80F8u;
            goto label_7b80f8;
        }
    }
    ctx->pc = 0x7B80E4u;
    // 0x7b80e4: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x7b80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7b80e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7b80e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7b80ec: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7b80ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b80f0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7B80F0u;
    {
        const bool branch_taken_0x7b80f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B80F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B80F0u;
        // 0x7b80f4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b80f0) {
            ctx->pc = 0x7B8090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8090;
        }
    }
    ctx->pc = 0x7B80F8u;
label_7b80f8:
    // 0x7b80f8: 0xc1ee85a  jal         func_7BA168
    ctx->pc = 0x7B80F8u;
    SET_GPR_U32(ctx, 31, 0x7B8100u);
    ctx->pc = 0x7BA168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA168u, 0x7B80F8u, 0x7B8100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8100u;
label_7b8100:
    // 0x7b8100: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b8100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b8104: 0x24502cb0  addiu       $s0, $v0, 0x2CB0
    ctx->pc = 0x7b8104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 11440));
    // 0x7b8108: 0x92030408  lbu         $v1, 0x408($s0)
    ctx->pc = 0x7b8108u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9530B8u));
    // 0x7b810c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B810Cu;
    {
        const bool branch_taken_0x7b810c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B810Cu;
        // 0x7b8110: 0x93821b18  lbu         $v0, 0x1B18($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b810c) {
            ctx->pc = 0x7B8120u;
            goto label_7b8120;
        }
    }
    ctx->pc = 0x7B8114u;
    // 0x7b8114: 0xc1eeb7e  jal         func_7BADF8
    ctx->pc = 0x7B8114u;
    SET_GPR_U32(ctx, 31, 0x7B811Cu);
    ctx->pc = 0x7B8118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8114u;
    // 0x7b8118: 0x8e040404  lw          $a0, 0x404($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BADF8u, 0x7B8114u, 0x7B811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B811Cu;
label_7b811c:
    // 0x7b811c: 0x93821b18  lbu         $v0, 0x1B18($gp)
    ctx->pc = 0x7b811cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6936)));
label_7b8120:
    // 0x7b8120: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B8120u;
    {
        const bool branch_taken_0x7b8120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8120u;
        // 0x7b8124: 0x3c07007b  lui         $a3, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)123 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8120) {
            ctx->pc = 0x7B813Cu;
            goto label_7b813c;
        }
    }
    ctx->pc = 0x7B8128u;
    // 0x7b8128: 0x8e040404  lw          $a0, 0x404($s0)
    ctx->pc = 0x7b8128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x7b812c: 0x8e250400  lw          $a1, 0x400($s1)
    ctx->pc = 0x7b812cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x7b8130: 0x24e778d8  addiu       $a3, $a3, 0x78D8
    ctx->pc = 0x7b8130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30936));
    // 0x7b8134: 0xc1ee660  jal         func_7B9980
    ctx->pc = 0x7B8134u;
    SET_GPR_U32(ctx, 31, 0x7B813Cu);
    ctx->pc = 0x7B8138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8134u;
    // 0x7b8138: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9980u, 0x7B8134u, 0x7B813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B813Cu;
label_7b813c:
    // 0x7b813c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b813cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b8140: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b8140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b8144: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b8144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b8148: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b8148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b814c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b814cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b8150: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b8150u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b8154: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b8154u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b8158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b8158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b815c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B815Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B815Cu;
        // 0x7b8160: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B815Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8164u;
    // 0x7b8164: 0x0  nop
    ctx->pc = 0x7b8164u;
    // NOP
}
