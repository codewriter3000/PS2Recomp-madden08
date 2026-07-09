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

// Function: sub_007C0320
// Address: 0x7c0320 - 0x7c0360
void sub_007C0320_0x7c0320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0320_0x7c0320");
#endif

    switch (ctx->pc) {
        case 0x7c0330u: goto label_7c0330;
        default: break;
    }

    ctx->pc = 0x7c0320u;

    // 0x7c0320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0328: 0xc1ef876  jal         func_7BE1D8
    ctx->pc = 0x7C0328u;
    SET_GPR_U32(ctx, 31, 0x7C0330u);
    ctx->pc = 0x7BE1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1D8u, 0x7C0328u, 0x7C0330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0330u;
label_7c0330:
    // 0x7c0330: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7c0330u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0334: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C0334u;
    {
        const bool branch_taken_0x7c0334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0334u;
        // 0x7c0338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0334) {
            ctx->pc = 0x7C034Cu;
            goto label_7c034c;
        }
    }
    ctx->pc = 0x7C033Cu;
    // 0x7c033c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C033Cu;
    {
        const bool branch_taken_0x7c033c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C033Cu;
        // 0x7c0340: 0x24020150  addiu       $v0, $zero, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c033c) {
            ctx->pc = 0x7C0350u;
            goto label_7c0350;
        }
    }
    ctx->pc = 0x7C0344u;
    // 0x7c0344: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C0344u;
    {
        const bool branch_taken_0x7c0344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0344u;
        // 0x7c0348: 0x2402017f  addiu       $v0, $zero, 0x17F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 383));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0344) {
            ctx->pc = 0x7C0350u;
            goto label_7c0350;
        }
    }
    ctx->pc = 0x7C034Cu;
label_7c034c:
    // 0x7c034c: 0x24020150  addiu       $v0, $zero, 0x150
    ctx->pc = 0x7c034cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
label_7c0350:
    // 0x7c0350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0354: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0354u;
        // 0x7c0358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C035Cu;
    // 0x7c035c: 0x0  nop
    ctx->pc = 0x7c035cu;
    // NOP
}
