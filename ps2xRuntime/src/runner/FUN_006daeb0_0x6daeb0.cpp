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

// Function: FUN_006daeb0
// Address: 0x6daeb0 - 0x6daf10
void FUN_006daeb0_0x6daeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006daeb0_0x6daeb0");
#endif

    switch (ctx->pc) {
        case 0x6daed4u: goto label_6daed4;
        default: break;
    }

    ctx->pc = 0x6daeb0u;

    // 0x6daeb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6daeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6daeb4: 0x8f83c1cc  lw          $v1, -0x3E34($gp)
    ctx->pc = 0x6daeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951372)));
    // 0x6daeb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6daeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6daebc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6daebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6daec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6daec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6daec4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DAEC4u;
    {
        const bool branch_taken_0x6daec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DAEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAEC4u;
        // 0x6daec8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daec4) {
            ctx->pc = 0x6DAED8u;
            goto label_6daed8;
        }
    }
    ctx->pc = 0x6DAECCu;
    // 0x6daecc: 0xc1b6b94  jal         func_6DAE50
    ctx->pc = 0x6DAECCu;
    SET_GPR_U32(ctx, 31, 0x6DAED4u);
    ctx->pc = 0x6DAE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAE50u, 0x6DAECCu, 0x6DAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAED4u;
label_6daed4:
    // 0x6daed4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6daed4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6daed8:
    // 0x6daed8: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DAED8u;
    {
        const bool branch_taken_0x6daed8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x6DAEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAED8u;
        // 0x6daedc: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daed8) {
            ctx->pc = 0x6DAEF0u;
            goto label_6daef0;
        }
    }
    ctx->pc = 0x6DAEE0u;
    // 0x6daee0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x6daee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6daee4: 0x28820021  slti        $v0, $a0, 0x21
    ctx->pc = 0x6daee4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x6daee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DAEE8u;
    {
        const bool branch_taken_0x6daee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAEE8u;
        // 0x6daeec: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daee8) {
            ctx->pc = 0x6DAEF4u;
            goto label_6daef4;
        }
    }
    ctx->pc = 0x6DAEF0u;
label_6daef0:
    // 0x6daef0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6daef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6daef4:
    // 0x6daef4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6DAEF4u;
    {
        const bool branch_taken_0x6daef4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAEF4u;
        // 0x6daef8: 0xaf84c1c8  sw          $a0, -0x3E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294951368), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daef4) {
            ctx->pc = 0x6DAF00u;
            goto label_6daf00;
        }
    }
    ctx->pc = 0x6DAEFCu;
    // 0x6daefc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x6daefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_6daf00:
    // 0x6daf00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6daf00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6daf04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6daf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6daf08: 0x3e00008  jr          $ra
    ctx->pc = 0x6DAF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAF08u;
        // 0x6daf0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DAF10u;
}
