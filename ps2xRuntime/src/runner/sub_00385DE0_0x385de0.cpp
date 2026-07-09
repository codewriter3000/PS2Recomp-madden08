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

// Function: sub_00385DE0
// Address: 0x385de0 - 0x385e40
void sub_00385DE0_0x385de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385DE0_0x385de0");
#endif

    switch (ctx->pc) {
        case 0x385de0u: goto label_385de0;
        case 0x385de4u: goto label_385de4;
        case 0x385de8u: goto label_385de8;
        case 0x385decu: goto label_385dec;
        case 0x385df0u: goto label_385df0;
        case 0x385df4u: goto label_385df4;
        case 0x385df8u: goto label_385df8;
        case 0x385dfcu: goto label_385dfc;
        case 0x385e00u: goto label_385e00;
        case 0x385e04u: goto label_385e04;
        case 0x385e08u: goto label_385e08;
        case 0x385e0cu: goto label_385e0c;
        case 0x385e10u: goto label_385e10;
        case 0x385e14u: goto label_385e14;
        case 0x385e18u: goto label_385e18;
        case 0x385e1cu: goto label_385e1c;
        case 0x385e20u: goto label_385e20;
        case 0x385e24u: goto label_385e24;
        case 0x385e28u: goto label_385e28;
        case 0x385e2cu: goto label_385e2c;
        case 0x385e30u: goto label_385e30;
        case 0x385e34u: goto label_385e34;
        case 0x385e38u: goto label_385e38;
        case 0x385e3cu: goto label_385e3c;
        default: break;
    }

    ctx->pc = 0x385de0u;

label_385de0:
    // 0x385de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x385de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_385de4:
    // 0x385de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385de8:
    // 0x385de8: 0xc1171dc  jal         func_45C770
label_385dec:
    if (ctx->pc == 0x385DECu) {
        ctx->pc = 0x385DF0u;
        goto label_385df0;
    }
    ctx->pc = 0x385DE8u;
    SET_GPR_U32(ctx, 31, 0x385DF0u);
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x385DE8u, 0x385DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385DF0u;
label_385df0:
    // 0x385df0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x385df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_385df4:
    // 0x385df4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x385df4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_385df8:
    // 0x385df8: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x385df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_385dfc:
    // 0x385dfc: 0xa0f809  jalr        $a1
label_385e00:
    if (ctx->pc == 0x385E00u) {
        ctx->pc = 0x385E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385DFCu;
        // 0x385e00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385E04u;
        goto label_385e04;
    }
    ctx->pc = 0x385DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x385E04u);
        ctx->pc = 0x385E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385DFCu;
        // 0x385e00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385DFCu, 0x385E04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385E04u;
label_385e04:
    // 0x385e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385e08:
    // 0x385e08: 0x3e00008  jr          $ra
label_385e0c:
    if (ctx->pc == 0x385E0Cu) {
        ctx->pc = 0x385E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E08u;
        // 0x385e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385E10u;
        goto label_385e10;
    }
    ctx->pc = 0x385E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E08u;
        // 0x385e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385E10u;
label_385e10:
    // 0x385e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x385e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_385e14:
    // 0x385e14: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x385e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_385e18:
    // 0x385e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385e1c:
    // 0x385e1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x385e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_385e20:
    // 0x385e20: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x385e20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
label_385e24:
    // 0x385e24: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x385e24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
label_385e28:
    // 0x385e28: 0x24650650  addiu       $a1, $v1, 0x650
    ctx->pc = 0x385e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1616));
label_385e2c:
    // 0x385e2c: 0xc0e3cea  jal         func_38F3A8
label_385e30:
    if (ctx->pc == 0x385E30u) {
        ctx->pc = 0x385E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E2Cu;
        // 0x385e30: 0x24460708  addiu       $a2, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385E34u;
        goto label_385e34;
    }
    ctx->pc = 0x385E2Cu;
    SET_GPR_U32(ctx, 31, 0x385E34u);
    ctx->pc = 0x385E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385E2Cu;
    // 0x385e30: 0x24460708  addiu       $a2, $v0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385E2Cu, 0x385E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385E34u;
label_385e34:
    // 0x385e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385e38:
    // 0x385e38: 0x3e00008  jr          $ra
label_385e3c:
    if (ctx->pc == 0x385E3Cu) {
        ctx->pc = 0x385E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E38u;
        // 0x385e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385E40u;
        goto label_fallthrough_0x385e38;
    }
    ctx->pc = 0x385E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E38u;
        // 0x385e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x385e38:
    ctx->pc = 0x385E40u;
}
