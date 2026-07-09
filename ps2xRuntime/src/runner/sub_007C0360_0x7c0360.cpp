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

// Function: sub_007C0360
// Address: 0x7c0360 - 0x7c03a0
void sub_007C0360_0x7c0360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0360_0x7c0360");
#endif

    switch (ctx->pc) {
        case 0x7c0370u: goto label_7c0370;
        default: break;
    }

    ctx->pc = 0x7c0360u;

    // 0x7c0360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0368: 0xc1ef876  jal         func_7BE1D8
    ctx->pc = 0x7C0368u;
    SET_GPR_U32(ctx, 31, 0x7C0370u);
    ctx->pc = 0x7BE1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1D8u, 0x7C0368u, 0x7C0370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0370u;
label_7c0370:
    // 0x7c0370: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7c0370u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0374: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C0374u;
    {
        const bool branch_taken_0x7c0374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0374u;
        // 0x7c0378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0374) {
            ctx->pc = 0x7C038Cu;
            goto label_7c038c;
        }
    }
    ctx->pc = 0x7C037Cu;
    // 0x7c037c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C037Cu;
    {
        const bool branch_taken_0x7c037c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C0380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C037Cu;
        // 0x7c0380: 0x24020280  addiu       $v0, $zero, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c037c) {
            ctx->pc = 0x7C0390u;
            goto label_7c0390;
        }
    }
    ctx->pc = 0x7C0384u;
    // 0x7c0384: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C0384u;
    {
        const bool branch_taken_0x7c0384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0384u;
        // 0x7c0388: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0384) {
            ctx->pc = 0x7C0390u;
            goto label_7c0390;
        }
    }
    ctx->pc = 0x7C038Cu;
label_7c038c:
    // 0x7c038c: 0x24020280  addiu       $v0, $zero, 0x280
    ctx->pc = 0x7c038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
label_7c0390:
    // 0x7c0390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0394: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0394u;
        // 0x7c0398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C039Cu;
    // 0x7c039c: 0x0  nop
    ctx->pc = 0x7c039cu;
    // NOP
}
