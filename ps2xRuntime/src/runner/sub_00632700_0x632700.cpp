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

// Function: sub_00632700
// Address: 0x632700 - 0x632738
void sub_00632700_0x632700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632700_0x632700");
#endif

    ctx->pc = 0x632700u;

    // 0x632700: 0x3c020055  lui         $v0, 0x55
    ctx->pc = 0x632700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
    // 0x632704: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x632704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x632708: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x632708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x63270c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63270Cu;
    {
        const bool branch_taken_0x63270c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x632710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63270Cu;
        // 0x632710: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63270c) {
            ctx->pc = 0x63272Cu;
            goto label_63272c;
        }
    }
    ctx->pc = 0x632714u;
    // 0x632714: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x632714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x632718: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x632718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63271c: 0x3442aaa9  ori         $v0, $v0, 0xAAA9
    ctx->pc = 0x63271cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43689);
    // 0x632720: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x632720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x632724: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x632724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x632728: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x632728u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_63272c:
    // 0x63272c: 0x3e00008  jr          $ra
    ctx->pc = 0x63272Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63272Cu;
        // 0x632730: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63272Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632734u;
    // 0x632734: 0x0  nop
    ctx->pc = 0x632734u;
    // NOP
}
