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

// Function: sub_0039C640
// Address: 0x39c640 - 0x39c6e8
void sub_0039C640_0x39c640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039C640_0x39c640");
#endif

    switch (ctx->pc) {
        case 0x39c640u: goto label_39c640;
        case 0x39c644u: goto label_39c644;
        case 0x39c648u: goto label_39c648;
        case 0x39c64cu: goto label_39c64c;
        case 0x39c650u: goto label_39c650;
        case 0x39c654u: goto label_39c654;
        case 0x39c658u: goto label_39c658;
        case 0x39c65cu: goto label_39c65c;
        case 0x39c660u: goto label_39c660;
        case 0x39c664u: goto label_39c664;
        case 0x39c668u: goto label_39c668;
        case 0x39c66cu: goto label_39c66c;
        case 0x39c670u: goto label_39c670;
        case 0x39c674u: goto label_39c674;
        case 0x39c678u: goto label_39c678;
        case 0x39c67cu: goto label_39c67c;
        case 0x39c680u: goto label_39c680;
        case 0x39c684u: goto label_39c684;
        case 0x39c688u: goto label_39c688;
        case 0x39c68cu: goto label_39c68c;
        case 0x39c690u: goto label_39c690;
        case 0x39c694u: goto label_39c694;
        case 0x39c698u: goto label_39c698;
        case 0x39c69cu: goto label_39c69c;
        case 0x39c6a0u: goto label_39c6a0;
        case 0x39c6a4u: goto label_39c6a4;
        case 0x39c6a8u: goto label_39c6a8;
        case 0x39c6acu: goto label_39c6ac;
        case 0x39c6b0u: goto label_39c6b0;
        case 0x39c6b4u: goto label_39c6b4;
        case 0x39c6b8u: goto label_39c6b8;
        case 0x39c6bcu: goto label_39c6bc;
        case 0x39c6c0u: goto label_39c6c0;
        case 0x39c6c4u: goto label_39c6c4;
        case 0x39c6c8u: goto label_39c6c8;
        case 0x39c6ccu: goto label_39c6cc;
        case 0x39c6d0u: goto label_39c6d0;
        case 0x39c6d4u: goto label_39c6d4;
        case 0x39c6d8u: goto label_39c6d8;
        case 0x39c6dcu: goto label_39c6dc;
        case 0x39c6e0u: goto label_39c6e0;
        case 0x39c6e4u: goto label_39c6e4;
        default: break;
    }

    ctx->pc = 0x39c640u;

label_39c640:
    // 0x39c640: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39c640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39c644:
    // 0x39c644: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x39c644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_39c648:
    // 0x39c648: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39c648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39c64c:
    // 0x39c64c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x39c64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39c650:
    // 0x39c650: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_39c654:
    // 0x39c654: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x39c654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_39c658:
    // 0x39c658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c65c:
    // 0x39c65c: 0x8e420094  lw          $v0, 0x94($s2)
    ctx->pc = 0x39c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
label_39c660:
    // 0x39c660: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_39c664:
    if (ctx->pc == 0x39C664u) {
        ctx->pc = 0x39C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C660u;
        // 0x39c664: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C668u;
        goto label_39c668;
    }
    ctx->pc = 0x39C660u;
    {
        const bool branch_taken_0x39c660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C660u;
        // 0x39c664: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c660) {
            ctx->pc = 0x39C6C8u;
            goto label_39c6c8;
        }
    }
    ctx->pc = 0x39C668u;
label_39c668:
    // 0x39c668: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x39c668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_39c66c:
    // 0x39c66c: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x39c66cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_39c670:
    // 0x39c670: 0x8e450094  lw          $a1, 0x94($s2)
    ctx->pc = 0x39c670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
label_39c674:
    // 0x39c674: 0xc1eb932  jal         func_7AE4C8
label_39c678:
    if (ctx->pc == 0x39C678u) {
        ctx->pc = 0x39C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C674u;
        // 0x39c678: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C67Cu;
        goto label_39c67c;
    }
    ctx->pc = 0x39C674u;
    SET_GPR_U32(ctx, 31, 0x39C67Cu);
    ctx->pc = 0x39C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C674u;
    // 0x39c678: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39C674u, 0x39C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C67Cu;
