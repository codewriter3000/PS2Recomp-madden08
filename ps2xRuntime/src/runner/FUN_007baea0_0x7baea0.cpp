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

// Function: FUN_007baea0
// Address: 0x7baea0 - 0x7baee8
void FUN_007baea0_0x7baea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007baea0_0x7baea0");
#endif

    switch (ctx->pc) {
        case 0x7baebcu: goto label_7baebc;
        case 0x7baec4u: goto label_7baec4;
        case 0x7baeccu: goto label_7baecc;
        case 0x7baed4u: goto label_7baed4;
        default: break;
    }

    ctx->pc = 0x7baea0u;

    // 0x7baea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7baea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7baea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7baea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7baea8: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7baea8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7baeac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7baeacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7baeb0: 0x26107990  addiu       $s0, $s0, 0x7990
    ctx->pc = 0x7baeb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31120));
    // 0x7baeb4: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BAEB4u;
    SET_GPR_U32(ctx, 31, 0x7BAEBCu);
    ctx->pc = 0x7BAEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAEB4u;
    // 0x7baeb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BAEB4u, 0x7BAEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAEBCu;
label_7baebc:
    // 0x7baebc: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7BAEBCu;
    SET_GPR_U32(ctx, 31, 0x7BAEC4u);
    ctx->pc = 0x7BAEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAEBCu;
    // 0x7baec0: 0x8f845924  lw          $a0, 0x5924($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7BAEBCu, 0x7BAEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAEC4u;
label_7baec4:
    // 0x7baec4: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BAEC4u;
    SET_GPR_U32(ctx, 31, 0x7BAECCu);
    ctx->pc = 0x7BAEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAEC4u;
    // 0x7baec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BAEC4u, 0x7BAECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAECCu;
label_7baecc:
    // 0x7baecc: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7BAECCu;
    SET_GPR_U32(ctx, 31, 0x7BAED4u);
    ctx->pc = 0x7BAED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAECCu;
    // 0x7baed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7BAECCu, 0x7BAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAED4u;
label_7baed4:
    // 0x7baed4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7baed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7baed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7baed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7baedc: 0xa3801b80  sb          $zero, 0x1B80($gp)
    ctx->pc = 0x7baedcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7040), (uint8_t)GPR_U32(ctx, 0));
    // 0x7baee0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BAEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BAEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAEE0u;
        // 0x7baee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BAEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BAEE8u;
}
