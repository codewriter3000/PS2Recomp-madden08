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

// Function: FUN_008324c8
// Address: 0x8324c8 - 0x832620
void FUN_008324c8_0x8324c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008324c8_0x8324c8");
#endif

    switch (ctx->pc) {
        case 0x83256cu: goto label_83256c;
        case 0x8325a8u: goto label_8325a8;
        default: break;
    }

    ctx->pc = 0x8324c8u;

    // 0x8324c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8324c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8324cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8324ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8324d0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8324d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8324d4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8324d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8324d8: 0x30b10022  andi        $s1, $a1, 0x22
    ctx->pc = 0x8324d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)34);
    // 0x8324dc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8324dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8324e0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x8324e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8324e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8324e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8324e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8324e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8324ec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8324ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8324f0: 0x30f0ffff  andi        $s0, $a3, 0xFFFF
    ctx->pc = 0x8324f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x8324f4: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x8324F4u;
    {
        const bool branch_taken_0x8324f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8324F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8324F4u;
        // 0x8324f8: 0x11882b  sltu        $s1, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8324f4) {
            ctx->pc = 0x83253Cu;
            goto label_83253c;
        }
    }
    ctx->pc = 0x8324FCu;
    // 0x8324fc: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x8324fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x832500: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x832500u;
    {
        const bool branch_taken_0x832500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x832500) {
            ctx->pc = 0x832504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x832500u;
            // 0x832504: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x832518u;
            goto label_832518;
        }
    }
    ctx->pc = 0x832508u;
    // 0x832508: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x832508u;
    {
        const bool branch_taken_0x832508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x83250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832508u;
        // 0x83250c: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832508) {
            ctx->pc = 0x832528u;
            goto label_832528;
        }
    }
    ctx->pc = 0x832510u;
    // 0x832510: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x832510u;
    {
        const bool branch_taken_0x832510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x832510) {
            ctx->pc = 0x832564u;
            goto label_832564;
        }
    }
    ctx->pc = 0x832518u;
label_832518:
    // 0x832518: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x832518u;
    {
        const bool branch_taken_0x832518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x83251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832518u;
        // 0x83251c: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832518) {
            ctx->pc = 0x832550u;
            goto label_832550;
        }
    }
    ctx->pc = 0x832520u;
    // 0x832520: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x832520u;
    {
        const bool branch_taken_0x832520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x832520) {
            ctx->pc = 0x832564u;
            goto label_832564;
        }
    }
    ctx->pc = 0x832528u;
label_832528:
    // 0x832528: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x832528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x83252c: 0x111a40  sll         $v1, $s1, 9
    ctx->pc = 0x83252cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 9));
    // 0x832530: 0x24423518  addiu       $v0, $v0, 0x3518
    ctx->pc = 0x832530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13592));
    // 0x832534: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x832534u;
    {
        const bool branch_taken_0x832534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832534u;
        // 0x832538: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832534) {
            ctx->pc = 0x83256Cu;
            goto label_83256c;
        }
    }
    ctx->pc = 0x83253Cu;
label_83253c:
    // 0x83253c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83253cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x832540: 0x111a40  sll         $v1, $s1, 9
    ctx->pc = 0x832540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 9));
    // 0x832544: 0x24423918  addiu       $v0, $v0, 0x3918
    ctx->pc = 0x832544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14616));
    // 0x832548: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x832548u;
    {
        const bool branch_taken_0x832548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832548u;
        // 0x83254c: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832548) {
            ctx->pc = 0x83256Cu;
            goto label_83256c;
        }
    }
    ctx->pc = 0x832550u;
label_832550:
    // 0x832550: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x832550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x832554: 0x111a40  sll         $v1, $s1, 9
    ctx->pc = 0x832554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 9));
    // 0x832558: 0x24423d18  addiu       $v0, $v0, 0x3D18
    ctx->pc = 0x832558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15640));
    // 0x83255c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83255Cu;
    {
        const bool branch_taken_0x83255c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83255Cu;
        // 0x832560: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83255c) {
            ctx->pc = 0x83256Cu;
            goto label_83256c;
        }
    }
    ctx->pc = 0x832564u;
label_832564:
    // 0x832564: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x832564u;
    SET_GPR_U32(ctx, 31, 0x83256Cu);
    ctx->pc = 0x832568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832564u;
    // 0x832568: 0x24843500  addiu       $a0, $a0, 0x3500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x832564u, 0x83256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83256Cu;
