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

// Function: sub_006E2CE8
// Address: 0x6e2ce8 - 0x6e30a0
void sub_006E2CE8_0x6e2ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E2CE8_0x6e2ce8");
#endif

    switch (ctx->pc) {
        case 0x6e2d24u: goto label_6e2d24;
        case 0x6e2d68u: goto label_6e2d68;
        case 0x6e2d78u: goto label_6e2d78;
        case 0x6e2dc0u: goto label_6e2dc0;
        case 0x6e2dd4u: goto label_6e2dd4;
        case 0x6e2de8u: goto label_6e2de8;
        case 0x6e2df8u: goto label_6e2df8;
        case 0x6e2e10u: goto label_6e2e10;
        case 0x6e2e20u: goto label_6e2e20;
        case 0x6e2e40u: goto label_6e2e40;
        case 0x6e2e48u: goto label_6e2e48;
        case 0x6e2e5cu: goto label_6e2e5c;
        case 0x6e2e70u: goto label_6e2e70;
        case 0x6e2e78u: goto label_6e2e78;
        case 0x6e2e8cu: goto label_6e2e8c;
        case 0x6e2ef4u: goto label_6e2ef4;
        case 0x6e2f1cu: goto label_6e2f1c;
        case 0x6e2f54u: goto label_6e2f54;
        case 0x6e2f84u: goto label_6e2f84;
        case 0x6e2fa0u: goto label_6e2fa0;
        case 0x6e2facu: goto label_6e2fac;
        case 0x6e2fc0u: goto label_6e2fc0;
        case 0x6e2fccu: goto label_6e2fcc;
        case 0x6e2fd8u: goto label_6e2fd8;
        case 0x6e2ff4u: goto label_6e2ff4;
        case 0x6e3000u: goto label_6e3000;
        case 0x6e3018u: goto label_6e3018;
        case 0x6e3040u: goto label_6e3040;
        case 0x6e3054u: goto label_6e3054;
        default: break;
    }

    ctx->pc = 0x6e2ce8u;

    // 0x6e2ce8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x6e2ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x6e2cec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x6e2cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x6e2cf0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x6e2cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x6e2cf4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x6e2cf4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2cf8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x6e2cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x6e2cfc: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x6e2cfcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2d00: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x6e2d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x6e2d04: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x6e2d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x6e2d08: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x6e2d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x6e2d0c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x6e2d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x6e2d10: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x6e2d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x6e2d14: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x6e2d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x6e2d18: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6e2d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6e2d1c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E2D1Cu;
    SET_GPR_U32(ctx, 31, 0x6E2D24u);
    ctx->pc = 0x6E2D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2D1Cu;
    // 0x6e2d20: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E2D1Cu, 0x6E2D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2D24u;
label_6e2d24:
    // 0x6e2d24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e2d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2d28: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6e2d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6e2d2c: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x6e2d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6e2d30: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e2d34: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6e2d34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2d38: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x6e2d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x6e2d3c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E2D3Cu;
    {
        const bool branch_taken_0x6e2d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2D3Cu;
        // 0x6e2d40: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2d3c) {
            ctx->pc = 0x6E2D58u;
            goto label_6e2d58;
        }
    }
    ctx->pc = 0x6E2D44u;
    // 0x6e2d44: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6e2d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6e2d48: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x6e2d48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2d4c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6e2d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6e2d50: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x6e2d50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6e2d54: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x6e2d54u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6e2d58:
    // 0x6e2d58: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6E2D58u;
    {
        const bool branch_taken_0x6e2d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2D58u;
        // 0x6e2d5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2d58) {
            ctx->pc = 0x6E2D90u;
            goto label_6e2d90;
        }
    }
    ctx->pc = 0x6E2D60u;
    // 0x6e2d60: 0xc194906  jal         func_652418
    ctx->pc = 0x6E2D60u;
    SET_GPR_U32(ctx, 31, 0x6E2D68u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x6E2D60u, 0x6E2D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2D68u;
label_6e2d68:
    // 0x6e2d68: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E2D68u;
    {
        const bool branch_taken_0x6e2d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2D68u;
        // 0x6e2d6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2d68) {
            ctx->pc = 0x6E2D90u;
            goto label_6e2d90;
        }
    }
    ctx->pc = 0x6E2D70u;
    // 0x6e2d70: 0xc11411e  jal         func_450478
    ctx->pc = 0x6E2D70u;
    SET_GPR_U32(ctx, 31, 0x6E2D78u);
    ctx->pc = 0x6E2D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2D70u;
    // 0x6e2d74: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450478u, 0x6E2D70u, 0x6E2D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2D78u;
