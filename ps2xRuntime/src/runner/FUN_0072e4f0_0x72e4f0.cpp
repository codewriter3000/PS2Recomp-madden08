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

// Function: FUN_0072e4f0
// Address: 0x72e4f0 - 0x72e770
void FUN_0072e4f0_0x72e4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072e4f0_0x72e4f0");
#endif

    switch (ctx->pc) {
        case 0x72e514u: goto label_72e514;
        case 0x72e51cu: goto label_72e51c;
        case 0x72e52cu: goto label_72e52c;
        case 0x72e53cu: goto label_72e53c;
        case 0x72e584u: goto label_72e584;
        case 0x72e5ccu: goto label_72e5cc;
        case 0x72e614u: goto label_72e614;
        case 0x72e61cu: goto label_72e61c;
        case 0x72e67cu: goto label_72e67c;
        case 0x72e6e4u: goto label_72e6e4;
        default: break;
    }

    ctx->pc = 0x72e4f0u;

    // 0x72e4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x72e4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72e4f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x72e4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x72e4f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x72e4f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e4fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72e4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72e500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x72e500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72e504: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72e504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72e508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72e508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72e50c: 0xc1765b0  jal         func_5D96C0
    ctx->pc = 0x72E50Cu;
    SET_GPR_U32(ctx, 31, 0x72E514u);
    ctx->pc = 0x72E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E50Cu;
    // 0x72e510: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D96C0u, 0x72E50Cu, 0x72E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E514u;
label_72e514:
    // 0x72e514: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x72E514u;
    SET_GPR_U32(ctx, 31, 0x72E51Cu);
    ctx->pc = 0x72E518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E514u;
    // 0x72e518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x72E514u, 0x72E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E51Cu;
label_72e51c:
    // 0x72e51c: 0x1602008e  bne         $s0, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x72E51Cu;
    {
        const bool branch_taken_0x72e51c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E51Cu;
        // 0x72e520: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e51c) {
            ctx->pc = 0x72E758u;
            goto label_72e758;
        }
    }
    ctx->pc = 0x72E524u;
    // 0x72e524: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x72E524u;
    SET_GPR_U32(ctx, 31, 0x72E52Cu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x72E524u, 0x72E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E52Cu;
label_72e52c:
    // 0x72e52c: 0x1440008a  bnez        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x72E52Cu;
    {
        const bool branch_taken_0x72e52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E52Cu;
        // 0x72e530: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e52c) {
            ctx->pc = 0x72E758u;
            goto label_72e758;
        }
    }
    ctx->pc = 0x72E534u;
    // 0x72e534: 0xc176158  jal         func_5D8560
    ctx->pc = 0x72E534u;
    SET_GPR_U32(ctx, 31, 0x72E53Cu);
    ctx->pc = 0x72E538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E534u;
    // 0x72e538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8560u, 0x72E534u, 0x72E53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E53Cu;
label_72e53c:
    // 0x72e53c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72e53cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e540: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x72e540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x72e544: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72E544u;
    {
        const bool branch_taken_0x72e544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E544u;
        // 0x72e548: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e544) {
            ctx->pc = 0x72E578u;
            goto label_72e578;
        }
    }
    ctx->pc = 0x72E54Cu;
    // 0x72e54c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E54Cu;
    {
        const bool branch_taken_0x72e54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E54Cu;
        // 0x72e550: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e54c) {
            ctx->pc = 0x72E564u;
            goto label_72e564;
        }
    }
    ctx->pc = 0x72E554u;
    // 0x72e554: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72E554u;
    {
        const bool branch_taken_0x72e554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72e554) {
            ctx->pc = 0x72E558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E554u;
            // 0x72e558: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E57Cu;
            goto label_72e57c;
        }
    }
    ctx->pc = 0x72E55Cu;
    // 0x72e55c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72E55Cu;
    {
        const bool branch_taken_0x72e55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e55c) {
            ctx->pc = 0x72E57Cu;
            goto label_72e57c;
        }
    }
    ctx->pc = 0x72E564u;
