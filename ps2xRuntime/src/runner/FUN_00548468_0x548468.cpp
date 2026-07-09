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

// Function: FUN_00548468
// Address: 0x548468 - 0x548680
void FUN_00548468_0x548468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00548468_0x548468");
#endif

    switch (ctx->pc) {
        case 0x548494u: goto label_548494;
        case 0x5484a4u: goto label_5484a4;
        case 0x5484b8u: goto label_5484b8;
        case 0x5484c8u: goto label_5484c8;
        case 0x5484d8u: goto label_5484d8;
        case 0x5484e8u: goto label_5484e8;
        case 0x54851cu: goto label_54851c;
        case 0x548544u: goto label_548544;
        case 0x548554u: goto label_548554;
        case 0x548564u: goto label_548564;
        case 0x54858cu: goto label_54858c;
        case 0x5485c4u: goto label_5485c4;
        case 0x5485e0u: goto label_5485e0;
        case 0x548604u: goto label_548604;
        case 0x54861cu: goto label_54861c;
        case 0x548644u: goto label_548644;
        case 0x548658u: goto label_548658;
        default: break;
    }

    ctx->pc = 0x548468u;

    // 0x548468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x548468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54846c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x548470: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x548470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x548474: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x548474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548478: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x548478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54847c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x54847cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x548484: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x548484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548488: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x548488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54848c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x54848Cu;
    SET_GPR_U32(ctx, 31, 0x548494u);
    ctx->pc = 0x548490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54848Cu;
    // 0x548490: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x54848Cu, 0x548494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548494u;
label_548494:
    // 0x548494: 0x16020073  bne         $s0, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x548494u;
    {
        const bool branch_taken_0x548494 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x548498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548494u;
        // 0x548498: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548494) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x54849Cu;
    // 0x54849c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x54849Cu;
    SET_GPR_U32(ctx, 31, 0x5484A4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x54849Cu, 0x5484A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5484A4u;
label_5484a4:
    // 0x5484a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5484a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5484a8: 0x1443006e  bne         $v0, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x5484A8u;
    {
        const bool branch_taken_0x5484a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5484ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5484A8u;
        // 0x5484ac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5484a8) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x5484B0u;
    // 0x5484b0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5484B0u;
    SET_GPR_U32(ctx, 31, 0x5484B8u);
    ctx->pc = 0x5484B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5484B0u;
    // 0x5484b4: 0x8f9092d4  lw          $s0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5484B0u, 0x5484B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5484B8u;
label_5484b8:
    // 0x5484b8: 0x14510024  bne         $v0, $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x5484B8u;
    {
        const bool branch_taken_0x5484b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5484BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5484B8u;
        // 0x5484bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5484b8) {
            ctx->pc = 0x54854Cu;
            goto label_54854c;
        }
    }
    ctx->pc = 0x5484C0u;
    // 0x5484c0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5484C0u;
    SET_GPR_U32(ctx, 31, 0x5484C8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5484C0u, 0x5484C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5484C8u;
label_5484c8:
    // 0x5484c8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5484C8u;
    {
        const bool branch_taken_0x5484c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5484CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5484C8u;
        // 0x5484cc: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5484c8) {
            ctx->pc = 0x54850Cu;
            goto label_54850c;
        }
    }
    ctx->pc = 0x5484D0u;
    // 0x5484d0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5484D0u;
    SET_GPR_U32(ctx, 31, 0x5484D8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5484D0u, 0x5484D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5484D8u;
label_5484d8:
    // 0x5484d8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5484D8u;
    {
        const bool branch_taken_0x5484d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5484d8) {
            ctx->pc = 0x5484DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5484D8u;
            // 0x5484dc: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5484F8u;
            goto label_5484f8;
        }
    }
    ctx->pc = 0x5484E0u;
    // 0x5484e0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5484E0u;
    SET_GPR_U32(ctx, 31, 0x5484E8u);
    ctx->pc = 0x5484E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5484E0u;
    // 0x5484e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5484E0u, 0x5484E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5484E8u;
label_5484e8:
    // 0x5484e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5484e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5484ec: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5484ECu;
    {
        const bool branch_taken_0x5484ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5484F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5484ECu;
        // 0x5484f0: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5484ec) {
            ctx->pc = 0x54850Cu;
            goto label_54850c;
        }
    }
    ctx->pc = 0x5484F4u;
    // 0x5484f4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5484f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5484f8:
    // 0x5484f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5484f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5484fc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5484fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x548500: 0x14640058  bne         $v1, $a0, . + 4 + (0x58 << 2)
    ctx->pc = 0x548500u;
    {
        const bool branch_taken_0x548500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x548504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548500u;
        // 0x548504: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548500) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x548508u;
    // 0x548508: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x548508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
label_54850c:
    // 0x54850c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54850cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548510: 0x2450ce80  addiu       $s0, $v0, -0x3180
    ctx->pc = 0x548510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    // 0x548514: 0xc15d476  jal         func_5751D8
    ctx->pc = 0x548514u;
    SET_GPR_U32(ctx, 31, 0x54851Cu);
    ctx->pc = 0x548518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548514u;
    // 0x548518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5751D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5751D8u, 0x548514u, 0x54851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54851Cu;
label_54851c:
    // 0x54851c: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x54851Cu;
    {
        const bool branch_taken_0x54851c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54851Cu;
        // 0x548520: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54851c) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x548524u;
    // 0x548524: 0x9242005b  lbu         $v0, 0x5B($s2)
    ctx->pc = 0x548524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 91)));
    // 0x548528: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x548528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x54852c: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x54852Cu;
    {
        const bool branch_taken_0x54852c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54852Cu;
        // 0x548530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54852c) {
            ctx->pc = 0x548660u;
            goto label_548660;
        }
    }
    ctx->pc = 0x548534u;
    // 0x548534: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x548534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548538: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x548538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54853c: 0xc15daa2  jal         func_576A88
    ctx->pc = 0x54853Cu;
    SET_GPR_U32(ctx, 31, 0x548544u);
    ctx->pc = 0x548540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54853Cu;
    // 0x548540: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A88u, 0x54853Cu, 0x548544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548544u;
