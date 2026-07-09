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

// Function: sub_0022E5C0
// Address: 0x22e5c0 - 0x22e610
void sub_0022E5C0_0x22e5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E5C0_0x22e5c0");
#endif

    switch (ctx->pc) {
        case 0x22e5fcu: goto label_22e5fc;
        default: break;
    }

    ctx->pc = 0x22e5c0u;

    // 0x22e5c0: 0x9782db98  lhu         $v0, -0x2468($gp)
    ctx->pc = 0x22e5c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957976)));
    // 0x22e5c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e5c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e5c8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x22e5c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22e5cc: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x22e5ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22e5d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E5D0u;
    {
        const bool branch_taken_0x22e5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5D0u;
        // 0x22e5d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e5d0) {
            ctx->pc = 0x22E5E0u;
            goto label_22e5e0;
        }
    }
    ctx->pc = 0x22E5D8u;
    // 0x22e5d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22E5D8u;
    {
        const bool branch_taken_0x22e5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5D8u;
        // 0x22e5dc: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e5d8) {
            ctx->pc = 0x22E600u;
            goto label_22e600;
        }
    }
    ctx->pc = 0x22E5E0u;
label_22e5e0:
    // 0x22e5e0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22e5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22e5e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e5e8: 0x24c64788  addiu       $a2, $a2, 0x4788
    ctx->pc = 0x22e5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18312));
    // 0x22e5ec: 0x24a57cd8  addiu       $a1, $a1, 0x7CD8
    ctx->pc = 0x22e5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31960));
    // 0x22e5f0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x22e5f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88478Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88478Cu, _value); } while (0);
    // 0x22e5f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E5F4u;
    SET_GPR_U32(ctx, 31, 0x22E5FCu);
    ctx->pc = 0x22E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E5F4u;
    // 0x22e5f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E5F4u, 0x22E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E5FCu;
label_22e5fc:
    // 0x22e5fc: 0x8f82db78  lw          $v0, -0x2488($gp)
    ctx->pc = 0x22e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957944)));
label_22e600:
    // 0x22e600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e604: 0x3e00008  jr          $ra
    ctx->pc = 0x22E604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E604u;
        // 0x22e608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E60Cu;
    // 0x22e60c: 0x0  nop
    ctx->pc = 0x22e60cu;
    // NOP
}
