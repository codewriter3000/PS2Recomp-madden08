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

// Function: sub_005B2CC8
// Address: 0x5b2cc8 - 0x5b2e40
void sub_005B2CC8_0x5b2cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B2CC8_0x5b2cc8");
#endif

    switch (ctx->pc) {
        case 0x5b2ce0u: goto label_5b2ce0;
        case 0x5b2cf4u: goto label_5b2cf4;
        case 0x5b2d04u: goto label_5b2d04;
        case 0x5b2d14u: goto label_5b2d14;
        case 0x5b2d24u: goto label_5b2d24;
        case 0x5b2d34u: goto label_5b2d34;
        case 0x5b2d44u: goto label_5b2d44;
        case 0x5b2de4u: goto label_5b2de4;
        case 0x5b2e00u: goto label_5b2e00;
        case 0x5b2e10u: goto label_5b2e10;
        case 0x5b2e28u: goto label_5b2e28;
        default: break;
    }

    ctx->pc = 0x5b2cc8u;

    // 0x5b2cc8: 0x27bde3e0  addiu       $sp, $sp, -0x1C20
    ctx->pc = 0x5b2cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294960096));
    // 0x5b2ccc: 0x7fb01c10  sq          $s0, 0x1C10($sp)
    ctx->pc = 0x5b2cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7184), GPR_VEC(ctx, 16));
    // 0x5b2cd0: 0x7fb11c00  sq          $s1, 0x1C00($sp)
    ctx->pc = 0x5b2cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7168), GPR_VEC(ctx, 17));
    // 0x5b2cd4: 0xffbf1bf0  sd          $ra, 0x1BF0($sp)
    ctx->pc = 0x5b2cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 7152), GPR_U64(ctx, 31));
    // 0x5b2cd8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5B2CD8u;
    SET_GPR_U32(ctx, 31, 0x5B2CE0u);
    ctx->pc = 0x5B2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2CD8u;
    // 0x5b2cdc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5B2CD8u, 0x5B2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2CE0u;
label_5b2ce0:
    // 0x5b2ce0: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x5b2ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x5b2ce4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b2ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2ce8: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x5b2ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5b2cec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B2CECu;
    SET_GPR_U32(ctx, 31, 0x5B2CF4u);
    ctx->pc = 0x5B2CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2CECu;
    // 0x5b2cf0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B2CECu, 0x5B2CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2CF4u;
label_5b2cf4:
    // 0x5b2cf4: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x5b2cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x5b2cf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b2cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2cfc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B2CFCu;
    SET_GPR_U32(ctx, 31, 0x5B2D04u);
    ctx->pc = 0x5B2D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2CFCu;
    // 0x5b2d00: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B2CFCu, 0x5B2D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2D04u;
label_5b2d04:
    // 0x5b2d04: 0x2604003a  addiu       $a0, $s0, 0x3A
    ctx->pc = 0x5b2d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 58));
    // 0x5b2d08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b2d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2d0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B2D0Cu;
    SET_GPR_U32(ctx, 31, 0x5B2D14u);
    ctx->pc = 0x5B2D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2D0Cu;
    // 0x5b2d10: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B2D0Cu, 0x5B2D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2D14u;
label_5b2d14:
    // 0x5b2d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b2d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2d18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b2d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2d1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B2D1Cu;
    SET_GPR_U32(ctx, 31, 0x5B2D24u);
    ctx->pc = 0x5B2D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2D1Cu;
    // 0x5b2d20: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B2D1Cu, 0x5B2D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2D24u;
label_5b2d24:
    // 0x5b2d24: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x5b2d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x5b2d28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b2d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2d2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B2D2Cu;
    SET_GPR_U32(ctx, 31, 0x5B2D34u);
    ctx->pc = 0x5B2D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2D2Cu;
    // 0x5b2d30: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B2D2Cu, 0x5B2D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2D34u;
label_5b2d34:
    // 0x5b2d34: 0x2604005e  addiu       $a0, $s0, 0x5E
    ctx->pc = 0x5b2d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
    // 0x5b2d38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b2d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2d3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B2D3Cu;
    SET_GPR_U32(ctx, 31, 0x5B2D44u);
    ctx->pc = 0x5B2D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2D3Cu;
    // 0x5b2d40: 0x240601fa  addiu       $a2, $zero, 0x1FA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 506));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B2D3Cu, 0x5B2D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2D44u;
