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

// Function: FUN_001f4bb0
// Address: 0x1f4bb0 - 0x1f4c18
void FUN_001f4bb0_0x1f4bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f4bb0_0x1f4bb0");
#endif

    switch (ctx->pc) {
        case 0x1f4be4u: goto label_1f4be4;
        default: break;
    }

    ctx->pc = 0x1f4bb0u;

    // 0x1f4bb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f4bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f4bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4bb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f4bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f4bbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f4bbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4bc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f4bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4bc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1f4bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1f4bc8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4bcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f4bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f4bd0: 0x24a50a38  addiu       $a1, $a1, 0xA38
    ctx->pc = 0x1f4bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2616));
    // 0x1f4bd4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f4bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f4bd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f4bd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4bdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4BDCu;
    SET_GPR_U32(ctx, 31, 0x1F4BE4u);
    ctx->pc = 0x1F4BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4BDCu;
    // 0x1f4be0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4BDCu, 0x1F4BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4BE4u;
label_1f4be4:
    // 0x1f4be4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f4be4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4be8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4BE8u;
    {
        const bool branch_taken_0x1f4be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BE8u;
        // 0x1f4bec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4be8) {
            ctx->pc = 0x1F4BF8u;
            goto label_1f4bf8;
        }
    }
    ctx->pc = 0x1F4BF0u;
    // 0x1f4bf0: 0x2c420081  sltiu       $v0, $v0, 0x81
    ctx->pc = 0x1f4bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x1f4bf4: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x1f4bf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1f4bf8:
    // 0x1f4bf8: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F4BF8u;
    {
        const bool branch_taken_0x1f4bf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4bf8) {
            ctx->pc = 0x1F4BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4BF8u;
            // 0x1f4bfc: 0xa2300000  sb          $s0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4C00u;
            goto label_1f4c00;
        }
    }
    ctx->pc = 0x1F4C00u;
label_1f4c00:
    // 0x1f4c00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1f4c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4c04: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f4c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f4c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4c0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f4c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4c10: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C10u;
        // 0x1f4c14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4C18u;
}
