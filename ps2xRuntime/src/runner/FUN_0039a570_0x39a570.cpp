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

// Function: FUN_0039a570
// Address: 0x39a570 - 0x39a5ac
void FUN_0039a570_0x39a570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a570_0x39a570");
#endif

    switch (ctx->pc) {
        case 0x39a588u: goto label_39a588;
        case 0x39a598u: goto label_39a598;
        case 0x39a5a0u: goto label_39a5a0;
        default: break;
    }

    ctx->pc = 0x39a570u;

    // 0x39a570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39a574: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39a578: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39A578u;
    {
        const bool branch_taken_0x39a578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A578u;
        // 0x39a57c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a578) {
            ctx->pc = 0x39A598u;
            goto label_39a598;
        }
    }
    ctx->pc = 0x39A580u;
    // 0x39a580: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39A580u;
    SET_GPR_U32(ctx, 31, 0x39A588u);
    ctx->pc = 0x39A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A580u;
    // 0x39a584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A580u, 0x39A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A588u;
label_39a588:
    // 0x39a588: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39a588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a58c: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
    // 0x39a590: 0xc0e0f68  jal         func_383DA0
    ctx->pc = 0x39A590u;
    SET_GPR_U32(ctx, 31, 0x39A598u);
    ctx->pc = 0x39A594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A590u;
    // 0x39a594: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383DA0u, 0x39A590u, 0x39A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A598u;
label_39a598:
    // 0x39a598: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39A598u;
    SET_GPR_U32(ctx, 31, 0x39A5A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A598u, 0x39A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A5A0u;
label_39a5a0:
    // 0x39a5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39a5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x39A5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5A4u;
        // 0x39a5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A5ACu;
}