label_5b2d44:
    // 0x5b2d44: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x5b2d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5b2d48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b2d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b2d4c: 0xa6030052  sh          $v1, 0x52($s0)
    ctx->pc = 0x5b2d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d50: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x5b2d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x5b2d54: 0xa603003c  sh          $v1, 0x3C($s0)
    ctx->pc = 0x5b2d54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d58: 0xa603003e  sh          $v1, 0x3E($s0)
    ctx->pc = 0x5b2d58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 62), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d5c: 0xa6030040  sh          $v1, 0x40($s0)
    ctx->pc = 0x5b2d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d60: 0xa6030042  sh          $v1, 0x42($s0)
    ctx->pc = 0x5b2d60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d64: 0xa6030044  sh          $v1, 0x44($s0)
    ctx->pc = 0x5b2d64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d68: 0xa6030046  sh          $v1, 0x46($s0)
    ctx->pc = 0x5b2d68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d6c: 0xa6030048  sh          $v1, 0x48($s0)
    ctx->pc = 0x5b2d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d70: 0xa603004a  sh          $v1, 0x4A($s0)
    ctx->pc = 0x5b2d70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d74: 0xa603004c  sh          $v1, 0x4C($s0)
    ctx->pc = 0x5b2d74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d78: 0xa603004e  sh          $v1, 0x4E($s0)
    ctx->pc = 0x5b2d78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 78), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b2d7c: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5B2D7Cu;
    {
        const bool branch_taken_0x5b2d7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2D7Cu;
        // 0x5b2d80: 0xa6030050  sh          $v1, 0x50($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2d7c) {
            ctx->pc = 0x5B2DC0u;
            goto label_5b2dc0;
        }
    }
    ctx->pc = 0x5B2D84u;
    // 0x5b2d84: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5b2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b2d88: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B2D88u;
    {
        const bool branch_taken_0x5b2d88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B2D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2D88u;
        // 0x5b2d8c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2d88) {
            ctx->pc = 0x5B2DC0u;
            goto label_5b2dc0;
        }
    }
    ctx->pc = 0x5B2D90u;
    // 0x5b2d90: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B2D90u;
    {
        const bool branch_taken_0x5b2d90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B2D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2D90u;
        // 0x5b2d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2d90) {
            ctx->pc = 0x5B2DC0u;
            goto label_5b2dc0;
        }
    }
    ctx->pc = 0x5B2D98u;
    // 0x5b2d98: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B2D98u;
    {
        const bool branch_taken_0x5b2d98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2D98u;
        // 0x5b2d9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2d98) {
            ctx->pc = 0x5B2DC0u;
            goto label_5b2dc0;
        }
    }
    ctx->pc = 0x5B2DA0u;
    // 0x5b2da0: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B2DA0u;
    {
        const bool branch_taken_0x5b2da0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B2DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2DA0u;
        // 0x5b2da4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2da0) {
            ctx->pc = 0x5B2DC0u;
            goto label_5b2dc0;
        }
    }
    ctx->pc = 0x5B2DA8u;
    // 0x5b2da8: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B2DA8u;
    {
        const bool branch_taken_0x5b2da8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B2DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2DA8u;
        // 0x5b2dac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2da8) {
            ctx->pc = 0x5B2DC0u;
            goto label_5b2dc0;
        }
    }
    ctx->pc = 0x5B2DB0u;
    // 0x5b2db0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2DB0u;
    {
        const bool branch_taken_0x5b2db0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B2DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2DB0u;
        // 0x5b2db4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2db0) {
            ctx->pc = 0x5B2DC0u;
            goto label_5b2dc0;
        }
    }
    ctx->pc = 0x5B2DB8u;
    // 0x5b2db8: 0x16220019  bne         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B2DB8u;
    {
        const bool branch_taken_0x5b2db8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b2db8) {
            ctx->pc = 0x5B2E20u;
            goto label_5b2e20;
        }
    }
    ctx->pc = 0x5B2DC0u;
