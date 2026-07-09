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

// Function: sub_0068B9C0
// Address: 0x68b9c0 - 0x68ba00
void sub_0068B9C0_0x68b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B9C0_0x68b9c0");
#endif

    switch (ctx->pc) {
        case 0x68b9d0u: goto label_68b9d0;
        case 0x68b9e0u: goto label_68b9e0;
        default: break;
    }

    ctx->pc = 0x68b9c0u;

    // 0x68b9c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68b9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68b9c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68b9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68b9c8: 0xc184d50  jal         func_613540
    ctx->pc = 0x68B9C8u;
    SET_GPR_U32(ctx, 31, 0x68B9D0u);
    ctx->pc = 0x613540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613540u, 0x68B9C8u, 0x68B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B9D0u;
label_68b9d0:
    // 0x68b9d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68B9D0u;
    {
        const bool branch_taken_0x68b9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B9D0u;
        // 0x68b9d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b9d0) {
            ctx->pc = 0x68B9ECu;
            goto label_68b9ec;
        }
    }
    ctx->pc = 0x68B9D8u;
    // 0x68b9d8: 0xc184d54  jal         func_613550
    ctx->pc = 0x68B9D8u;
    SET_GPR_U32(ctx, 31, 0x68B9E0u);
    ctx->pc = 0x613550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613550u, 0x68B9D8u, 0x68B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B9E0u;
label_68b9e0:
    // 0x68b9e0: 0x8f83ae5c  lw          $v1, -0x51A4($gp)
    ctx->pc = 0x68b9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946396)));
    // 0x68b9e4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x68b9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68b9e8: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x68b9e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_68b9ec:
    // 0x68b9ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68b9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68b9f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x68b9f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x68B9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B9F4u;
        // 0x68b9f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B9FCu;
    // 0x68b9fc: 0x0  nop
    ctx->pc = 0x68b9fcu;
    // NOP
}
