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

// Function: FUN_00488f40
// Address: 0x488f40 - 0x488f74
void FUN_00488f40_0x488f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488f40_0x488f40");
#endif

    switch (ctx->pc) {
        case 0x488f50u: goto label_488f50;
        case 0x488f5cu: goto label_488f5c;
        case 0x488f64u: goto label_488f64;
        default: break;
    }

    ctx->pc = 0x488f40u;

    // 0x488f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488f48: 0xc14756e  jal         func_51D5B8
    ctx->pc = 0x488F48u;
    SET_GPR_U32(ctx, 31, 0x488F50u);
    ctx->pc = 0x488F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F48u;
    // 0x488f4c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5B8u, 0x488F48u, 0x488F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F50u;
label_488f50:
    // 0x488f50: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x488f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x488f54: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488F54u;
    SET_GPR_U32(ctx, 31, 0x488F5Cu);
    ctx->pc = 0x488F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F54u;
    // 0x488f58: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488F54u, 0x488F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F5Cu;
label_488f5c:
    // 0x488f5c: 0xc147310  jal         func_51CC40
    ctx->pc = 0x488F5Cu;
    SET_GPR_U32(ctx, 31, 0x488F64u);
    ctx->pc = 0x488F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F5Cu;
    // 0x488f60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CC40u, 0x488F5Cu, 0x488F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F64u;
label_488f64:
    // 0x488f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488f68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x488F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488F6Cu;
        // 0x488f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488F74u;
}
