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

// Function: sub_004E9D70
// Address: 0x4e9d70 - 0x4ea320
void sub_004E9D70_0x4e9d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E9D70_0x4e9d70");
#endif

    switch (ctx->pc) {
        case 0x4e9d94u: goto label_4e9d94;
        case 0x4e9da8u: goto label_4e9da8;
        case 0x4e9dd4u: goto label_4e9dd4;
        case 0x4e9e24u: goto label_4e9e24;
        case 0x4e9e98u: goto label_4e9e98;
        case 0x4e9ee8u: goto label_4e9ee8;
        case 0x4e9f04u: goto label_4e9f04;
        case 0x4e9f1cu: goto label_4e9f1c;
        case 0x4e9fc4u: goto label_4e9fc4;
        case 0x4e9fe8u: goto label_4e9fe8;
        case 0x4ea008u: goto label_4ea008;
        case 0x4ea028u: goto label_4ea028;
        case 0x4ea048u: goto label_4ea048;
        case 0x4ea068u: goto label_4ea068;
        case 0x4ea088u: goto label_4ea088;
        case 0x4ea098u: goto label_4ea098;
        case 0x4ea0acu: goto label_4ea0ac;
        case 0x4ea0b8u: goto label_4ea0b8;
        case 0x4ea124u: goto label_4ea124;
        case 0x4ea158u: goto label_4ea158;
        case 0x4ea1e4u: goto label_4ea1e4;
        case 0x4ea1f0u: goto label_4ea1f0;
        case 0x4ea204u: goto label_4ea204;
        case 0x4ea20cu: goto label_4ea20c;
        case 0x4ea21cu: goto label_4ea21c;
        case 0x4ea248u: goto label_4ea248;
        case 0x4ea254u: goto label_4ea254;
        case 0x4ea264u: goto label_4ea264;
        case 0x4ea27cu: goto label_4ea27c;
        case 0x4ea294u: goto label_4ea294;
        case 0x4ea29cu: goto label_4ea29c;
        case 0x4ea2c0u: goto label_4ea2c0;
        default: break;
    }

    ctx->pc = 0x4e9d70u;

    // 0x4e9d70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4e9d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4e9d74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e9d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e9d78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e9d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e9d7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e9d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9d80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4e9d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4e9d84: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4e9d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9d88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e9d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e9d8c: 0xc13a73e  jal         func_4E9CF8
    ctx->pc = 0x4E9D8Cu;
    SET_GPR_U32(ctx, 31, 0x4E9D94u);
    ctx->pc = 0x4E9D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9D8Cu;
    // 0x4e9d90: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9CF8u, 0x4E9D8Cu, 0x4E9D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9D94u;
label_4e9d94:
    // 0x4e9d94: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E9D94u;
    {
        const bool branch_taken_0x4e9d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9D94u;
        // 0x4e9d98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9d94) {
            ctx->pc = 0x4E9DD4u;
            goto label_4e9dd4;
        }
    }
    ctx->pc = 0x4E9D9Cu;
    // 0x4e9d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e9d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9da0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E9DA0u;
    SET_GPR_U32(ctx, 31, 0x4E9DA8u);
    ctx->pc = 0x4E9DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9DA0u;
    // 0x4e9da4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E9DA0u, 0x4E9DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9DA8u;
label_4e9da8:
    // 0x4e9da8: 0x111c42  srl         $v1, $s1, 17
    ctx->pc = 0x4e9da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 17));
    // 0x4e9dac: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4e9dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e9db0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x4e9db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x4e9db4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x4e9db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x4e9db8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4e9db8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e9dbc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4e9dbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9dc0: 0xa3b20001  sb          $s2, 0x1($sp)
    ctx->pc = 0x4e9dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x4e9dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9dc8: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x4e9dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e9dcc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E9DCCu;
    SET_GPR_U32(ctx, 31, 0x4E9DD4u);
    ctx->pc = 0x4E9DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9DCCu;
    // 0x4e9dd0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E9DCCu, 0x4E9DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9DD4u;
