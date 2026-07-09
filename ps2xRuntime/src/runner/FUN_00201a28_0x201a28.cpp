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

// Function: FUN_00201a28
// Address: 0x201a28 - 0x201a70
void FUN_00201a28_0x201a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00201a28_0x201a28");
#endif

    switch (ctx->pc) {
        case 0x201a4cu: goto label_201a4c;
        case 0x201a64u: goto label_201a64;
        default: break;
    }

    ctx->pc = 0x201a28u;

    // 0x201a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x201a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x201a2c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x201a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x201a30: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x201a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x201a34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x201a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x201a38: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x201a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x201a3c: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x201a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x201a40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201A44u;
    SET_GPR_U32(ctx, 31, 0x201A4Cu);
    ctx->pc = 0x201A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201A44u;
    // 0x201a48: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201A44u, 0x201A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A4Cu;
label_201a4c:
    // 0x201a4c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x201a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201a50: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x201a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x201a54: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x201A54u;
    {
        const bool branch_taken_0x201a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x201A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A54u;
        // 0x201a58: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201a54) {
            ctx->pc = 0x201A68u;
            goto label_201a68;
        }
    }
    ctx->pc = 0x201A5Cu;
    // 0x201a5c: 0xc080500  jal         func_201400
    ctx->pc = 0x201A5Cu;
    SET_GPR_U32(ctx, 31, 0x201A64u);
    ctx->pc = 0x201400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201400u, 0x201A5Cu, 0x201A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A64u;
label_201a64:
    // 0x201a64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x201a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_201a68:
    // 0x201a68: 0x3e00008  jr          $ra
    ctx->pc = 0x201A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A68u;
        // 0x201a6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201A70u;
}
