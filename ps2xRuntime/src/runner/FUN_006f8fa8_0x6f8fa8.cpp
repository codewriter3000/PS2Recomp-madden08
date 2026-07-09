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

// Function: FUN_006f8fa8
// Address: 0x6f8fa8 - 0x6f8ff4
void FUN_006f8fa8_0x6f8fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8fa8_0x6f8fa8");
#endif

    switch (ctx->pc) {
        case 0x6f8fb8u: goto label_6f8fb8;
        default: break;
    }

    ctx->pc = 0x6f8fa8u;

    // 0x6f8fa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8fac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8fb0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F8FB0u;
    SET_GPR_U32(ctx, 31, 0x6F8FB8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F8FB0u, 0x6F8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8FB8u;
label_6f8fb8:
    // 0x6f8fb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f8fb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8fbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f8fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f8fc0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F8FC0u;
    {
        const bool branch_taken_0x6f8fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FC0u;
        // 0x6f8fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8fc0) {
            ctx->pc = 0x6F8FDCu;
            goto label_6f8fdc;
        }
    }
    ctx->pc = 0x6F8FC8u;
    // 0x6f8fc8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6f8fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6f8fcc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F8FCCu;
    {
        const bool branch_taken_0x6f8fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FCCu;
        // 0x6f8fd0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8fcc) {
            ctx->pc = 0x6F8FDCu;
            goto label_6f8fdc;
        }
    }
    ctx->pc = 0x6F8FD4u;
    // 0x6f8fd4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F8FD4u;
    {
        const bool branch_taken_0x6f8fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FD4u;
        // 0x6f8fd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8fd4) {
            ctx->pc = 0x6F8FE8u;
            goto label_6f8fe8;
        }
    }
    ctx->pc = 0x6F8FDCu;
label_6f8fdc:
    // 0x6f8fdc: 0x9382c7e8  lbu         $v0, -0x3818($gp)
    ctx->pc = 0x6f8fdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952936)));
    // 0x6f8fe0: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6f8fe0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6f8fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f8fe8:
    // 0x6f8fe8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f8fe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8fec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FECu;
        // 0x6f8ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8FF4u;
}