label_39c67c:
    // 0x39c67c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_39c680:
    if (ctx->pc == 0x39C680u) {
        ctx->pc = 0x39C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C67Cu;
        // 0x39c680: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C684u;
        goto label_39c684;
    }
    ctx->pc = 0x39C67Cu;
    {
        const bool branch_taken_0x39c67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C67Cu;
        // 0x39c680: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c67c) {
            ctx->pc = 0x39C6B8u;
            goto label_39c6b8;
        }
    }
    ctx->pc = 0x39C684u;
label_39c684:
    // 0x39c684: 0xc0e1b46  jal         func_386D18
label_39c688:
    if (ctx->pc == 0x39C688u) {
        ctx->pc = 0x39C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C684u;
        // 0x39c688: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C68Cu;
        goto label_39c68c;
    }
    ctx->pc = 0x39C684u;
    SET_GPR_U32(ctx, 31, 0x39C68Cu);
    ctx->pc = 0x39C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C684u;
    // 0x39c688: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386D18u, 0x39C684u, 0x39C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C68Cu;
label_39c68c:
    // 0x39c68c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x39c68cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_39c690:
    // 0x39c690: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39c694:
    if (ctx->pc == 0x39C694u) {
        ctx->pc = 0x39C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C690u;
        // 0x39c694: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C698u;
        goto label_39c698;
    }
    ctx->pc = 0x39C690u;
    {
        const bool branch_taken_0x39c690 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C690u;
        // 0x39c694: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c690) {
            ctx->pc = 0x39C6ACu;
            goto label_39c6ac;
        }
    }
    ctx->pc = 0x39C698u;
label_39c698:
    // 0x39c698: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39c698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39c69c:
    // 0x39c69c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39c69cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39c6a0:
    // 0x39c6a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39c6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39c6a4:
    // 0x39c6a4: 0x60f809  jalr        $v1
label_39c6a8:
    if (ctx->pc == 0x39C6A8u) {
        ctx->pc = 0x39C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C6A4u;
        // 0x39c6a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C6ACu;
        goto label_39c6ac;
    }
    ctx->pc = 0x39C6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39C6ACu);
        ctx->pc = 0x39C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C6A4u;
        // 0x39c6a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C6A4u, 0x39C6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C6ACu;
label_39c6ac:
    // 0x39c6ac: 0xa200fff4  sb          $zero, -0xC($s0)
    ctx->pc = 0x39c6acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967284), (uint8_t)GPR_U32(ctx, 0));
label_39c6b0:
    // 0x39c6b0: 0x10000005  b           . + 4 + (0x5 << 2)
label_39c6b4:
    if (ctx->pc == 0x39C6B4u) {
        ctx->pc = 0x39C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C6B0u;
        // 0x39c6b4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C6B8u;
        goto label_39c6b8;
    }
    ctx->pc = 0x39C6B0u;
    {
        const bool branch_taken_0x39c6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C6B0u;
        // 0x39c6b4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c6b0) {
            ctx->pc = 0x39C6C8u;
            goto label_39c6c8;
        }
    }
    ctx->pc = 0x39C6B8u;
label_39c6b8:
    // 0x39c6b8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x39c6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_39c6bc:
    // 0x39c6bc: 0x2e620009  sltiu       $v0, $s3, 0x9
    ctx->pc = 0x39c6bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_39c6c0:
    // 0x39c6c0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_39c6c4:
    if (ctx->pc == 0x39C6C4u) {
        ctx->pc = 0x39C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C6C0u;
        // 0x39c6c4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C6C8u;
        goto label_39c6c8;
    }
    ctx->pc = 0x39C6C0u;
    {
        const bool branch_taken_0x39c6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C6C0u;
        // 0x39c6c4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c6c0) {
            ctx->pc = 0x39C670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39c670;
        }
    }
    ctx->pc = 0x39C6C8u;
label_39c6c8:
    // 0x39c6c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39c6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39c6cc:
    // 0x39c6cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x39c6ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39c6d0:
    // 0x39c6d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39c6d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39c6d4:
    // 0x39c6d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x39c6d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c6d8:
    // 0x39c6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c6dc:
    // 0x39c6dc: 0x3e00008  jr          $ra
label_39c6e0:
    if (ctx->pc == 0x39C6E0u) {
        ctx->pc = 0x39C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C6DCu;
        // 0x39c6e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C6E4u;
        goto label_39c6e4;
    }
    ctx->pc = 0x39C6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C6DCu;
        // 0x39c6e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C6E4u;
label_39c6e4:
    // 0x39c6e4: 0x0  nop
    ctx->pc = 0x39c6e4u;
    // NOP
}
