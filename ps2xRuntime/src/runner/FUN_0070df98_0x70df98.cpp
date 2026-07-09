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

// Function: FUN_0070df98
// Address: 0x70df98 - 0x70dfec
void FUN_0070df98_0x70df98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070df98_0x70df98");
#endif

    switch (ctx->pc) {
        case 0x70dfbcu: goto label_70dfbc;
        case 0x70dfccu: goto label_70dfcc;
        case 0x70dfd8u: goto label_70dfd8;
        default: break;
    }

    ctx->pc = 0x70df98u;

    // 0x70df98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70df98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70df9c: 0x8f84caec  lw          $a0, -0x3514($gp)
    ctx->pc = 0x70df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953708)));
    // 0x70dfa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70dfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70dfa4: 0x3c107fff  lui         $s0, 0x7FFF
    ctx->pc = 0x70dfa4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32767 << 16));
    // 0x70dfa8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x70dfa8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x70dfac: 0x1090000b  beq         $a0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x70DFACu;
    {
        const bool branch_taken_0x70dfac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x70DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DFACu;
        // 0x70dfb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dfac) {
            ctx->pc = 0x70DFDCu;
            goto label_70dfdc;
        }
    }
    ctx->pc = 0x70DFB4u;
    // 0x70dfb4: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x70DFB4u;
    SET_GPR_U32(ctx, 31, 0x70DFBCu);
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x70DFB4u, 0x70DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DFBCu;
label_70dfbc:
    // 0x70dfbc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70DFBCu;
    {
        const bool branch_taken_0x70dfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DFBCu;
        // 0x70dfc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dfbc) {
            ctx->pc = 0x70DFDCu;
            goto label_70dfdc;
        }
    }
    ctx->pc = 0x70DFC4u;
    // 0x70dfc4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70DFC4u;
    SET_GPR_U32(ctx, 31, 0x70DFCCu);
    ctx->pc = 0x70DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DFC4u;
    // 0x70dfc8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70DFC4u, 0x70DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DFCCu;
label_70dfcc:
    // 0x70dfcc: 0x24440057  addiu       $a0, $v0, 0x57
    ctx->pc = 0x70dfccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 87));
    // 0x70dfd0: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70DFD0u;
    SET_GPR_U32(ctx, 31, 0x70DFD8u);
    ctx->pc = 0x70DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DFD0u;
    // 0x70dfd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70DFD0u, 0x70DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DFD8u;
label_70dfd8:
    // 0x70dfd8: 0xaf90caec  sw          $s0, -0x3514($gp)
    ctx->pc = 0x70dfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953708), GPR_U32(ctx, 16));
label_70dfdc:
    // 0x70dfdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70dfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70dfe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70dfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70dfe4: 0x3e00008  jr          $ra
    ctx->pc = 0x70DFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DFE4u;
        // 0x70dfe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DFECu;
}
