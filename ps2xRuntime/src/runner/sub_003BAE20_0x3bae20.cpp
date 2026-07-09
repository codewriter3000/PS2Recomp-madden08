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

// Function: sub_003BAE20
// Address: 0x3bae20 - 0x3bae70
void sub_003BAE20_0x3bae20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BAE20_0x3bae20");
#endif

    switch (ctx->pc) {
        case 0x3bae48u: goto label_3bae48;
        case 0x3bae58u: goto label_3bae58;
        default: break;
    }

    ctx->pc = 0x3bae20u;

    // 0x3bae20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bae20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bae24: 0x8f8345c8  lw          $v1, 0x45C8($gp)
    ctx->pc = 0x3bae24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bae28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bae2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bae2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bae30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bae30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bae34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bae34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bae38: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3bae38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bae3c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3bae40: 0xc0ef30e  jal         func_3BCC38
    ctx->pc = 0x3BAE40u;
    SET_GPR_U32(ctx, 31, 0x3BAE48u);
    ctx->pc = 0x3BAE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAE40u;
    // 0x3bae44: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BCC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BCC38u, 0x3BAE40u, 0x3BAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAE48u;
label_3bae48:
    // 0x3bae48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bae48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bae4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3bae4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bae50: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BAE50u;
    SET_GPR_U32(ctx, 31, 0x3BAE58u);
    ctx->pc = 0x3BAE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAE50u;
    // 0x3bae54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BAE50u, 0x3BAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAE58u;
label_3bae58:
    // 0x3bae58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bae58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bae5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bae5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bae60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bae60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bae64: 0x3e00008  jr          $ra
    ctx->pc = 0x3BAE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAE64u;
        // 0x3bae68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BAE6Cu;
    // 0x3bae6c: 0x0  nop
    ctx->pc = 0x3bae6cu;
    // NOP
}
