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

// Function: FUN_00369c40
// Address: 0x369c40 - 0x369c98
void FUN_00369c40_0x369c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369c40_0x369c40");
#endif

    switch (ctx->pc) {
        case 0x369c78u: goto label_369c78;
        default: break;
    }

    ctx->pc = 0x369c40u;

    // 0x369c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x369c44: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x369c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x369c48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x369c4c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x369c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x369c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x369c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x369c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x369c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369c5c: 0x26110204  addiu       $s1, $s0, 0x204
    ctx->pc = 0x369c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 516));
    // 0x369c60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x369c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369c64: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x369c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x369c68: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x369c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x369c6c: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x369c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x369c70: 0xc0fab6e  jal         func_3EADB8
    ctx->pc = 0x369C70u;
    SET_GPR_U32(ctx, 31, 0x369C78u);
    ctx->pc = 0x369C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369C70u;
    // 0x369c74: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EADB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EADB8u, 0x369C70u, 0x369C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369C78u;
label_369c78:
    // 0x369c78: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x369C78u;
    {
        const bool branch_taken_0x369c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369c78) {
            ctx->pc = 0x369C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369C78u;
            // 0x369c7c: 0xa2000204  sb          $zero, 0x204($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 516), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369C80u;
            goto label_369c80;
        }
    }
    ctx->pc = 0x369C80u;
label_369c80:
    // 0x369c80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x369c80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369c84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x369c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x369c88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x369c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x369c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369c90: 0x3e00008  jr          $ra
    ctx->pc = 0x369C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369C90u;
        // 0x369c94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369C98u;
}