label_83256c:
    // 0x83256c: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x83256Cu;
    {
        const bool branch_taken_0x83256c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x832570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83256Cu;
        // 0x832570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83256c) {
            ctx->pc = 0x832604u;
            goto label_832604;
        }
    }
    ctx->pc = 0x832574u;
    // 0x832574: 0x2e020100  sltiu       $v0, $s0, 0x100
    ctx->pc = 0x832574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x832578: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x832578u;
    {
        const bool branch_taken_0x832578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832578u;
        // 0x83257c: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832578) {
            ctx->pc = 0x832588u;
            goto label_832588;
        }
    }
    ctx->pc = 0x832580u;
    // 0x832580: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x832580u;
    {
        const bool branch_taken_0x832580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832580u;
        // 0x832584: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832580) {
            ctx->pc = 0x832604u;
            goto label_832604;
        }
    }
    ctx->pc = 0x832588u;
label_832588:
    // 0x832588: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x832588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x83258c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x83258cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x832590: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x832590u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x832594: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x832594u;
    {
        const bool branch_taken_0x832594 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x832598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832594u;
        // 0x832598: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832594) {
            ctx->pc = 0x8325B0u;
            goto label_8325b0;
        }
    }
    ctx->pc = 0x83259Cu;
    // 0x83259c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x83259cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x8325a0: 0xc20c988  jal         func_832620
    ctx->pc = 0x8325A0u;
    SET_GPR_U32(ctx, 31, 0x8325A8u);
    ctx->pc = 0x8325A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8325A0u;
    // 0x8325a4: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832620u, 0x8325A0u, 0x8325A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8325A8u;
label_8325a8:
    // 0x8325a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8325a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8325ac: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x8325acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_8325b0:
    // 0x8325b0: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x8325B0u;
    {
        const bool branch_taken_0x8325b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x8325b0) {
            ctx->pc = 0x8325B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8325B0u;
            // 0x8325b4: 0x36058000  ori         $a1, $s0, 0x8000 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8325B8u;
            goto label_8325b8;
        }
    }
    ctx->pc = 0x8325B8u;
label_8325b8:
    // 0x8325b8: 0x24a2ff9f  addiu       $v0, $a1, -0x61
    ctx->pc = 0x8325b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967199));
    // 0x8325bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x8325bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x8325c0: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x8325c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x8325c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8325C4u;
    {
        const bool branch_taken_0x8325c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8325C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8325C4u;
        // 0x8325c8: 0x32620002  andi        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8325c4) {
            ctx->pc = 0x8325D8u;
            goto label_8325d8;
        }
    }
    ctx->pc = 0x8325CCu;
    // 0x8325cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8325CCu;
    {
        const bool branch_taken_0x8325cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8325D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8325CCu;
        // 0x8325d0: 0x24a2ffe0  addiu       $v0, $a1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8325cc) {
            ctx->pc = 0x8325D8u;
            goto label_8325d8;
        }
    }
    ctx->pc = 0x8325D4u;
    // 0x8325d4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x8325d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_8325d8:
    // 0x8325d8: 0x24a2ffbf  addiu       $v0, $a1, -0x41
    ctx->pc = 0x8325d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
    // 0x8325dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x8325dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x8325e0: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x8325e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x8325e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8325E4u;
    {
        const bool branch_taken_0x8325e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8325E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8325E4u;
        // 0x8325e8: 0x32620002  andi        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8325e4) {
            ctx->pc = 0x832600u;
            goto label_832600;
        }
    }
    ctx->pc = 0x8325ECu;
    // 0x8325ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8325ECu;
    {
        const bool branch_taken_0x8325ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8325F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8325ECu;
        // 0x8325f0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8325ec) {
            ctx->pc = 0x832604u;
            goto label_832604;
        }
    }
    ctx->pc = 0x8325F4u;
    // 0x8325f4: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8325F4u;
    {
        const bool branch_taken_0x8325f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x8325F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8325F4u;
        // 0x8325f8: 0x24a20020  addiu       $v0, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8325f4) {
            ctx->pc = 0x832600u;
            goto label_832600;
        }
    }
    ctx->pc = 0x8325FCu;
    // 0x8325fc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x8325fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_832600:
    // 0x832600: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x832600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_832604:
    // 0x832604: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x832604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x832608: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x832608u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83260c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x83260cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x832610: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x832610u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x832614: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x832614u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x832618: 0x3e00008  jr          $ra
    ctx->pc = 0x832618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832618u;
        // 0x83261c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832620u;
}
