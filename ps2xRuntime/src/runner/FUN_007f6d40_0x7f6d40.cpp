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

// Function: FUN_007f6d40
// Address: 0x7f6d40 - 0x7f6e18
void FUN_007f6d40_0x7f6d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6d40_0x7f6d40");
#endif

    switch (ctx->pc) {
        case 0x7f6d60u: goto label_7f6d60;
        case 0x7f6d6cu: goto label_7f6d6c;
        case 0x7f6dfcu: goto label_7f6dfc;
        default: break;
    }

    ctx->pc = 0x7f6d40u;

    // 0x7f6d40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f6d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f6d44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f6d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f6d48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f6d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f6d4c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x7f6d4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7f6d50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f6d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f6d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6d58: 0xc1fd4be  jal         func_7F52F8
    ctx->pc = 0x7F6D58u;
    SET_GPR_U32(ctx, 31, 0x7F6D60u);
    ctx->pc = 0x7F6D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6D58u;
    // 0x7f6d5c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52F8u, 0x7F6D58u, 0x7F6D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6D60u;
label_7f6d60:
    // 0x7f6d60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7f6d60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6d64: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F6D64u;
    SET_GPR_U32(ctx, 31, 0x7F6D6Cu);
    ctx->pc = 0x7F6D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6D64u;
    // 0x7f6d68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F6D64u, 0x7F6D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6D6Cu;
label_7f6d6c:
    // 0x7f6d6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7f6d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6d70: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7f6d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7f6d74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7f6d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f6d78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f6d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f6d7c: 0xa0c20009  sb          $v0, 0x9($a2)
    ctx->pc = 0x7f6d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f6d80: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7f6d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f6d84: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7f6d84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7f6d88: 0xa4d0000c  sh          $s0, 0xC($a2)
    ctx->pc = 0x7f6d88u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 16));
    // 0x7f6d8c: 0xa0c4000e  sb          $a0, 0xE($a2)
    ctx->pc = 0x7f6d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x7f6d90: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7f6d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7f6d94: 0x1065000c  beq         $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x7F6D94u;
    {
        const bool branch_taken_0x7f6d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7F6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6D94u;
        // 0x7f6d98: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6d94) {
            ctx->pc = 0x7F6DC8u;
            goto label_7f6dc8;
        }
    }
    ctx->pc = 0x7F6D9Cu;
    // 0x7f6d9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6D9Cu;
    {
        const bool branch_taken_0x7f6d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6D9Cu;
        // 0x7f6da0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6d9c) {
            ctx->pc = 0x7F6DB4u;
            goto label_7f6db4;
        }
    }
    ctx->pc = 0x7F6DA4u;
    // 0x7f6da4: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F6DA4u;
    {
        const bool branch_taken_0x7f6da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f6da4) {
            ctx->pc = 0x7F6DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F6DA4u;
            // 0x7f6da8: 0xa0c5000a  sb          $a1, 0xA($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F6DD0u;
            goto label_7f6dd0;
        }
    }
    ctx->pc = 0x7F6DACu;
    // 0x7f6dac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7F6DACu;
    {
        const bool branch_taken_0x7f6dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6DACu;
        // 0x7f6db0: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6dac) {
            ctx->pc = 0x7F6DD4u;
            goto label_7f6dd4;
        }
    }
    ctx->pc = 0x7F6DB4u;
label_7f6db4:
    // 0x7f6db4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f6db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f6db8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6DB8u;
    {
        const bool branch_taken_0x7f6db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F6DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6DB8u;
        // 0x7f6dbc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6db8) {
            ctx->pc = 0x7F6DCCu;
            goto label_7f6dcc;
        }
    }
    ctx->pc = 0x7F6DC0u;
    // 0x7f6dc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6DC0u;
    {
        const bool branch_taken_0x7f6dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6DC0u;
        // 0x7f6dc4: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6dc0) {
            ctx->pc = 0x7F6DD4u;
            goto label_7f6dd4;
        }
    }
    ctx->pc = 0x7F6DC8u;
label_7f6dc8:
    // 0x7f6dc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f6dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f6dcc:
    // 0x7f6dcc: 0xa0c2000a  sb          $v0, 0xA($a2)
    ctx->pc = 0x7f6dccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 2));
label_7f6dd0:
    // 0x7f6dd0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x7f6dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7f6dd4:
    // 0x7f6dd4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6DD4u;
    {
        const bool branch_taken_0x7f6dd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6DD4u;
        // 0x7f6dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6dd4) {
            ctx->pc = 0x7F6DECu;
            goto label_7f6dec;
        }
    }
    ctx->pc = 0x7F6DDCu;
    // 0x7f6ddc: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6DDCu;
    {
        const bool branch_taken_0x7f6ddc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6DDCu;
        // 0x7f6de0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6ddc) {
            ctx->pc = 0x7F6DF0u;
            goto label_7f6df0;
        }
    }
    ctx->pc = 0x7F6DE4u;
    // 0x7f6de4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F6DE4u;
    {
        const bool branch_taken_0x7f6de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f6de4) {
            ctx->pc = 0x7F6DF4u;
            goto label_7f6df4;
        }
    }
    ctx->pc = 0x7F6DECu;
label_7f6dec:
    // 0x7f6dec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f6decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f6df0:
    // 0x7f6df0: 0xa0c20008  sb          $v0, 0x8($a2)
    ctx->pc = 0x7f6df0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 2));
label_7f6df4:
    // 0x7f6df4: 0xc1fd8ae  jal         func_7F62B8
    ctx->pc = 0x7F6DF4u;
    SET_GPR_U32(ctx, 31, 0x7F6DFCu);
    ctx->pc = 0x7F6DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6DF4u;
    // 0x7f6df8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F62B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F62B8u, 0x7F6DF4u, 0x7F6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6DFCu;
label_7f6dfc:
    // 0x7f6dfc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7f6dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6e00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f6e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f6e04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f6e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f6e08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f6e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6e10: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6E10u;
        // 0x7f6e14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6E18u;
}
