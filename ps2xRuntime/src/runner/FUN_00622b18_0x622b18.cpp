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

// Function: FUN_00622b18
// Address: 0x622b18 - 0x622b58
void FUN_00622b18_0x622b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00622b18_0x622b18");
#endif

    switch (ctx->pc) {
        case 0x622b34u: goto label_622b34;
        default: break;
    }

    ctx->pc = 0x622b18u;

    // 0x622b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x622b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x622b1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x622b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x622b20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x622b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x622b24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x622b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x622b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x622b2c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x622B2Cu;
    SET_GPR_U32(ctx, 31, 0x622B34u);
    ctx->pc = 0x622B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622B2Cu;
    // 0x622b30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x622B2Cu, 0x622B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622B34u;
label_622b34:
    // 0x622b34: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x622b34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x622b38: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x622b38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x622b3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x622b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x622b40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x622b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x622b44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x622b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x622b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x622b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x622b4c: 0xa0440140  sb          $a0, 0x140($v0)
    ctx->pc = 0x622b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 320), (uint8_t)GPR_U32(ctx, 4));
    // 0x622b50: 0x3e00008  jr          $ra
    ctx->pc = 0x622B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x622B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622B50u;
        // 0x622b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x622B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x622B58u;
}