label_72e564:
    // 0x72e564: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x72e564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x72e568: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E568u;
    {
        const bool branch_taken_0x72e568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72e568) {
            ctx->pc = 0x72E56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E568u;
            // 0x72e56c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E57Cu;
            goto label_72e57c;
        }
    }
    ctx->pc = 0x72E570u;
    // 0x72e570: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72E570u;
    {
        const bool branch_taken_0x72e570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e570) {
            ctx->pc = 0x72E57Cu;
            goto label_72e57c;
        }
    }
    ctx->pc = 0x72E578u;
label_72e578:
    // 0x72e578: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x72e578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_72e57c:
    // 0x72e57c: 0xc1761ea  jal         func_5D87A8
    ctx->pc = 0x72E57Cu;
    SET_GPR_U32(ctx, 31, 0x72E584u);
    ctx->pc = 0x72E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E57Cu;
    // 0x72e580: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D87A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D87A8u, 0x72E57Cu, 0x72E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E584u;
label_72e584:
    // 0x72e584: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72e584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e588: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72e588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72e58c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72E58Cu;
    {
        const bool branch_taken_0x72e58c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E58Cu;
        // 0x72e590: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e58c) {
            ctx->pc = 0x72E5C0u;
            goto label_72e5c0;
        }
    }
    ctx->pc = 0x72E594u;
    // 0x72e594: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E594u;
    {
        const bool branch_taken_0x72e594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E594u;
        // 0x72e598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e594) {
            ctx->pc = 0x72E5ACu;
            goto label_72e5ac;
        }
    }
    ctx->pc = 0x72E59Cu;
    // 0x72e59c: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72E59Cu;
    {
        const bool branch_taken_0x72e59c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72e59c) {
            ctx->pc = 0x72E5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E59Cu;
            // 0x72e5a0: 0x36310008  ori         $s1, $s1, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E5C4u;
            goto label_72e5c4;
        }
    }
    ctx->pc = 0x72E5A4u;
    // 0x72e5a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72E5A4u;
    {
        const bool branch_taken_0x72e5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e5a4) {
            ctx->pc = 0x72E5C4u;
            goto label_72e5c4;
        }
    }
    ctx->pc = 0x72E5ACu;
label_72e5ac:
    // 0x72e5ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72e5b0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E5B0u;
    {
        const bool branch_taken_0x72e5b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72e5b0) {
            ctx->pc = 0x72E5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E5B0u;
            // 0x72e5b4: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E5C4u;
            goto label_72e5c4;
        }
    }
    ctx->pc = 0x72E5B8u;
    // 0x72e5b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72E5B8u;
    {
        const bool branch_taken_0x72e5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e5b8) {
            ctx->pc = 0x72E5C4u;
            goto label_72e5c4;
        }
    }
    ctx->pc = 0x72E5C0u;
label_72e5c0:
    // 0x72e5c0: 0x36310010  ori         $s1, $s1, 0x10
    ctx->pc = 0x72e5c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
label_72e5c4:
    // 0x72e5c4: 0xc17629e  jal         func_5D8A78
    ctx->pc = 0x72E5C4u;
    SET_GPR_U32(ctx, 31, 0x72E5CCu);
    ctx->pc = 0x72E5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E5C4u;
    // 0x72e5c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8A78u, 0x72E5C4u, 0x72E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E5CCu;
label_72e5cc:
    // 0x72e5cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72e5ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e5d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72e5d4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72E5D4u;
    {
        const bool branch_taken_0x72e5d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E5D4u;
        // 0x72e5d8: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e5d4) {
            ctx->pc = 0x72E608u;
            goto label_72e608;
        }
    }
    ctx->pc = 0x72E5DCu;
    // 0x72e5dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E5DCu;
    {
        const bool branch_taken_0x72e5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E5DCu;
        // 0x72e5e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e5dc) {
            ctx->pc = 0x72E5F4u;
            goto label_72e5f4;
        }
    }
    ctx->pc = 0x72E5E4u;
    // 0x72e5e4: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72E5E4u;
    {
        const bool branch_taken_0x72e5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72e5e4) {
            ctx->pc = 0x72E5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E5E4u;
            // 0x72e5e8: 0x36310040  ori         $s1, $s1, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E60Cu;
            goto label_72e60c;
        }
    }
    ctx->pc = 0x72E5ECu;
    // 0x72e5ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72E5ECu;
    {
        const bool branch_taken_0x72e5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e5ec) {
            ctx->pc = 0x72E60Cu;
            goto label_72e60c;
        }
    }
    ctx->pc = 0x72E5F4u;
