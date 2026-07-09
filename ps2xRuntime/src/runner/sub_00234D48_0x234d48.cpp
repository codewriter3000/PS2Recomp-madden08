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

// Function: sub_00234D48
// Address: 0x234d48 - 0x234ea0
void sub_00234D48_0x234d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234D48_0x234d48");
#endif

    switch (ctx->pc) {
        case 0x234d6cu: goto label_234d6c;
        case 0x234d74u: goto label_234d74;
        case 0x234d7cu: goto label_234d7c;
        case 0x234d8cu: goto label_234d8c;
        case 0x234da4u: goto label_234da4;
        case 0x234dacu: goto label_234dac;
        case 0x234df4u: goto label_234df4;
        case 0x234dfcu: goto label_234dfc;
        case 0x234e08u: goto label_234e08;
        case 0x234e20u: goto label_234e20;
        case 0x234e38u: goto label_234e38;
        case 0x234e40u: goto label_234e40;
        case 0x234e50u: goto label_234e50;
        case 0x234e64u: goto label_234e64;
        case 0x234e7cu: goto label_234e7c;
        default: break;
    }

    ctx->pc = 0x234d48u;

    // 0x234d48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x234d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x234d4c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x234d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x234d50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x234d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x234d54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x234d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x234d58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x234d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x234d5c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x234d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x234d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234d64: 0xc08d2f2  jal         func_234BC8
    ctx->pc = 0x234D64u;
    SET_GPR_U32(ctx, 31, 0x234D6Cu);
    ctx->pc = 0x234D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D64u;
    // 0x234d68: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BC8u, 0x234D64u, 0x234D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D6Cu;
label_234d6c:
    // 0x234d6c: 0xc08d2f4  jal         func_234BD0
    ctx->pc = 0x234D6Cu;
    SET_GPR_U32(ctx, 31, 0x234D74u);
    ctx->pc = 0x234D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D6Cu;
    // 0x234d70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD0u, 0x234D6Cu, 0x234D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D74u;
label_234d74:
    // 0x234d74: 0xc08d2f6  jal         func_234BD8
    ctx->pc = 0x234D74u;
    SET_GPR_U32(ctx, 31, 0x234D7Cu);
    ctx->pc = 0x234D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D74u;
    // 0x234d78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD8u, 0x234D74u, 0x234D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D7Cu;
label_234d7c:
    // 0x234d7c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x234d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x234d80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x234d80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234d84: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x234D84u;
    SET_GPR_U32(ctx, 31, 0x234D8Cu);
    ctx->pc = 0x234D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D84u;
    // 0x234d88: 0x102603  sra         $a0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x234D84u, 0x234D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D8Cu;
label_234d8c:
    // 0x234d8c: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x234d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x234d90: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x234d90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234d94: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x234d94u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x234d98: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x234d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x234d9c: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x234D9Cu;
    SET_GPR_U32(ctx, 31, 0x234DA4u);
    ctx->pc = 0x234DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D9Cu;
    // 0x234da0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x234D9Cu, 0x234DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234DA4u;
label_234da4:
    // 0x234da4: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x234DA4u;
    SET_GPR_U32(ctx, 31, 0x234DACu);
    ctx->pc = 0x234DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234DA4u;
    // 0x234da8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x234DA4u, 0x234DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234DACu;
label_234dac:
    // 0x234dac: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x234DACu;
    {
        const bool branch_taken_0x234dac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x234DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DACu;
        // 0x234db0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234dac) {
            ctx->pc = 0x234DE0u;
            goto label_234de0;
        }
    }
    ctx->pc = 0x234DB4u;
    // 0x234db4: 0x1e600006  bgtz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x234DB4u;
    {
        const bool branch_taken_0x234db4 = (GPR_S32(ctx, 19) > 0);
        ctx->pc = 0x234DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DB4u;
        // 0x234db8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234db4) {
            ctx->pc = 0x234DD0u;
            goto label_234dd0;
        }
    }
    ctx->pc = 0x234DBCu;
    // 0x234dbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x234dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x234dc0: 0x12620021  beq         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x234DC0u;
    {
        const bool branch_taken_0x234dc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x234DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DC0u;
        // 0x234dc4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234dc0) {
            ctx->pc = 0x234E48u;
            goto label_234e48;
        }
    }
    ctx->pc = 0x234DC8u;
    // 0x234dc8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x234DC8u;
    {
        const bool branch_taken_0x234dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234dc8) {
            ctx->pc = 0x234E74u;
            goto label_234e74;
        }
    }
    ctx->pc = 0x234DD0u;
label_234dd0:
    // 0x234dd0: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x234DD0u;
    {
        const bool branch_taken_0x234dd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x234DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DD0u;
        // 0x234dd4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234dd0) {
            ctx->pc = 0x234E04u;
            goto label_234e04;
        }
    }
    ctx->pc = 0x234DD8u;
    // 0x234dd8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x234DD8u;
    {
        const bool branch_taken_0x234dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234dd8) {
            ctx->pc = 0x234E74u;
            goto label_234e74;
        }
    }
    ctx->pc = 0x234DE0u;
