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

// Function: FUN_001d2c48
// Address: 0x1d2c48 - 0x1d2cd0
void FUN_001d2c48_0x1d2c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d2c48_0x1d2c48");
#endif

    switch (ctx->pc) {
        case 0x1d2c74u: goto label_1d2c74;
        case 0x1d2cacu: goto label_1d2cac;
        default: break;
    }

    ctx->pc = 0x1d2c48u;

    // 0x1d2c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d2c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d2c4c: 0x9382d7e0  lbu         $v0, -0x2820($gp)
    ctx->pc = 0x1d2c4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957024)));
    // 0x1d2c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d2c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d2c54: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D2C54u;
    {
        const bool branch_taken_0x1d2c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C54u;
        // 0x1d2c58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c54) {
            ctx->pc = 0x1D2C84u;
            goto label_1d2c84;
        }
    }
    ctx->pc = 0x1D2C5Cu;
    // 0x1d2c5c: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d2c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d2c60: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1d2c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1d2c64: 0x24c624b0  addiu       $a2, $a2, 0x24B0
    ctx->pc = 0x1d2c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9392));
    // 0x1d2c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2c6c: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1D2C6Cu;
    SET_GPR_U32(ctx, 31, 0x1D2C74u);
    ctx->pc = 0x1D2C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C6Cu;
    // 0x1d2c70: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1D2C6Cu, 0x1D2C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C74u;
label_1d2c74:
    // 0x1d2c74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d2c74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2c78: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D2C78u;
    {
        const bool branch_taken_0x1d2c78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C78u;
        // 0x1d2c7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c78) {
            ctx->pc = 0x1D2C84u;
            goto label_1d2c84;
        }
    }
    ctx->pc = 0x1D2C80u;
    // 0x1d2c80: 0xa382d7e0  sb          $v0, -0x2820($gp)
    ctx->pc = 0x1d2c80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957024), (uint8_t)GPR_U32(ctx, 2));
label_1d2c84:
    // 0x1d2c84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1d2c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1d2c88: 0x9042af51  lbu         $v0, -0x50AF($v0)
    ctx->pc = 0x1d2c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AF51u));
    // 0x1d2c8c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D2C8Cu;
    {
        const bool branch_taken_0x1d2c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C8Cu;
        // 0x1d2c90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c8c) {
            ctx->pc = 0x1D2CC4u;
            goto label_1d2cc4;
        }
    }
    ctx->pc = 0x1D2C94u;
    // 0x1d2c94: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d2c94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d2c98: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x1d2c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x1d2c9c: 0x24c624b0  addiu       $a2, $a2, 0x24B0
    ctx->pc = 0x1d2c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9392));
    // 0x1d2ca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ca4: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1D2CA4u;
    SET_GPR_U32(ctx, 31, 0x1D2CACu);
    ctx->pc = 0x1D2CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2CA4u;
    // 0x1d2ca8: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1D2CA4u, 0x1D2CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CACu;
label_1d2cac:
    // 0x1d2cac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d2cacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2cb0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2CB0u;
    {
        const bool branch_taken_0x1d2cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2CB0u;
        // 0x1d2cb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2cb0) {
            ctx->pc = 0x1D2CC4u;
            goto label_1d2cc4;
        }
    }
    ctx->pc = 0x1D2CB8u;
    // 0x1d2cb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2cbc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1d2cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1d2cc0: 0xa022af51  sb          $v0, -0x50AF($at)
    ctx->pc = 0x1d2cc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AF51u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF51u, _value); } while (0);
label_1d2cc4:
    // 0x1d2cc4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1d2cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2CC8u;
        // 0x1d2ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2CD0u;
}
