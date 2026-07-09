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

// Function: FUN_00578d60
// Address: 0x578d60 - 0x578e78
void FUN_00578d60_0x578d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00578d60_0x578d60");
#endif

    switch (ctx->pc) {
        case 0x578d9cu: goto label_578d9c;
        case 0x578da8u: goto label_578da8;
        case 0x578db0u: goto label_578db0;
        case 0x578dd0u: goto label_578dd0;
        case 0x578ddcu: goto label_578ddc;
        case 0x578de4u: goto label_578de4;
        case 0x578decu: goto label_578dec;
        case 0x578df8u: goto label_578df8;
        default: break;
    }

    ctx->pc = 0x578d60u;

    // 0x578d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x578d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x578d64: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x578d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x578d68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x578d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x578d6c: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x578d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x578d70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x578d70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578d74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x578d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x578d78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x578d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x578d7c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x578d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x578d80: 0x24526a90  addiu       $s2, $v0, 0x6A90
    ctx->pc = 0x578d80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 27280));
    // 0x578d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x578d88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x578d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578d8c: 0x24e76a98  addiu       $a3, $a3, 0x6A98
    ctx->pc = 0x578d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    // 0x578d90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x578d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578d94: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x578D94u;
    SET_GPR_U32(ctx, 31, 0x578D9Cu);
    ctx->pc = 0x578D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578D94u;
    // 0x578d98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x578D94u, 0x578D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578D9Cu;
label_578d9c:
    // 0x578d9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x578d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578da0: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x578DA0u;
    SET_GPR_U32(ctx, 31, 0x578DA8u);
    ctx->pc = 0x578DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578DA0u;
    // 0x578da4: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x578DA0u, 0x578DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578DA8u;
label_578da8:
    // 0x578da8: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x578DA8u;
    SET_GPR_U32(ctx, 31, 0x578DB0u);
    ctx->pc = 0x578DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578DA8u;
    // 0x578dac: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x578DA8u, 0x578DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578DB0u;
label_578db0:
    // 0x578db0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x578db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x578db4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x578DB4u;
    {
        const bool branch_taken_0x578db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x578DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578DB4u;
        // 0x578db8: 0x3c070090  lui         $a3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578db4) {
            ctx->pc = 0x578DE4u;
            goto label_578de4;
        }
    }
    ctx->pc = 0x578DBCu;
    // 0x578dbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x578dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578dc0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x578dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578dc4: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0
    ctx->pc = 0x578dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    // 0x578dc8: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x578DC8u;
    SET_GPR_U32(ctx, 31, 0x578DD0u);
    ctx->pc = 0x578DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578DC8u;
    // 0x578dcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x578DC8u, 0x578DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578DD0u;
label_578dd0:
    // 0x578dd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x578dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578dd4: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x578DD4u;
    SET_GPR_U32(ctx, 31, 0x578DDCu);
    ctx->pc = 0x578DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578DD4u;
    // 0x578dd8: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x578DD4u, 0x578DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578DDCu;
label_578ddc:
    // 0x578ddc: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x578DDCu;
    SET_GPR_U32(ctx, 31, 0x578DE4u);
    ctx->pc = 0x578DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578DDCu;
    // 0x578de0: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x578DDCu, 0x578DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578DE4u;
label_578de4:
    // 0x578de4: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x578DE4u;
    SET_GPR_U32(ctx, 31, 0x578DECu);
    ctx->pc = 0x578DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578DE4u;
    // 0x578de8: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x578DE4u, 0x578DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578DECu;
label_578dec:
    // 0x578dec: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x578decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x578df0: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x578DF0u;
    SET_GPR_U32(ctx, 31, 0x578DF8u);
    ctx->pc = 0x578DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578DF0u;
    // 0x578df4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x578DF0u, 0x578DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578DF8u;
label_578df8:
    // 0x578df8: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x578df8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x578dfc: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x578dfcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x578e00: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x578e00u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x578e04: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x578e04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x578e08: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x578e08u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x578e0c: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x578e0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x578e10: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x578e10u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x578e14: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x578e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x578e18: 0x92070007  lbu         $a3, 0x7($s0)
    ctx->pc = 0x578e18u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x578e1c: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x578e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x578e20: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x578e20u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x578e24: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x578e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x578e28: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x578e28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x578e2c: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x578e2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x578e30: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x578e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x578e34: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x578e34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x578e38: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x578e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x578e3c: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x578e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x578e40: 0x882025  or          $a0, $a0, $t0
    ctx->pc = 0x578e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 8));
    // 0x578e44: 0x52cfc  dsll32      $a1, $a1, 19
    ctx->pc = 0x578e44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    // 0x578e48: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x578e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x578e4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x578e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x578e50: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x578e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x578e54: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x578e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x578e58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x578e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x578e5c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x578e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x578e60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x578e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578e64: 0xfe230038  sd          $v1, 0x38($s1)
    ctx->pc = 0x578e64u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 3));
    // 0x578e68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x578e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x578e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578e70: 0x3e00008  jr          $ra
    ctx->pc = 0x578E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578E70u;
        // 0x578e74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578E78u;
}