label_4e9dd4:
    // 0x4e9dd4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e9dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e9dd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e9dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e9ddc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4e9ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9de0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e9de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9de4: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9DE4u;
        // 0x4e9de8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9DECu;
    // 0x4e9dec: 0x0  nop
    ctx->pc = 0x4e9decu;
    // NOP
    // 0x4e9df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e9df4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e9df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e9df8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e9df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e9dfc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e9dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e9e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9e04: 0x24900150  addiu       $s0, $a0, 0x150
    ctx->pc = 0x4e9e04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4e9e08: 0x8c85031c  lw          $a1, 0x31C($a0)
    ctx->pc = 0x4e9e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4e9e0c: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x4e9e0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4e9e10: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x4e9e10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e9e14: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4e9e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4e9e18: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e9e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e9e1c: 0xc13a73e  jal         func_4E9CF8
    ctx->pc = 0x4E9E1Cu;
    SET_GPR_U32(ctx, 31, 0x4E9E24u);
    ctx->pc = 0x4E9E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9E1Cu;
    // 0x4e9e20: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9CF8u, 0x4E9E1Cu, 0x4E9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9E24u;
label_4e9e24:
    // 0x4e9e24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E9E24u;
    {
        const bool branch_taken_0x4e9e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E24u;
        // 0x4e9e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9e24) {
            ctx->pc = 0x4E9E34u;
            goto label_4e9e34;
        }
    }
    ctx->pc = 0x4E9E2Cu;
    // 0x4e9e2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E9E2Cu;
    {
        const bool branch_taken_0x4e9e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E2Cu;
        // 0x4e9e30: 0xa2000009  sb          $zero, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9e2c) {
            ctx->pc = 0x4E9E38u;
            goto label_4e9e38;
        }
    }
    ctx->pc = 0x4E9E34u;
label_4e9e34:
    // 0x4e9e34: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x4e9e34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
label_4e9e38:
    // 0x4e9e38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e9e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9e3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e9e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9e44: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E44u;
        // 0x4e9e48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9E4Cu;
    // 0x4e9e4c: 0x0  nop
    ctx->pc = 0x4e9e4cu;
    // NOP
    // 0x4e9e50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e9e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e9e54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e9e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e9e58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e9e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e9e5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e9e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9e60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e9e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e9e64: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4e9e64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e9e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9e6c: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x4e9e6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e9e70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E9E70u;
    {
        const bool branch_taken_0x4e9e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E70u;
        // 0x4e9e74: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9e70) {
            ctx->pc = 0x4E9E80u;
            goto label_4e9e80;
        }
    }
    ctx->pc = 0x4E9E78u;
    // 0x4e9e78: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4E9E78u;
    {
        const bool branch_taken_0x4e9e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E78u;
        // 0x4e9e7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9e78) {
            ctx->pc = 0x4E9F7Cu;
            goto label_4e9f7c;
        }
    }
    ctx->pc = 0x4E9E80u;
label_4e9e80:
    // 0x4e9e80: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x4e9e80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4e9e84: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4E9E84u;
    {
        const bool branch_taken_0x4e9e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e9e84) {
            ctx->pc = 0x4E9E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9E84u;
            // 0x4e9e88: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9EB8u;
            goto label_4e9eb8;
        }
    }
    ctx->pc = 0x4E9E8Cu;
    // 0x4e9e8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e9e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9e90: 0xc13a672  jal         func_4E99C8
    ctx->pc = 0x4E9E90u;
    SET_GPR_U32(ctx, 31, 0x4E9E98u);
    ctx->pc = 0x4E9E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9E90u;
    // 0x4e9e94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E99C8u, 0x4E9E90u, 0x4E9E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9E98u;