label_72e5f4:
    // 0x72e5f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72e5f8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E5F8u;
    {
        const bool branch_taken_0x72e5f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72e5f8) {
            ctx->pc = 0x72E5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E5F8u;
            // 0x72e5fc: 0x36310100  ori         $s1, $s1, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E60Cu;
            goto label_72e60c;
        }
    }
    ctx->pc = 0x72E600u;
    // 0x72e600: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72E600u;
    {
        const bool branch_taken_0x72e600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e600) {
            ctx->pc = 0x72E60Cu;
            goto label_72e60c;
        }
    }
    ctx->pc = 0x72E608u;
label_72e608:
    // 0x72e608: 0x36310080  ori         $s1, $s1, 0x80
    ctx->pc = 0x72e608u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
label_72e60c:
    // 0x72e60c: 0xc17632c  jal         func_5D8CB0
    ctx->pc = 0x72E60Cu;
    SET_GPR_U32(ctx, 31, 0x72E614u);
    ctx->pc = 0x5D8CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8CB0u, 0x72E60Cu, 0x72E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E614u;
label_72e614:
    // 0x72e614: 0xc176370  jal         func_5D8DC0
    ctx->pc = 0x72E614u;
    SET_GPR_U32(ctx, 31, 0x72E61Cu);
    ctx->pc = 0x72E618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E614u;
    // 0x72e618: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8DC0u, 0x72E614u, 0x72E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E61Cu;
label_72e61c:
    // 0x72e61c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x72E61Cu;
    {
        const bool branch_taken_0x72e61c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E61Cu;
        // 0x72e620: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e61c) {
            ctx->pc = 0x72E66Cu;
            goto label_72e66c;
        }
    }
    ctx->pc = 0x72E624u;
    // 0x72e624: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72E624u;
    {
        const bool branch_taken_0x72e624 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e624) {
            ctx->pc = 0x72E628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E624u;
            // 0x72e628: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E62Cu;
            goto label_72e62c;
        }
    }
    ctx->pc = 0x72E62Cu;
label_72e62c:
    // 0x72e62c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x72e62cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x72e630: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x72e630u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x72e634: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x72e634u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x72e638: 0x1012  mflo        $v0
    ctx->pc = 0x72e638u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x72e63c: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x72E63Cu;
    {
        const bool branch_taken_0x72e63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x72e63c) {
            ctx->pc = 0x72E66Cu;
            goto label_72e66c;
        }
    }
    ctx->pc = 0x72E644u;
    // 0x72e644: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E644u;
    {
        const bool branch_taken_0x72e644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x72e644) {
            ctx->pc = 0x72E654u;
            goto label_72e654;
        }
    }
    ctx->pc = 0x72E64Cu;
    // 0x72e64c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72E64Cu;
    {
        const bool branch_taken_0x72e64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E64Cu;
        // 0x72e650: 0x36310200  ori         $s1, $s1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e64c) {
            ctx->pc = 0x72E66Cu;
            goto label_72e66c;
        }
    }
    ctx->pc = 0x72E654u;
label_72e654:
    // 0x72e654: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E654u;
    {
        const bool branch_taken_0x72e654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E654u;
        // 0x72e658: 0x2c43004b  sltiu       $v1, $v0, 0x4B (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e654) {
            ctx->pc = 0x72E664u;
            goto label_72e664;
        }
    }
    ctx->pc = 0x72E65Cu;
    // 0x72e65c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72E65Cu;
    {
        const bool branch_taken_0x72e65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E65Cu;
        // 0x72e660: 0x36310400  ori         $s1, $s1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e65c) {
            ctx->pc = 0x72E66Cu;
            goto label_72e66c;
        }
    }
    ctx->pc = 0x72E664u;
