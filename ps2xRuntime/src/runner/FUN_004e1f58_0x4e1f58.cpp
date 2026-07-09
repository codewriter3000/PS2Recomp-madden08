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

// Function: FUN_004e1f58
// Address: 0x4e1f58 - 0x4e1fb8
void FUN_004e1f58_0x4e1f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e1f58_0x4e1f58");
#endif

    switch (ctx->pc) {
        case 0x4e1f6cu: goto label_4e1f6c;
        case 0x4e1f80u: goto label_4e1f80;
        case 0x4e1f8cu: goto label_4e1f8c;
        case 0x4e1fa0u: goto label_4e1fa0;
        default: break;
    }

    ctx->pc = 0x4e1f58u;

    // 0x4e1f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e1f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e1f5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e1f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e1f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e1f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e1f64: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E1F64u;
    SET_GPR_U32(ctx, 31, 0x4E1F6Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E1F64u, 0x4E1F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1F6Cu;
label_4e1f6c:
    // 0x4e1f6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e1f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1f70: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E1F70u;
    {
        const bool branch_taken_0x4e1f70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1F70u;
        // 0x4e1f74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1f70) {
            ctx->pc = 0x4E1FA8u;
            goto label_4e1fa8;
        }
    }
    ctx->pc = 0x4E1F78u;
    // 0x4e1f78: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E1F78u;
    SET_GPR_U32(ctx, 31, 0x4E1F80u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E1F78u, 0x4E1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1F80u;
label_4e1f80:
    // 0x4e1f80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e1f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1f84: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4E1F84u;
    SET_GPR_U32(ctx, 31, 0x4E1F8Cu);
    ctx->pc = 0x4E1F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1F84u;
    // 0x4e1f88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4E1F84u, 0x4E1F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1F8Cu;
label_4e1f8c:
    // 0x4e1f8c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4e1f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e1f90: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E1F90u;
    {
        const bool branch_taken_0x4e1f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E1F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1F90u;
        // 0x4e1f94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1f90) {
            ctx->pc = 0x4E1FA8u;
            goto label_4e1fa8;
        }
    }
    ctx->pc = 0x4E1F98u;
    // 0x4e1f98: 0xc14748a  jal         func_51D228
    ctx->pc = 0x4E1F98u;
    SET_GPR_U32(ctx, 31, 0x4E1FA0u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x4E1F98u, 0x4E1FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1FA0u;
label_4e1fa0:
    // 0x4e1fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e1fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1fa4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4e1fa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4e1fa8:
    // 0x4e1fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e1fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e1fac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e1facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e1fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E1FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E1FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1FB0u;
        // 0x4e1fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E1FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E1FB8u;
}
