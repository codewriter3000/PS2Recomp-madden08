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

// Function: FUN_00686708
// Address: 0x686708 - 0x6868d8
void FUN_00686708_0x686708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00686708_0x686708");
#endif

    switch (ctx->pc) {
        case 0x686720u: goto label_686720;
        case 0x686728u: goto label_686728;
        case 0x686770u: goto label_686770;
        case 0x686778u: goto label_686778;
        case 0x6867acu: goto label_6867ac;
        case 0x6867c4u: goto label_6867c4;
        case 0x6867ccu: goto label_6867cc;
        case 0x6867e0u: goto label_6867e0;
        case 0x6867f4u: goto label_6867f4;
        case 0x6867fcu: goto label_6867fc;
        case 0x686808u: goto label_686808;
        case 0x686810u: goto label_686810;
        case 0x686818u: goto label_686818;
        case 0x686828u: goto label_686828;
        case 0x686830u: goto label_686830;
        case 0x686844u: goto label_686844;
        case 0x686858u: goto label_686858;
        case 0x686860u: goto label_686860;
        case 0x686884u: goto label_686884;
        case 0x686898u: goto label_686898;
        case 0x6868a4u: goto label_6868a4;
        case 0x6868b4u: goto label_6868b4;
        case 0x6868bcu: goto label_6868bc;
        case 0x6868c4u: goto label_6868c4;
        default: break;
    }

    ctx->pc = 0x686708u;

    // 0x686708: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x686708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68670c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68670cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x686710: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x686710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x686714: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x686714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x686718: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x686718u;
    SET_GPR_U32(ctx, 31, 0x686720u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x686718u, 0x686720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686720u;
label_686720:
    // 0x686720: 0xc1c41ea  jal         func_7107A8
    ctx->pc = 0x686720u;
    SET_GPR_U32(ctx, 31, 0x686728u);
    ctx->pc = 0x686724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686720u;
    // 0x686724: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x686720u, 0x686728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686728u;
label_686728:
    // 0x686728: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x686728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x68672c: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x68672Cu;
    {
        const bool branch_taken_0x68672c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x686730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68672Cu;
        // 0x686730: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68672c) {
            ctx->pc = 0x6867BCu;
            goto label_6867bc;
        }
    }
    ctx->pc = 0x686734u;
    // 0x686734: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x686734u;
    {
        const bool branch_taken_0x686734 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x686738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686734u;
        // 0x686738: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686734) {
            ctx->pc = 0x6867BCu;
            goto label_6867bc;
        }
    }
    ctx->pc = 0x68673Cu;
    // 0x68673c: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x68673Cu;
    {
        const bool branch_taken_0x68673c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x686740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68673Cu;
        // 0x686740: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68673c) {
            ctx->pc = 0x6867BCu;
            goto label_6867bc;
        }
    }
    ctx->pc = 0x686744u;
    // 0x686744: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x686744u;
    {
        const bool branch_taken_0x686744 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x686748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686744u;
        // 0x686748: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686744) {
            ctx->pc = 0x6867BCu;
            goto label_6867bc;
        }
    }
    ctx->pc = 0x68674Cu;
    // 0x68674c: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x68674Cu;
    {
        const bool branch_taken_0x68674c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x686750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68674Cu;
        // 0x686750: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68674c) {
            ctx->pc = 0x6867BCu;
            goto label_6867bc;
        }
    }
    ctx->pc = 0x686754u;
    // 0x686754: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x686754u;
    {
        const bool branch_taken_0x686754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x686758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686754u;
        // 0x686758: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686754) {
            ctx->pc = 0x6867BCu;
            goto label_6867bc;
        }
    }
    ctx->pc = 0x68675Cu;
    // 0x68675c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x68675Cu;
    {
        const bool branch_taken_0x68675c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x68675c) {
            ctx->pc = 0x6867BCu;
            goto label_6867bc;
        }
    }
    ctx->pc = 0x686764u;
    // 0x686764: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x686764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686768: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x686768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68676c: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x68676cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_686770:
    // 0x686770: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x686770u;
    SET_GPR_U32(ctx, 31, 0x686778u);
    ctx->pc = 0x686774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686770u;
    // 0x686774: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x686770u, 0x686778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686778u;
