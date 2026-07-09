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

// Function: sub_0037D608
// Address: 0x37d608 - 0x37d698
void sub_0037D608_0x37d608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D608_0x37d608");
#endif

    switch (ctx->pc) {
        case 0x37d638u: goto label_37d638;
        case 0x37d64cu: goto label_37d64c;
        default: break;
    }

    ctx->pc = 0x37d608u;

    // 0x37d608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x37d608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x37d60c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x37d60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x37d610: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37d610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x37d614: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37d614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37d618: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x37d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x37d61c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37d61cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37d620: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37d620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x37d624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37d628: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x37d628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x37d62c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x37D62Cu;
    {
        const bool branch_taken_0x37d62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D62Cu;
        // 0x37d630: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d62c) {
            ctx->pc = 0x37D674u;
            goto label_37d674;
        }
    }
    ctx->pc = 0x37D634u;
    // 0x37d634: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x37d634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_37d638:
    // 0x37d638: 0x1088c0  sll         $s1, $s0, 3
    ctx->pc = 0x37d638u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x37d63c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x37d63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37d640: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x37d640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x37d644: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37D644u;
    SET_GPR_U32(ctx, 31, 0x37D64Cu);
    ctx->pc = 0x37D648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D644u;
    // 0x37d648: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37D644u, 0x37D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D64Cu;
label_37d64c:
    // 0x37d64c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x37D64Cu;
    {
        const bool branch_taken_0x37d64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d64c) {
            ctx->pc = 0x37D650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D64Cu;
            // 0x37d650: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D664u;
            goto label_37d664;
        }
    }
    ctx->pc = 0x37D654u;
    // 0x37d654: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x37d654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x37d658: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x37d658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x37d65c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x37D65Cu;
    {
        const bool branch_taken_0x37d65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D65Cu;
        // 0x37d660: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d65c) {
            ctx->pc = 0x37D678u;
            goto label_37d678;
        }
    }
    ctx->pc = 0x37D664u;
label_37d664:
    // 0x37d664: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x37d664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x37d668: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x37d668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x37d66c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x37D66Cu;
    {
        const bool branch_taken_0x37d66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d66c) {
            ctx->pc = 0x37D670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D66Cu;
            // 0x37d670: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d638;
        }
    }
    ctx->pc = 0x37D674u;
label_37d674:
    // 0x37d674: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37d674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d678:
    // 0x37d678: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x37d678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37d67c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37d67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37d680: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x37d680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37d684: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37d684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37d688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37d68c: 0x3e00008  jr          $ra
    ctx->pc = 0x37D68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D68Cu;
        // 0x37d690: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D694u;
    // 0x37d694: 0x0  nop
    ctx->pc = 0x37d694u;
    // NOP
}
