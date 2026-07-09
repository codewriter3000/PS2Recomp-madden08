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

// Function: FUN_0057a1f0
// Address: 0x57a1f0 - 0x57a260
void FUN_0057a1f0_0x57a1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a1f0_0x57a1f0");
#endif

    switch (ctx->pc) {
        case 0x57a200u: goto label_57a200;
        case 0x57a210u: goto label_57a210;
        case 0x57a220u: goto label_57a220;
        case 0x57a234u: goto label_57a234;
        case 0x57a23cu: goto label_57a23c;
        default: break;
    }

    ctx->pc = 0x57a1f0u;

    // 0x57a1f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57a1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57a1f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a1f8: 0xc15e840  jal         func_57A100
    ctx->pc = 0x57A1F8u;
    SET_GPR_U32(ctx, 31, 0x57A200u);
    ctx->pc = 0x57A100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A100u, 0x57A1F8u, 0x57A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A200u;
label_57a200:
    // 0x57a200: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x57A200u;
    {
        const bool branch_taken_0x57a200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A200u;
        // 0x57a204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a200) {
            ctx->pc = 0x57A254u;
            goto label_57a254;
        }
    }
    ctx->pc = 0x57A208u;
    // 0x57a208: 0xc15e844  jal         func_57A110
    ctx->pc = 0x57A208u;
    SET_GPR_U32(ctx, 31, 0x57A210u);
    ctx->pc = 0x57A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A110u, 0x57A208u, 0x57A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A210u;
label_57a210:
    // 0x57a210: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x57A210u;
    {
        const bool branch_taken_0x57a210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A210u;
        // 0x57a214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a210) {
            ctx->pc = 0x57A254u;
            goto label_57a254;
        }
    }
    ctx->pc = 0x57A218u;
    // 0x57a218: 0xc15e878  jal         func_57A1E0
    ctx->pc = 0x57A218u;
    SET_GPR_U32(ctx, 31, 0x57A220u);
    ctx->pc = 0x57A1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A1E0u, 0x57A218u, 0x57A220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A220u;
label_57a220:
    // 0x57a220: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x57A220u;
    {
        const bool branch_taken_0x57a220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A220u;
        // 0x57a224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a220) {
            ctx->pc = 0x57A254u;
            goto label_57a254;
        }
    }
    ctx->pc = 0x57A228u;
    // 0x57a228: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57a228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a22c: 0xc1244d2  jal         func_491348
    ctx->pc = 0x57A22Cu;
    SET_GPR_U32(ctx, 31, 0x57A234u);
    ctx->pc = 0x57A230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A22Cu;
    // 0x57a230: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x57A22Cu, 0x57A234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A234u;
label_57a234:
    // 0x57a234: 0xc1244ea  jal         func_4913A8
    ctx->pc = 0x57A234u;
    SET_GPR_U32(ctx, 31, 0x57A23Cu);
    ctx->pc = 0x57A238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A234u;
    // 0x57a238: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4913A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4913A8u, 0x57A234u, 0x57A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A23Cu;
label_57a23c:
    // 0x57a23c: 0x8f859340  lw          $a1, -0x6CC0($gp)
    ctx->pc = 0x57a23cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x57a240: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57a240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a244: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57a244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a248: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x57a248u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x57a24c: 0x8f839340  lw          $v1, -0x6CC0($gp)
    ctx->pc = 0x57a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x57a250: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x57a250u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_57a254:
    // 0x57a254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a258: 0x3e00008  jr          $ra
    ctx->pc = 0x57A258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A258u;
        // 0x57a25c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A260u;
}
