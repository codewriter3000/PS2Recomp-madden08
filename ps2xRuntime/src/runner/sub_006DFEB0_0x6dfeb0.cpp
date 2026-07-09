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

// Function: sub_006DFEB0
// Address: 0x6dfeb0 - 0x6dff00
void sub_006DFEB0_0x6dfeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DFEB0_0x6dfeb0");
#endif

    switch (ctx->pc) {
        case 0x6dfeccu: goto label_6dfecc;
        case 0x6dfedcu: goto label_6dfedc;
        default: break;
    }

    ctx->pc = 0x6dfeb0u;

    // 0x6dfeb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dfeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dfeb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dfeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dfeb8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x6dfeb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dfebc: 0x14900005  bne         $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DFEBCu;
    {
        const bool branch_taken_0x6dfebc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        ctx->pc = 0x6DFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFEBCu;
        // 0x6dfec0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfebc) {
            ctx->pc = 0x6DFED4u;
            goto label_6dfed4;
        }
    }
    ctx->pc = 0x6DFEC4u;
    // 0x6dfec4: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x6DFEC4u;
    SET_GPR_U32(ctx, 31, 0x6DFECCu);
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x6DFEC4u, 0x6DFECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFECCu;
label_6dfecc:
    // 0x6dfecc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DFECCu;
    {
        const bool branch_taken_0x6dfecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFECCu;
        // 0x6dfed0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfecc) {
            ctx->pc = 0x6DFEE8u;
            goto label_6dfee8;
        }
    }
    ctx->pc = 0x6DFED4u;
label_6dfed4:
    // 0x6dfed4: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6DFED4u;
    SET_GPR_U32(ctx, 31, 0x6DFEDCu);
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6DFED4u, 0x6DFEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFEDCu;
label_6dfedc:
    // 0x6dfedc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dfedcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfee0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6dfee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6dfee4: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x6dfee4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
label_6dfee8:
    // 0x6dfee8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dfee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dfeec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6dfeecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dfef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dfef4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFEF4u;
        // 0x6dfef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFEFCu;
    // 0x6dfefc: 0x0  nop
    ctx->pc = 0x6dfefcu;
    // NOP
}
