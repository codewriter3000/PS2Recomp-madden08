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

// Function: sub_00675D08
// Address: 0x675d08 - 0x675d50
void sub_00675D08_0x675d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675D08_0x675d08");
#endif

    switch (ctx->pc) {
        case 0x675d1cu: goto label_675d1c;
        case 0x675d30u: goto label_675d30;
        case 0x675d40u: goto label_675d40;
        default: break;
    }

    ctx->pc = 0x675d08u;

    // 0x675d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675d0c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x675d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675d14: 0xc19b658  jal         func_66D960
    ctx->pc = 0x675D14u;
    SET_GPR_U32(ctx, 31, 0x675D1Cu);
    ctx->pc = 0x675D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675D14u;
    // 0x675d18: 0x2484a9b0  addiu       $a0, $a0, -0x5650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x675D14u, 0x675D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675D1Cu;
label_675d1c:
    // 0x675d1c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675d20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675d24: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x675d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675d28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675D28u;
    SET_GPR_U32(ctx, 31, 0x675D30u);
    ctx->pc = 0x675D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675D28u;
    // 0x675d2c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675D28u, 0x675D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675D30u;
label_675d30:
    // 0x675d30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675D30u;
    {
        const bool branch_taken_0x675d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675D30u;
        // 0x675d34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675d30) {
            ctx->pc = 0x675D44u;
            goto label_675d44;
        }
    }
    ctx->pc = 0x675D38u;
    // 0x675d38: 0xc0718ea  jal         func_1C63A8
    ctx->pc = 0x675D38u;
    SET_GPR_U32(ctx, 31, 0x675D40u);
    ctx->pc = 0x1C63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C63A8u, 0x675D38u, 0x675D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675D40u;
label_675d40:
    // 0x675d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675d44:
    // 0x675d44: 0x3e00008  jr          $ra
    ctx->pc = 0x675D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675D44u;
        // 0x675d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675D4Cu;
    // 0x675d4c: 0x0  nop
    ctx->pc = 0x675d4cu;
    // NOP
}
