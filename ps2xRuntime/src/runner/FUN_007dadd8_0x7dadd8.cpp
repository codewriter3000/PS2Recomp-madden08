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

// Function: FUN_007dadd8
// Address: 0x7dadd8 - 0x7dae38
void FUN_007dadd8_0x7dadd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dadd8_0x7dadd8");
#endif

    switch (ctx->pc) {
        case 0x7dadf8u: goto label_7dadf8;
        case 0x7dae00u: goto label_7dae00;
        case 0x7dae08u: goto label_7dae08;
        case 0x7dae24u: goto label_7dae24;
        default: break;
    }

    ctx->pc = 0x7dadd8u;

    // 0x7dadd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dadd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7daddc: 0x93821e88  lbu         $v0, 0x1E88($gp)
    ctx->pc = 0x7daddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7816)));
    // 0x7dade0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7dade0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7dade4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dade4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dade8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DADE8u;
    {
        const bool branch_taken_0x7dade8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DADE8u;
        // 0x7dadec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dade8) {
            ctx->pc = 0x7DAE14u;
            goto label_7dae14;
        }
    }
    ctx->pc = 0x7DADF0u;
    // 0x7dadf0: 0xc1f6b68  jal         func_7DADA0
    ctx->pc = 0x7DADF0u;
    SET_GPR_U32(ctx, 31, 0x7DADF8u);
    ctx->pc = 0x7DADA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DADA0u, 0x7DADF0u, 0x7DADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DADF8u;
label_7dadf8:
    // 0x7dadf8: 0xc1f6c3c  jal         func_7DB0F0
    ctx->pc = 0x7DADF8u;
    SET_GPR_U32(ctx, 31, 0x7DAE00u);
    ctx->pc = 0x7DB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB0F0u, 0x7DADF8u, 0x7DAE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAE00u;
label_7dae00:
    // 0x7dae00: 0xc1f6d12  jal         func_7DB448
    ctx->pc = 0x7DAE00u;
    SET_GPR_U32(ctx, 31, 0x7DAE08u);
    ctx->pc = 0x7DB448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB448u, 0x7DAE00u, 0x7DAE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAE08u;
label_7dae08:
    // 0x7dae08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7dae08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dae0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DAE0Cu;
    {
        const bool branch_taken_0x7dae0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAE0Cu;
        // 0x7dae10: 0xa3821e88  sb          $v0, 0x1E88($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7816), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dae0c) {
            ctx->pc = 0x7DAE1Cu;
            goto label_7dae1c;
        }
    }
    ctx->pc = 0x7DAE14u;
label_7dae14:
    // 0x7dae14: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x7dae14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x7dae18: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7dae18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7dae1c:
    // 0x7dae1c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7DAE1Cu;
    SET_GPR_U32(ctx, 31, 0x7DAE24u);
    ctx->pc = 0x7DAE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAE1Cu;
    // 0x7dae20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7DAE1Cu, 0x7DAE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAE24u;
label_7dae24:
    // 0x7dae24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dae24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dae28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dae28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dae2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7dae2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dae30: 0x3e00008  jr          $ra
    ctx->pc = 0x7DAE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DAE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAE30u;
        // 0x7dae34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DAE38u;
}
