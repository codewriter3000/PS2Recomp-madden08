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

// Function: FUN_00255e30
// Address: 0x255e30 - 0x255e60
void FUN_00255e30_0x255e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00255e30_0x255e30");
#endif

    switch (ctx->pc) {
        case 0x255e44u: goto label_255e44;
        case 0x255e50u: goto label_255e50;
        default: break;
    }

    ctx->pc = 0x255e30u;

    // 0x255e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x255e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x255e34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x255e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x255e38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255e3c: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x255E3Cu;
    SET_GPR_U32(ctx, 31, 0x255E44u);
    ctx->pc = 0x255E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255E3Cu;
    // 0x255e40: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x255E3Cu, 0x255E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255E44u;
label_255e44:
    // 0x255e44: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x255e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255e48: 0xc088766  jal         func_221D98
    ctx->pc = 0x255E48u;
    SET_GPR_U32(ctx, 31, 0x255E50u);
    ctx->pc = 0x255E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255E48u;
    // 0x255e4c: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221D98u, 0x255E48u, 0x255E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255E50u;
label_255e50:
    // 0x255e50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x255e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255e54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x255e54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255e58: 0x3e00008  jr          $ra
    ctx->pc = 0x255E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E58u;
        // 0x255e5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255E60u;
}