label_4e9e98:
    // 0x4e9e98: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4e9e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e9e9c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4e9e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e9ea0: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4e9ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e9ea4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e9ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e9ea8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e9ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e9eac: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e9eacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4e9eb0: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x4e9eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e9eb4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4e9eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4e9eb8:
    // 0x4e9eb8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4e9eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4e9ebc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4E9EBCu;
    {
        const bool branch_taken_0x4e9ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9EBCu;
        // 0x4e9ec0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9ebc) {
            ctx->pc = 0x4E9F1Cu;
            goto label_4e9f1c;
        }
    }
    ctx->pc = 0x4E9EC4u;
    // 0x4e9ec4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e9ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e9ec8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e9ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e9ecc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4e9eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e9ed0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e9ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4e9ed4: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x4e9ed4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4e9ed8: 0x54640011  bnel        $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E9ED8u;
    {
        const bool branch_taken_0x4e9ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4e9ed8) {
            ctx->pc = 0x4E9EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9ED8u;
            // 0x4e9edc: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9F20u;
            goto label_4e9f20;
        }
    }
    ctx->pc = 0x4E9EE0u;
    // 0x4e9ee0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E9EE0u;
    SET_GPR_U32(ctx, 31, 0x4E9EE8u);
    ctx->pc = 0x4E9EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9EE0u;
    // 0x4e9ee4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E9EE0u, 0x4E9EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9EE8u;
label_4e9ee8:
    // 0x4e9ee8: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E9EE8u;
    {
        const bool branch_taken_0x4e9ee8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e9ee8) {
            ctx->pc = 0x4E9EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9EE8u;
            // 0x4e9eec: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9F20u;
            goto label_4e9f20;
        }
    }
    ctx->pc = 0x4E9EF0u;
    // 0x4e9ef0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e9ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e9ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9ef8: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4e9ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4e9efc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E9EFCu;
    SET_GPR_U32(ctx, 31, 0x4E9F04u);
    ctx->pc = 0x4E9F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9EFCu;
    // 0x4e9f00: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E9EFCu, 0x4E9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9F04u;
label_4e9f04:
    // 0x4e9f04: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4e9f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e9f08: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E9F08u;
    {
        const bool branch_taken_0x4e9f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9F08u;
        // 0x4e9f0c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9f08) {
            ctx->pc = 0x4E9F1Cu;
            goto label_4e9f1c;
        }
    }
    ctx->pc = 0x4E9F10u;
    // 0x4e9f10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e9f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9f14: 0xc185da0  jal         func_617680
    ctx->pc = 0x4E9F14u;
    SET_GPR_U32(ctx, 31, 0x4E9F1Cu);
    ctx->pc = 0x4E9F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9F14u;
    // 0x4e9f18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x4E9F14u, 0x4E9F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9F1Cu;
label_4e9f1c:
    // 0x4e9f1c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4e9f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4e9f20:
    // 0x4e9f20: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4e9f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4e9f24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E9F24u;
    {
        const bool branch_taken_0x4e9f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E9F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9F24u;
        // 0x4e9f28: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9f24) {
            ctx->pc = 0x4E9F34u;
            goto label_4e9f34;
        }
    }
    ctx->pc = 0x4E9F2Cu;
    // 0x4e9f2c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4E9F2Cu;
    {
        const bool branch_taken_0x4e9f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9F2Cu;
        // 0x4e9f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9f2c) {
            ctx->pc = 0x4E9F7Cu;
            goto label_4e9f7c;
        }
    }
    ctx->pc = 0x4E9F34u;
label_4e9f34:
    // 0x4e9f34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e9f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e9f38: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4e9f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4e9f3c: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4e9f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e9f40: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e9f40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4e9f44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e9f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e9f48: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4e9f48u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e9f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e9f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e9f50: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x4e9f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4e9f54: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e9f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e9f58: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e9f58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e9f5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e9f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e9f60: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4e9f60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4e9f64: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4e9f64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4e9f68: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x4e9f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4e9f6c: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x4e9f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x4e9f70: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x4e9f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9f74: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4e9f74u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4e9f78: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4e9f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4e9f7c:
    // 0x4e9f7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e9f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e9f80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e9f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9f84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e9f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9F8Cu;
        // 0x4e9f90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9F94u;
    // 0x4e9f94: 0x0  nop
    ctx->pc = 0x4e9f94u;
    // NOP
    // 0x4e9f98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e9f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e9f9c: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x4e9f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x4e9fa0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4e9fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4e9fa4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x4e9fa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e9fa8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4e9fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4e9fac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e9facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fb0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4e9fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4e9fb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fb8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4e9fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4e9fbc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E9FBCu;
    SET_GPR_U32(ctx, 31, 0x4E9FC4u);
    ctx->pc = 0x4E9FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9FBCu;
    // 0x4e9fc0: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E9FBCu, 0x4E9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9FC4u;
