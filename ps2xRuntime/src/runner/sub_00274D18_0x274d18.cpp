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

// Function: sub_00274D18
// Address: 0x274d18 - 0x274e08
void sub_00274D18_0x274d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00274D18_0x274d18");
#endif

    switch (ctx->pc) {
        case 0x274d50u: goto label_274d50;
        case 0x274d6cu: goto label_274d6c;
        case 0x274d88u: goto label_274d88;
        case 0x274d90u: goto label_274d90;
        case 0x274d98u: goto label_274d98;
        case 0x274db8u: goto label_274db8;
        case 0x274dd8u: goto label_274dd8;
        case 0x274decu: goto label_274dec;
        default: break;
    }

    ctx->pc = 0x274d18u;

    // 0x274d18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x274d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x274d1c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x274d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x274d20: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x274d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274d24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x274d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x274d28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x274d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x274d2c: 0x24a5f270  addiu       $a1, $a1, -0xD90
    ctx->pc = 0x274d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963824));
    // 0x274d30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x274d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x274d34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x274d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274d38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x274d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x274d3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x274d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274d40: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x274d40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x274d44: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x274d44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x274d48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x274D48u;
    SET_GPR_U32(ctx, 31, 0x274D50u);
    ctx->pc = 0x274D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274D48u;
    // 0x274d4c: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x274D48u, 0x274D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274D50u;
label_274d50:
    // 0x274d50: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x274D50u;
    {
        const bool branch_taken_0x274d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274D50u;
        // 0x274d54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274d50) {
            ctx->pc = 0x274DF0u;
            goto label_274df0;
        }
    }
    ctx->pc = 0x274D58u;
    // 0x274d58: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x274d58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274d5c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x274D5Cu;
    {
        const bool branch_taken_0x274d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274D5Cu;
        // 0x274d60: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274d5c) {
            ctx->pc = 0x274DF4u;
            goto label_274df4;
        }
    }
    ctx->pc = 0x274D64u;
    // 0x274d64: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x274D64u;
    SET_GPR_U32(ctx, 31, 0x274D6Cu);
    ctx->pc = 0x274D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274D64u;
    // 0x274d68: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x274D64u, 0x274D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274D6Cu;
label_274d6c:
    // 0x274d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x274d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274d70: 0x1211001e  beq         $s0, $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x274D70u;
    {
        const bool branch_taken_0x274d70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x274D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274D70u;
        // 0x274d74: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274d70) {
            ctx->pc = 0x274DECu;
            goto label_274dec;
        }
    }
    ctx->pc = 0x274D78u;
    // 0x274d78: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x274D78u;
    {
        const bool branch_taken_0x274d78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x274D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274D78u;
        // 0x274d7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274d78) {
            ctx->pc = 0x274DF0u;
            goto label_274df0;
        }
    }
    ctx->pc = 0x274D80u;
    // 0x274d80: 0xc069af0  jal         func_1A6BC0
    ctx->pc = 0x274D80u;
    SET_GPR_U32(ctx, 31, 0x274D88u);
    ctx->pc = 0x274D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274D80u;
    // 0x274d84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BC0u, 0x274D80u, 0x274D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274D88u;
label_274d88:
    // 0x274d88: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x274D88u;
    SET_GPR_U32(ctx, 31, 0x274D90u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x274D88u, 0x274D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274D90u;
label_274d90:
    // 0x274d90: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x274D90u;
    SET_GPR_U32(ctx, 31, 0x274D98u);
    ctx->pc = 0x274D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274D90u;
    // 0x274d94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x274D90u, 0x274D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274D98u;
label_274d98:
    // 0x274d98: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x274D98u;
    {
        const bool branch_taken_0x274d98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x274D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274D98u;
        // 0x274d9c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274d98) {
            ctx->pc = 0x274DA8u;
            goto label_274da8;
        }
    }
    ctx->pc = 0x274DA0u;
    // 0x274da0: 0x56110007  bnel        $s0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x274DA0u;
    {
        const bool branch_taken_0x274da0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x274da0) {
            ctx->pc = 0x274DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274DA0u;
            // 0x274da4: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x274DC0u;
            goto label_274dc0;
        }
    }
    ctx->pc = 0x274DA8u;
label_274da8:
    // 0x274da8: 0x16110011  bne         $s0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x274DA8u;
    {
        const bool branch_taken_0x274da8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x274DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274DA8u;
        // 0x274dac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274da8) {
            ctx->pc = 0x274DF0u;
            goto label_274df0;
        }
    }
    ctx->pc = 0x274DB0u;
    // 0x274db0: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x274DB0u;
    SET_GPR_U32(ctx, 31, 0x274DB8u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x274DB0u, 0x274DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274DB8u;
label_274db8:
    // 0x274db8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x274DB8u;
    {
        const bool branch_taken_0x274db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274DB8u;
        // 0x274dbc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274db8) {
            ctx->pc = 0x274DF0u;
            goto label_274df0;
        }
    }
    ctx->pc = 0x274DC0u;
label_274dc0:
    // 0x274dc0: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x274DC0u;
    {
        const bool branch_taken_0x274dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x274DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274DC0u;
        // 0x274dc4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274dc0) {
            ctx->pc = 0x274DECu;
            goto label_274dec;
        }
    }
    ctx->pc = 0x274DC8u;
    // 0x274dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x274dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274dcc: 0x24a5f2c8  addiu       $a1, $a1, -0xD38
    ctx->pc = 0x274dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963912));
    // 0x274dd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x274DD0u;
    SET_GPR_U32(ctx, 31, 0x274DD8u);
    ctx->pc = 0x274DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274DD0u;
    // 0x274dd4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x274DD0u, 0x274DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274DD8u;
label_274dd8:
    // 0x274dd8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x274dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x274ddc: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x274DDCu;
    {
        const bool branch_taken_0x274ddc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x274DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274DDCu;
        // 0x274de0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274ddc) {
            ctx->pc = 0x274DF0u;
            goto label_274df0;
        }
    }
    ctx->pc = 0x274DE4u;
    // 0x274de4: 0xc11d6f0  jal         func_475BC0
    ctx->pc = 0x274DE4u;
    SET_GPR_U32(ctx, 31, 0x274DECu);
    ctx->pc = 0x475BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475BC0u, 0x274DE4u, 0x274DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274DECu;
label_274dec:
    // 0x274dec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x274decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_274df0:
    // 0x274df0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x274df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_274df4:
    // 0x274df4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x274df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274df8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x274df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x274DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274DFCu;
        // 0x274e00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274E04u;
    // 0x274e04: 0x0  nop
    ctx->pc = 0x274e04u;
    // NOP
}
