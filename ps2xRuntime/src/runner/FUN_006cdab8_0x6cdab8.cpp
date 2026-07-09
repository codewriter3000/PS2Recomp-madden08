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

// Function: FUN_006cdab8
// Address: 0x6cdab8 - 0x6cdb28
void FUN_006cdab8_0x6cdab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cdab8_0x6cdab8");
#endif

    switch (ctx->pc) {
        case 0x6cdad8u: goto label_6cdad8;
        case 0x6cdb08u: goto label_6cdb08;
        default: break;
    }

    ctx->pc = 0x6cdab8u;

    // 0x6cdab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6cdab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6cdabc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6cdabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6cdac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6cdac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6cdac4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6cdac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cdac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cdacc: 0x24110063  addiu       $s1, $zero, 0x63
    ctx->pc = 0x6cdaccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x6cdad0: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cdad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cdad4: 0x0  nop
    ctx->pc = 0x6cdad4u;
    // NOP
label_6cdad8:
    // 0x6cdad8: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x6cdad8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6cdadc: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x6cdadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x6cdae0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x6cdae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6cdae4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6cdae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cdae8: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x6cdae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x6cdaec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6CDAECu;
    {
        const bool branch_taken_0x6cdaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CDAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDAECu;
        // 0x6cdaf0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdaec) {
            ctx->pc = 0x6CDAF8u;
            goto label_6cdaf8;
        }
    }
    ctx->pc = 0x6CDAF4u;
    // 0x6cdaf4: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x6cdaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_6cdaf8:
    // 0x6cdaf8: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cdaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cdafc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6cdafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6cdb00: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x6CDB00u;
    SET_GPR_U32(ctx, 31, 0x6CDB08u);
    ctx->pc = 0x6CDB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDB00u;
    // 0x6cdb04: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x6CDB00u, 0x6CDB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDB08u;
label_6cdb08:
    // 0x6cdb08: 0x2e02001e  sltiu       $v0, $s0, 0x1E
    ctx->pc = 0x6cdb08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x6cdb0c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x6CDB0Cu;
    {
        const bool branch_taken_0x6cdb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cdb0c) {
            ctx->pc = 0x6CDB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CDB0Cu;
            // 0x6cdb10: 0x8f82be80  lw          $v0, -0x4180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CDAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cdad8;
        }
    }
    ctx->pc = 0x6CDB14u;
    // 0x6cdb14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6cdb14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cdb18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6cdb18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cdb1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cdb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cdb20: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDB20u;
        // 0x6cdb24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDB28u;
}
