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

// Function: FUN_006a60a8
// Address: 0x6a60a8 - 0x6a6118
void FUN_006a60a8_0x6a60a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a60a8_0x6a60a8");
#endif

    switch (ctx->pc) {
        case 0x6a60bcu: goto label_6a60bc;
        case 0x6a60d0u: goto label_6a60d0;
        case 0x6a60e4u: goto label_6a60e4;
        case 0x6a60fcu: goto label_6a60fc;
        default: break;
    }

    ctx->pc = 0x6a60a8u;

    // 0x6a60a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a60a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a60ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a60acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a60b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a60b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a60b4: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x6A60B4u;
    SET_GPR_U32(ctx, 31, 0x6A60BCu);
    ctx->pc = 0x6A60B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A60B4u;
    // 0x6a60b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x6A60B4u, 0x6A60BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A60BCu;
label_6a60bc:
    // 0x6a60bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6A60BCu;
    {
        const bool branch_taken_0x6a60bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A60C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A60BCu;
        // 0x6a60c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a60bc) {
            ctx->pc = 0x6A6108u;
            goto label_6a6108;
        }
    }
    ctx->pc = 0x6A60C4u;
    // 0x6a60c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a60c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a60c8: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x6A60C8u;
    SET_GPR_U32(ctx, 31, 0x6A60D0u);
    ctx->pc = 0x6A60CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A60C8u;
    // 0x6a60cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x6A60C8u, 0x6A60D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A60D0u;
label_6a60d0:
    // 0x6a60d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6a60d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a60d4: 0x56030005  bnel        $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A60D4u;
    {
        const bool branch_taken_0x6a60d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x6a60d4) {
            ctx->pc = 0x6A60D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A60D4u;
            // 0x6a60d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A60ECu;
            goto label_6a60ec;
        }
    }
    ctx->pc = 0x6A60DCu;
    // 0x6a60dc: 0xc1a1eaa  jal         func_687AA8
    ctx->pc = 0x6A60DCu;
    SET_GPR_U32(ctx, 31, 0x6A60E4u);
    ctx->pc = 0x687AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AA8u, 0x6A60DCu, 0x6A60E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A60E4u;
label_6a60e4:
    // 0x6a60e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A60E4u;
    {
        const bool branch_taken_0x6a60e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A60E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A60E4u;
        // 0x6a60e8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a60e4) {
            ctx->pc = 0x6A6100u;
            goto label_6a6100;
        }
    }
    ctx->pc = 0x6A60ECu;
label_6a60ec:
    // 0x6a60ec: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A60ECu;
    {
        const bool branch_taken_0x6a60ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a60ec) {
            ctx->pc = 0x6A60F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A60ECu;
            // 0x6a60f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A6108u;
            goto label_6a6108;
        }
    }
    ctx->pc = 0x6A60F4u;
    // 0x6a60f4: 0xc1a1e96  jal         func_687A58
    ctx->pc = 0x6A60F4u;
    SET_GPR_U32(ctx, 31, 0x6A60FCu);
    ctx->pc = 0x687A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687A58u, 0x6A60F4u, 0x6A60FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A60FCu;
label_6a60fc:
    // 0x6a60fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6a60fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6a6100:
    // 0x6a6100: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6a6100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6a6104: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6a6104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6a6108:
    // 0x6a6108: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a6108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a610c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a610cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a6110: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6110u;
        // 0x6a6114: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6118u;
}
