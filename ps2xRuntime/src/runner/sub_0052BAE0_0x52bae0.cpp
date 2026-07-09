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

// Function: sub_0052BAE0
// Address: 0x52bae0 - 0x52bb18
void sub_0052BAE0_0x52bae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052BAE0_0x52bae0");
#endif

    switch (ctx->pc) {
        case 0x52bb00u: goto label_52bb00;
        default: break;
    }

    ctx->pc = 0x52bae0u;

    // 0x52bae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52bae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52bae4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x52bae4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52bae8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52bae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52baec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52baecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52baf0: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x52baf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x52baf4: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x52baf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x52baf8: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x52BAF8u;
    SET_GPR_U32(ctx, 31, 0x52BB00u);
    ctx->pc = 0x52BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BAF8u;
    // 0x52bafc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x52BAF8u, 0x52BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BB00u;
label_52bb00:
    // 0x52bb00: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x52bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x52bb04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52bb04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52bb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52bb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x52BB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BB0Cu;
        // 0x52bb10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BB14u;
    // 0x52bb14: 0x0  nop
    ctx->pc = 0x52bb14u;
    // NOP
}