label_234de0:
    // 0x234de0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x234de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x234de4: 0x16220023  bne         $s1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x234DE4u;
    {
        const bool branch_taken_0x234de4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x234DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DE4u;
        // 0x234de8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234de4) {
            ctx->pc = 0x234E74u;
            goto label_234e74;
        }
    }
    ctx->pc = 0x234DECu;
    // 0x234dec: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x234DECu;
    SET_GPR_U32(ctx, 31, 0x234DF4u);
    ctx->pc = 0x234DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234DECu;
    // 0x234df0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x234DECu, 0x234DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234DF4u;
label_234df4:
    // 0x234df4: 0xc08d350  jal         func_234D40
    ctx->pc = 0x234DF4u;
    SET_GPR_U32(ctx, 31, 0x234DFCu);
    ctx->pc = 0x234DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234DF4u;
    // 0x234df8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D40u, 0x234DF4u, 0x234DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234DFCu;
label_234dfc:
    // 0x234dfc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x234DFCu;
    {
        const bool branch_taken_0x234dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234dfc) {
            ctx->pc = 0x234E74u;
            goto label_234e74;
        }
    }
    ctx->pc = 0x234E04u;
label_234e04:
    // 0x234e04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x234e04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_234e08:
    // 0x234e08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x234e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234e0c: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x234e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x234e10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x234e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234e14: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x234e14u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x234e18: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x234E18u;
    SET_GPR_U32(ctx, 31, 0x234E20u);
    ctx->pc = 0x234E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234E18u;
    // 0x234e1c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x234E18u, 0x234E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234E20u;
label_234e20:
    // 0x234e20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x234E20u;
    {
        const bool branch_taken_0x234e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234e20) {
            ctx->pc = 0x234E38u;
            goto label_234e38;
        }
    }
    ctx->pc = 0x234E28u;
    // 0x234e28: 0x1611fff7  bne         $s0, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x234E28u;
    {
        const bool branch_taken_0x234e28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x234E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E28u;
        // 0x234e2c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e28) {
            ctx->pc = 0x234E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_234e08;
        }
    }
    ctx->pc = 0x234E30u;
    // 0x234e30: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x234E30u;
    {
        const bool branch_taken_0x234e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234e30) {
            ctx->pc = 0x234E74u;
            goto label_234e74;
        }
    }
    ctx->pc = 0x234E38u;
label_234e38:
    // 0x234e38: 0xc08d350  jal         func_234D40
    ctx->pc = 0x234E38u;
    SET_GPR_U32(ctx, 31, 0x234E40u);
    ctx->pc = 0x234E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234E38u;
    // 0x234e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D40u, 0x234E38u, 0x234E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234E40u;
label_234e40:
    // 0x234e40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x234E40u;
    {
        const bool branch_taken_0x234e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234e40) {
            ctx->pc = 0x234E74u;
            goto label_234e74;
        }
    }
    ctx->pc = 0x234E48u;
label_234e48:
    // 0x234e48: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x234e48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x234e4c: 0x270800a  movz        $s0, $s3, $s0
    ctx->pc = 0x234e4cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
label_234e50:
    // 0x234e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x234e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234e54: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x234e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x234e58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x234e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234e5c: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x234E5Cu;
    SET_GPR_U32(ctx, 31, 0x234E64u);
    ctx->pc = 0x234E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234E5Cu;
    // 0x234e60: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x234E5Cu, 0x234E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234E64u;
label_234e64:
    // 0x234e64: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x234E64u;
    {
        const bool branch_taken_0x234e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234e64) {
            ctx->pc = 0x234E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_234e38;
        }
    }
    ctx->pc = 0x234E6Cu;
    // 0x234e6c: 0x1611fff8  bne         $s0, $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x234E6Cu;
    {
        const bool branch_taken_0x234e6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x234E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E6Cu;
        // 0x234e70: 0x270800a  movz        $s0, $s3, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e6c) {
            ctx->pc = 0x234E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_234e50;
        }
    }
    ctx->pc = 0x234E74u;
label_234e74:
    // 0x234e74: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x234E74u;
    SET_GPR_U32(ctx, 31, 0x234E7Cu);
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x234E74u, 0x234E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234E7Cu;
label_234e7c:
    // 0x234e7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x234e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x234e80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x234e80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234e84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x234e84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234e88: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x234e88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234e8c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x234e8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234e94: 0x3e00008  jr          $ra
    ctx->pc = 0x234E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E94u;
        // 0x234e98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234E9Cu;
    // 0x234e9c: 0x0  nop
    ctx->pc = 0x234e9cu;
    // NOP
}