label_6e2d78:
    // 0x6e2d78: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x6e2d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e2d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e2d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e2d80: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x6e2d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6e2d84: 0xaee40000  sw          $a0, 0x0($s7)
    ctx->pc = 0x6e2d84u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 4));
    // 0x6e2d88: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x6E2D88u;
    {
        const bool branch_taken_0x6e2d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2D88u;
        // 0x6e2d8c: 0xafc30000  sw          $v1, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2d88) {
            ctx->pc = 0x6E306Cu;
            goto label_6e306c;
        }
    }
    ctx->pc = 0x6E2D90u;
label_6e2d90:
    // 0x6e2d90: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E2D90u;
    {
        const bool branch_taken_0x6e2d90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2D90u;
        // 0x6e2d94: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2d90) {
            ctx->pc = 0x6E2DB8u;
            goto label_6e2db8;
        }
    }
    ctx->pc = 0x6E2D98u;
    // 0x6e2d98: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E2D98u;
    {
        const bool branch_taken_0x6e2d98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2D98u;
        // 0x6e2d9c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2d98) {
            ctx->pc = 0x6E2DB8u;
            goto label_6e2db8;
        }
    }
    ctx->pc = 0x6E2DA0u;
    // 0x6e2da0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2DA0u;
    {
        const bool branch_taken_0x6e2da0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2DA0u;
        // 0x6e2da4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2da0) {
            ctx->pc = 0x6E2DB8u;
            goto label_6e2db8;
        }
    }
    ctx->pc = 0x6E2DA8u;
    // 0x6e2da8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E2DA8u;
    {
        const bool branch_taken_0x6e2da8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2DA8u;
        // 0x6e2dac: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2da8) {
            ctx->pc = 0x6E2DB8u;
            goto label_6e2db8;
        }
    }
    ctx->pc = 0x6E2DB0u;
    // 0x6e2db0: 0x16020021  bne         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6E2DB0u;
    {
        const bool branch_taken_0x6e2db0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e2db0) {
            ctx->pc = 0x6E2E38u;
            goto label_6e2e38;
        }
    }
    ctx->pc = 0x6E2DB8u;
label_6e2db8:
    // 0x6e2db8: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x6E2DB8u;
    SET_GPR_U32(ctx, 31, 0x6E2DC0u);
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x6E2DB8u, 0x6E2DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2DC0u;
label_6e2dc0:
    // 0x6e2dc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e2dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2dc4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x6e2dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6e2dc8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6e2dc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2dcc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6E2DCCu;
    SET_GPR_U32(ctx, 31, 0x6E2DD4u);
    ctx->pc = 0x6E2DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2DCCu;
    // 0x6e2dd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6E2DCCu, 0x6E2DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2DD4u;
label_6e2dd4:
    // 0x6e2dd4: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x6e2dd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e2dd8: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E2DD8u;
    {
        const bool branch_taken_0x6e2dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e2dd8) {
            ctx->pc = 0x6E2DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E2DD8u;
            // 0x6e2ddc: 0xaef10000  sw          $s1, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E2E30u;
            goto label_6e2e30;
        }
    }
    ctx->pc = 0x6E2DE0u;
    // 0x6e2de0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6E2DE0u;
    SET_GPR_U32(ctx, 31, 0x6E2DE8u);
    ctx->pc = 0x6E2DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2DE0u;
    // 0x6e2de4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6E2DE0u, 0x6E2DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2DE8u;
label_6e2de8:
    // 0x6e2de8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6e2de8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2dec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6E2DECu;
    {
        const bool branch_taken_0x6e2dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2DECu;
        // 0x6e2df0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2dec) {
            ctx->pc = 0x6E2DFCu;
            goto label_6e2dfc;
        }
    }
    ctx->pc = 0x6E2DF4u;
    // 0x6e2df4: 0x0  nop
    ctx->pc = 0x6e2df4u;
    // NOP
label_6e2df8:
    // 0x6e2df8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6e2df8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_6e2dfc:
    // 0x6e2dfc: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x6e2dfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6e2e00: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6E2E00u;
    {
        const bool branch_taken_0x6e2e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e2e00) {
            ctx->pc = 0x6E2E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E2E00u;
            // 0x6e2e04: 0xaef10000  sw          $s1, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E2E30u;
            goto label_6e2e30;
        }
    }
    ctx->pc = 0x6E2E08u;
    // 0x6e2e08: 0xc194700  jal         func_651C00
    ctx->pc = 0x6E2E08u;
    SET_GPR_U32(ctx, 31, 0x6E2E10u);
    ctx->pc = 0x6E2E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2E08u;
    // 0x6e2e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6E2E08u, 0x6E2E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2E10u;
