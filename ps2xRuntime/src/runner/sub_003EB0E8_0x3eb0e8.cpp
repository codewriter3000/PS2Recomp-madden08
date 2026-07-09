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

// Function: sub_003EB0E8
// Address: 0x3eb0e8 - 0x3eb130
void sub_003EB0E8_0x3eb0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EB0E8_0x3eb0e8");
#endif

    switch (ctx->pc) {
        case 0x3eb114u: goto label_3eb114;
        case 0x3eb11cu: goto label_3eb11c;
        default: break;
    }

    ctx->pc = 0x3eb0e8u;

    // 0x3eb0e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3eb0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3eb0ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3eb0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3eb0f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3eb0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3eb0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eb0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eb0f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3eb0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb0fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3eb0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3eb100: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EB100u;
    {
        const bool branch_taken_0x3eb100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3eb100) {
            ctx->pc = 0x3EB114u;
            goto label_3eb114;
        }
    }
    ctx->pc = 0x3EB108u;
    // 0x3eb108: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3eb108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3eb10c: 0xc0f5872  jal         func_3D61C8
    ctx->pc = 0x3EB10Cu;
    SET_GPR_U32(ctx, 31, 0x3EB114u);
    ctx->pc = 0x3EB110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB10Cu;
    // 0x3eb110: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3EB10Cu, 0x3EB114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB114u;
label_3eb114:
    // 0x3eb114: 0xc0fab78  jal         func_3EADE0
    ctx->pc = 0x3EB114u;
    SET_GPR_U32(ctx, 31, 0x3EB11Cu);
    ctx->pc = 0x3EB118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB114u;
    // 0x3eb118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EADE0u, 0x3EB114u, 0x3EB11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB11Cu;
label_3eb11c:
    // 0x3eb11c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3eb11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3eb120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eb120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eb124: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB124u;
        // 0x3eb128: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB12Cu;
    // 0x3eb12c: 0x0  nop
    ctx->pc = 0x3eb12cu;
    // NOP
}
