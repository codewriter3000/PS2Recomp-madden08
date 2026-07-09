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

// Function: FUN_0078af30
// Address: 0x78af30 - 0x78af70
void FUN_0078af30_0x78af30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078af30_0x78af30");
#endif

    switch (ctx->pc) {
        case 0x78af40u: goto label_78af40;
        case 0x78af48u: goto label_78af48;
        case 0x78af54u: goto label_78af54;
        case 0x78af60u: goto label_78af60;
        default: break;
    }

    ctx->pc = 0x78af30u;

    // 0x78af30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78af30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78af34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78af34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78af38: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78AF38u;
    SET_GPR_U32(ctx, 31, 0x78AF40u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78AF38u, 0x78AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AF40u;
label_78af40:
    // 0x78af40: 0xc1e2bdc  jal         func_78AF70
    ctx->pc = 0x78AF40u;
    SET_GPR_U32(ctx, 31, 0x78AF48u);
    ctx->pc = 0x78AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AF70u, 0x78AF40u, 0x78AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AF48u;
label_78af48:
    // 0x78af48: 0x3c040079  lui         $a0, 0x79
    ctx->pc = 0x78af48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)121 << 16));
    // 0x78af4c: 0xc1e4a9e  jal         func_792A78
    ctx->pc = 0x78AF4Cu;
    SET_GPR_U32(ctx, 31, 0x78AF54u);
    ctx->pc = 0x78AF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AF4Cu;
    // 0x78af50: 0x2484ad68  addiu       $a0, $a0, -0x5298 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792A78u, 0x78AF4Cu, 0x78AF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AF54u;
label_78af54:
    // 0x78af54: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78af54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78af58: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78AF58u;
    SET_GPR_U32(ctx, 31, 0x78AF60u);
    ctx->pc = 0x78AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AF58u;
    // 0x78af5c: 0xac4003c0  sw          $zero, 0x3C0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 960), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78AF58u, 0x78AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AF60u;
label_78af60:
    // 0x78af60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78af60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78af64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78af64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78af68: 0x3e00008  jr          $ra
    ctx->pc = 0x78AF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AF68u;
        // 0x78af6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78AF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78AF70u;
}
