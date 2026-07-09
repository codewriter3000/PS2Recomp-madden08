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

// Function: FUN_007bac40
// Address: 0x7bac40 - 0x7bac90
void FUN_007bac40_0x7bac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bac40_0x7bac40");
#endif

    switch (ctx->pc) {
        case 0x7bac58u: goto label_7bac58;
        case 0x7bac80u: goto label_7bac80;
        default: break;
    }

    ctx->pc = 0x7bac40u;

    // 0x7bac40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bac44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bac48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bac48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bac4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bac50: 0xc208bd2  jal         func_822F48
    ctx->pc = 0x7BAC50u;
    SET_GPR_U32(ctx, 31, 0x7BAC58u);
    ctx->pc = 0x7BAC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAC50u;
    // 0x7bac54: 0x8e050078  lw          $a1, 0x78($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822F48u, 0x7BAC50u, 0x7BAC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAC58u;
label_7bac58:
    // 0x7bac58: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BAC58u;
    {
        const bool branch_taken_0x7bac58 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7BAC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAC58u;
        // 0x7bac5c: 0xae020064  sw          $v0, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bac58) {
            ctx->pc = 0x7BAC80u;
            goto label_7bac80;
        }
    }
    ctx->pc = 0x7BAC60u;
    // 0x7bac60: 0x8f825928  lw          $v0, 0x5928($gp)
    ctx->pc = 0x7bac60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22824)));
    // 0x7bac64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7bac64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bac68: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x7bac68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
    // 0x7bac6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bac6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bac70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7bac70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7bac74: 0x8f845924  lw          $a0, 0x5924($gp)
    ctx->pc = 0x7bac74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
    // 0x7bac78: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7BAC78u;
    SET_GPR_U32(ctx, 31, 0x7BAC80u);
    ctx->pc = 0x7BAC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAC78u;
    // 0x7bac7c: 0xaf825928  sw          $v0, 0x5928($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22824), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7BAC78u, 0x7BAC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAC80u;
label_7bac80:
    // 0x7bac80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bac80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bac84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bac84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bac88: 0x3e00008  jr          $ra
    ctx->pc = 0x7BAC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAC88u;
        // 0x7bac8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BAC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BAC90u;
}