label_4e9fc4:
    // 0x4e9fc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4e9fc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fc8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4e9fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e9fcc: 0x1642003b  bne         $s2, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4E9FCCu;
    {
        const bool branch_taken_0x4e9fcc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9FCCu;
        // 0x4e9fd0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9fcc) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4E9FD4u;
    // 0x4e9fd4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e9fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e9fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fdc: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x4e9fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x4e9fe0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E9FE0u;
    SET_GPR_U32(ctx, 31, 0x4E9FE8u);
    ctx->pc = 0x4E9FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9FE0u;
    // 0x4e9fe4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E9FE0u, 0x4E9FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9FE8u;
label_4e9fe8:
    // 0x4e9fe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e9fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fec: 0x56120033  bnel        $s0, $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x4E9FECu;
    {
        const bool branch_taken_0x4e9fec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x4e9fec) {
            ctx->pc = 0x4E9FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9FECu;
            // 0x4e9ff0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4E9FF4u;
    // 0x4e9ff4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e9ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e9ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9ffc: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x4e9ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4ea000: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA000u;
    SET_GPR_U32(ctx, 31, 0x4EA008u);
    ctx->pc = 0x4EA004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA000u;
    // 0x4ea004: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA000u, 0x4EA008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA008u;
label_4ea008:
    // 0x4ea008: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ea008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea00c: 0x1650002b  bne         $s2, $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4EA00Cu;
    {
        const bool branch_taken_0x4ea00c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x4EA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA00Cu;
        // 0x4ea010: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea00c) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA014u;
    // 0x4ea014: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ea014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ea018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea01c: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x4ea01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ea020: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA020u;
    SET_GPR_U32(ctx, 31, 0x4EA028u);
    ctx->pc = 0x4EA024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA020u;
    // 0x4ea024: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA020u, 0x4EA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA028u;
label_4ea028:
    // 0x4ea028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea02c: 0x56120023  bnel        $s0, $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x4EA02Cu;
    {
        const bool branch_taken_0x4ea02c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ea02c) {
            ctx->pc = 0x4EA030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA02Cu;
            // 0x4ea030: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA034u;
    // 0x4ea034: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ea034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ea038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea03c: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x4ea03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4ea040: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA040u;
    SET_GPR_U32(ctx, 31, 0x4EA048u);
    ctx->pc = 0x4EA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA040u;
    // 0x4ea044: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA040u, 0x4EA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA048u;
label_4ea048:
    // 0x4ea048: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ea048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea04c: 0x1650001b  bne         $s2, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4EA04Cu;
    {
        const bool branch_taken_0x4ea04c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x4EA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA04Cu;
        // 0x4ea050: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea04c) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA054u;
    // 0x4ea054: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ea054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea058: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ea058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea05c: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x4ea05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x4ea060: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA060u;
    SET_GPR_U32(ctx, 31, 0x4EA068u);
    ctx->pc = 0x4EA064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA060u;
    // 0x4ea064: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA060u, 0x4EA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA068u;
label_4ea068:
    // 0x4ea068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea06c: 0x56120013  bnel        $s0, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x4EA06Cu;
    {
        const bool branch_taken_0x4ea06c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ea06c) {
            ctx->pc = 0x4EA070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA06Cu;
            // 0x4ea070: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA074u;
    // 0x4ea074: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ea074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ea078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea07c: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4ea07cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4ea080: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA080u;
    SET_GPR_U32(ctx, 31, 0x4EA088u);
    ctx->pc = 0x4EA084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA080u;
    // 0x4ea084: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA080u, 0x4EA088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA088u;
label_4ea088:
    // 0x4ea088: 0x1450000c  bne         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x4EA088u;
    {
        const bool branch_taken_0x4ea088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4EA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA088u;
        // 0x4ea08c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea088) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA090u;
    // 0x4ea090: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4EA090u;
    SET_GPR_U32(ctx, 31, 0x4EA098u);
    ctx->pc = 0x4EA094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA090u;
    // 0x4ea094: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4EA090u, 0x4EA098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA098u;
label_4ea098:
    // 0x4ea098: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EA098u;
    {
        const bool branch_taken_0x4ea098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA098u;
        // 0x4ea09c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea098) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA0A0u;
    // 0x4ea0a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea0a4: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4EA0A4u;
    SET_GPR_U32(ctx, 31, 0x4EA0ACu);
    ctx->pc = 0x4EA0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA0A4u;
    // 0x4ea0a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4EA0A4u, 0x4EA0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA0ACu;
label_4ea0ac:
    // 0x4ea0ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea0b0: 0xc15211a  jal         func_548468
    ctx->pc = 0x4EA0B0u;
    SET_GPR_U32(ctx, 31, 0x4EA0B8u);
    ctx->pc = 0x4EA0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA0B0u;
    // 0x4ea0b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x4EA0B0u, 0x4EA0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA0B8u;
label_4ea0b8:
    // 0x4ea0b8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4ea0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4ea0bc:
    // 0x4ea0bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ea0bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea0c0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4ea0c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ea0c4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4ea0c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ea0c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4ea0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ea0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA0CCu;
        // 0x4ea0d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA0D4u;
    // 0x4ea0d4: 0x0  nop
    ctx->pc = 0x4ea0d4u;
    // NOP
    // 0x4ea0d8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4ea0d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4ea0dc: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4ea0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4ea0e0: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x4ea0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x4ea0e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4ea0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ea0e8: 0x21c42  srl         $v1, $v0, 17
    ctx->pc = 0x4ea0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 17));
    // 0x4ea0ec: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x4ea0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x4ea0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA0F0u;
        // 0x4ea0f4: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA0F8u;
    // 0x4ea0f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ea0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ea0fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ea0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ea100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ea100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ea104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ea104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ea108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ea108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea10c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4ea10cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4ea110: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4ea110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4ea114: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4ea114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4ea118: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x4ea118u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ea11c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EA11Cu;
    SET_GPR_U32(ctx, 31, 0x4EA124u);
    ctx->pc = 0x4EA120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA11Cu;
    // 0x4ea120: 0xa2200150  sb          $zero, 0x150($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 336), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EA11Cu, 0x4EA124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA124u;
label_4ea124:
    // 0x4ea124: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x4ea124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4ea128: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EA128u;
    {
        const bool branch_taken_0x4ea128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA128u;
        // 0x4ea12c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea128) {
            ctx->pc = 0x4EA134u;
            goto label_4ea134;
        }
    }
    ctx->pc = 0x4EA130u;
    // 0x4ea130: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4ea130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4ea134:
    // 0x4ea134: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ea134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ea138: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ea138u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea13c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4ea13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ea140: 0x2407005a  addiu       $a3, $zero, 0x5A
    ctx->pc = 0x4ea140u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4ea144: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4ea144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4ea148: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ea148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ea14c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ea14cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ea150: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EA150u;
    SET_GPR_U32(ctx, 31, 0x4EA158u);
    ctx->pc = 0x4EA154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA150u;
    // 0x4ea154: 0xa22303fc  sb          $v1, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EA150u, 0x4EA158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA158u;
label_4ea158:
    // 0x4ea158: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4ea158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ea15c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4ea15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4ea160: 0x2405f7ff  addiu       $a1, $zero, -0x801
    ctx->pc = 0x4ea160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x4ea164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ea164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea168: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x4ea168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x4ea16c: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4ea16cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ea170: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4ea170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4ea174: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4ea174u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ea178: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4ea178u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4ea17c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ea17cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea180: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ea180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea184: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ea184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ea188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ea18c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA18Cu;
        // 0x4ea190: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA194u;
    // 0x4ea194: 0x0  nop
    ctx->pc = 0x4ea194u;
    // NOP
    // 0x4ea198: 0x90820151  lbu         $v0, 0x151($a0)
    ctx->pc = 0x4ea198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 337)));
    // 0x4ea19c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA19Cu;
        // 0x4ea1a0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA1A4u;
    // 0x4ea1a4: 0x0  nop
    ctx->pc = 0x4ea1a4u;
    // NOP
    // 0x4ea1a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ea1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ea1ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ea1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ea1b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ea1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ea1b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ea1b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea1b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ea1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ea1bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ea1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ea1c0: 0x92220150  lbu         $v0, 0x150($s1)
    ctx->pc = 0x4ea1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4ea1c4: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4EA1C4u;
    {
        const bool branch_taken_0x4ea1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA1C4u;
        // 0x4ea1c8: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea1c4) {
            ctx->pc = 0x4EA29Cu;
            goto label_4ea29c;
        }
    }
    ctx->pc = 0x4EA1CCu;
    // 0x4ea1cc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ea1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ea1d0: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4ea1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4ea1d4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4EA1D4u;
    {
        const bool branch_taken_0x4ea1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA1D4u;
        // 0x4ea1d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea1d4) {
            ctx->pc = 0x4EA29Cu;
            goto label_4ea29c;
        }
    }
    ctx->pc = 0x4EA1DCu;
    // 0x4ea1dc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EA1DCu;
    SET_GPR_U32(ctx, 31, 0x4EA1E4u);
    ctx->pc = 0x4EA1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA1DCu;
    // 0x4ea1e0: 0xa2220150  sb          $v0, 0x150($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 336), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EA1DCu, 0x4EA1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA1E4u;