label_686778:
    // 0x686778: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x686778u;
    {
        const bool branch_taken_0x686778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x686778) {
            ctx->pc = 0x68677Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686778u;
            // 0x68677c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6867B0u;
            goto label_6867b0;
        }
    }
    ctx->pc = 0x686780u;
    // 0x686780: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x686780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x686784: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x686784u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x686788: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x686788u;
    {
        const bool branch_taken_0x686788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686788u;
        // 0x68678c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686788) {
            ctx->pc = 0x68679Cu;
            goto label_68679c;
        }
    }
    ctx->pc = 0x686790u;
    // 0x686790: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x686790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x686794: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x686794u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686798: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x686798u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_68679c:
    // 0x68679c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x68679Cu;
    {
        const bool branch_taken_0x68679c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x68679c) {
            ctx->pc = 0x6867A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68679Cu;
            // 0x6867a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6867B0u;
            goto label_6867b0;
        }
    }
    ctx->pc = 0x6867A4u;
    // 0x6867a4: 0xc18ddc8  jal         func_637720
    ctx->pc = 0x6867A4u;
    SET_GPR_U32(ctx, 31, 0x6867ACu);
    ctx->pc = 0x6867A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6867A4u;
    // 0x6867a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637720u, 0x6867A4u, 0x6867ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6867ACu;
label_6867ac:
    // 0x6867ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6867acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6867b0:
    // 0x6867b0: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x6867b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x6867b4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6867B4u;
    {
        const bool branch_taken_0x6867b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6867B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6867B4u;
        // 0x6867b8: 0x102600  sll         $a0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6867b4) {
            ctx->pc = 0x686770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_686770;
        }
    }
    ctx->pc = 0x6867BCu;
label_6867bc:
    // 0x6867bc: 0xc1a2104  jal         func_688410
    ctx->pc = 0x6867BCu;
    SET_GPR_U32(ctx, 31, 0x6867C4u);
    ctx->pc = 0x688410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688410u, 0x6867BCu, 0x6867C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6867C4u;
label_6867c4:
    // 0x6867c4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6867C4u;
    SET_GPR_U32(ctx, 31, 0x6867CCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6867C4u, 0x6867CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6867CCu;
label_6867cc:
    // 0x6867cc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6867ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6867d0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6867D0u;
    {
        const bool branch_taken_0x6867d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6867D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6867D0u;
        // 0x6867d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6867d0) {
            ctx->pc = 0x6867ECu;
            goto label_6867ec;
        }
    }
    ctx->pc = 0x6867D8u;
    // 0x6867d8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6867D8u;
    SET_GPR_U32(ctx, 31, 0x6867E0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6867D8u, 0x6867E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6867E0u;
label_6867e0:
    // 0x6867e0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x6867e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6867e4: 0x14430031  bne         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x6867E4u;
    {
        const bool branch_taken_0x6867e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6867E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6867E4u;
        // 0x6867e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6867e4) {
            ctx->pc = 0x6868ACu;
            goto label_6868ac;
        }
    }
    ctx->pc = 0x6867ECu;
label_6867ec:
    // 0x6867ec: 0xc1056fc  jal         func_415BF0
    ctx->pc = 0x6867ECu;
    SET_GPR_U32(ctx, 31, 0x6867F4u);
    ctx->pc = 0x6867F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6867ECu;
    // 0x6867f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415BF0u, 0x6867ECu, 0x6867F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6867F4u;
label_6867f4:
    // 0x6867f4: 0xc1a354c  jal         func_68D530
    ctx->pc = 0x6867F4u;
    SET_GPR_U32(ctx, 31, 0x6867FCu);
    ctx->pc = 0x68D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D530u, 0x6867F4u, 0x6867FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6867FCu;
label_6867fc:
    // 0x6867fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6867fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686800: 0xc1058c8  jal         func_416320
    ctx->pc = 0x686800u;
    SET_GPR_U32(ctx, 31, 0x686808u);
    ctx->pc = 0x686804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686800u;
    // 0x686804: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416320u, 0x686800u, 0x686808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686808u;
label_686808:
    // 0x686808: 0xc105876  jal         func_4161D8
    ctx->pc = 0x686808u;
    SET_GPR_U32(ctx, 31, 0x686810u);
    ctx->pc = 0x4161D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4161D8u, 0x686808u, 0x686810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686810u;
