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

// Function: sub_0067FBB0
// Address: 0x67fbb0 - 0x67fbf8
void sub_0067FBB0_0x67fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067FBB0_0x67fbb0");
#endif

    switch (ctx->pc) {
        case 0x67fbd8u: goto label_67fbd8;
        default: break;
    }

    ctx->pc = 0x67fbb0u;

    // 0x67fbb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67fbb4: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fbb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67fbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67fbbc: 0x80440030  lb          $a0, 0x30($v0)
    ctx->pc = 0x67fbbcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x67fbc0: 0x80430031  lb          $v1, 0x31($v0)
    ctx->pc = 0x67fbc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x67fbc4: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x67FBC4u;
    {
        const bool branch_taken_0x67fbc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x67FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FBC4u;
        // 0x67fbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fbc4) {
            ctx->pc = 0x67FBD0u;
            goto label_67fbd0;
        }
    }
    ctx->pc = 0x67FBCCu;
    // 0x67fbcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x67fbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67fbd0:
    // 0x67fbd0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x67FBD0u;
    SET_GPR_U32(ctx, 31, 0x67FBD8u);
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x67FBD0u, 0x67FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FBD8u;
label_67fbd8:
    // 0x67fbd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67fbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67fbdc: 0x388300ff  xori        $v1, $a0, 0xFF
    ctx->pc = 0x67fbdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)255);
    // 0x67fbe0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x67fbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67fbe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67fbe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67fbe8: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x67fbe8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x67fbec: 0x3e00008  jr          $ra
    ctx->pc = 0x67FBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FBECu;
        // 0x67fbf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FBF4u;
    // 0x67fbf4: 0x0  nop
    ctx->pc = 0x67fbf4u;
    // NOP
}
