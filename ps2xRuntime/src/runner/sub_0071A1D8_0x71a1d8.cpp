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

// Function: sub_0071A1D8
// Address: 0x71a1d8 - 0x71a220
void sub_0071A1D8_0x71a1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071A1D8_0x71a1d8");
#endif

    switch (ctx->pc) {
        case 0x71a1e8u: goto label_71a1e8;
        case 0x71a1f8u: goto label_71a1f8;
        case 0x71a200u: goto label_71a200;
        case 0x71a208u: goto label_71a208;
        case 0x71a210u: goto label_71a210;
        default: break;
    }

    ctx->pc = 0x71a1d8u;

    // 0x71a1d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x71a1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x71a1dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71a1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71a1e0: 0xc1c48d8  jal         func_712360
    ctx->pc = 0x71A1E0u;
    SET_GPR_U32(ctx, 31, 0x71A1E8u);
    ctx->pc = 0x712360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712360u, 0x71A1E0u, 0x71A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A1E8u;
label_71a1e8:
    // 0x71a1e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x71A1E8u;
    {
        const bool branch_taken_0x71a1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A1E8u;
        // 0x71a1ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a1e8) {
            ctx->pc = 0x71A214u;
            goto label_71a214;
        }
    }
    ctx->pc = 0x71A1F0u;
    // 0x71a1f0: 0xc1c675c  jal         func_719D70
    ctx->pc = 0x71A1F0u;
    SET_GPR_U32(ctx, 31, 0x71A1F8u);
    ctx->pc = 0x719D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719D70u, 0x71A1F0u, 0x71A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A1F8u;
label_71a1f8:
    // 0x71a1f8: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x71A1F8u;
    SET_GPR_U32(ctx, 31, 0x71A200u);
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x71A1F8u, 0x71A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A200u;
label_71a200:
    // 0x71a200: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x71A200u;
    SET_GPR_U32(ctx, 31, 0x71A208u);
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x71A200u, 0x71A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A208u;
label_71a208:
    // 0x71a208: 0xc1caf56  jal         func_72BD58
    ctx->pc = 0x71A208u;
    SET_GPR_U32(ctx, 31, 0x71A210u);
    ctx->pc = 0x71A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A208u;
    // 0x71a20c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x71A208u, 0x71A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A210u;
label_71a210:
    // 0x71a210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71a210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_71a214:
    // 0x71a214: 0x3e00008  jr          $ra
    ctx->pc = 0x71A214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A214u;
        // 0x71a218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71A21Cu;
    // 0x71a21c: 0x0  nop
    ctx->pc = 0x71a21cu;
    // NOP
}