label_4ea1e4:
    // 0x4ea1e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea1e8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4EA1E8u;
    SET_GPR_U32(ctx, 31, 0x4EA1F0u);
    ctx->pc = 0x4EA1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA1E8u;
    // 0x4ea1ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4EA1E8u, 0x4EA1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA1F0u;
label_4ea1f0:
    // 0x4ea1f0: 0x5450002b  bnel        $v0, $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4EA1F0u;
    {
        const bool branch_taken_0x4ea1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ea1f0) {
            ctx->pc = 0x4EA1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA1F0u;
            // 0x4ea1f4: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA2A0u;
            goto label_4ea2a0;
        }
    }
    ctx->pc = 0x4EA1F8u;
    // 0x4ea1f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ea1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea1fc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EA1FCu;
    SET_GPR_U32(ctx, 31, 0x4EA204u);
    ctx->pc = 0x4EA200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA1FCu;
    // 0x4ea200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EA1FCu, 0x4EA204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA204u;
label_4ea204:
    // 0x4ea204: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4EA204u;
    SET_GPR_U32(ctx, 31, 0x4EA20Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4EA204u, 0x4EA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA20Cu;
label_4ea20c:
    // 0x4ea20c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea214: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4EA214u;
    SET_GPR_U32(ctx, 31, 0x4EA21Cu);
    ctx->pc = 0x4EA218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA214u;
    // 0x4ea218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4EA214u, 0x4EA21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA21Cu;
label_4ea21c:
    // 0x4ea21c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4ea21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea220: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4ea220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4ea224: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4ea224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ea228: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x4ea228u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4ea22c: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4ea22cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4ea230: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4EA230u;
    {
        const bool branch_taken_0x4ea230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA230u;
        // 0x4ea234: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea230) {
            ctx->pc = 0x4EA25Cu;
            goto label_4ea25c;
        }
    }
    ctx->pc = 0x4EA238u;
    // 0x4ea238: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x4ea238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x4ea23c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ea23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea240: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4EA240u;
    SET_GPR_U32(ctx, 31, 0x4EA248u);
    ctx->pc = 0x4EA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA240u;
    // 0x4ea244: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4EA240u, 0x4EA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA248u;
