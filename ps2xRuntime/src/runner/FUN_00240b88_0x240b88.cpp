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

// Function: FUN_00240b88
// Address: 0x240b88 - 0x240bc8
void FUN_00240b88_0x240b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00240b88_0x240b88");
#endif

    switch (ctx->pc) {
        case 0x240ba8u: goto label_240ba8;
        case 0x240bb0u: goto label_240bb0;
        case 0x240bb8u: goto label_240bb8;
        default: break;
    }

    ctx->pc = 0x240b88u;

    // 0x240b88: 0x9782e0aa  lhu         $v0, -0x1F56($gp)
    ctx->pc = 0x240b88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959274)));
    // 0x240b8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240b8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x240b90: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x240b90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x240b94: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x240b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x240b98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x240B98u;
    {
        const bool branch_taken_0x240b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B98u;
        // 0x240b9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240b98) {
            ctx->pc = 0x240BB8u;
            goto label_240bb8;
        }
    }
    ctx->pc = 0x240BA0u;
    // 0x240ba0: 0xc0902f2  jal         func_240BC8
    ctx->pc = 0x240BA0u;
    SET_GPR_U32(ctx, 31, 0x240BA8u);
    ctx->pc = 0x240BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240BC8u, 0x240BA0u, 0x240BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BA8u;
label_240ba8:
    // 0x240ba8: 0xc090538  jal         func_2414E0
    ctx->pc = 0x240BA8u;
    SET_GPR_U32(ctx, 31, 0x240BB0u);
    ctx->pc = 0x240BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240BA8u;
    // 0x240bac: 0xaf82e0b8  sw          $v0, -0x1F48($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959288), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2414E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2414E0u, 0x240BA8u, 0x240BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BB0u;
label_240bb0:
    // 0x240bb0: 0xc090556  jal         func_241558
    ctx->pc = 0x240BB0u;
    SET_GPR_U32(ctx, 31, 0x240BB8u);
    ctx->pc = 0x241558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241558u, 0x240BB0u, 0x240BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BB8u;
label_240bb8:
    // 0x240bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240bbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x240bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x240BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240BC0u;
        // 0x240bc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240BC8u;
}
