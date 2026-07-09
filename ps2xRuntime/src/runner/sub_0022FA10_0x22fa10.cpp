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

// Function: sub_0022FA10
// Address: 0x22fa10 - 0x22fa58
void sub_0022FA10_0x22fa10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FA10_0x22fa10");
#endif

    switch (ctx->pc) {
        case 0x22fa30u: goto label_22fa30;
        case 0x22fa48u: goto label_22fa48;
        default: break;
    }

    ctx->pc = 0x22fa10u;

    // 0x22fa10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22fa10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22fa14: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22fa14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22fa18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22fa18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22fa1c: 0x24a58430  addiu       $a1, $a1, -0x7BD0
    ctx->pc = 0x22fa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935600));
    // 0x22fa20: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22fa20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22fa24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22fa24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FA28u;
    SET_GPR_U32(ctx, 31, 0x22FA30u);
    ctx->pc = 0x22FA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FA28u;
    // 0x22fa2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FA28u, 0x22FA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA30u;
label_22fa30:
    // 0x22fa30: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fa34: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x22fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x22fa38: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FA38u;
    {
        const bool branch_taken_0x22fa38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA38u;
        // 0x22fa3c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fa38) {
            ctx->pc = 0x22FA4Cu;
            goto label_22fa4c;
        }
    }
    ctx->pc = 0x22FA40u;
    // 0x22fa40: 0xc08be98  jal         func_22FA60
    ctx->pc = 0x22FA40u;
    SET_GPR_U32(ctx, 31, 0x22FA48u);
    ctx->pc = 0x22FA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FA60u, 0x22FA40u, 0x22FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA48u;
label_22fa48:
    // 0x22fa48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22fa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22fa4c:
    // 0x22fa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x22FA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA4Cu;
        // 0x22fa50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FA54u;
    // 0x22fa54: 0x0  nop
    ctx->pc = 0x22fa54u;
    // NOP
}
