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

// Function: sub_00819A50
// Address: 0x819a50 - 0x819a80
void sub_00819A50_0x819a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819A50_0x819a50");
#endif

    switch (ctx->pc) {
        case 0x819a50u: goto label_819a50;
        case 0x819a54u: goto label_819a54;
        case 0x819a58u: goto label_819a58;
        case 0x819a5cu: goto label_819a5c;
        case 0x819a60u: goto label_819a60;
        case 0x819a64u: goto label_819a64;
        case 0x819a68u: goto label_819a68;
        case 0x819a6cu: goto label_819a6c;
        case 0x819a70u: goto label_819a70;
        case 0x819a74u: goto label_819a74;
        case 0x819a78u: goto label_819a78;
        case 0x819a7cu: goto label_819a7c;
        default: break;
    }

    ctx->pc = 0x819a50u;

label_819a50:
    // 0x819a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x819a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_819a54:
    // 0x819a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_819a58:
    // 0x819a58: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x819a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_819a5c:
    // 0x819a5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_819a60:
    if (ctx->pc == 0x819A60u) {
        ctx->pc = 0x819A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819A5Cu;
        // 0x819a60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819A64u;
        goto label_819a64;
    }
    ctx->pc = 0x819A5Cu;
    {
        const bool branch_taken_0x819a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x819A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819A5Cu;
        // 0x819a60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819a5c) {
            ctx->pc = 0x819A74u;
            goto label_819a74;
        }
    }
    ctx->pc = 0x819A64u;
label_819a64:
    // 0x819a64: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x819a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_819a68:
    // 0x819a68: 0x40f809  jalr        $v0
label_819a6c:
    if (ctx->pc == 0x819A6Cu) {
        ctx->pc = 0x819A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819A68u;
        // 0x819a6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819A70u;
        goto label_819a70;
    }
    ctx->pc = 0x819A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x819A70u);
        ctx->pc = 0x819A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819A68u;
        // 0x819a6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819A68u, 0x819A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x819A70u;
label_819a70:
    // 0x819a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_819a74:
    // 0x819a74: 0x3e00008  jr          $ra
label_819a78:
    if (ctx->pc == 0x819A78u) {
        ctx->pc = 0x819A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819A74u;
        // 0x819a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819A7Cu;
        goto label_819a7c;
    }
    ctx->pc = 0x819A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819A74u;
        // 0x819a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819A7Cu;
label_819a7c:
    // 0x819a7c: 0x0  nop
    ctx->pc = 0x819a7cu;
    // NOP
}
