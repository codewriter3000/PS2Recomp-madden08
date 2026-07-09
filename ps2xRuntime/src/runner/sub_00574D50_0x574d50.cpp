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

// Function: sub_00574D50
// Address: 0x574d50 - 0x574e40
void sub_00574D50_0x574d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00574D50_0x574d50");
#endif

    switch (ctx->pc) {
        case 0x574d84u: goto label_574d84;
        case 0x574d94u: goto label_574d94;
        case 0x574da8u: goto label_574da8;
        case 0x574dbcu: goto label_574dbc;
        case 0x574dd4u: goto label_574dd4;
        case 0x574df8u: goto label_574df8;
        case 0x574e20u: goto label_574e20;
        default: break;
    }

    ctx->pc = 0x574d50u;

    // 0x574d50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x574d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x574d54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x574d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x574d58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x574d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x574d5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x574d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574d60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x574d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x574d64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x574d64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x574d68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x574d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x574d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x574d70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x574d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x574d74: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x574D74u;
    {
        const bool branch_taken_0x574d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574D74u;
        // 0x574d78: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574d74) {
            ctx->pc = 0x574DE8u;
            goto label_574de8;
        }
    }
    ctx->pc = 0x574D7Cu;
    // 0x574d7c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x574D7Cu;
    SET_GPR_U32(ctx, 31, 0x574D84u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x574D7Cu, 0x574D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574D84u;
label_574d84:
    // 0x574d84: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x574D84u;
    {
        const bool branch_taken_0x574d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574d84) {
            ctx->pc = 0x574D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574D84u;
            // 0x574d88: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x574DDCu;
            goto label_574ddc;
        }
    }
    ctx->pc = 0x574D8Cu;
    // 0x574d8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574D8Cu;
    SET_GPR_U32(ctx, 31, 0x574D94u);
    ctx->pc = 0x574D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574D8Cu;
    // 0x574d90: 0x3c1300ff  lui         $s3, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574D8Cu, 0x574D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574D94u;
label_574d94:
    // 0x574d94: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x574d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x574d98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x574d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574d9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x574d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574da0: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x574DA0u;
    SET_GPR_U32(ctx, 31, 0x574DA8u);
    ctx->pc = 0x574DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574DA0u;
    // 0x574da4: 0x90650002  lbu         $a1, 0x2($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x574DA0u, 0x574DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574DA8u;
label_574da8:
    // 0x574da8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x574da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x574dac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x574DACu;
    {
        const bool branch_taken_0x574dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574dac) {
            ctx->pc = 0x574DE8u;
            goto label_574de8;
        }
    }
    ctx->pc = 0x574DB4u;
    // 0x574db4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574DB4u;
    SET_GPR_U32(ctx, 31, 0x574DBCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574DB4u, 0x574DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574DBCu;
label_574dbc:
    // 0x574dbc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x574dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x574dc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x574dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574dc4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x574dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x574dc8: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x574dc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x574dcc: 0xc16b010  jal         func_5AC040
    ctx->pc = 0x574DCCu;
    SET_GPR_U32(ctx, 31, 0x574DD4u);
    ctx->pc = 0x574DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574DCCu;
    // 0x574dd0: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC040u, 0x574DCCu, 0x574DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574DD4u;
label_574dd4:
    // 0x574dd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x574DD4u;
    {
        const bool branch_taken_0x574dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x574DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574DD4u;
        // 0x574dd8: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574dd4) {
            ctx->pc = 0x574DE8u;
            goto label_574de8;
        }
    }
    ctx->pc = 0x574DDCu;
label_574ddc:
    // 0x574ddc: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x574ddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x574de0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x574de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x574de4: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x574de4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_574de8:
    // 0x574de8: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x574DE8u;
    {
        const bool branch_taken_0x574de8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x574de8) {
            ctx->pc = 0x574DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574DE8u;
            // 0x574dec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x574E24u;
            goto label_574e24;
        }
    }
    ctx->pc = 0x574DF0u;
    // 0x574df0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x574DF0u;
    SET_GPR_U32(ctx, 31, 0x574DF8u);
    ctx->pc = 0x574DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574DF0u;
    // 0x574df4: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x574DF0u, 0x574DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574DF8u;
label_574df8:
    // 0x574df8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x574df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574dfc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x574dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x574e00: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x574E00u;
    {
        const bool branch_taken_0x574e00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x574E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574E00u;
        // 0x574e04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574e00) {
            ctx->pc = 0x574E24u;
            goto label_574e24;
        }
    }
    ctx->pc = 0x574E08u;
    // 0x574e08: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x574e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x574e0c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x574e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x574e10: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x574E10u;
    {
        const bool branch_taken_0x574e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x574E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574E10u;
        // 0x574e14: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574e10) {
            ctx->pc = 0x574E28u;
            goto label_574e28;
        }
    }
    ctx->pc = 0x574E18u;
    // 0x574e18: 0xc1514a4  jal         func_545290
    ctx->pc = 0x574E18u;
    SET_GPR_U32(ctx, 31, 0x574E20u);
    ctx->pc = 0x574E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574E18u;
    // 0x574e1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x574E18u, 0x574E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574E20u;
label_574e20:
    // 0x574e20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x574e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_574e24:
    // 0x574e24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x574e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_574e28:
    // 0x574e28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x574e28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x574e2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x574e2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x574e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x574e34: 0x3e00008  jr          $ra
    ctx->pc = 0x574E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574E34u;
        // 0x574e38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574E3Cu;
    // 0x574e3c: 0x0  nop
    ctx->pc = 0x574e3cu;
    // NOP
}