label_72e664:
    // 0x72e664: 0x36220800  ori         $v0, $s1, 0x800
    ctx->pc = 0x72e664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
    // 0x72e668: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x72e668u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_72e66c:
    // 0x72e66c: 0x1240003a  beqz        $s2, . + 4 + (0x3A << 2)
    ctx->pc = 0x72E66Cu;
    {
        const bool branch_taken_0x72e66c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E66Cu;
        // 0x72e670: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e66c) {
            ctx->pc = 0x72E758u;
            goto label_72e758;
        }
    }
    ctx->pc = 0x72E674u;
    // 0x72e674: 0xc1763ba  jal         func_5D8EE8
    ctx->pc = 0x72E674u;
    SET_GPR_U32(ctx, 31, 0x72E67Cu);
    ctx->pc = 0x72E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E674u;
    // 0x72e678: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8EE8u, 0x72E674u, 0x72E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E67Cu;
label_72e67c:
    // 0x72e67c: 0x36231000  ori         $v1, $s1, 0x1000
    ctx->pc = 0x72e67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
    // 0x72e680: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x72e680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x72e684: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x72e684u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x72e688: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x72e688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x72e68c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x72E68Cu;
    {
        const bool branch_taken_0x72e68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E68Cu;
        // 0x72e690: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e68c) {
            ctx->pc = 0x72E6DCu;
            goto label_72e6dc;
        }
    }
    ctx->pc = 0x72E694u;
    // 0x72e694: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x72e694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x72e698: 0x244293a0  addiu       $v0, $v0, -0x6C60
    ctx->pc = 0x72e698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939552));
    // 0x72e69c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72e6a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72e6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72e6a4: 0x800008  jr          $a0
    ctx->pc = 0x72E6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72E6ACu: goto label_72e6ac;
            case 0x72E6B4u: goto label_72e6b4;
            case 0x72E6BCu: goto label_72e6bc;
            case 0x72E6C4u: goto label_72e6c4;
            case 0x72E6CCu: goto label_72e6cc;
            case 0x72E6D4u: goto label_72e6d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E6A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72E6ACu;
label_72e6ac:
    // 0x72e6ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72E6ACu;
    {
        const bool branch_taken_0x72e6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E6ACu;
        // 0x72e6b0: 0x36312000  ori         $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e6ac) {
            ctx->pc = 0x72E6DCu;
            goto label_72e6dc;
        }
    }
    ctx->pc = 0x72E6B4u;
label_72e6b4:
    // 0x72e6b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72E6B4u;
    {
        const bool branch_taken_0x72e6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E6B4u;
        // 0x72e6b8: 0x36314000  ori         $s1, $s1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e6b4) {
            ctx->pc = 0x72E6DCu;
            goto label_72e6dc;
        }
    }
    ctx->pc = 0x72E6BCu;
label_72e6bc:
    // 0x72e6bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72E6BCu;
    {
        const bool branch_taken_0x72e6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E6BCu;
        // 0x72e6c0: 0x36318000  ori         $s1, $s1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e6bc) {
            ctx->pc = 0x72E6DCu;
            goto label_72e6dc;
        }
    }
    ctx->pc = 0x72E6C4u;
label_72e6c4:
    // 0x72e6c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72E6C4u;
    {
        const bool branch_taken_0x72e6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E6C4u;
        // 0x72e6c8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e6c4) {
            ctx->pc = 0x72E6D8u;
            goto label_72e6d8;
        }
    }
    ctx->pc = 0x72E6CCu;
label_72e6cc:
    // 0x72e6cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72E6CCu;
    {
        const bool branch_taken_0x72e6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E6CCu;
        // 0x72e6d0: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e6cc) {
            ctx->pc = 0x72E6D8u;
            goto label_72e6d8;
        }
    }
    ctx->pc = 0x72E6D4u;