label_5b2dc0:
    // 0x5b2dc0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b2dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b2dc4: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x5b2dc4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x5b2dc8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B2DC8u;
    {
        const bool branch_taken_0x5b2dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2DC8u;
        // 0x5b2dcc: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2dc8) {
            ctx->pc = 0x5B2E20u;
            goto label_5b2e20;
        }
    }
    ctx->pc = 0x5B2DD0u;
    // 0x5b2dd0: 0xafa01be0  sw          $zero, 0x1BE0($sp)
    ctx->pc = 0x5b2dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7136), GPR_U32(ctx, 0));
    // 0x5b2dd4: 0x24a5a930  addiu       $a1, $a1, -0x56D0
    ctx->pc = 0x5b2dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945072));
    // 0x5b2dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b2dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2ddc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5B2DDCu;
    SET_GPR_U32(ctx, 31, 0x5B2DE4u);
    ctx->pc = 0x5B2DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2DDCu;
    // 0x5b2de0: 0x27a61be0  addiu       $a2, $sp, 0x1BE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 7136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5B2DDCu, 0x5B2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2DE4u;
label_5b2de4:
    // 0x5b2de4: 0x8fa31be0  lw          $v1, 0x1BE0($sp)
    ctx->pc = 0x5b2de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7136)));
    // 0x5b2de8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5B2DE8u;
    {
        const bool branch_taken_0x5b2de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2DE8u;
        // 0x5b2dec: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2de8) {
            ctx->pc = 0x5B2E1Cu;
            goto label_5b2e1c;
        }
    }
    ctx->pc = 0x5B2DF0u;
    // 0x5b2df0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5b2df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2df4: 0x24a5a958  addiu       $a1, $a1, -0x56A8
    ctx->pc = 0x5b2df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945112));
    // 0x5b2df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5B2DF8u;
    SET_GPR_U32(ctx, 31, 0x5B2E00u);
    ctx->pc = 0x5B2DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2DF8u;
    // 0x5b2dfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5B2DF8u, 0x5B2E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2E00u;
label_5b2e00:
    // 0x5b2e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b2e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2e04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5b2e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2e08: 0xc16c52e  jal         func_5B14B8
    ctx->pc = 0x5B2E08u;
    SET_GPR_U32(ctx, 31, 0x5B2E10u);
    ctx->pc = 0x5B2E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2E08u;
    // 0x5b2e0c: 0x24061bd4  addiu       $a2, $zero, 0x1BD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B14B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B14B8u, 0x5B2E08u, 0x5B2E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2E10u;
label_5b2e10:
    // 0x5b2e10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b2e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b2e14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B2E14u;
    {
        const bool branch_taken_0x5b2e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2E14u;
        // 0x5b2e18: 0xa2021dd8  sb          $v0, 0x1DD8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7640), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2e14) {
            ctx->pc = 0x5B2E20u;
            goto label_5b2e20;
        }
    }
    ctx->pc = 0x5B2E1Cu;
label_5b2e1c:
    // 0x5b2e1c: 0xa2001dd8  sb          $zero, 0x1DD8($s0)
    ctx->pc = 0x5b2e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7640), (uint8_t)GPR_U32(ctx, 0));
label_5b2e20:
    // 0x5b2e20: 0xc16ced8  jal         func_5B3B60
    ctx->pc = 0x5B2E20u;
    SET_GPR_U32(ctx, 31, 0x5B2E28u);
    ctx->pc = 0x5B2E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2E20u;
    // 0x5b2e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B60u, 0x5B2E20u, 0x5B2E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2E28u;
label_5b2e28:
    // 0x5b2e28: 0x7bb01c10  lq          $s0, 0x1C10($sp)
    ctx->pc = 0x5b2e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 7184)));
    // 0x5b2e2c: 0x7bb11c00  lq          $s1, 0x1C00($sp)
    ctx->pc = 0x5b2e2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 7168)));
    // 0x5b2e30: 0xdfbf1bf0  ld          $ra, 0x1BF0($sp)
    ctx->pc = 0x5b2e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 7152)));
    // 0x5b2e34: 0x3e00008  jr          $ra
    ctx->pc = 0x5B2E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2E34u;
        // 0x5b2e38: 0x27bd1c20  addiu       $sp, $sp, 0x1C20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 7200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B2E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B2E3Cu;
    // 0x5b2e3c: 0x0  nop
    ctx->pc = 0x5b2e3cu;
    // NOP
}
