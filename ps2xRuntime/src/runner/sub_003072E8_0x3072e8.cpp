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

// Function: sub_003072E8
// Address: 0x3072e8 - 0x307358
void sub_003072E8_0x3072e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003072E8_0x3072e8");
#endif

    switch (ctx->pc) {
        case 0x307310u: goto label_307310;
        case 0x30732cu: goto label_30732c;
        default: break;
    }

    ctx->pc = 0x3072e8u;

    // 0x3072e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3072e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3072ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3072ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3072f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3072f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3072f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3072f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3072f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3072f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3072fc: 0x8e221134  lw          $v0, 0x1134($s1)
    ctx->pc = 0x3072fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4404)));
    // 0x307300: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x307300u;
    {
        const bool branch_taken_0x307300 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x307304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307300u;
        // 0x307304: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307300) {
            ctx->pc = 0x30733Cu;
            goto label_30733c;
        }
    }
    ctx->pc = 0x307308u;
    // 0x307308: 0x8e231138  lw          $v1, 0x1138($s1)
    ctx->pc = 0x307308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4408)));
    // 0x30730c: 0x0  nop
    ctx->pc = 0x30730cu;
    // NOP
label_307310:
    // 0x307310: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x307310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x307314: 0x2e060001  sltiu       $a2, $s0, 0x1
    ctx->pc = 0x307314u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x307318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x307318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30731c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30731cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x307320: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x307320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x307324: 0xc0c1c8a  jal         func_307228
    ctx->pc = 0x307324u;
    SET_GPR_U32(ctx, 31, 0x30732Cu);
    ctx->pc = 0x307328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307324u;
    // 0x307328: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307228u, 0x307324u, 0x30732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30732Cu;
label_30732c:
    // 0x30732c: 0x8e221134  lw          $v0, 0x1134($s1)
    ctx->pc = 0x30732cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4404)));
    // 0x307330: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x307330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x307334: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x307334u;
    {
        const bool branch_taken_0x307334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307334) {
            ctx->pc = 0x307338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307334u;
            // 0x307338: 0x8e231138  lw          $v1, 0x1138($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307310;
        }
    }
    ctx->pc = 0x30733Cu;
label_30733c:
    // 0x30733c: 0xae201134  sw          $zero, 0x1134($s1)
    ctx->pc = 0x30733cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4404), GPR_U32(ctx, 0));
    // 0x307340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x307340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x307344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x307348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x307348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30734c: 0x3e00008  jr          $ra
    ctx->pc = 0x30734Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30734Cu;
        // 0x307350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30734Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307354u;
    // 0x307354: 0x0  nop
    ctx->pc = 0x307354u;
    // NOP
}
