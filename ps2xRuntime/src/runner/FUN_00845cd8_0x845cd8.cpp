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

// Function: FUN_00845cd8
// Address: 0x845cd8 - 0x845d48
void FUN_00845cd8_0x845cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00845cd8_0x845cd8");
#endif

    switch (ctx->pc) {
        case 0x845d08u: goto label_845d08;
        case 0x845d18u: goto label_845d18;
        default: break;
    }

    ctx->pc = 0x845cd8u;

    // 0x845cd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x845cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x845cdc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x845cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x845ce0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x845ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x845ce4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x845ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x845ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x845ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x845cec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x845cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x845cf0: 0x84920008  lh          $s2, 0x8($a0)
    ctx->pc = 0x845cf0u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x845cf4: 0x1a40000d  blez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x845CF4u;
    {
        const bool branch_taken_0x845cf4 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x845CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845CF4u;
        // 0x845cf8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845cf4) {
            ctx->pc = 0x845D2Cu;
            goto label_845d2c;
        }
    }
    ctx->pc = 0x845CFCu;
    // 0x845cfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x845cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845d00: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x845d00u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x845d04: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x845d04u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
label_845d08:
    // 0x845d08: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x845d08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x845d0c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x845d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x845d10: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x845D10u;
    SET_GPR_U32(ctx, 31, 0x845D18u);
    ctx->pc = 0x845D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845D10u;
    // 0x845d14: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x845D10u, 0x845D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845D18u;
label_845d18:
    // 0x845d18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x845d18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845d1c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x845d1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845d20: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x845d20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x845d24: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x845D24u;
    {
        const bool branch_taken_0x845d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845D24u;
        // 0x845d28: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845d24) {
            ctx->pc = 0x845D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845d08;
        }
    }
    ctx->pc = 0x845D2Cu;
label_845d2c:
    // 0x845d2c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x845d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x845d30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x845d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x845d34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x845d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x845d38: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x845d38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x845d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x845d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x845d40: 0x3e00008  jr          $ra
    ctx->pc = 0x845D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x845D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845D40u;
        // 0x845d44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x845D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845D48u;
}