label_6e2e10:
    // 0x6e2e10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e2e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2e14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6e2e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2e18: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6E2E18u;
    SET_GPR_U32(ctx, 31, 0x6E2E20u);
    ctx->pc = 0x6E2E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2E18u;
    // 0x6e2e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6E2E18u, 0x6E2E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2E20u;
label_6e2e20:
    // 0x6e2e20: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x6e2e20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e2e24: 0x1473fff4  bne         $v1, $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x6E2E24u;
    {
        const bool branch_taken_0x6e2e24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x6E2E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2E24u;
        // 0x6e2e28: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2e24) {
            ctx->pc = 0x6E2DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e2df8;
        }
    }
    ctx->pc = 0x6E2E2Cu;
    // 0x6e2e2c: 0xaef10000  sw          $s1, 0x0($s7)
    ctx->pc = 0x6e2e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 17));
label_6e2e30:
    // 0x6e2e30: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x6E2E30u;
    {
        const bool branch_taken_0x6e2e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2E30u;
        // 0x6e2e34: 0xafd10000  sw          $s1, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2e30) {
            ctx->pc = 0x6E3038u;
            goto label_6e3038;
        }
    }
    ctx->pc = 0x6E2E38u;
label_6e2e38:
    // 0x6e2e38: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6E2E38u;
    SET_GPR_U32(ctx, 31, 0x6E2E40u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6E2E38u, 0x6E2E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2E40u;
label_6e2e40:
    // 0x6e2e40: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6E2E40u;
    SET_GPR_U32(ctx, 31, 0x6E2E48u);
    ctx->pc = 0x6E2E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2E40u;
    // 0x6e2e44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6E2E40u, 0x6E2E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2E48u;
label_6e2e48:
    // 0x6e2e48: 0x3c054448  lui         $a1, 0x4448
    ctx->pc = 0x6e2e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17480 << 16));
    // 0x6e2e4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e2e4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2e50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2e54: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6E2E54u;
    SET_GPR_U32(ctx, 31, 0x6E2E5Cu);
    ctx->pc = 0x6E2E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2E54u;
    // 0x6e2e58: 0x34a54353  ori         $a1, $a1, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6E2E54u, 0x6E2E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2E5Cu;
label_6e2e5c:
    // 0x6e2e5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E2E5Cu;
    {
        const bool branch_taken_0x6e2e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2E5Cu;
        // 0x6e2e60: 0x3c054448  lui         $a1, 0x4448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17480 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2e5c) {
            ctx->pc = 0x6E2E70u;
            goto label_6e2e70;
        }
    }
    ctx->pc = 0x6E2E64u;
    // 0x6e2e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2e68: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6E2E68u;
    SET_GPR_U32(ctx, 31, 0x6E2E70u);
    ctx->pc = 0x6E2E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2E68u;
    // 0x6e2e6c: 0x34a54353  ori         $a1, $a1, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6E2E68u, 0x6E2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2E70u;
label_6e2e70:
    // 0x6e2e70: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x6E2E70u;
    SET_GPR_U32(ctx, 31, 0x6E2E78u);
    ctx->pc = 0x6E2E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2E70u;
    // 0x6e2e74: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x6E2E70u, 0x6E2E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2E78u;
label_6e2e78:
    // 0x6e2e78: 0x97a40026  lhu         $a0, 0x26($sp)
    ctx->pc = 0x6e2e78u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x6e2e7c: 0x27a70042  addiu       $a3, $sp, 0x42
    ctx->pc = 0x6e2e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x6e2e80: 0x93a50024  lbu         $a1, 0x24($sp)
    ctx->pc = 0x6e2e80u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6e2e84: 0xc11aa80  jal         func_46AA00
    ctx->pc = 0x6E2E84u;
    SET_GPR_U32(ctx, 31, 0x6E2E8Cu);
    ctx->pc = 0x6E2E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2E84u;
    // 0x6e2e88: 0x93a60023  lbu         $a2, 0x23($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AA00u, 0x6E2E84u, 0x6E2E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2E8Cu;
