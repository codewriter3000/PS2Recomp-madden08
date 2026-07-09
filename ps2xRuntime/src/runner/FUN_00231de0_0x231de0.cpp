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

// Function: FUN_00231de0
// Address: 0x231de0 - 0x231e48
void FUN_00231de0_0x231de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231de0_0x231de0");
#endif

    switch (ctx->pc) {
        case 0x231e18u: goto label_231e18;
        case 0x231e3cu: goto label_231e3c;
        default: break;
    }

    ctx->pc = 0x231de0u;

    // 0x231de0: 0x9783dcb4  lhu         $v1, -0x234C($gp)
    ctx->pc = 0x231de0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958260)));
    // 0x231de4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231de4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231de8: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x231de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x231dec: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x231DECu;
    {
        const bool branch_taken_0x231dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DECu;
        // 0x231df0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231dec) {
            ctx->pc = 0x231E20u;
            goto label_231e20;
        }
    }
    ctx->pc = 0x231DF4u;
    // 0x231df4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x231df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x231df8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x231df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x231dfc: 0x24c647b8  addiu       $a2, $a2, 0x47B8
    ctx->pc = 0x231dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18360));
    // 0x231e00: 0x24a57770  addiu       $a1, $a1, 0x7770
    ctx->pc = 0x231e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30576));
    // 0x231e04: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x231e04u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847BCu, _value); } while (0);
    // 0x231e08: 0x2787dcc4  addiu       $a3, $gp, -0x233C
    ctx->pc = 0x231e08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958276));
    // 0x231e0c: 0x2788dcd0  addiu       $t0, $gp, -0x2330
    ctx->pc = 0x231e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958288));
    // 0x231e10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231E10u;
    SET_GPR_U32(ctx, 31, 0x231E18u);
    ctx->pc = 0x231E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231E10u;
    // 0x231e14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231E10u, 0x231E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E18u;
label_231e18:
    // 0x231e18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x231E18u;
    {
        const bool branch_taken_0x231e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231e18) {
            ctx->pc = 0x231E34u;
            goto label_231e34;
        }
    }
    ctx->pc = 0x231E20u;
label_231e20:
    // 0x231e20: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x231E20u;
    {
        const bool branch_taken_0x231e20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x231E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E20u;
        // 0x231e24: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231e20) {
            ctx->pc = 0x231E34u;
            goto label_231e34;
        }
    }
    ctx->pc = 0x231E28u;
    // 0x231e28: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x231e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x231e2c: 0xaf82dcc4  sw          $v0, -0x233C($gp)
    ctx->pc = 0x231e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958276), GPR_U32(ctx, 2));
    // 0x231e30: 0xaf83dcd0  sw          $v1, -0x2330($gp)
    ctx->pc = 0x231e30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958288), GPR_U32(ctx, 3));
label_231e34:
    // 0x231e34: 0xc08c688  jal         func_231A20
    ctx->pc = 0x231E34u;
    SET_GPR_U32(ctx, 31, 0x231E3Cu);
    ctx->pc = 0x231A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231A20u, 0x231E34u, 0x231E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E3Cu;
label_231e3c:
    // 0x231e3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231e40: 0x3e00008  jr          $ra
    ctx->pc = 0x231E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E40u;
        // 0x231e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231E48u;
}