label_548544:
    // 0x548544: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x548544u;
    {
        const bool branch_taken_0x548544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548544u;
        // 0x548548: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548544) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x54854Cu;
label_54854c:
    // 0x54854c: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x54854Cu;
    SET_GPR_U32(ctx, 31, 0x548554u);
    ctx->pc = 0x548550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54854Cu;
    // 0x548550: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x54854Cu, 0x548554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548554u;
label_548554:
    // 0x548554: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x548554u;
    {
        const bool branch_taken_0x548554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548554u;
        // 0x548558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548554) {
            ctx->pc = 0x548660u;
            goto label_548660;
        }
    }
    ctx->pc = 0x54855Cu;
    // 0x54855c: 0xc15d2ae  jal         func_574AB8
    ctx->pc = 0x54855Cu;
    SET_GPR_U32(ctx, 31, 0x548564u);
    ctx->pc = 0x548560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54855Cu;
    // 0x548560: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574AB8u, 0x54855Cu, 0x548564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548564u;
label_548564:
    // 0x548564: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x548564u;
    {
        const bool branch_taken_0x548564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548564u;
        // 0x548568: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548564) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x54856Cu;
    // 0x54856c: 0x9243005c  lbu         $v1, 0x5C($s2)
    ctx->pc = 0x54856cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x548570: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x548570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x548574: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x548574u;
    {
        const bool branch_taken_0x548574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548574u;
        // 0x548578: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548574) {
            ctx->pc = 0x548594u;
            goto label_548594;
        }
    }
    ctx->pc = 0x54857Cu;
    // 0x54857c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54857cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548580: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x548580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548584: 0xc15d16e  jal         func_5745B8
    ctx->pc = 0x548584u;
    SET_GPR_U32(ctx, 31, 0x54858Cu);
    ctx->pc = 0x548588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548584u;
    // 0x548588: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5745B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5745B8u, 0x548584u, 0x54858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54858Cu;
label_54858c:
    // 0x54858c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x54858Cu;
    {
        const bool branch_taken_0x54858c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54858Cu;
        // 0x548590: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54858c) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x548594u;
label_548594:
    // 0x548594: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x548594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x548598: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x548598u;
    {
        const bool branch_taken_0x548598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548598u;
        // 0x54859c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548598) {
            ctx->pc = 0x5485B8u;
            goto label_5485b8;
        }
    }
    ctx->pc = 0x5485A0u;
    // 0x5485a0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x5485a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x5485a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5485A4u;
    {
        const bool branch_taken_0x5485a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5485A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5485A4u;
        // 0x5485a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5485a4) {
            ctx->pc = 0x5485BCu;
            goto label_5485bc;
        }
    }
    ctx->pc = 0x5485ACu;
    // 0x5485ac: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x5485acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x5485b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5485B0u;
    {
        const bool branch_taken_0x5485b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5485B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5485B0u;
        // 0x5485b4: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5485b0) {
            ctx->pc = 0x5485CCu;
            goto label_5485cc;
        }
    }
    ctx->pc = 0x5485B8u;
label_5485b8:
    // 0x5485b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5485b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5485bc:
    // 0x5485bc: 0xc15d16e  jal         func_5745B8
    ctx->pc = 0x5485BCu;
    SET_GPR_U32(ctx, 31, 0x5485C4u);
    ctx->pc = 0x5485C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5485BCu;
    // 0x5485c0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5745B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5745B8u, 0x5485BCu, 0x5485C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5485C4u;
