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

// Function: sub_0068E350
// Address: 0x68e350 - 0x68e398
void sub_0068E350_0x68e350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E350_0x68e350");
#endif

    switch (ctx->pc) {
        case 0x68e360u: goto label_68e360;
        case 0x68e384u: goto label_68e384;
        default: break;
    }

    ctx->pc = 0x68e350u;

    // 0x68e350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68e350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68e354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e358: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x68E358u;
    SET_GPR_U32(ctx, 31, 0x68E360u);
    ctx->pc = 0x68E35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E358u;
    // 0x68e35c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x68E358u, 0x68E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E360u;
label_68e360:
    // 0x68e360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e364: 0x3e00008  jr          $ra
    ctx->pc = 0x68E364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E364u;
        // 0x68e368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E36Cu;
    // 0x68e36c: 0x0  nop
    ctx->pc = 0x68e36cu;
    // NOP
    // 0x68e370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68e370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68e374: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x68e374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x68e378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e37c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x68E37Cu;
    SET_GPR_U32(ctx, 31, 0x68E384u);
    ctx->pc = 0x68E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E37Cu;
    // 0x68e380: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x68E37Cu, 0x68E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E384u;
label_68e384:
    // 0x68e384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68e388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68e38c: 0x3e00008  jr          $ra
    ctx->pc = 0x68E38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E38Cu;
        // 0x68e390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E394u;
    // 0x68e394: 0x0  nop
    ctx->pc = 0x68e394u;
    // NOP
}