label_4ea248:
    // 0x4ea248: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x4ea248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4ea24c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4EA24Cu;
    SET_GPR_U32(ctx, 31, 0x4EA254u);
    ctx->pc = 0x4EA250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA24Cu;
    // 0x4ea250: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4EA24Cu, 0x4EA254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA254u;
label_4ea254:
    // 0x4ea254: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4EA254u;
    {
        const bool branch_taken_0x4ea254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ea254) {
            ctx->pc = 0x4EA294u;
            goto label_4ea294;
        }
    }
    ctx->pc = 0x4EA25Cu;
label_4ea25c:
    // 0x4ea25c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4EA25Cu;
    SET_GPR_U32(ctx, 31, 0x4EA264u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4EA25Cu, 0x4EA264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA264u;
label_4ea264:
    // 0x4ea264: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EA264u;
    {
        const bool branch_taken_0x4ea264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA264u;
        // 0x4ea268: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea264) {
            ctx->pc = 0x4EA284u;
            goto label_4ea284;
        }
    }
    ctx->pc = 0x4EA26Cu;
    // 0x4ea26c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ea26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea270: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4ea270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4ea274: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4EA274u;
    SET_GPR_U32(ctx, 31, 0x4EA27Cu);
    ctx->pc = 0x4EA278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA274u;
    // 0x4ea278: 0xa603001c  sh          $v1, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4EA274u, 0x4EA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA27Cu;
