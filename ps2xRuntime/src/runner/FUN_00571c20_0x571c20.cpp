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

// Function: FUN_00571c20
// Address: 0x571c20 - 0x571c70
void FUN_00571c20_0x571c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00571c20_0x571c20");
#endif

    switch (ctx->pc) {
        case 0x571c34u: goto label_571c34;
        case 0x571c3cu: goto label_571c3c;
        case 0x571c44u: goto label_571c44;
        case 0x571c4cu: goto label_571c4c;
        case 0x571c64u: goto label_571c64;
        default: break;
    }

    ctx->pc = 0x571c20u;

    // 0x571c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x571c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x571c24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x571c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x571c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571c2c: 0xc1c613e  jal         func_7184F8
    ctx->pc = 0x571C2Cu;
    SET_GPR_U32(ctx, 31, 0x571C34u);
    ctx->pc = 0x571C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571C2Cu;
    // 0x571c30: 0x240407d0  addiu       $a0, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7184F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7184F8u, 0x571C2Cu, 0x571C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571C34u;
label_571c34:
    // 0x571c34: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x571C34u;
    SET_GPR_U32(ctx, 31, 0x571C3Cu);
    ctx->pc = 0x571C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571C34u;
    // 0x571c38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x571C34u, 0x571C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571C3Cu;
label_571c3c:
    // 0x571c3c: 0xc162cc6  jal         func_58B318
    ctx->pc = 0x571C3Cu;
    SET_GPR_U32(ctx, 31, 0x571C44u);
    ctx->pc = 0x571C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571C3Cu;
    // 0x571c40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x571C3Cu, 0x571C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571C44u;
label_571c44:
    // 0x571c44: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x571C44u;
    SET_GPR_U32(ctx, 31, 0x571C4Cu);
    ctx->pc = 0x571C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571C44u;
    // 0x571c48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x571C44u, 0x571C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571C4Cu;
label_571c4c:
    // 0x571c4c: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x571c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x571c50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x571c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x571c54: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x571c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x571c58: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x571c58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x571c5c: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x571C5Cu;
    SET_GPR_U32(ctx, 31, 0x571C64u);
    ctx->pc = 0x571C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571C5Cu;
    // 0x571c60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x571C5Cu, 0x571C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571C64u;
label_571c64:
    // 0x571c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x571c68: 0x3e00008  jr          $ra
    ctx->pc = 0x571C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571C68u;
        // 0x571c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571C70u;
}
