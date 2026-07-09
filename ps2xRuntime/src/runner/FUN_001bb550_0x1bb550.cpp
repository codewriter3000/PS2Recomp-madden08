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

// Function: FUN_001bb550
// Address: 0x1bb550 - 0x1bb670
void FUN_001bb550_0x1bb550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bb550_0x1bb550");
#endif

    switch (ctx->pc) {
        case 0x1bb598u: goto label_1bb598;
        case 0x1bb5dcu: goto label_1bb5dc;
        case 0x1bb628u: goto label_1bb628;
        default: break;
    }

    ctx->pc = 0x1bb550u;

    // 0x1bb550: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bb550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bb554: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1bb554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1bb558: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1bb558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1bb55c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bb55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb560: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bb560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb564: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb568: 0x2111026  xor         $v0, $s0, $s1
    ctx->pc = 0x1bb568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
    // 0x1bb56c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bb56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bb570: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bb570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb574: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1bb574u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1bb578: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1BB578u;
    {
        const bool branch_taken_0x1bb578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB578u;
        // 0x1bb57c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb578) {
            ctx->pc = 0x1BB5B4u;
            goto label_1bb5b4;
        }
    }
    ctx->pc = 0x1BB580u;
    // 0x1bb580: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb584: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bb584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb588: 0x24a5ed68  addiu       $a1, $a1, -0x1298
    ctx->pc = 0x1bb588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962536));
    // 0x1bb58c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bb58cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb590: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB590u;
    SET_GPR_U32(ctx, 31, 0x1BB598u);
    ctx->pc = 0x1BB594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB590u;
    // 0x1bb594: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB590u, 0x1BB598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB598u;
label_1bb598:
    // 0x1bb598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bb598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb59c: 0x1480002c  bnez        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1BB59Cu;
    {
        const bool branch_taken_0x1bb59c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB59Cu;
        // 0x1bb5a0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb59c) {
            ctx->pc = 0x1BB650u;
            goto label_1bb650;
        }
    }
    ctx->pc = 0x1BB5A4u;
    // 0x1bb5a4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1bb5a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb5a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bb5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb5ac: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1bb5acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bb5b0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x1bb5b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_1bb5b4:
    // 0x1bb5b4: 0x14800026  bnez        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1BB5B4u;
    {
        const bool branch_taken_0x1bb5b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5B4u;
        // 0x1bb5b8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb5b4) {
            ctx->pc = 0x1BB650u;
            goto label_1bb650;
        }
    }
    ctx->pc = 0x1BB5BCu;
    // 0x1bb5bc: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1BB5BCu;
    {
        const bool branch_taken_0x1bb5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5BCu;
        // 0x1bb5c0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb5bc) {
            ctx->pc = 0x1BB5F8u;
            goto label_1bb5f8;
        }
    }
    ctx->pc = 0x1BB5C4u;
    // 0x1bb5c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb5c8: 0x24a5ed68  addiu       $a1, $a1, -0x1298
    ctx->pc = 0x1bb5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962536));
    // 0x1bb5cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bb5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb5d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1bb5d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb5d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB5D4u;
    SET_GPR_U32(ctx, 31, 0x1BB5DCu);
    ctx->pc = 0x1BB5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB5D4u;
    // 0x1bb5d8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB5D4u, 0x1BB5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB5DCu;
label_1bb5dc:
    // 0x1bb5dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bb5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb5e0: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BB5E0u;
    {
        const bool branch_taken_0x1bb5e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5E0u;
        // 0x1bb5e4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb5e0) {
            ctx->pc = 0x1BB650u;
            goto label_1bb650;
        }
    }
    ctx->pc = 0x1BB5E8u;
    // 0x1bb5e8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1bb5e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb5ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1bb5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bb5f0: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1bb5f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bb5f4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x1bb5f4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_1bb5f8:
    // 0x1bb5f8: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BB5F8u;
    {
        const bool branch_taken_0x1bb5f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5F8u;
        // 0x1bb5fc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb5f8) {
            ctx->pc = 0x1BB650u;
            goto label_1bb650;
        }
    }
    ctx->pc = 0x1BB600u;
    // 0x1bb600: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1BB600u;
    {
        const bool branch_taken_0x1bb600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB600u;
        // 0x1bb604: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb600) {
            ctx->pc = 0x1BB640u;
            goto label_1bb640;
        }
    }
    ctx->pc = 0x1BB608u;
    // 0x1bb608: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1bb608u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb60c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb60cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb614: 0x24a5edb0  addiu       $a1, $a1, -0x1250
    ctx->pc = 0x1bb614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962608));
    // 0x1bb618: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bb618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb61c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1bb61cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb620: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB620u;
    SET_GPR_U32(ctx, 31, 0x1BB628u);
    ctx->pc = 0x1BB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB620u;
    // 0x1bb624: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB620u, 0x1BB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB628u;
label_1bb628:
    // 0x1bb628: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bb628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb62c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BB62Cu;
    {
        const bool branch_taken_0x1bb62c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB62Cu;
        // 0x1bb630: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb62c) {
            ctx->pc = 0x1BB650u;
            goto label_1bb650;
        }
    }
    ctx->pc = 0x1BB634u;
    // 0x1bb634: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1bb634u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb638: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bb638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb63c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x1bb63cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_1bb640:
    // 0x1bb640: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB640u;
    {
        const bool branch_taken_0x1bb640 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB640u;
        // 0x1bb644: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb640) {
            ctx->pc = 0x1BB650u;
            goto label_1bb650;
        }
    }
    ctx->pc = 0x1BB648u;
    // 0x1bb648: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BB648u;
    {
        const bool branch_taken_0x1bb648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB648u;
        // 0x1bb64c: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb648) {
            ctx->pc = 0x1BB654u;
            goto label_1bb654;
        }
    }
    ctx->pc = 0x1BB650u;
label_1bb650:
    // 0x1bb650: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1bb650u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1bb654:
    // 0x1bb654: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1bb654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb658: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1bb658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb65c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1bb65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb660: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bb664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb668: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB668u;
        // 0x1bb66c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB670u;
}