label_72e6d4:
    // 0x72e6d4: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x72e6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_72e6d8:
    // 0x72e6d8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72e6d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72e6dc:
    // 0x72e6dc: 0xc1763ee  jal         func_5D8FB8
    ctx->pc = 0x72E6DCu;
    SET_GPR_U32(ctx, 31, 0x72E6E4u);
    ctx->pc = 0x72E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E6DCu;
    // 0x72e6e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8FB8u, 0x72E6DCu, 0x72E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E6E4u;
label_72e6e4:
    // 0x72e6e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72e6e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e6e8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x72E6E8u;
    {
        const bool branch_taken_0x72e6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E6E8u;
        // 0x72e6ec: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e6e8) {
            ctx->pc = 0x72E6F4u;
            goto label_72e6f4;
        }
    }
    ctx->pc = 0x72E6F0u;
    // 0x72e6f0: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72e6f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72e6f4:
    // 0x72e6f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x72e6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x72e6f8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x72E6F8u;
    {
        const bool branch_taken_0x72e6f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E6F8u;
        // 0x72e6fc: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e6f8) {
            ctx->pc = 0x72E73Cu;
            goto label_72e73c;
        }
    }
    ctx->pc = 0x72E700u;
    // 0x72e700: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E700u;
    {
        const bool branch_taken_0x72e700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E700u;
        // 0x72e704: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e700) {
            ctx->pc = 0x72E718u;
            goto label_72e718;
        }
    }
    ctx->pc = 0x72E708u;
    // 0x72e708: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x72E708u;
    {
        const bool branch_taken_0x72e708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E708u;
        // 0x72e70c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e708) {
            ctx->pc = 0x72E734u;
            goto label_72e734;
        }
    }
    ctx->pc = 0x72E710u;
    // 0x72e710: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x72E710u;
    {
        const bool branch_taken_0x72e710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E710u;
        // 0x72e714: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e710) {
            ctx->pc = 0x72E75Cu;
            goto label_72e75c;
        }
    }
    ctx->pc = 0x72E718u;
label_72e718:
    // 0x72e718: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x72e718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x72e71c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72E71Cu;
    {
        const bool branch_taken_0x72e71c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E71Cu;
        // 0x72e720: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e71c) {
            ctx->pc = 0x72E744u;
            goto label_72e744;
        }
    }
    ctx->pc = 0x72E724u;
    // 0x72e724: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72E724u;
    {
        const bool branch_taken_0x72e724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E724u;
        // 0x72e728: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e724) {
            ctx->pc = 0x72E74Cu;
            goto label_72e74c;
        }
    }
    ctx->pc = 0x72E72Cu;
    // 0x72e72c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72E72Cu;
    {
        const bool branch_taken_0x72e72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E72Cu;
        // 0x72e730: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e72c) {
            ctx->pc = 0x72E75Cu;
            goto label_72e75c;
        }
    }
    ctx->pc = 0x72E734u;
label_72e734:
    // 0x72e734: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72E734u;
    {
        const bool branch_taken_0x72e734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E734u;
        // 0x72e738: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e734) {
            ctx->pc = 0x72E750u;
            goto label_72e750;
        }
    }
    ctx->pc = 0x72E73Cu;
label_72e73c:
    // 0x72e73c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72E73Cu;
    {
        const bool branch_taken_0x72e73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E73Cu;
        // 0x72e740: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e73c) {
            ctx->pc = 0x72E750u;
            goto label_72e750;
        }
    }
    ctx->pc = 0x72E744u;
label_72e744:
    // 0x72e744: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72E744u;
    {
        const bool branch_taken_0x72e744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E744u;
        // 0x72e748: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e744) {
            ctx->pc = 0x72E750u;
            goto label_72e750;
        }
    }
    ctx->pc = 0x72E74Cu;
label_72e74c:
    // 0x72e74c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x72e74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
label_72e750:
    // 0x72e750: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72e750u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x72e754: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x72e754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_72e758:
    // 0x72e758: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72e758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_72e75c:
    // 0x72e75c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72e75cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72e760: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x72e760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72e764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72e764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72e768: 0x3e00008  jr          $ra
    ctx->pc = 0x72E768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E768u;
        // 0x72e76c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72E770u;
}
