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

// Function: FUN_0022cbe8
// Address: 0x22cbe8 - 0x22cc50
void FUN_0022cbe8_0x22cbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022cbe8_0x22cbe8");
#endif

    switch (ctx->pc) {
        case 0x22cc20u: goto label_22cc20;
        case 0x22cc44u: goto label_22cc44;
        default: break;
    }

    ctx->pc = 0x22cbe8u;

    // 0x22cbe8: 0x9783db2c  lhu         $v1, -0x24D4($gp)
    ctx->pc = 0x22cbe8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957868)));
    // 0x22cbec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22cbecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22cbf0: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x22cbf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x22cbf4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22CBF4u;
    {
        const bool branch_taken_0x22cbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBF4u;
        // 0x22cbf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cbf4) {
            ctx->pc = 0x22CC28u;
            goto label_22cc28;
        }
    }
    ctx->pc = 0x22CBFCu;
    // 0x22cbfc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22cbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22cc00: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22cc00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22cc04: 0x24c64728  addiu       $a2, $a2, 0x4728
    ctx->pc = 0x22cc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18216));
    // 0x22cc08: 0x24a57770  addiu       $a1, $a1, 0x7770
    ctx->pc = 0x22cc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30576));
    // 0x22cc0c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x22cc0cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88472Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88472Cu, _value); } while (0);
    // 0x22cc10: 0x2787db30  addiu       $a3, $gp, -0x24D0
    ctx->pc = 0x22cc10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957872));
    // 0x22cc14: 0x2788db34  addiu       $t0, $gp, -0x24CC
    ctx->pc = 0x22cc14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957876));
    // 0x22cc18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22CC18u;
    SET_GPR_U32(ctx, 31, 0x22CC20u);
    ctx->pc = 0x22CC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC18u;
    // 0x22cc1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22CC18u, 0x22CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC20u;
label_22cc20:
    // 0x22cc20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22CC20u;
    {
        const bool branch_taken_0x22cc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cc20) {
            ctx->pc = 0x22CC3Cu;
            goto label_22cc3c;
        }
    }
    ctx->pc = 0x22CC28u;
label_22cc28:
    // 0x22cc28: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22CC28u;
    {
        const bool branch_taken_0x22cc28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x22CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC28u;
        // 0x22cc2c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cc28) {
            ctx->pc = 0x22CC3Cu;
            goto label_22cc3c;
        }
    }
    ctx->pc = 0x22CC30u;
    // 0x22cc30: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x22cc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22cc34: 0xaf82db30  sw          $v0, -0x24D0($gp)
    ctx->pc = 0x22cc34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957872), GPR_U32(ctx, 2));
    // 0x22cc38: 0xaf83db34  sw          $v1, -0x24CC($gp)
    ctx->pc = 0x22cc38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957876), GPR_U32(ctx, 3));
label_22cc3c:
    // 0x22cc3c: 0xc08b234  jal         func_22C8D0
    ctx->pc = 0x22CC3Cu;
    SET_GPR_U32(ctx, 31, 0x22CC44u);
    ctx->pc = 0x22C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C8D0u, 0x22CC3Cu, 0x22CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC44u;
label_22cc44:
    // 0x22cc44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22cc44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cc48: 0x3e00008  jr          $ra
    ctx->pc = 0x22CC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC48u;
        // 0x22cc4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CC50u;
}