label_6e2e8c:
    // 0x6e2e8c: 0x97a20042  lhu         $v0, 0x42($sp)
    ctx->pc = 0x6e2e8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x6e2e90: 0x97b40026  lhu         $s4, 0x26($sp)
    ctx->pc = 0x6e2e90u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x6e2e94: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x6e2e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x6e2e98: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x6e2e98u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6e2e9c: 0x2e63016d  sltiu       $v1, $s3, 0x16D
    ctx->pc = 0x6e2e9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)365) ? 1 : 0);
    // 0x6e2ea0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E2EA0u;
    {
        const bool branch_taken_0x6e2ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2EA0u;
        // 0x6e2ea4: 0x280a82d  daddu       $s5, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2ea0) {
            ctx->pc = 0x6E2EB4u;
            goto label_6e2eb4;
        }
    }
    ctx->pc = 0x6E2EA8u;
    // 0x6e2ea8: 0x2662fe94  addiu       $v0, $s3, -0x16C
    ctx->pc = 0x6e2ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966932));
    // 0x6e2eac: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x6e2eacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6e2eb0: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x6e2eb0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_6e2eb4:
    // 0x6e2eb4: 0x241603ff  addiu       $s6, $zero, 0x3FF
    ctx->pc = 0x6e2eb4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e2eb8: 0x97aa0042  lhu         $t2, 0x42($sp)
    ctx->pc = 0x6e2eb8u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x6e2ebc: 0xaef60000  sw          $s6, 0x0($s7)
    ctx->pc = 0x6e2ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 22));
    // 0x6e2ec0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e2ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e2ec4: 0xafd60000  sw          $s6, 0x0($fp)
    ctx->pc = 0x6e2ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 22));
    // 0x6e2ec8: 0x27b00044  addiu       $s0, $sp, 0x44
    ctx->pc = 0x6e2ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6e2ecc: 0x27b20048  addiu       $s2, $sp, 0x48
    ctx->pc = 0x6e2eccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6e2ed0: 0x24a5d458  addiu       $a1, $a1, -0x2BA8
    ctx->pc = 0x6e2ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956120));
    // 0x6e2ed4: 0x8f86c530  lw          $a2, -0x3AD0($gp)
    ctx->pc = 0x6e2ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952240)));
    // 0x6e2ed8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2edc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6e2edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6e2ee0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e2ee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2ee4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6e2ee4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2ee8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6e2ee8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2eec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2EECu;
    SET_GPR_U32(ctx, 31, 0x6E2EF4u);
    ctx->pc = 0x6E2EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2EECu;
    // 0x6e2ef0: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2EECu, 0x6E2EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2EF4u;
label_6e2ef4:
    // 0x6e2ef4: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6E2EF4u;
    {
        const bool branch_taken_0x6e2ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2EF4u;
        // 0x6e2ef8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2ef4) {
            ctx->pc = 0x6E3004u;
            goto label_6e3004;
        }
    }
    ctx->pc = 0x6E2EFCu;
    // 0x6e2efc: 0x8f86c530  lw          $a2, -0x3AD0($gp)
    ctx->pc = 0x6e2efcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952240)));
    // 0x6e2f00: 0x97aa0042  lhu         $t2, 0x42($sp)
    ctx->pc = 0x6e2f00u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x6e2f04: 0x24a5d4e0  addiu       $a1, $a1, -0x2B20
    ctx->pc = 0x6e2f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956256));
    // 0x6e2f08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e2f0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f10: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6e2f10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2F14u;
    SET_GPR_U32(ctx, 31, 0x6E2F1Cu);
    ctx->pc = 0x6E2F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2F14u;
    // 0x6e2f18: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2F14u, 0x6E2F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2F1Cu;
label_6e2f1c:
    // 0x6e2f1c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6E2F1Cu;
    {
        const bool branch_taken_0x6e2f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2F1Cu;
        // 0x6e2f20: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2f1c) {
            ctx->pc = 0x6E3004u;
            goto label_6e3004;
        }
    }
    ctx->pc = 0x6E2F24u;
    // 0x6e2f24: 0x97aa0042  lhu         $t2, 0x42($sp)
    ctx->pc = 0x6e2f24u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x6e2f28: 0x8f86c530  lw          $a2, -0x3AD0($gp)
    ctx->pc = 0x6e2f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952240)));
    // 0x6e2f2c: 0x24a5d540  addiu       $a1, $a1, -0x2AC0
    ctx->pc = 0x6e2f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
    // 0x6e2f30: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x6e2f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x6e2f34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f38: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x6e2f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x6e2f3c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e2f3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f40: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x6e2f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x6e2f44: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6e2f44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f48: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6e2f48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2F4Cu;
    SET_GPR_U32(ctx, 31, 0x6E2F54u);
    ctx->pc = 0x6E2F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2F4Cu;
    // 0x6e2f50: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2F4Cu, 0x6E2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2F54u;