label_5485c4:
    // 0x5485c4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5485C4u;
    {
        const bool branch_taken_0x5485c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5485C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5485C4u;
        // 0x5485c8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5485c4) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x5485CCu;
label_5485cc:
    // 0x5485cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5485CCu;
    {
        const bool branch_taken_0x5485cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5485D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5485CCu;
        // 0x5485d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5485cc) {
            ctx->pc = 0x5485E8u;
            goto label_5485e8;
        }
    }
    ctx->pc = 0x5485D4u;
    // 0x5485d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5485d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5485d8: 0xc15d16e  jal         func_5745B8
    ctx->pc = 0x5485D8u;
    SET_GPR_U32(ctx, 31, 0x5485E0u);
    ctx->pc = 0x5485DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5485D8u;
    // 0x5485dc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5745B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5745B8u, 0x5485D8u, 0x5485E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5485E0u;
label_5485e0:
    // 0x5485e0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5485E0u;
    {
        const bool branch_taken_0x5485e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5485E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5485E0u;
        // 0x5485e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5485e0) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x5485E8u;
label_5485e8:
    // 0x5485e8: 0x9245005d  lbu         $a1, 0x5D($s2)
    ctx->pc = 0x5485e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 93)));
    // 0x5485ec: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x5485ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5485f0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5485F0u;
    {
        const bool branch_taken_0x5485f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5485F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5485F0u;
        // 0x5485f4: 0x30a20002  andi        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5485f0) {
            ctx->pc = 0x54860Cu;
            goto label_54860c;
        }
    }
    ctx->pc = 0x5485F8u;
    // 0x5485f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5485f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5485fc: 0xc15d16e  jal         func_5745B8
    ctx->pc = 0x5485FCu;
    SET_GPR_U32(ctx, 31, 0x548604u);
    ctx->pc = 0x548600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5485FCu;
    // 0x548600: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5745B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5745B8u, 0x5485FCu, 0x548604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548604u;
label_548604:
    // 0x548604: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x548604u;
    {
        const bool branch_taken_0x548604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548604u;
        // 0x548608: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548604) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x54860Cu;
label_54860c:
    // 0x54860c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x54860Cu;
    {
        const bool branch_taken_0x54860c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54860c) {
            ctx->pc = 0x548610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54860Cu;
            // 0x548610: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548660u;
            goto label_548660;
        }
    }
    ctx->pc = 0x548614u;
    // 0x548614: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x548614u;
    SET_GPR_U32(ctx, 31, 0x54861Cu);
    ctx->pc = 0x548618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548614u;
    // 0x548618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x548614u, 0x54861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54861Cu;
label_54861c:
    // 0x54861c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x54861cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x548620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x548620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x548624: 0x0  nop
    ctx->pc = 0x548624u;
    // NOP
    // 0x548628: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x548628u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54862c: 0x0  nop
    ctx->pc = 0x54862cu;
    // NOP
    // 0x548630: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x548630u;
    {
        const bool branch_taken_0x548630 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x548634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548630u;
        // 0x548634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548630) {
            ctx->pc = 0x54864Cu;
            goto label_54864c;
        }
    }
    ctx->pc = 0x548638u;
    // 0x548638: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x548638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54863c: 0xc15d16e  jal         func_5745B8
    ctx->pc = 0x54863Cu;
    SET_GPR_U32(ctx, 31, 0x548644u);
    ctx->pc = 0x548640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54863Cu;
    // 0x548640: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5745B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5745B8u, 0x54863Cu, 0x548644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548644u;
label_548644:
    // 0x548644: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x548644u;
    {
        const bool branch_taken_0x548644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548644u;
        // 0x548648: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548644) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x54864Cu;
label_54864c:
    // 0x54864c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54864cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548650: 0xc15d16e  jal         func_5745B8
    ctx->pc = 0x548650u;
    SET_GPR_U32(ctx, 31, 0x548658u);
    ctx->pc = 0x548654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548650u;
    // 0x548654: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5745B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5745B8u, 0x548650u, 0x548658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548658u;
label_548658:
    // 0x548658: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x548658u;
    {
        const bool branch_taken_0x548658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548658u;
        // 0x54865c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548658) {
            ctx->pc = 0x548664u;
            goto label_548664;
        }
    }
    ctx->pc = 0x548660u;
label_548660:
    // 0x548660: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x548660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_548664:
    // 0x548664: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x548664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x548668: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x548668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54866c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54866cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x548670: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x548670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548678: 0x3e00008  jr          $ra
    ctx->pc = 0x548678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548678u;
        // 0x54867c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548680u;
}
