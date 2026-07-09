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

// Function: FUN_0059e9f8
// Address: 0x59e9f8 - 0x59ea48
void FUN_0059e9f8_0x59e9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059e9f8_0x59e9f8");
#endif

    switch (ctx->pc) {
        case 0x59ea08u: goto label_59ea08;
        default: break;
    }

    ctx->pc = 0x59e9f8u;

    // 0x59e9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ea00: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EA00u;
    SET_GPR_U32(ctx, 31, 0x59EA08u);
    ctx->pc = 0x59EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EA00u;
    // 0x59ea04: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EA00u, 0x59EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EA08u;
label_59ea08:
    // 0x59ea08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59ea08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea0c: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x59ea0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x59ea10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59EA10u;
    {
        const bool branch_taken_0x59ea10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA10u;
        // 0x59ea14: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea10) {
            ctx->pc = 0x59EA1Cu;
            goto label_59ea1c;
        }
    }
    ctx->pc = 0x59EA18u;
    // 0x59ea18: 0xa062000e  sb          $v0, 0xE($v1)
    ctx->pc = 0x59ea18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
label_59ea1c:
    // 0x59ea1c: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x59ea1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x59ea20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59EA20u;
    {
        const bool branch_taken_0x59ea20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA20u;
        // 0x59ea24: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea20) {
            ctx->pc = 0x59EA2Cu;
            goto label_59ea2c;
        }
    }
    ctx->pc = 0x59EA28u;
    // 0x59ea28: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x59ea28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
label_59ea2c:
    // 0x59ea2c: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x59ea2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x59ea30: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59EA30u;
    {
        const bool branch_taken_0x59ea30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA30u;
        // 0x59ea34: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea30) {
            ctx->pc = 0x59EA3Cu;
            goto label_59ea3c;
        }
    }
    ctx->pc = 0x59EA38u;
    // 0x59ea38: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x59ea38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
label_59ea3c:
    // 0x59ea3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ea3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ea40: 0x3e00008  jr          $ra
    ctx->pc = 0x59EA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA40u;
        // 0x59ea44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59EA48u;
}
