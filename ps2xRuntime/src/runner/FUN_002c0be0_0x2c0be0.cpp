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

// Function: FUN_002c0be0
// Address: 0x2c0be0 - 0x2c0c50
void FUN_002c0be0_0x2c0be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c0be0_0x2c0be0");
#endif

    switch (ctx->pc) {
        case 0x2c0c08u: goto label_2c0c08;
        case 0x2c0c1cu: goto label_2c0c1c;
        default: break;
    }

    ctx->pc = 0x2c0be0u;

    // 0x2c0be0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c0be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c0be4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c0be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c0be8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c0be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c0bec: 0x24900220  addiu       $s0, $a0, 0x220
    ctx->pc = 0x2c0becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 544));
    // 0x2c0bf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c0bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0bf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c0bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0bf8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c0bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c0bfc: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x2c0bfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c0c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0c04: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2c0c04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c0c08:
    // 0x2c0c08: 0x8e0201dc  lw          $v0, 0x1DC($s0)
    ctx->pc = 0x2c0c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
    // 0x2c0c0c: 0x54530006  bnel        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0C0Cu;
    {
        const bool branch_taken_0x2c0c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2c0c0c) {
            ctx->pc = 0x2C0C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0C0Cu;
            // 0x2c0c10: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0C28u;
            goto label_2c0c28;
        }
    }
    ctx->pc = 0x2C0C14u;
    // 0x2c0c14: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x2C0C14u;
    SET_GPR_U32(ctx, 31, 0x2C0C1Cu);
    ctx->pc = 0x2C0C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0C14u;
    // 0x2c0c18: 0x920401e4  lbu         $a0, 0x1E4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x2C0C14u, 0x2C0C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C1Cu;
label_2c0c1c:
    // 0x2c0c1c: 0xa21201e4  sb          $s2, 0x1E4($s0)
    ctx->pc = 0x2c0c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 484), (uint8_t)GPR_U32(ctx, 18));
    // 0x2c0c20: 0xae0001dc  sw          $zero, 0x1DC($s0)
    ctx->pc = 0x2c0c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 0));
    // 0x2c0c24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c0c24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c0c28:
    // 0x2c0c28: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x2c0c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c0c2c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2C0C2Cu;
    {
        const bool branch_taken_0x2c0c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0C2Cu;
        // 0x2c0c30: 0x261001e8  addiu       $s0, $s0, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0c2c) {
            ctx->pc = 0x2C0C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c0c08;
        }
    }
    ctx->pc = 0x2C0C34u;
    // 0x2c0c34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c0c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c0c38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c0c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0c3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c0c3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0c40: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c0c40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0c48: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0C48u;
        // 0x2c0c4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0C50u;
}