label_4ea27c:
    // 0x4ea27c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA27Cu;
    {
        const bool branch_taken_0x4ea27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ea27c) {
            ctx->pc = 0x4EA294u;
            goto label_4ea294;
        }
    }
    ctx->pc = 0x4EA284u;
label_4ea284:
    // 0x4ea284: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4ea284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4ea288: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4ea288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4ea28c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4EA28Cu;
    SET_GPR_U32(ctx, 31, 0x4EA294u);
    ctx->pc = 0x4EA290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA28Cu;
    // 0x4ea290: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4EA28Cu, 0x4EA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA294u;
label_4ea294:
    // 0x4ea294: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x4EA294u;
    SET_GPR_U32(ctx, 31, 0x4EA29Cu);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x4EA294u, 0x4EA29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA29Cu;
label_4ea29c:
    // 0x4ea29c: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x4ea29cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_4ea2a0:
    // 0x4ea2a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4ea2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea2a4: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EA2A4u;
    {
        const bool branch_taken_0x4ea2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4EA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA2A4u;
        // 0x4ea2a8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea2a4) {
            ctx->pc = 0x4EA300u;
            goto label_4ea300;
        }
    }
    ctx->pc = 0x4EA2ACu;
    // 0x4ea2ac: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EA2ACu;
    {
        const bool branch_taken_0x4ea2ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ea2ac) {
            ctx->pc = 0x4EA2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA2ACu;
            // 0x4ea2b0: 0xa2240214  sb          $a0, 0x214($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA2C8u;
            goto label_4ea2c8;
        }
    }
    ctx->pc = 0x4EA2B4u;
    // 0x4ea2b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea2b8: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4EA2B8u;
    SET_GPR_U32(ctx, 31, 0x4EA2C0u);
    ctx->pc = 0x4EA2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA2B8u;
    // 0x4ea2bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4EA2B8u, 0x4EA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA2C0u;
label_4ea2c0:
    // 0x4ea2c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4EA2C0u;
    {
        const bool branch_taken_0x4ea2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA2C0u;
        // 0x4ea2c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea2c0) {
            ctx->pc = 0x4EA304u;
            goto label_4ea304;
        }
    }
    ctx->pc = 0x4EA2C8u;
label_4ea2c8:
    // 0x4ea2c8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ea2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ea2cc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ea2ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ea2d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ea2d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ea2d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ea2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ea2d8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ea2d8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea2dc: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4ea2dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ea2e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ea2e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ea2e4: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x4ea2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4ea2e8: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4ea2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4ea2ec: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ea2ecu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ea2f0: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4ea2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4ea2f4: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x4ea2f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4ea2f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EA2F8u;
    {
        const bool branch_taken_0x4ea2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA2F8u;
        // 0x4ea2fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea2f8) {
            ctx->pc = 0x4EA304u;
            goto label_4ea304;
        }
    }
    ctx->pc = 0x4EA300u;
label_4ea300:
    // 0x4ea300: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ea300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ea304:
    // 0x4ea304: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ea304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ea308: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ea308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ea30c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ea30cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ea310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea314: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA314u;
        // 0x4ea318: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA31Cu;
    // 0x4ea31c: 0x0  nop
    ctx->pc = 0x4ea31cu;
    // NOP
}
