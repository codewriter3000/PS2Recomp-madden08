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

// Function: FUN_0049c4d8
// Address: 0x49c4d8 - 0x49c634
void FUN_0049c4d8_0x49c4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049c4d8_0x49c4d8");
#endif

    switch (ctx->pc) {
        case 0x49c580u: goto label_49c580;
        case 0x49c590u: goto label_49c590;
        case 0x49c5bcu: goto label_49c5bc;
        case 0x49c5e8u: goto label_49c5e8;
        case 0x49c614u: goto label_49c614;
        default: break;
    }

    ctx->pc = 0x49c4d8u;

    // 0x49c4d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x49c4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x49c4dc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x49c4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x49c4e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49c4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x49c4e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x49c4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x49c4e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49c4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c4ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49c4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49c4f0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x49c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49c4f4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x49c4f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49c4f8: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x49C4F8u;
    {
        const bool branch_taken_0x49c4f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x49C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C4F8u;
        // 0x49c4fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c4f8) {
            ctx->pc = 0x49C5C4u;
            goto label_49c5c4;
        }
    }
    ctx->pc = 0x49C500u;
    // 0x49c500: 0x28820021  slti        $v0, $a0, 0x21
    ctx->pc = 0x49c500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x49c504: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49C504u;
    {
        const bool branch_taken_0x49c504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C504u;
        // 0x49c508: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c504) {
            ctx->pc = 0x49C540u;
            goto label_49c540;
        }
    }
    ctx->pc = 0x49C50Cu;
    // 0x49c50c: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x49C50Cu;
    {
        const bool branch_taken_0x49c50c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C50Cu;
        // 0x49c510: 0x28820011  slti        $v0, $a0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c50c) {
            ctx->pc = 0x49C588u;
            goto label_49c588;
        }
    }
    ctx->pc = 0x49C514u;
    // 0x49c514: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49C514u;
    {
        const bool branch_taken_0x49c514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C514u;
        // 0x49c518: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c514) {
            ctx->pc = 0x49C52Cu;
            goto label_49c52c;
        }
    }
    ctx->pc = 0x49C51Cu;
    // 0x49c51c: 0x10820040  beq         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x49C51Cu;
    {
        const bool branch_taken_0x49c51c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C51Cu;
        // 0x49c520: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c51c) {
            ctx->pc = 0x49C620u;
            goto label_49c620;
        }
    }
    ctx->pc = 0x49C524u;
    // 0x49c524: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x49C524u;
    {
        const bool branch_taken_0x49c524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C524u;
        // 0x49c528: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c524) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C52Cu;
label_49c52c:
    // 0x49c52c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x49c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x49c530: 0x1082003b  beq         $a0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x49C530u;
    {
        const bool branch_taken_0x49c530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C530u;
        // 0x49c534: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c530) {
            ctx->pc = 0x49C620u;
            goto label_49c620;
        }
    }
    ctx->pc = 0x49C538u;
    // 0x49c538: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x49C538u;
    {
        const bool branch_taken_0x49c538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C538u;
        // 0x49c53c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c538) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C540u;
label_49c540:
    // 0x49c540: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x49c540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x49c544: 0x10820035  beq         $a0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x49C544u;
    {
        const bool branch_taken_0x49c544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C544u;
        // 0x49c548: 0x28820049  slti        $v0, $a0, 0x49 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)73) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c544) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C54Cu;
    // 0x49c54c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49C54Cu;
    {
        const bool branch_taken_0x49c54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C54Cu;
        // 0x49c550: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c54c) {
            ctx->pc = 0x49C564u;
            goto label_49c564;
        }
    }
    ctx->pc = 0x49C554u;
    // 0x49c554: 0x10820032  beq         $a0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x49C554u;
    {
        const bool branch_taken_0x49c554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C554u;
        // 0x49c558: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c554) {
            ctx->pc = 0x49C620u;
            goto label_49c620;
        }
    }
    ctx->pc = 0x49C55Cu;
    // 0x49c55c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x49C55Cu;
    {
        const bool branch_taken_0x49c55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C55Cu;
        // 0x49c560: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c55c) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C564u;
label_49c564:
    // 0x49c564: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x49c564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x49c568: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x49C568u;
    {
        const bool branch_taken_0x49c568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C568u;
        // 0x49c56c: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c568) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C570u;
    // 0x49c570: 0x1482002a  bne         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x49C570u;
    {
        const bool branch_taken_0x49c570 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x49C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C570u;
        // 0x49c574: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c570) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C578u;
    // 0x49c578: 0xc133dc4  jal         func_4CF710
    ctx->pc = 0x49C578u;
    SET_GPR_U32(ctx, 31, 0x49C580u);
    ctx->pc = 0x49C57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C578u;
    // 0x49c57c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF710u, 0x49C578u, 0x49C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C580u;
label_49c580:
    // 0x49c580: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x49C580u;
    {
        const bool branch_taken_0x49c580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C580u;
        // 0x49c584: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c580) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C588u;
label_49c588:
    // 0x49c588: 0xc1457a4  jal         func_515E90
    ctx->pc = 0x49C588u;
    SET_GPR_U32(ctx, 31, 0x49C590u);
    ctx->pc = 0x49C58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C588u;
    // 0x49c58c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515E90u, 0x49C588u, 0x49C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C590u;
label_49c590:
    // 0x49c590: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49C590u;
    {
        const bool branch_taken_0x49c590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C590u;
        // 0x49c594: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c590) {
            ctx->pc = 0x49C5ACu;
            goto label_49c5ac;
        }
    }
    ctx->pc = 0x49C598u;
    // 0x49c598: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x49c598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x49c59c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x49c59cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x49c5a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x49c5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x49c5a4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x49c5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x49c5a8: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x49c5a8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_49c5ac:
    // 0x49c5ac: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x49C5ACu;
    {
        const bool branch_taken_0x49c5ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C5ACu;
        // 0x49c5b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c5ac) {
            ctx->pc = 0x49C620u;
            goto label_49c620;
        }
    }
    ctx->pc = 0x49C5B4u;
    // 0x49c5b4: 0xc1456d4  jal         func_515B50
    ctx->pc = 0x49C5B4u;
    SET_GPR_U32(ctx, 31, 0x49C5BCu);
    ctx->pc = 0x49C5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C5B4u;
    // 0x49c5b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515B50u, 0x49C5B4u, 0x49C5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C5BCu;
label_49c5bc:
    // 0x49c5bc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x49C5BCu;
    {
        const bool branch_taken_0x49c5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C5BCu;
        // 0x49c5c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c5bc) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C5C4u;
label_49c5c4:
    // 0x49c5c4: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x49c5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x49c5c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x49c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x49c5cc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49C5CCu;
    {
        const bool branch_taken_0x49c5cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x49c5cc) {
            ctx->pc = 0x49C5E0u;
            goto label_49c5e0;
        }
    }
    ctx->pc = 0x49C5D4u;
    // 0x49c5d4: 0x92020158  lbu         $v0, 0x158($s0)
    ctx->pc = 0x49c5d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x49c5d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x49C5D8u;
    {
        const bool branch_taken_0x49c5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C5D8u;
        // 0x49c5dc: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c5d8) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C5E0u;
label_49c5e0:
    // 0x49c5e0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x49C5E0u;
    SET_GPR_U32(ctx, 31, 0x49C5E8u);
    ctx->pc = 0x49C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C5E0u;
    // 0x49c5e4: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x49C5E0u, 0x49C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C5E8u;
label_49c5e8:
    // 0x49c5e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49c5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c5ec: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x49C5ECu;
    {
        const bool branch_taken_0x49c5ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C5ECu;
        // 0x49c5f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c5ec) {
            ctx->pc = 0x49C61Cu;
            goto label_49c61c;
        }
    }
    ctx->pc = 0x49C5F4u;
    // 0x49c5f4: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x49c5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x49c5f8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49C5F8u;
    {
        const bool branch_taken_0x49c5f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C5F8u;
        // 0x49c5fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c5f8) {
            ctx->pc = 0x49C620u;
            goto label_49c620;
        }
    }
    ctx->pc = 0x49C600u;
    // 0x49c600: 0x8c820400  lw          $v0, 0x400($a0)
    ctx->pc = 0x49c600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1024)));
    // 0x49c604: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x49C604u;
    {
        const bool branch_taken_0x49c604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x49C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C604u;
        // 0x49c608: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c604) {
            ctx->pc = 0x49C620u;
            goto label_49c620;
        }
    }
    ctx->pc = 0x49C60Cu;
    // 0x49c60c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x49C60Cu;
    SET_GPR_U32(ctx, 31, 0x49C614u);
    ctx->pc = 0x49C610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C60Cu;
    // 0x49c610: 0x24840404  addiu       $a0, $a0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x49C60Cu, 0x49C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C614u;
label_49c614:
    // 0x49c614: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x49c614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x49c618: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x49c618u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_49c61c:
    // 0x49c61c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49c61cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_49c620:
    // 0x49c620: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x49c620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49c624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x49c624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49c628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49c628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49c62c: 0x3e00008  jr          $ra
    ctx->pc = 0x49C62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C62Cu;
        // 0x49c630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C634u;
}
