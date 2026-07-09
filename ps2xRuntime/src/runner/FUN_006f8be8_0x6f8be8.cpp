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

// Function: FUN_006f8be8
// Address: 0x6f8be8 - 0x6f8c20
void FUN_006f8be8_0x6f8be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8be8_0x6f8be8");
#endif

    switch (ctx->pc) {
        case 0x6f8c08u: goto label_6f8c08;
        default: break;
    }

    ctx->pc = 0x6f8be8u;

    // 0x6f8be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f8be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f8bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f8becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8bf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f8bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f8bf4: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x6f8bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6f8bf8: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x6f8bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x6f8bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8c00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F8C00u;
    SET_GPR_U32(ctx, 31, 0x6F8C08u);
    ctx->pc = 0x6F8C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8C00u;
    // 0x6f8c04: 0x26048080  addiu       $a0, $s0, -0x7F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F8C00u, 0x6F8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8C08u;
label_6f8c08:
    // 0x6f8c08: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6f8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f8c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8c10: 0xae038080  sw          $v1, -0x7F80($s0)
    ctx->pc = 0x6f8c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294934656), GPR_U32(ctx, 3));
    // 0x6f8c14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f8c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8c18: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8C18u;
        // 0x6f8c1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8C20u;
}
