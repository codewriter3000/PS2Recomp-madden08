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

// Function: FUN_0038a610
// Address: 0x38a610 - 0x38a6cc
void FUN_0038a610_0x38a610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038a610_0x38a610");
#endif

    switch (ctx->pc) {
        case 0x38a634u: goto label_38a634;
        case 0x38a698u: goto label_38a698;
        case 0x38a6b8u: goto label_38a6b8;
        default: break;
    }

    ctx->pc = 0x38a610u;

    // 0x38a610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38a610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38a614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38a614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38a618: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38a618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x38a61c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38a61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38a620: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38a620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38a624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38a628: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38a628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38a62c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38A62Cu;
    SET_GPR_U32(ctx, 31, 0x38A634u);
    ctx->pc = 0x38A630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A62Cu;
    // 0x38a630: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A62Cu, 0x38A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A634u;
label_38a634:
    // 0x38a634: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x38a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x38a638: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x38A638u;
    {
        const bool branch_taken_0x38a638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A638u;
        // 0x38a63c: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a638) {
            ctx->pc = 0x38A680u;
            goto label_38a680;
        }
    }
    ctx->pc = 0x38A640u;
    // 0x38a640: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x38a640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x38a644: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x38A644u;
    {
        const bool branch_taken_0x38a644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a644) {
            ctx->pc = 0x38A648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A644u;
            // 0x38a648: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A65Cu;
            goto label_38a65c;
        }
    }
    ctx->pc = 0x38A64Cu;
    // 0x38a64c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x38A64Cu;
    {
        const bool branch_taken_0x38a64c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A64Cu;
        // 0x38a650: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a64c) {
            ctx->pc = 0x38A66Cu;
            goto label_38a66c;
        }
    }
    ctx->pc = 0x38A654u;
    // 0x38a654: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x38A654u;
    {
        const bool branch_taken_0x38a654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A654u;
        // 0x38a658: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a654) {
            ctx->pc = 0x38A6C0u;
            goto label_38a6c0;
        }
    }
    ctx->pc = 0x38A65Cu;
label_38a65c:
    // 0x38a65c: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x38A65Cu;
    {
        const bool branch_taken_0x38a65c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A65Cu;
        // 0x38a660: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a65c) {
            ctx->pc = 0x38A6A0u;
            goto label_38a6a0;
        }
    }
    ctx->pc = 0x38A664u;
    // 0x38a664: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x38A664u;
    {
        const bool branch_taken_0x38a664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A664u;
        // 0x38a668: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a664) {
            ctx->pc = 0x38A6C0u;
            goto label_38a6c0;
        }
    }
    ctx->pc = 0x38A66Cu;
label_38a66c:
    // 0x38a66c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38a66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x38a670: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a670u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38a674: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38a674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38a678: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x38A678u;
    {
        const bool branch_taken_0x38a678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A678u;
        // 0x38a67c: 0x24a50bf8  addiu       $a1, $a1, 0xBF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a678) {
            ctx->pc = 0x38A690u;
            goto label_38a690;
        }
    }
    ctx->pc = 0x38A680u;
label_38a680:
    // 0x38a680: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38a680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x38a684: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a684u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38a688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38a688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38a68c: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x38a68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
label_38a690:
    // 0x38a690: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38A690u;
    SET_GPR_U32(ctx, 31, 0x38A698u);
    ctx->pc = 0x38A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A690u;
    // 0x38a694: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38A690u, 0x38A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A698u;
label_38a698:
    // 0x38a698: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x38A698u;
    {
        const bool branch_taken_0x38a698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A698u;
        // 0x38a69c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a698) {
            ctx->pc = 0x38A6BCu;
            goto label_38a6bc;
        }
    }
    ctx->pc = 0x38A6A0u;
label_38a6a0:
    // 0x38a6a0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38a6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38a6a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38a6a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38a6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38a6ac: 0x24a50a20  addiu       $a1, $a1, 0xA20
    ctx->pc = 0x38a6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2592));
    // 0x38a6b0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38A6B0u;
    SET_GPR_U32(ctx, 31, 0x38A6B8u);
    ctx->pc = 0x38A6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A6B0u;
    // 0x38a6b4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38A6B0u, 0x38A6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A6B8u;
label_38a6b8:
    // 0x38a6b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a6bc:
    // 0x38a6bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a6c0:
    // 0x38a6c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38a6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x38A6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A6C4u;
        // 0x38a6c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A6CCu;
}
