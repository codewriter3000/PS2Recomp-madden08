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

// Function: sub_00819C98
// Address: 0x819c98 - 0x819ce8
void sub_00819C98_0x819c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819C98_0x819c98");
#endif

    switch (ctx->pc) {
        case 0x819cacu: goto label_819cac;
        case 0x819cbcu: goto label_819cbc;
        default: break;
    }

    ctx->pc = 0x819c98u;

    // 0x819c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x819c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x819c9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x819c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x819ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819ca4: 0xc2067ce  jal         func_819F38
    ctx->pc = 0x819CA4u;
    SET_GPR_U32(ctx, 31, 0x819CACu);
    ctx->pc = 0x819CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819CA4u;
    // 0x819ca8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819F38u, 0x819CA4u, 0x819CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819CACu;
label_819cac:
    // 0x819cac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x819cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x819cb0: 0x8c8431b8  lw          $a0, 0x31B8($a0)
    ctx->pc = 0x819cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9131B8u));
    // 0x819cb4: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x819CB4u;
    SET_GPR_U32(ctx, 31, 0x819CBCu);
    ctx->pc = 0x819CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819CB4u;
    // 0x819cb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x819CB4u, 0x819CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819CBCu;
label_819cbc:
    // 0x819cbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x819cbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x819CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819CC4u;
        // 0x819cc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819CCCu;
    // 0x819ccc: 0x0  nop
    ctx->pc = 0x819cccu;
    // NOP
    // 0x819cd0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x819cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x819cd4: 0x0  nop
    ctx->pc = 0x819cd4u;
    // NOP
    // 0x819cd8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x819cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x819cdc: 0x0  nop
    ctx->pc = 0x819cdcu;
    // NOP
    // 0x819ce0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x819ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x819ce4: 0x0  nop
    ctx->pc = 0x819ce4u;
    // NOP
}
