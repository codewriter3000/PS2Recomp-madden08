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

// Function: FUN_00399c88
// Address: 0x399c88 - 0x399cc4
void FUN_00399c88_0x399c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399c88_0x399c88");
#endif

    switch (ctx->pc) {
        case 0x399ca0u: goto label_399ca0;
        case 0x399cb0u: goto label_399cb0;
        case 0x399cb8u: goto label_399cb8;
        default: break;
    }

    ctx->pc = 0x399c88u;

    // 0x399c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399c8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399c90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x399C90u;
    {
        const bool branch_taken_0x399c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C90u;
        // 0x399c94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c90) {
            ctx->pc = 0x399CB0u;
            goto label_399cb0;
        }
    }
    ctx->pc = 0x399C98u;
    // 0x399c98: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x399C98u;
    SET_GPR_U32(ctx, 31, 0x399CA0u);
    ctx->pc = 0x399C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399C98u;
    // 0x399c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399C98u, 0x399CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399CA0u;
label_399ca0:
    // 0x399ca0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x399ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399ca4: 0x8f823740  lw          $v0, 0x3740($gp)
    ctx->pc = 0x399ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399ca8: 0xc0e0e24  jal         func_383890
    ctx->pc = 0x399CA8u;
    SET_GPR_U32(ctx, 31, 0x399CB0u);
    ctx->pc = 0x399CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399CA8u;
    // 0x399cac: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383890u, 0x399CA8u, 0x399CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399CB0u;
label_399cb0:
    // 0x399cb0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399CB0u;
    SET_GPR_U32(ctx, 31, 0x399CB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399CB0u, 0x399CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399CB8u;
label_399cb8:
    // 0x399cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x399cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x399CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CBCu;
        // 0x399cc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399CC4u;
}
