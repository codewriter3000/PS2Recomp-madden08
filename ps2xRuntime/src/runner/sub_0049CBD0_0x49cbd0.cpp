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

// Function: sub_0049CBD0
// Address: 0x49cbd0 - 0x49cc50
void sub_0049CBD0_0x49cbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049CBD0_0x49cbd0");
#endif

    switch (ctx->pc) {
        case 0x49cc00u: goto label_49cc00;
        case 0x49cc14u: goto label_49cc14;
        case 0x49cc28u: goto label_49cc28;
        default: break;
    }

    ctx->pc = 0x49cbd0u;

    // 0x49cbd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x49cbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49cbd4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x49cbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x49cbd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x49cbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x49cbdc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x49cbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cbe0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x49cbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x49cbe4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49cbe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cbe8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x49cbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x49cbec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x49cbecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cbf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49cbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49cbf4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x49cbf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cbf8: 0xc1272d8  jal         func_49CB60
    ctx->pc = 0x49CBF8u;
    SET_GPR_U32(ctx, 31, 0x49CC00u);
    ctx->pc = 0x49CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CBF8u;
    // 0x49cbfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49CB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49CB60u, 0x49CBF8u, 0x49CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CC00u;
label_49cc00:
    // 0x49cc00: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x49CC00u;
    {
        const bool branch_taken_0x49cc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CC00u;
        // 0x49cc04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cc00) {
            ctx->pc = 0x49CC2Cu;
            goto label_49cc2c;
        }
    }
    ctx->pc = 0x49CC08u;
    // 0x49cc08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49cc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cc0c: 0xc12723c  jal         func_49C8F0
    ctx->pc = 0x49CC0Cu;
    SET_GPR_U32(ctx, 31, 0x49CC14u);
    ctx->pc = 0x49CC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CC0Cu;
    // 0x49cc10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C8F0u, 0x49CC0Cu, 0x49CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CC14u;
label_49cc14:
    // 0x49cc14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49CC14u;
    {
        const bool branch_taken_0x49cc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CC14u;
        // 0x49cc18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cc14) {
            ctx->pc = 0x49CC2Cu;
            goto label_49cc2c;
        }
    }
    ctx->pc = 0x49CC1Cu;
    // 0x49cc1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49cc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cc20: 0xc12728c  jal         func_49CA30
    ctx->pc = 0x49CC20u;
    SET_GPR_U32(ctx, 31, 0x49CC28u);
    ctx->pc = 0x49CC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CC20u;
    // 0x49cc24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49CA30u, 0x49CC20u, 0x49CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CC28u;
label_49cc28:
    // 0x49cc28: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x49cc28u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_49cc2c:
    // 0x49cc2c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x49cc2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cc30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x49cc30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49cc34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x49cc34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49cc38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x49cc38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49cc3c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x49cc3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49cc40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49cc40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49cc44: 0x3e00008  jr          $ra
    ctx->pc = 0x49CC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CC44u;
        // 0x49cc48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CC4Cu;
    // 0x49cc4c: 0x0  nop
    ctx->pc = 0x49cc4cu;
    // NOP
}
