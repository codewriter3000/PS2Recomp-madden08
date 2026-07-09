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

// Function: FUN_00238b28
// Address: 0x238b28 - 0x238b78
void FUN_00238b28_0x238b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238b28_0x238b28");
#endif

    switch (ctx->pc) {
        case 0x238b44u: goto label_238b44;
        case 0x238b60u: goto label_238b60;
        default: break;
    }

    ctx->pc = 0x238b28u;

    // 0x238b28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238b2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238b30: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x238b30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x238b34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x238b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x238b38: 0x26100608  addiu       $s0, $s0, 0x608
    ctx->pc = 0x238b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1544));
    // 0x238b3c: 0xc08e2c2  jal         func_238B08
    ctx->pc = 0x238B3Cu;
    SET_GPR_U32(ctx, 31, 0x238B44u);
    ctx->pc = 0x238B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238B3Cu;
    // 0x238b40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238B08u, 0x238B3Cu, 0x238B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238B44u;
label_238b44:
    // 0x238b44: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x238b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x238b48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x238b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238b4c: 0x24a59d80  addiu       $a1, $a1, -0x6280
    ctx->pc = 0x238b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942080));
    // 0x238b50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x238b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238b54: 0x3407ff7a  ori         $a3, $zero, 0xFF7A
    ctx->pc = 0x238b54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65402);
    // 0x238b58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x238B58u;
    SET_GPR_U32(ctx, 31, 0x238B60u);
    ctx->pc = 0x238B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238B58u;
    // 0x238b5c: 0x3408ffba  ori         $t0, $zero, 0xFFBA (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65466);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x238B58u, 0x238B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238B60u;
label_238b60:
    // 0x238b60: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x238b60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238b64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238b68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238b6c: 0xaf83de14  sw          $v1, -0x21EC($gp)
    ctx->pc = 0x238b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 3));
    // 0x238b70: 0x3e00008  jr          $ra
    ctx->pc = 0x238B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238B70u;
        // 0x238b74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238B78u;
}
