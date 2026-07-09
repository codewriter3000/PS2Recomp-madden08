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

// Function: sub_0075A200
// Address: 0x75a200 - 0x75a238
void sub_0075A200_0x75a200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075A200_0x75a200");
#endif

    switch (ctx->pc) {
        case 0x75a218u: goto label_75a218;
        case 0x75a228u: goto label_75a228;
        default: break;
    }

    ctx->pc = 0x75a200u;

    // 0x75a200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75a200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75a204: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x75a204u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x75a208: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x75A208u;
    {
        const bool branch_taken_0x75a208 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A208u;
        // 0x75a20c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a208) {
            ctx->pc = 0x75A220u;
            goto label_75a220;
        }
    }
    ctx->pc = 0x75A210u;
    // 0x75a210: 0xc1d67dc  jal         func_759F70
    ctx->pc = 0x75A210u;
    SET_GPR_U32(ctx, 31, 0x75A218u);
    ctx->pc = 0x759F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759F70u, 0x75A210u, 0x75A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A218u;
label_75a218:
    // 0x75a218: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75A218u;
    {
        const bool branch_taken_0x75a218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A218u;
        // 0x75a21c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a218) {
            ctx->pc = 0x75A22Cu;
            goto label_75a22c;
        }
    }
    ctx->pc = 0x75A220u;
label_75a220:
    // 0x75a220: 0xc1d6836  jal         func_75A0D8
    ctx->pc = 0x75A220u;
    SET_GPR_U32(ctx, 31, 0x75A228u);
    ctx->pc = 0x75A0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A0D8u, 0x75A220u, 0x75A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A228u;
label_75a228:
    // 0x75a228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75a228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_75a22c:
    // 0x75a22c: 0x3e00008  jr          $ra
    ctx->pc = 0x75A22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A22Cu;
        // 0x75a230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75A22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75A234u;
    // 0x75a234: 0x0  nop
    ctx->pc = 0x75a234u;
    // NOP
}
