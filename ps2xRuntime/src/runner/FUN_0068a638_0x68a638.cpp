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

// Function: FUN_0068a638
// Address: 0x68a638 - 0x68a6a8
void FUN_0068a638_0x68a638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068a638_0x68a638");
#endif

    switch (ctx->pc) {
        case 0x68a64cu: goto label_68a64c;
        case 0x68a660u: goto label_68a660;
        case 0x68a674u: goto label_68a674;
        case 0x68a68cu: goto label_68a68c;
        default: break;
    }

    ctx->pc = 0x68a638u;

    // 0x68a638: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68a638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68a63c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68a63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68a640: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68a640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68a644: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x68A644u;
    SET_GPR_U32(ctx, 31, 0x68A64Cu);
    ctx->pc = 0x68A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A644u;
    // 0x68a648: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x68A644u, 0x68A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A64Cu;
label_68a64c:
    // 0x68a64c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x68A64Cu;
    {
        const bool branch_taken_0x68a64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A64Cu;
        // 0x68a650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a64c) {
            ctx->pc = 0x68A698u;
            goto label_68a698;
        }
    }
    ctx->pc = 0x68A654u;
    // 0x68a654: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68a654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68a658: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x68A658u;
    SET_GPR_U32(ctx, 31, 0x68A660u);
    ctx->pc = 0x68A65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A658u;
    // 0x68a65c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x68A658u, 0x68A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A660u;
label_68a660:
    // 0x68a660: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x68a660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68a664: 0x56030005  bnel        $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x68A664u;
    {
        const bool branch_taken_0x68a664 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x68a664) {
            ctx->pc = 0x68A668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A664u;
            // 0x68a668: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A67Cu;
            goto label_68a67c;
        }
    }
    ctx->pc = 0x68A66Cu;
    // 0x68a66c: 0xc1a1eaa  jal         func_687AA8
    ctx->pc = 0x68A66Cu;
    SET_GPR_U32(ctx, 31, 0x68A674u);
    ctx->pc = 0x687AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AA8u, 0x68A66Cu, 0x68A674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A674u;
label_68a674:
    // 0x68a674: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x68A674u;
    {
        const bool branch_taken_0x68a674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A674u;
        // 0x68a678: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a674) {
            ctx->pc = 0x68A690u;
            goto label_68a690;
        }
    }
    ctx->pc = 0x68A67Cu;
label_68a67c:
    // 0x68a67c: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68A67Cu;
    {
        const bool branch_taken_0x68a67c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x68a67c) {
            ctx->pc = 0x68A680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A67Cu;
            // 0x68a680: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A698u;
            goto label_68a698;
        }
    }
    ctx->pc = 0x68A684u;
    // 0x68a684: 0xc1a1e96  jal         func_687A58
    ctx->pc = 0x68A684u;
    SET_GPR_U32(ctx, 31, 0x68A68Cu);
    ctx->pc = 0x687A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687A58u, 0x68A684u, 0x68A68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A68Cu;
label_68a68c:
    // 0x68a68c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68a68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_68a690:
    // 0x68a690: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x68a690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x68a694: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x68a694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_68a698:
    // 0x68a698: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68a698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68a69c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68a69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68a6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x68A6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A6A0u;
        // 0x68a6a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68A6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68A6A8u;
}
