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

// Function: sub_002C0080
// Address: 0x2c0080 - 0x2c00c0
void sub_002C0080_0x2c0080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0080_0x2c0080");
#endif

    switch (ctx->pc) {
        case 0x2c00b0u: goto label_2c00b0;
        default: break;
    }

    ctx->pc = 0x2c0080u;

    // 0x2c0080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c0080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c0084: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2c0084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2c0088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c008c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2c008cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2c0090: 0x24426828  addiu       $v0, $v0, 0x6828
    ctx->pc = 0x2c0090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26664));
    // 0x2c0094: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2c0094u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c0098: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c0098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c009c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2c009cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c00a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c00a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c00a4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2c00a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2c00a8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2C00A8u;
    SET_GPR_U32(ctx, 31, 0x2C00B0u);
    ctx->pc = 0x2C00ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C00A8u;
    // 0x2c00ac: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2C00A8u, 0x2C00B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C00B0u;
label_2c00b0:
    // 0x2c00b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c00b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c00b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C00B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C00B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C00B4u;
        // 0x2c00b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C00B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C00BCu;
    // 0x2c00bc: 0x0  nop
    ctx->pc = 0x2c00bcu;
    // NOP
}
