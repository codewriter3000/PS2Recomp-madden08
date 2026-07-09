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

// Function: FUN_00256628
// Address: 0x256628 - 0x256670
void FUN_00256628_0x256628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256628_0x256628");
#endif

    switch (ctx->pc) {
        case 0x25663cu: goto label_25663c;
        case 0x256658u: goto label_256658;
        case 0x256664u: goto label_256664;
        default: break;
    }

    ctx->pc = 0x256628u;

    // 0x256628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x256628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25662c: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x25662cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x256630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256634: 0xc063156  jal         func_18C558
    ctx->pc = 0x256634u;
    SET_GPR_U32(ctx, 31, 0x25663Cu);
    ctx->pc = 0x256638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256634u;
    // 0x256638: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x256634u, 0x25663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25663Cu;
label_25663c:
    // 0x25663c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25663cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256640: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x256640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256644: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x256644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256648: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x256648u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25664c: 0x24a54750  addiu       $a1, $a1, 0x4750
    ctx->pc = 0x25664cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18256));
    // 0x256650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256650u;
    SET_GPR_U32(ctx, 31, 0x256658u);
    ctx->pc = 0x256654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256650u;
    // 0x256654: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256650u, 0x256658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256658u;
label_256658:
    // 0x256658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25665c: 0xc09591c  jal         func_256470
    ctx->pc = 0x25665Cu;
    SET_GPR_U32(ctx, 31, 0x256664u);
    ctx->pc = 0x256660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25665Cu;
    // 0x256660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256470u, 0x25665Cu, 0x256664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256664u;
label_256664:
    // 0x256664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256668: 0x3e00008  jr          $ra
    ctx->pc = 0x256668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256668u;
        // 0x25666c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256670u;
}