label_6e2f54:
    // 0x6e2f54: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6E2F54u;
    {
        const bool branch_taken_0x6e2f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2F54u;
        // 0x6e2f58: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2f54) {
            ctx->pc = 0x6E3004u;
            goto label_6e3004;
        }
    }
    ctx->pc = 0x6E2F5Cu;
    // 0x6e2f5c: 0x97aa0042  lhu         $t2, 0x42($sp)
    ctx->pc = 0x6e2f5cu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x6e2f60: 0x8f86c530  lw          $a2, -0x3AD0($gp)
    ctx->pc = 0x6e2f60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952240)));
    // 0x6e2f64: 0x24a5d5f0  addiu       $a1, $a1, -0x2A10
    ctx->pc = 0x6e2f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956528));
    // 0x6e2f68: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x6e2f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x6e2f6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e2f6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f70: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6e2f70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f74: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6e2f74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f78: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x6e2f78u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2f7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2F7Cu;
    SET_GPR_U32(ctx, 31, 0x6E2F84u);
    ctx->pc = 0x6E2F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2F7Cu;
    // 0x6e2f80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2F7Cu, 0x6E2F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2F84u;
label_6e2f84:
    // 0x6e2f84: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6E2F84u;
    {
        const bool branch_taken_0x6e2f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2F84u;
        // 0x6e2f88: 0x3c054448  lui         $a1, 0x4448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17480 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2f84) {
            ctx->pc = 0x6E3008u;
            goto label_6e3008;
        }
    }
    ctx->pc = 0x6E2F8Cu;
    // 0x6e2f8c: 0x12360017  beq         $s1, $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E2F8Cu;
    {
        const bool branch_taken_0x6e2f8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 22));
        ctx->pc = 0x6E2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2F8Cu;
        // 0x6e2f90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2f8c) {
            ctx->pc = 0x6E2FECu;
            goto label_6e2fec;
        }
    }
    ctx->pc = 0x6E2F94u;
    // 0x6e2f94: 0xafb10044  sw          $s1, 0x44($sp)
    ctx->pc = 0x6e2f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
    // 0x6e2f98: 0xc19474c  jal         func_651D30
    ctx->pc = 0x6E2F98u;
    SET_GPR_U32(ctx, 31, 0x6E2FA0u);
    ctx->pc = 0x6E2F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2F98u;
    // 0x6e2f9c: 0xafb10048  sw          $s1, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x6E2F98u, 0x6E2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2FA0u;
label_6e2fa0:
    // 0x6e2fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e2fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2fa4: 0xc1946ae  jal         func_651AB8
    ctx->pc = 0x6E2FA4u;
    SET_GPR_U32(ctx, 31, 0x6E2FACu);
    ctx->pc = 0x6E2FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2FA4u;
    // 0x6e2fa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB8u, 0x6E2FA4u, 0x6E2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2FACu;
label_6e2fac:
    // 0x6e2fac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6e2facu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2fb0: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x6e2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6e2fb4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x6e2fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6e2fb8: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6E2FB8u;
    {
        const bool branch_taken_0x6e2fb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E2FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2FB8u;
        // 0x6e2fbc: 0x3c054448  lui         $a1, 0x4448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17480 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2fb8) {
            ctx->pc = 0x6E3008u;
            goto label_6e3008;
        }
    }
    ctx->pc = 0x6E2FC0u;
label_6e2fc0:
    // 0x6e2fc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e2fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e2fc4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6E2FC4u;
    SET_GPR_U32(ctx, 31, 0x6E2FCCu);
    ctx->pc = 0x6E2FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2FC4u;
    // 0x6e2fc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6E2FC4u, 0x6E2FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2FCCu;
label_6e2fcc:
    // 0x6e2fcc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x6e2fccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6e2fd0: 0xc1946de  jal         func_651B78
    ctx->pc = 0x6E2FD0u;
    SET_GPR_U32(ctx, 31, 0x6E2FD8u);
    ctx->pc = 0x6E2FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2FD0u;
    // 0x6e2fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B78u, 0x6E2FD0u, 0x6E2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2FD8u;
