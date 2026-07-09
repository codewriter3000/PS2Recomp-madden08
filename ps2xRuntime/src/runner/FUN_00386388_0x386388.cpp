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

// Function: FUN_00386388
// Address: 0x386388 - 0x3863b8
void FUN_00386388_0x386388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386388_0x386388");
#endif

    switch (ctx->pc) {
        case 0x3863acu: goto label_3863ac;
        default: break;
    }

    ctx->pc = 0x386388u;

    // 0x386388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38638c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x38638cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x386394: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x386394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x386398: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x386398u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38639c: 0x24a50b70  addiu       $a1, $a1, 0xB70
    ctx->pc = 0x38639cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2928));
    // 0x3863a0: 0x24c60708  addiu       $a2, $a2, 0x708
    ctx->pc = 0x3863a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    // 0x3863a4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3863A4u;
    SET_GPR_U32(ctx, 31, 0x3863ACu);
    ctx->pc = 0x3863A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3863A4u;
    // 0x3863a8: 0xac40002c  sw          $zero, 0x2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3863A4u, 0x3863ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3863ACu;
label_3863ac:
    // 0x3863ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3863acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3863b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3863B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3863B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863B0u;
        // 0x3863b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3863B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3863B8u;
}
