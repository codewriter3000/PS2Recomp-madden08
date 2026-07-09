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

// Function: FUN_005b9ce8
// Address: 0x5b9ce8 - 0x5b9df0
void FUN_005b9ce8_0x5b9ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b9ce8_0x5b9ce8");
#endif

    switch (ctx->pc) {
        case 0x5b9d14u: goto label_5b9d14;
        case 0x5b9d30u: goto label_5b9d30;
        case 0x5b9d5cu: goto label_5b9d5c;
        case 0x5b9d64u: goto label_5b9d64;
        case 0x5b9d7cu: goto label_5b9d7c;
        case 0x5b9d84u: goto label_5b9d84;
        case 0x5b9d9cu: goto label_5b9d9c;
        case 0x5b9da8u: goto label_5b9da8;
        case 0x5b9dc4u: goto label_5b9dc4;
        case 0x5b9dd4u: goto label_5b9dd4;
        default: break;
    }

    ctx->pc = 0x5b9ce8u;

    // 0x5b9ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b9ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b9cec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b9cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b9cf0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b9cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b9cf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5b9cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5b9cf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5b9cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5b9cfc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5b9cfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b9d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9d04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9D04u;
    {
        const bool branch_taken_0x5b9d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9D04u;
        // 0x5b9d08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9d04) {
            ctx->pc = 0x5B9D1Cu;
            goto label_5b9d1c;
        }
    }
    ctx->pc = 0x5B9D0Cu;
    // 0x5b9d0c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B9D0Cu;
    SET_GPR_U32(ctx, 31, 0x5B9D14u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B9D0Cu, 0x5B9D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D14u;
label_5b9d14:
    // 0x5b9d14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9D14u;
    {
        const bool branch_taken_0x5b9d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9D14u;
        // 0x5b9d18: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9d14) {
            ctx->pc = 0x5B9D24u;
            goto label_5b9d24;
        }
    }
    ctx->pc = 0x5B9D1Cu;
label_5b9d1c:
    // 0x5b9d1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b9d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9d20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b9d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b9d24:
    // 0x5b9d24: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5b9d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5b9d28: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5B9D28u;
    SET_GPR_U32(ctx, 31, 0x5B9D30u);
    ctx->pc = 0x5B9D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D28u;
    // 0x5b9d2c: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5B9D28u, 0x5B9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D30u;
label_5b9d30:
    // 0x5b9d30: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5b9d30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5b9d34: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5b9d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5b9d38: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5b9d38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5b9d3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9D3Cu;
    {
        const bool branch_taken_0x5b9d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9D3Cu;
        // 0x5b9d40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9d3c) {
            ctx->pc = 0x5B9D4Cu;
            goto label_5b9d4c;
        }
    }
    ctx->pc = 0x5B9D44u;
    // 0x5b9d44: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5b9d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5b9d48: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5b9d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5b9d4c:
    // 0x5b9d4c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5b9d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5b9d50: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5b9d50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5b9d54: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5B9D54u;
    SET_GPR_U32(ctx, 31, 0x5B9D5Cu);
    ctx->pc = 0x5B9D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D54u;
    // 0x5b9d58: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5B9D54u, 0x5B9D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D5Cu;
label_5b9d5c:
    // 0x5b9d5c: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5B9D5Cu;
    SET_GPR_U32(ctx, 31, 0x5B9D64u);
    ctx->pc = 0x5B9D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D5Cu;
    // 0x5b9d60: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5B9D5Cu, 0x5B9D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D64u;
label_5b9d64:
    // 0x5b9d64: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5b9d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5b9d68: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5b9d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b9d6c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5b9d6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5b9d70: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x5b9d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x5b9d74: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5B9D74u;
    SET_GPR_U32(ctx, 31, 0x5B9D7Cu);
    ctx->pc = 0x5B9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D74u;
    // 0x5b9d78: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5B9D74u, 0x5B9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D7Cu;
label_5b9d7c:
    // 0x5b9d7c: 0xc11d384  jal         func_474E10
    ctx->pc = 0x5B9D7Cu;
    SET_GPR_U32(ctx, 31, 0x5B9D84u);
    ctx->pc = 0x5B9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D7Cu;
    // 0x5b9d80: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E10u, 0x5B9D7Cu, 0x5B9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D84u;
label_5b9d84:
    // 0x5b9d84: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5b9d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5b9d88: 0x9063e134  lbu         $v1, -0x1ECC($v1)
    ctx->pc = 0x5b9d88u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90E134u));
    // 0x5b9d8c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9D8Cu;
    {
        const bool branch_taken_0x5b9d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9D8Cu;
        // 0x5b9d90: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9d8c) {
            ctx->pc = 0x5B9DA0u;
            goto label_5b9da0;
        }
    }
    ctx->pc = 0x5B9D94u;
    // 0x5b9d94: 0xc1055e6  jal         func_415798
    ctx->pc = 0x5B9D94u;
    SET_GPR_U32(ctx, 31, 0x5B9D9Cu);
    ctx->pc = 0x415798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415798u, 0x5B9D94u, 0x5B9D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D9Cu;
label_5b9d9c:
    // 0x5b9d9c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5b9d9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5b9da0:
    // 0x5b9da0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5B9DA0u;
    SET_GPR_U32(ctx, 31, 0x5B9DA8u);
    ctx->pc = 0x5B9DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9DA0u;
    // 0x5b9da4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5B9DA0u, 0x5B9DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9DA8u;
label_5b9da8:
    // 0x5b9da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b9da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b9dac: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5b9dacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5b9db0: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x5b9db0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5b9db4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9DB4u;
    {
        const bool branch_taken_0x5b9db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9DB4u;
        // 0x5b9db8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9db4) {
            ctx->pc = 0x5B9DDCu;
            goto label_5b9ddc;
        }
    }
    ctx->pc = 0x5B9DBCu;
    // 0x5b9dbc: 0xc11ec4c  jal         func_47B130
    ctx->pc = 0x5B9DBCu;
    SET_GPR_U32(ctx, 31, 0x5B9DC4u);
    ctx->pc = 0x5B9DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9DBCu;
    // 0x5b9dc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B130u, 0x5B9DBCu, 0x5B9DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9DC4u;
label_5b9dc4:
    // 0x5b9dc4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9DC4u;
    {
        const bool branch_taken_0x5b9dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9dc4) {
            ctx->pc = 0x5B9DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9DC4u;
            // 0x5b9dc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9DD8u;
            goto label_5b9dd8;
        }
    }
    ctx->pc = 0x5B9DCCu;
    // 0x5b9dcc: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x5B9DCCu;
    SET_GPR_U32(ctx, 31, 0x5B9DD4u);
    ctx->pc = 0x5B9DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9DCCu;
    // 0x5b9dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x5B9DCCu, 0x5B9DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9DD4u;
label_5b9dd4:
    // 0x5b9dd4: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5b9dd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5b9dd8:
    // 0x5b9dd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b9dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b9ddc:
    // 0x5b9ddc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5b9ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9de0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5b9de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b9de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9de8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9DE8u;
        // 0x5b9dec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9DF0u;
}
