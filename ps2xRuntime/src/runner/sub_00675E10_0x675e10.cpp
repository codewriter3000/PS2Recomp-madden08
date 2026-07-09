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

// Function: sub_00675E10
// Address: 0x675e10 - 0x675e58
void sub_00675E10_0x675e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675E10_0x675e10");
#endif

    switch (ctx->pc) {
        case 0x675e24u: goto label_675e24;
        case 0x675e38u: goto label_675e38;
        case 0x675e48u: goto label_675e48;
        default: break;
    }

    ctx->pc = 0x675e10u;

    // 0x675e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675e14: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x675e14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675e1c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x675E1Cu;
    SET_GPR_U32(ctx, 31, 0x675E24u);
    ctx->pc = 0x675E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675E1Cu;
    // 0x675e20: 0x2484a9d8  addiu       $a0, $a0, -0x5628 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x675E1Cu, 0x675E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675E24u;
label_675e24:
    // 0x675e24: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675e28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675e2c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x675e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675e30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675E30u;
    SET_GPR_U32(ctx, 31, 0x675E38u);
    ctx->pc = 0x675E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675E30u;
    // 0x675e34: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675E30u, 0x675E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675E38u;
label_675e38:
    // 0x675e38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675E38u;
    {
        const bool branch_taken_0x675e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675E38u;
        // 0x675e3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675e38) {
            ctx->pc = 0x675E4Cu;
            goto label_675e4c;
        }
    }
    ctx->pc = 0x675E40u;
    // 0x675e40: 0xc0718ea  jal         func_1C63A8
    ctx->pc = 0x675E40u;
    SET_GPR_U32(ctx, 31, 0x675E48u);
    ctx->pc = 0x1C63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C63A8u, 0x675E40u, 0x675E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675E48u;
label_675e48:
    // 0x675e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675e4c:
    // 0x675e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x675E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675E4Cu;
        // 0x675e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675E54u;
    // 0x675e54: 0x0  nop
    ctx->pc = 0x675e54u;
    // NOP
}
