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

// Function: FUN_00420f38
// Address: 0x420f38 - 0x420f84
void FUN_00420f38_0x420f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00420f38_0x420f38");
#endif

    switch (ctx->pc) {
        case 0x420f48u: goto label_420f48;
        case 0x420f54u: goto label_420f54;
        case 0x420f60u: goto label_420f60;
        case 0x420f6cu: goto label_420f6c;
        case 0x420f78u: goto label_420f78;
        default: break;
    }

    ctx->pc = 0x420f38u;

    // 0x420f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x420f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x420f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420f40: 0xc10d652  jal         func_435948
    ctx->pc = 0x420F40u;
    SET_GPR_U32(ctx, 31, 0x420F48u);
    ctx->pc = 0x420F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F40u;
    // 0x420f44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435948u, 0x420F40u, 0x420F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F48u;
label_420f48:
    // 0x420f48: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x420f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x420f4c: 0xc15480a  jal         func_552028
    ctx->pc = 0x420F4Cu;
    SET_GPR_U32(ctx, 31, 0x420F54u);
    ctx->pc = 0x420F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F4Cu;
    // 0x420f50: 0x2484f688  addiu       $a0, $a0, -0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x420F4Cu, 0x420F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F54u;
label_420f54:
    // 0x420f54: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x420f54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x420f58: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x420F58u;
    SET_GPR_U32(ctx, 31, 0x420F60u);
    ctx->pc = 0x420F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F58u;
    // 0x420f5c: 0x24843964  addiu       $a0, $a0, 0x3964 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14692));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x420F58u, 0x420F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F60u;
label_420f60:
    // 0x420f60: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x420f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x420f64: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x420F64u;
    SET_GPR_U32(ctx, 31, 0x420F6Cu);
    ctx->pc = 0x420F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F64u;
    // 0x420f68: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x420F64u, 0x420F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F6Cu;
label_420f6c:
    // 0x420f6c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x420f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x420f70: 0xc1bae58  jal         func_6EB960
    ctx->pc = 0x420F70u;
    SET_GPR_U32(ctx, 31, 0x420F78u);
    ctx->pc = 0x420F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F70u;
    // 0x420f74: 0x2484fb60  addiu       $a0, $a0, -0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x420F70u, 0x420F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F78u;
label_420f78:
    // 0x420f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x420F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420F7Cu;
        // 0x420f80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420F84u;
}
