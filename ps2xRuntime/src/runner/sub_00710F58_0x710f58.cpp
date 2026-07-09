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

// Function: sub_00710F58
// Address: 0x710f58 - 0x710f98
void sub_00710F58_0x710f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710F58_0x710f58");
#endif

    switch (ctx->pc) {
        case 0x710f80u: goto label_710f80;
        default: break;
    }

    ctx->pc = 0x710f58u;

    // 0x710f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x710f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x710f5c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x710f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x710f60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x710f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x710f64: 0x8c628738  lw          $v0, -0x78C8($v1)
    ctx->pc = 0x710f64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938738u));
    // 0x710f68: 0x24708738  addiu       $s0, $v1, -0x78C8
    ctx->pc = 0x710f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936376));
    // 0x710f6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x710F6Cu;
    {
        const bool branch_taken_0x710f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710F6Cu;
        // 0x710f70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710f6c) {
            ctx->pc = 0x710F84u;
            goto label_710f84;
        }
    }
    ctx->pc = 0x710F74u;
    // 0x710f74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x710f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710f78: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x710F78u;
    SET_GPR_U32(ctx, 31, 0x710F80u);
    ctx->pc = 0x710F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710F78u;
    // 0x710f7c: 0xac628738  sw          $v0, -0x78C8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294936376), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x710F78u, 0x710F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710F80u;
label_710f80:
    // 0x710f80: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x710f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_710f84:
    // 0x710f84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x710f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x710F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710F8Cu;
        // 0x710f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710F94u;
    // 0x710f94: 0x0  nop
    ctx->pc = 0x710f94u;
    // NOP
}