label_686810:
    // 0x686810: 0xc1a3548  jal         func_68D520
    ctx->pc = 0x686810u;
    SET_GPR_U32(ctx, 31, 0x686818u);
    ctx->pc = 0x68D520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D520u, 0x686810u, 0x686818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686818u;
label_686818:
    // 0x686818: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x686818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68681c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68681cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686820: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x686820u;
    SET_GPR_U32(ctx, 31, 0x686828u);
    ctx->pc = 0x686824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686820u;
    // 0x686824: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x686820u, 0x686828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686828u;
label_686828:
    // 0x686828: 0xc1a3534  jal         func_68D4D0
    ctx->pc = 0x686828u;
    SET_GPR_U32(ctx, 31, 0x686830u);
    ctx->pc = 0x68D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4D0u, 0x686828u, 0x686830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686830u;
label_686830:
    // 0x686830: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x686830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x686834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x686834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686838: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x686838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68683c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x68683Cu;
    SET_GPR_U32(ctx, 31, 0x686844u);
    ctx->pc = 0x686840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68683Cu;
    // 0x686840: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x68683Cu, 0x686844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686844u;
label_686844:
    // 0x686844: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x686844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686848: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x686848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68684c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x68684cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x686850: 0xc105802  jal         func_416008
    ctx->pc = 0x686850u;
    SET_GPR_U32(ctx, 31, 0x686858u);
    ctx->pc = 0x686854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686850u;
    // 0x686854: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x686850u, 0x686858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686858u;
label_686858:
    // 0x686858: 0xc105944  jal         func_416510
    ctx->pc = 0x686858u;
    SET_GPR_U32(ctx, 31, 0x686860u);
    ctx->pc = 0x68685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686858u;
    // 0x68685c: 0x3c10008e  lui         $s0, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416510u, 0x686858u, 0x686860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686860u;
label_686860:
    // 0x686860: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x686860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x686864: 0x2610ba28  addiu       $s0, $s0, -0x45D8
    ctx->pc = 0x686864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949416));
    // 0x686868: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x686868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x68686c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x68686cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x686870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x686870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686874: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x686874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x686878: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x686878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68687c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68687Cu;
    SET_GPR_U32(ctx, 31, 0x686884u);
    ctx->pc = 0x686880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68687Cu;
    // 0x686880: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68687Cu, 0x686884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686884u;
label_686884:
    // 0x686884: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x686884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686888: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x686888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68688c: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x68688cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x686890: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x686890u;
    SET_GPR_U32(ctx, 31, 0x686898u);
    ctx->pc = 0x686894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686890u;
    // 0x686894: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x686890u, 0x686898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686898u;
label_686898:
    // 0x686898: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x686898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x68689c: 0xc1050f4  jal         func_4143D0
    ctx->pc = 0x68689Cu;
    SET_GPR_U32(ctx, 31, 0x6868A4u);
    ctx->pc = 0x6868A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68689Cu;
    // 0x6868a0: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143D0u, 0x68689Cu, 0x6868A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6868A4u;
label_6868a4:
    // 0x6868a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6868A4u;
    {
        const bool branch_taken_0x6868a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6868a4) {
            ctx->pc = 0x6868B4u;
            goto label_6868b4;
        }
    }
    ctx->pc = 0x6868ACu;
label_6868ac:
    // 0x6868ac: 0xc1a2092  jal         func_688248
    ctx->pc = 0x6868ACu;
    SET_GPR_U32(ctx, 31, 0x6868B4u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x6868ACu, 0x6868B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6868B4u;
label_6868b4:
    // 0x6868b4: 0xc1a289c  jal         func_68A270
    ctx->pc = 0x6868B4u;
    SET_GPR_U32(ctx, 31, 0x6868BCu);
    ctx->pc = 0x68A270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A270u, 0x6868B4u, 0x6868BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6868BCu;
label_6868bc:
    // 0x6868bc: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6868BCu;
    SET_GPR_U32(ctx, 31, 0x6868C4u);
    ctx->pc = 0x6868C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6868BCu;
    // 0x6868c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6868BCu, 0x6868C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6868C4u;
label_6868c4:
    // 0x6868c4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6868c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6868c8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6868c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6868cc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6868ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6868d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6868D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6868D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6868D0u;
        // 0x6868d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6868D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6868D8u;
}
