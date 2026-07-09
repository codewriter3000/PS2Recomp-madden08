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

// Function: FUN_006d9f40
// Address: 0x6d9f40 - 0x6d9fa8
void FUN_006d9f40_0x6d9f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d9f40_0x6d9f40");
#endif

    switch (ctx->pc) {
        case 0x6d9f50u: goto label_6d9f50;
        case 0x6d9f64u: goto label_6d9f64;
        case 0x6d9f6cu: goto label_6d9f6c;
        case 0x6d9f7cu: goto label_6d9f7c;
        case 0x6d9f84u: goto label_6d9f84;
        case 0x6d9f8cu: goto label_6d9f8c;
        case 0x6d9f94u: goto label_6d9f94;
        case 0x6d9f9cu: goto label_6d9f9c;
        default: break;
    }

    ctx->pc = 0x6d9f40u;

    // 0x6d9f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d9f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d9f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d9f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d9f48: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6D9F48u;
    SET_GPR_U32(ctx, 31, 0x6D9F50u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6D9F48u, 0x6D9F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F50u;
label_6d9f50:
    // 0x6d9f50: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D9F50u;
    {
        const bool branch_taken_0x6d9f50 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x6D9F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9F50u;
        // 0x6d9f54: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9f50) {
            ctx->pc = 0x6D9F74u;
            goto label_6d9f74;
        }
    }
    ctx->pc = 0x6D9F58u;
    // 0x6d9f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d9f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9f5c: 0xc1b682e  jal         func_6DA0B8
    ctx->pc = 0x6D9F5Cu;
    SET_GPR_U32(ctx, 31, 0x6D9F64u);
    ctx->pc = 0x6D9F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9F5Cu;
    // 0x6d9f60: 0x24a59918  addiu       $a1, $a1, -0x66E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA0B8u, 0x6D9F5Cu, 0x6D9F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F64u;
label_6d9f64:
    // 0x6d9f64: 0xc08ee2c  jal         func_23B8B0
    ctx->pc = 0x6D9F64u;
    SET_GPR_U32(ctx, 31, 0x6D9F6Cu);
    ctx->pc = 0x6D9F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9F64u;
    // 0x6d9f68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8B0u, 0x6D9F64u, 0x6D9F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F6Cu;
label_6d9f6c:
    // 0x6d9f6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D9F6Cu;
    {
        const bool branch_taken_0x6d9f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d9f6c) {
            ctx->pc = 0x6D9F7Cu;
            goto label_6d9f7c;
        }
    }
    ctx->pc = 0x6D9F74u;
label_6d9f74:
    // 0x6d9f74: 0xc08ee2c  jal         func_23B8B0
    ctx->pc = 0x6D9F74u;
    SET_GPR_U32(ctx, 31, 0x6D9F7Cu);
    ctx->pc = 0x6D9F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9F74u;
    // 0x6d9f78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8B0u, 0x6D9F74u, 0x6D9F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F7Cu;
label_6d9f7c:
    // 0x6d9f7c: 0xc1b67ea  jal         func_6D9FA8
    ctx->pc = 0x6D9F7Cu;
    SET_GPR_U32(ctx, 31, 0x6D9F84u);
    ctx->pc = 0x6D9F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9F7Cu;
    // 0x6d9f80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FA8u, 0x6D9F7Cu, 0x6D9F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F84u;
label_6d9f84:
    // 0x6d9f84: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6D9F84u;
    SET_GPR_U32(ctx, 31, 0x6D9F8Cu);
    ctx->pc = 0x6D9F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9F84u;
    // 0x6d9f88: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6D9F84u, 0x6D9F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F8Cu;
label_6d9f8c:
    // 0x6d9f8c: 0xc1b6bcc  jal         func_6DAF30
    ctx->pc = 0x6D9F8Cu;
    SET_GPR_U32(ctx, 31, 0x6D9F94u);
    ctx->pc = 0x6D9F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9F8Cu;
    // 0x6d9f90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAF30u, 0x6D9F8Cu, 0x6D9F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F94u;
label_6d9f94:
    // 0x6d9f94: 0xc1a27f0  jal         func_689FC0
    ctx->pc = 0x6D9F94u;
    SET_GPR_U32(ctx, 31, 0x6D9F9Cu);
    ctx->pc = 0x689FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689FC0u, 0x6D9F94u, 0x6D9F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F9Cu;
label_6d9f9c:
    // 0x6d9f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d9f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d9fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D9FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9FA0u;
        // 0x6d9fa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D9FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D9FA8u;
}
