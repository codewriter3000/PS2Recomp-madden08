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

// Function: FUN_001f2c50
// Address: 0x1f2c50 - 0x1f2d48
void FUN_001f2c50_0x1f2c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f2c50_0x1f2c50");
#endif

    switch (ctx->pc) {
        case 0x1f2c64u: goto label_1f2c64;
        case 0x1f2c74u: goto label_1f2c74;
        case 0x1f2c7cu: goto label_1f2c7c;
        case 0x1f2c98u: goto label_1f2c98;
        case 0x1f2ca0u: goto label_1f2ca0;
        case 0x1f2cb8u: goto label_1f2cb8;
        case 0x1f2cd4u: goto label_1f2cd4;
        case 0x1f2cf0u: goto label_1f2cf0;
        case 0x1f2d04u: goto label_1f2d04;
        case 0x1f2d1cu: goto label_1f2d1c;
        case 0x1f2d34u: goto label_1f2d34;
        default: break;
    }

    ctx->pc = 0x1f2c50u;

    // 0x1f2c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2c54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f2c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f2c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f2c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2c5c: 0xc07c5d0  jal         func_1F1740
    ctx->pc = 0x1F2C5Cu;
    SET_GPR_U32(ctx, 31, 0x1F2C64u);
    ctx->pc = 0x1F2C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C5Cu;
    // 0x1f2c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1740u, 0x1F2C5Cu, 0x1F2C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C64u;
label_1f2c64:
    // 0x1f2c64: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1f2c64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1f2c68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f2c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2c6c: 0xc07c4ac  jal         func_1F12B0
    ctx->pc = 0x1F2C6Cu;
    SET_GPR_U32(ctx, 31, 0x1F2C74u);
    ctx->pc = 0x1F2C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C6Cu;
    // 0x1f2c70: 0x24843fb8  addiu       $a0, $a0, 0x3FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F12B0u, 0x1F2C6Cu, 0x1F2C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C74u;
label_1f2c74:
    // 0x1f2c74: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1F2C74u;
    SET_GPR_U32(ctx, 31, 0x1F2C7Cu);
    ctx->pc = 0x1F2C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C74u;
    // 0x1f2c78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F2C74u, 0x1F2C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C7Cu;
label_1f2c7c:
    // 0x1f2c7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2c80: 0x1443002d  bne         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1F2C80u;
    {
        const bool branch_taken_0x1f2c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F2C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2C80u;
        // 0x1f2c84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2c80) {
            ctx->pc = 0x1F2D38u;
            goto label_1f2d38;
        }
    }
    ctx->pc = 0x1F2C88u;
    // 0x1f2c88: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1f2c88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1f2c8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f2c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2c90: 0xc07c4ac  jal         func_1F12B0
    ctx->pc = 0x1F2C90u;
    SET_GPR_U32(ctx, 31, 0x1F2C98u);
    ctx->pc = 0x1F2C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C90u;
    // 0x1f2c94: 0x24843fa8  addiu       $a0, $a0, 0x3FA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F12B0u, 0x1F2C90u, 0x1F2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C98u;
label_1f2c98:
    // 0x1f2c98: 0xc07c586  jal         func_1F1618
    ctx->pc = 0x1F2C98u;
    SET_GPR_U32(ctx, 31, 0x1F2CA0u);
    ctx->pc = 0x1F2C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C98u;
    // 0x1f2c9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1618u, 0x1F2C98u, 0x1F2CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2CA0u;
label_1f2ca0:
    // 0x1f2ca0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2ca4: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F2CA4u;
    {
        const bool branch_taken_0x1f2ca4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CA4u;
        // 0x1f2ca8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ca4) {
            ctx->pc = 0x1F2CF8u;
            goto label_1f2cf8;
        }
    }
    ctx->pc = 0x1F2CACu;
    // 0x1f2cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2CB0u;
    SET_GPR_U32(ctx, 31, 0x1F2CB8u);
    ctx->pc = 0x1F2CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2CB0u;
    // 0x1f2cb4: 0x24a5fd70  addiu       $a1, $a1, -0x290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2CB0u, 0x1F2CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2CB8u;
label_1f2cb8:
    // 0x1f2cb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2cbc: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F2CBCu;
    {
        const bool branch_taken_0x1f2cbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CBCu;
        // 0x1f2cc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2cbc) {
            ctx->pc = 0x1F2D38u;
            goto label_1f2d38;
        }
    }
    ctx->pc = 0x1F2CC4u;
    // 0x1f2cc4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2ccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2CCCu;
    SET_GPR_U32(ctx, 31, 0x1F2CD4u);
    ctx->pc = 0x1F2CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2CCCu;
    // 0x1f2cd0: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2CCCu, 0x1F2CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2CD4u;
label_1f2cd4:
    // 0x1f2cd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2cd8: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F2CD8u;
    {
        const bool branch_taken_0x1f2cd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CD8u;
        // 0x1f2cdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2cd8) {
            ctx->pc = 0x1F2D38u;
            goto label_1f2d38;
        }
    }
    ctx->pc = 0x1F2CE0u;
    // 0x1f2ce0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2ce4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2ce8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2CE8u;
    SET_GPR_U32(ctx, 31, 0x1F2CF0u);
    ctx->pc = 0x1F2CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2CE8u;
    // 0x1f2cec: 0x24a5ff60  addiu       $a1, $a1, -0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2CE8u, 0x1F2CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2CF0u;
label_1f2cf0:
    // 0x1f2cf0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1F2CF0u;
    {
        const bool branch_taken_0x1f2cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CF0u;
        // 0x1f2cf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2cf0) {
            ctx->pc = 0x1F2D34u;
            goto label_1f2d34;
        }
    }
    ctx->pc = 0x1F2CF8u;
label_1f2cf8:
    // 0x1f2cf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2cfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2CFCu;
    SET_GPR_U32(ctx, 31, 0x1F2D04u);
    ctx->pc = 0x1F2D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2CFCu;
    // 0x1f2d00: 0x24a5fd70  addiu       $a1, $a1, -0x290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2CFCu, 0x1F2D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D04u;
label_1f2d04:
    // 0x1f2d04: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2D04u;
    {
        const bool branch_taken_0x1f2d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D04u;
        // 0x1f2d08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d04) {
            ctx->pc = 0x1F2D38u;
            goto label_1f2d38;
        }
    }
    ctx->pc = 0x1F2D0Cu;
    // 0x1f2d0c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2D14u;
    SET_GPR_U32(ctx, 31, 0x1F2D1Cu);
    ctx->pc = 0x1F2D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D14u;
    // 0x1f2d18: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2D14u, 0x1F2D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D1Cu;
label_1f2d1c:
    // 0x1f2d1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2D1Cu;
    {
        const bool branch_taken_0x1f2d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D1Cu;
        // 0x1f2d20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d1c) {
            ctx->pc = 0x1F2D38u;
            goto label_1f2d38;
        }
    }
    ctx->pc = 0x1F2D24u;
    // 0x1f2d24: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2D2Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D34u);
    ctx->pc = 0x1F2D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D2Cu;
    // 0x1f2d30: 0x24a5ff60  addiu       $a1, $a1, -0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2D2Cu, 0x1F2D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D34u;
label_1f2d34:
    // 0x1f2d34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2d34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f2d38:
    // 0x1f2d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f2d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2d3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f2d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2d40: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D40u;
        // 0x1f2d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2D48u;
}