label_6e2fd8:
    // 0x6e2fd8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x6e2fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6e2fdc: 0x1043fff8  beq         $v0, $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6E2FDCu;
    {
        const bool branch_taken_0x6e2fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6E2FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2FDCu;
        // 0x6e2fe0: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2fdc) {
            ctx->pc = 0x6E2FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e2fc0;
        }
    }
    ctx->pc = 0x6E2FE4u;
    // 0x6e2fe4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E2FE4u;
    {
        const bool branch_taken_0x6e2fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2FE4u;
        // 0x6e2fe8: 0x3c054448  lui         $a1, 0x4448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17480 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2fe4) {
            ctx->pc = 0x6E3008u;
            goto label_6e3008;
        }
    }
    ctx->pc = 0x6E2FECu;
label_6e2fec:
    // 0x6e2fec: 0xc1b8b28  jal         func_6E2CA0
    ctx->pc = 0x6E2FECu;
    SET_GPR_U32(ctx, 31, 0x6E2FF4u);
    ctx->pc = 0x6E2FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2FECu;
    // 0x6e2ff0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2CA0u, 0x6E2FECu, 0x6E2FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2FF4u;
label_6e2ff4:
    // 0x6e2ff4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x6e2ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x6e2ff8: 0xc1b8b28  jal         func_6E2CA0
    ctx->pc = 0x6E2FF8u;
    SET_GPR_U32(ctx, 31, 0x6E3000u);
    ctx->pc = 0x6E2FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2FF8u;
    // 0x6e2ffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2CA0u, 0x6E2FF8u, 0x6E3000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3000u;
label_6e3000:
    // 0x6e3000: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x6e3000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_6e3004:
    // 0x6e3004: 0x3c054448  lui         $a1, 0x4448
    ctx->pc = 0x6e3004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17480 << 16));
label_6e3008:
    // 0x6e3008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e300c: 0x34a54353  ori         $a1, $a1, 0x4353
    ctx->pc = 0x6e300cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    // 0x6e3010: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6E3010u;
    SET_GPR_U32(ctx, 31, 0x6E3018u);
    ctx->pc = 0x6E3014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3010u;
    // 0x6e3014: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6E3010u, 0x6E3018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3018u;
label_6e3018:
    // 0x6e3018: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x6e3018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6e301c: 0x16230004  bne         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E301Cu;
    {
        const bool branch_taken_0x6e301c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E301Cu;
        // 0x6e3020: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e301c) {
            ctx->pc = 0x6E3030u;
            goto label_6e3030;
        }
    }
    ctx->pc = 0x6E3024u;
    // 0x6e3024: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x6e3024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x6e3028: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x6e3028u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x6e302c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x6e302cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_6e3030:
    // 0x6e3030: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x6e3030u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x6e3034: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x6e3034u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
label_6e3038:
    // 0x6e3038: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E3038u;
    SET_GPR_U32(ctx, 31, 0x6E3040u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E3038u, 0x6E3040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3040u;
label_6e3040:
    // 0x6e3040: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6e3040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e3044: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3044u;
    {
        const bool branch_taken_0x6e3044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6e3044) {
            ctx->pc = 0x6E3048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E3044u;
            // 0x6e3048: 0x8ee20000  lw          $v0, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E3064u;
            goto label_6e3064;
        }
    }
    ctx->pc = 0x6E304Cu;
    // 0x6e304c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E304Cu;
    SET_GPR_U32(ctx, 31, 0x6E3054u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E304Cu, 0x6E3054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3054u;
label_6e3054:
    // 0x6e3054: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x6e3054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6e3058: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E3058u;
    {
        const bool branch_taken_0x6e3058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3058u;
        // 0x6e305c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3058) {
            ctx->pc = 0x6E306Cu;
            goto label_6e306c;
        }
    }
    ctx->pc = 0x6E3060u;
    // 0x6e3060: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x6e3060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_6e3064:
    // 0x6e3064: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x6e3064u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x6e3068: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x6e3068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6e306c:
    // 0x6e306c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x6e306cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6e3070: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x6e3070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6e3074: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x6e3074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6e3078: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x6e3078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6e307c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x6e307cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6e3080: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x6e3080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e3084: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x6e3084u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e3088: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x6e3088u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e308c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x6e308cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e3090: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6e3090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e3094: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3094u;
        // 0x6e3098: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E309Cu;
    // 0x6e309c: 0x0  nop
    ctx->pc = 0x6e309cu;
    // NOP
}
