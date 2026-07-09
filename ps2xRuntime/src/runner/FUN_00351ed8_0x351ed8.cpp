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

// Function: FUN_00351ed8
// Address: 0x351ed8 - 0x351f10
void FUN_00351ed8_0x351ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00351ed8_0x351ed8");
#endif

    switch (ctx->pc) {
        case 0x351eecu: goto label_351eec;
        default: break;
    }

    ctx->pc = 0x351ed8u;

    // 0x351ed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x351ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x351edc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x351edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x351ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x351ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x351ee4: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x351EE4u;
    SET_GPR_U32(ctx, 31, 0x351EECu);
    ctx->pc = 0x351EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351EE4u;
    // 0x351ee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x351EE4u, 0x351EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351EECu;
label_351eec:
    // 0x351eec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x351eecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x351ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x351ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x351ef4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x351ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x351ef8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x351ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x351efc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x351efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x351f00: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x351f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x351f04: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x351f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x351f08: 0x3e00008  jr          $ra
    ctx->pc = 0x351F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F08u;
        // 0x351f0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x351F10u;
}
