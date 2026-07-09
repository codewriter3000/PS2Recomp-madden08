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

// Function: FUN_002c8ae0
// Address: 0x2c8ae0 - 0x2c8b30
void FUN_002c8ae0_0x2c8ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c8ae0_0x2c8ae0");
#endif

    switch (ctx->pc) {
        case 0x2c8b00u: goto label_2c8b00;
        case 0x2c8b10u: goto label_2c8b10;
        default: break;
    }

    ctx->pc = 0x2c8ae0u;

    // 0x2c8ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c8ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c8ae4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c8ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8ae8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c8ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c8aec: 0x8f900778  lw          $s0, 0x778($gp)
    ctx->pc = 0x2c8aecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1912)));
    // 0x2c8af0: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C8AF0u;
    {
        const bool branch_taken_0x2c8af0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8AF0u;
        // 0x2c8af4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8af0) {
            ctx->pc = 0x2C8B20u;
            goto label_2c8b20;
        }
    }
    ctx->pc = 0x2C8AF8u;
    // 0x2c8af8: 0xc1c2ad0  jal         func_70AB40
    ctx->pc = 0x2C8AF8u;
    SET_GPR_U32(ctx, 31, 0x2C8B00u);
    ctx->pc = 0x70AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AB40u, 0x2C8AF8u, 0x2C8B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8B00u;
label_2c8b00:
    // 0x2c8b00: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C8B00u;
    {
        const bool branch_taken_0x2c8b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2C8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B00u;
        // 0x2c8b04: 0x8f820770  lw          $v0, 0x770($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8b00) {
            ctx->pc = 0x2C8B14u;
            goto label_2c8b14;
        }
    }
    ctx->pc = 0x2C8B08u;
    // 0x2c8b08: 0xc1c2d9a  jal         func_70B668
    ctx->pc = 0x2C8B08u;
    SET_GPR_U32(ctx, 31, 0x2C8B10u);
    ctx->pc = 0x2C8B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8B08u;
    // 0x2c8b0c: 0x8f840770  lw          $a0, 0x770($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B668u, 0x2C8B08u, 0x2C8B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8B10u;
label_2c8b10:
    // 0x2c8b10: 0x8f820770  lw          $v0, 0x770($gp)
    ctx->pc = 0x2c8b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1904)));
label_2c8b14:
    // 0x2c8b14: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x2c8b14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c8b18: 0x8f830770  lw          $v1, 0x770($gp)
    ctx->pc = 0x2c8b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1904)));
    // 0x2c8b1c: 0xaf830774  sw          $v1, 0x774($gp)
    ctx->pc = 0x2c8b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1908), GPR_U32(ctx, 3));
label_2c8b20:
    // 0x2c8b20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c8b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c8b28: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B28u;
        // 0x2c8b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8B30u;
}
