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

// Function: sub_001D2CD0
// Address: 0x1d2cd0 - 0x1d2da0
void sub_001D2CD0_0x1d2cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2CD0_0x1d2cd0");
#endif

    switch (ctx->pc) {
        case 0x1d2d0cu: goto label_1d2d0c;
        case 0x1d2d48u: goto label_1d2d48;
        case 0x1d2d70u: goto label_1d2d70;
        default: break;
    }

    ctx->pc = 0x1d2cd0u;

    // 0x1d2cd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d2cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d2cd4: 0x9383d7e0  lbu         $v1, -0x2820($gp)
    ctx->pc = 0x1d2cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957024)));
    // 0x1d2cd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d2cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d2cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d2ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d2ce4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d2ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d2ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d2cec: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2CECu;
    {
        const bool branch_taken_0x1d2cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2CECu;
        // 0x1d2cf0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2cec) {
            ctx->pc = 0x1D2D18u;
            goto label_1d2d18;
        }
    }
    ctx->pc = 0x1D2CF4u;
    // 0x1d2cf4: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d2cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d2cf8: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1d2cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1d2cfc: 0x24c624b0  addiu       $a2, $a2, 0x24B0
    ctx->pc = 0x1d2cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9392));
    // 0x1d2d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d04: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1D2D04u;
    SET_GPR_U32(ctx, 31, 0x1D2D0Cu);
    ctx->pc = 0x1D2D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D04u;
    // 0x1d2d08: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1D2D04u, 0x1D2D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D0Cu;
label_1d2d0c:
    // 0x1d2d0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d10: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D2D10u;
    {
        const bool branch_taken_0x1d2d10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2d10) {
            ctx->pc = 0x1D2D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2D10u;
            // 0x1d2d14: 0xa380d7e0  sb          $zero, -0x2820($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957024), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2D18u;
            goto label_1d2d18;
        }
    }
    ctx->pc = 0x1D2D18u;
label_1d2d18:
    // 0x1d2d18: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1d2d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1d2d1c: 0x9063af51  lbu         $v1, -0x50AF($v1)
    ctx->pc = 0x1d2d1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AF51u));
    // 0x1d2d20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2d24: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D2D24u;
    {
        const bool branch_taken_0x1d2d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D24u;
        // 0x1d2d28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d24) {
            ctx->pc = 0x1D2D84u;
            goto label_1d2d84;
        }
    }
    ctx->pc = 0x1D2D2Cu;
    // 0x1d2d2c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D2D2Cu;
    {
        const bool branch_taken_0x1d2d2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D2Cu;
        // 0x1d2d30: 0x3c06001d  lui         $a2, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d2c) {
            ctx->pc = 0x1D2D5Cu;
            goto label_1d2d5c;
        }
    }
    ctx->pc = 0x1D2D34u;
    // 0x1d2d34: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x1d2d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x1d2d38: 0x24c624b0  addiu       $a2, $a2, 0x24B0
    ctx->pc = 0x1d2d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9392));
    // 0x1d2d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d40: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1D2D40u;
    SET_GPR_U32(ctx, 31, 0x1D2D48u);
    ctx->pc = 0x1D2D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D40u;
    // 0x1d2d44: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1D2D40u, 0x1D2D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D48u;
label_1d2d48:
    // 0x1d2d48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d4c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D2D4Cu;
    {
        const bool branch_taken_0x1d2d4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D4Cu;
        // 0x1d2d50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d4c) {
            ctx->pc = 0x1D2D84u;
            goto label_1d2d84;
        }
    }
    ctx->pc = 0x1D2D54u;
    // 0x1d2d54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2D54u;
    {
        const bool branch_taken_0x1d2d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2d54) {
            ctx->pc = 0x1D2D78u;
            goto label_1d2d78;
        }
    }
    ctx->pc = 0x1D2D5Cu;
label_1d2d5c:
    // 0x1d2d5c: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x1d2d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x1d2d60: 0x24c624b0  addiu       $a2, $a2, 0x24B0
    ctx->pc = 0x1d2d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9392));
    // 0x1d2d64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d68: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1D2D68u;
    SET_GPR_U32(ctx, 31, 0x1D2D70u);
    ctx->pc = 0x1D2D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D68u;
    // 0x1d2d6c: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1D2D68u, 0x1D2D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D70u;
label_1d2d70:
    // 0x1d2d70: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2D70u;
    {
        const bool branch_taken_0x1d2d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D70u;
        // 0x1d2d74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d70) {
            ctx->pc = 0x1D2D84u;
            goto label_1d2d84;
        }
    }
    ctx->pc = 0x1D2D78u;
label_1d2d78:
    // 0x1d2d78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1d2d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1d2d7c: 0xa020af51  sb          $zero, -0x50AF($at)
    ctx->pc = 0x1d2d7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AF51u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF51u, _value); } while (0);
    // 0x1d2d80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d2d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d2d84:
    // 0x1d2d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d2d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2d88: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1d2d88u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1d2d8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d2d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2d90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d2d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2d94: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D94u;
        // 0x1d2d98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2D9Cu;
    // 0x1d2d9c: 0x0  nop
    ctx->pc = 0x1d2d9cu;
    // NOP
}
