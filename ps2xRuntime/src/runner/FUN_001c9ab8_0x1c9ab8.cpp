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

// Function: FUN_001c9ab8
// Address: 0x1c9ab8 - 0x1c9b08
void FUN_001c9ab8_0x1c9ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c9ab8_0x1c9ab8");
#endif

    switch (ctx->pc) {
        case 0x1c9ae4u: goto label_1c9ae4;
        default: break;
    }

    ctx->pc = 0x1c9ab8u;

    // 0x1c9ab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c9ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c9abc: 0x9383d7d3  lbu         $v1, -0x282D($gp)
    ctx->pc = 0x1c9abcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957011)));
    // 0x1c9ac0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c9ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c9ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c9ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9ac8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c9ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c9accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c9ad0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9AD0u;
    {
        const bool branch_taken_0x1c9ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9AD0u;
        // 0x1c9ad4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ad0) {
            ctx->pc = 0x1C9AF0u;
            goto label_1c9af0;
        }
    }
    ctx->pc = 0x1C9AD8u;
    // 0x1c9ad8: 0x3c045041  lui         $a0, 0x5041
    ctx->pc = 0x1c9ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20545 << 16));
    // 0x1c9adc: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x1C9ADCu;
    SET_GPR_U32(ctx, 31, 0x1C9AE4u);
    ctx->pc = 0x1C9AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9ADCu;
    // 0x1c9ae0: 0x34844652  ori         $a0, $a0, 0x4652 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18002);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x1C9ADCu, 0x1C9AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9AE4u;
label_1c9ae4:
    // 0x1c9ae4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c9ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ae8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C9AE8u;
    {
        const bool branch_taken_0x1c9ae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ae8) {
            ctx->pc = 0x1C9AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9AE8u;
            // 0x1c9aec: 0xa380d7d3  sb          $zero, -0x282D($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957011), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9AF0u;
            goto label_1c9af0;
        }
    }
    ctx->pc = 0x1C9AF0u;
label_1c9af0:
    // 0x1c9af0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c9af0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c9af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9af8: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x1c9af8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1c9afc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c9afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9b00: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9B00u;
        // 0x1c9b04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9B08u;
}
