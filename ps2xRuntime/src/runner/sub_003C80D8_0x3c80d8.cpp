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

// Function: sub_003C80D8
// Address: 0x3c80d8 - 0x3c8120
void sub_003C80D8_0x3c80d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C80D8_0x3c80d8");
#endif

    switch (ctx->pc) {
        case 0x3c8100u: goto label_3c8100;
        case 0x3c8110u: goto label_3c8110;
        default: break;
    }

    ctx->pc = 0x3c80d8u;

    // 0x3c80d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c80d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c80dc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3C80DCu;
    {
        const bool branch_taken_0x3c80dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C80DCu;
        // 0x3c80e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c80dc) {
            ctx->pc = 0x3C80F8u;
            goto label_3c80f8;
        }
    }
    ctx->pc = 0x3C80E4u;
    // 0x3c80e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3c80e8: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3C80E8u;
    {
        const bool branch_taken_0x3c80e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C80E8u;
        // 0x3c80ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c80e8) {
            ctx->pc = 0x3C8108u;
            goto label_3c8108;
        }
    }
    ctx->pc = 0x3C80F0u;
    // 0x3c80f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C80F0u;
    {
        const bool branch_taken_0x3c80f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C80F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C80F0u;
        // 0x3c80f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c80f0) {
            ctx->pc = 0x3C8114u;
            goto label_3c8114;
        }
    }
    ctx->pc = 0x3C80F8u;
label_3c80f8:
    // 0x3c80f8: 0xc0f328e  jal         func_3CCA38
    ctx->pc = 0x3C80F8u;
    SET_GPR_U32(ctx, 31, 0x3C8100u);
    ctx->pc = 0x3C80FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C80F8u;
    // 0x3c80fc: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCA38u, 0x3C80F8u, 0x3C8100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8100u;
label_3c8100:
    // 0x3c8100: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C8100u;
    {
        const bool branch_taken_0x3c8100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8100u;
        // 0x3c8104: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8100) {
            ctx->pc = 0x3C8114u;
            goto label_3c8114;
        }
    }
    ctx->pc = 0x3C8108u;
label_3c8108:
    // 0x3c8108: 0xc0f333e  jal         func_3CCCF8
    ctx->pc = 0x3C8108u;
    SET_GPR_U32(ctx, 31, 0x3C8110u);
    ctx->pc = 0x3C810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8108u;
    // 0x3c810c: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCCF8u, 0x3C8108u, 0x3C8110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8110u;
label_3c8110:
    // 0x3c8110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8114:
    // 0x3c8114: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8114u;
        // 0x3c8118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C811Cu;
    // 0x3c811c: 0x0  nop
    ctx->pc = 0x3c811cu;
    // NOP
}
