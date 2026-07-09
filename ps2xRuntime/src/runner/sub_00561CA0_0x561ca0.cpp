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

// Function: sub_00561CA0
// Address: 0x561ca0 - 0x561ce8
void sub_00561CA0_0x561ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561CA0_0x561ca0");
#endif

    switch (ctx->pc) {
        case 0x561cb0u: goto label_561cb0;
        default: break;
    }

    ctx->pc = 0x561ca0u;

    // 0x561ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x561ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x561ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561ca8: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x561CA8u;
    SET_GPR_U32(ctx, 31, 0x561CB0u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x561CA8u, 0x561CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561CB0u;
label_561cb0:
    // 0x561cb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x561cb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561cb4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x561cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x561cb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561CB8u;
    {
        const bool branch_taken_0x561cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561CB8u;
        // 0x561cbc: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x561cb8) {
            ctx->pc = 0x561CD0u;
            goto label_561cd0;
        }
    }
    ctx->pc = 0x561CC0u;
    // 0x561cc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561CC0u;
    {
        const bool branch_taken_0x561cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561CC0u;
        // 0x561cc4: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561cc0) {
            ctx->pc = 0x561CD0u;
            goto label_561cd0;
        }
    }
    ctx->pc = 0x561CC8u;
    // 0x561cc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x561CC8u;
    {
        const bool branch_taken_0x561cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561CC8u;
        // 0x561ccc: 0x24420124  addiu       $v0, $v0, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561cc8) {
            ctx->pc = 0x561CD8u;
            goto label_561cd8;
        }
    }
    ctx->pc = 0x561CD0u;
label_561cd0:
    // 0x561cd0: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561cd4: 0x24420104  addiu       $v0, $v0, 0x104
    ctx->pc = 0x561cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 260));
label_561cd8:
    // 0x561cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x561CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561CDCu;
        // 0x561ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561CE4u;
    // 0x561ce4: 0x0  nop
    ctx->pc = 0x561ce4u;
    // NOP
}
