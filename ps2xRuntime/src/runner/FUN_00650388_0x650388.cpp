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

// Function: FUN_00650388
// Address: 0x650388 - 0x650690
void FUN_00650388_0x650388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00650388_0x650388");
#endif

    switch (ctx->pc) {
        case 0x650494u: goto label_650494;
        case 0x6504c0u: goto label_6504c0;
        case 0x6504d0u: goto label_6504d0;
        case 0x650504u: goto label_650504;
        case 0x650578u: goto label_650578;
        default: break;
    }

    ctx->pc = 0x650388u;

    // 0x650388: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x650388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x65038c: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x65038Cu;
    {
        const bool branch_taken_0x65038c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65038Cu;
        // 0x650390: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65038c) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650394u;
    // 0x650394: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x650394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x650398: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x650398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x65039c: 0x24427e00  addiu       $v0, $v0, 0x7E00
    ctx->pc = 0x65039cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32256));
    // 0x6503a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6503a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6503a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6503a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6503a8: 0x800008  jr          $a0
    ctx->pc = 0x6503A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6503B0u: goto label_6503b0;
            case 0x650438u: goto label_650438;
            case 0x650464u: goto label_650464;
            case 0x6504ACu: goto label_6504ac;
            case 0x6504F4u: goto label_6504f4;
            case 0x65051Cu: goto label_65051c;
            case 0x65053Cu: goto label_65053c;
            case 0x650564u: goto label_650564;
            case 0x6505A0u: goto label_6505a0;
            case 0x6505D4u: goto label_6505d4;
            case 0x6505FCu: goto label_6505fc;
            case 0x650630u: goto label_650630;
            case 0x650658u: goto label_650658;
            case 0x650680u: goto label_650680;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6503A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6503B0u;
label_6503b0:
    // 0x6503b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6503b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6503b4: 0x10a3000f  beq         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6503B4u;
    {
        const bool branch_taken_0x6503b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x6503B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6503B4u;
        // 0x6503b8: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6503b4) {
            ctx->pc = 0x6503F4u;
            goto label_6503f4;
        }
    }
    ctx->pc = 0x6503BCu;
    // 0x6503bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6503BCu;
    {
        const bool branch_taken_0x6503bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6503C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6503BCu;
        // 0x6503c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6503bc) {
            ctx->pc = 0x6503D4u;
            goto label_6503d4;
        }
    }
    ctx->pc = 0x6503C4u;
    // 0x6503c4: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6503C4u;
    {
        const bool branch_taken_0x6503c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6503C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6503C4u;
        // 0x6503c8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6503c4) {
            ctx->pc = 0x6503ECu;
            goto label_6503ec;
        }
    }
    ctx->pc = 0x6503CCu;
    // 0x6503cc: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x6503CCu;
    {
        const bool branch_taken_0x6503cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6503cc) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x6503D4u;
label_6503d4:
    // 0x6503d4: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6503D4u;
    {
        const bool branch_taken_0x6503d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6503D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6503D4u;
        // 0x6503d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6503d4) {
            ctx->pc = 0x650408u;
            goto label_650408;
        }
    }
    ctx->pc = 0x6503DCu;
    // 0x6503dc: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6503DCu;
    {
        const bool branch_taken_0x6503dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6503E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6503DCu;
        // 0x6503e0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6503dc) {
            ctx->pc = 0x65041Cu;
            goto label_65041c;
        }
    }
    ctx->pc = 0x6503E4u;
    // 0x6503e4: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x6503E4u;
    {
        const bool branch_taken_0x6503e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6503e4) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x6503ECu;
label_6503ec:
    // 0x6503ec: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x6503ECu;
    {
        const bool branch_taken_0x6503ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6503F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6503ECu;
        // 0x6503f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6503ec) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x6503F4u;
label_6503f4:
    // 0x6503f4: 0x28c2000a  slti        $v0, $a2, 0xA
    ctx->pc = 0x6503f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x6503f8: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x6503F8u;
    {
        const bool branch_taken_0x6503f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6503FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6503F8u;
        // 0x6503fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6503f8) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650400u;
    // 0x650400: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x650400u;
    {
        const bool branch_taken_0x650400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650400u;
        // 0x650404: 0x28c20000  slti        $v0, $a2, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650400) {
            ctx->pc = 0x650558u;
            goto label_650558;
        }
    }
    ctx->pc = 0x650408u;
label_650408:
    // 0x650408: 0x28c20013  slti        $v0, $a2, 0x13
    ctx->pc = 0x650408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x65040c: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x65040Cu;
    {
        const bool branch_taken_0x65040c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65040Cu;
        // 0x650410: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65040c) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650414u;
    // 0x650414: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x650414u;
    {
        const bool branch_taken_0x650414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650414u;
        // 0x650418: 0x28c2000a  slti        $v0, $a2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650414) {
            ctx->pc = 0x65042Cu;
            goto label_65042c;
        }
    }
    ctx->pc = 0x65041Cu;
label_65041c:
    // 0x65041c: 0x28c20015  slti        $v0, $a2, 0x15
    ctx->pc = 0x65041cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x650420: 0x10400098  beqz        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x650420u;
    {
        const bool branch_taken_0x650420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650420u;
        // 0x650424: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650420) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650428u;
    // 0x650428: 0x28c20013  slti        $v0, $a2, 0x13
    ctx->pc = 0x650428u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)19) ? 1 : 0);
label_65042c:
    // 0x65042c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x65042cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650430: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x650430u;
    {
        const bool branch_taken_0x650430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650430u;
        // 0x650434: 0x2380b  movn        $a3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650430) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650438u;
label_650438:
    // 0x650438: 0x4a00092  bltz        $a1, . + 4 + (0x92 << 2)
    ctx->pc = 0x650438u;
    {
        const bool branch_taken_0x650438 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x65043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650438u;
        // 0x65043c: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650438) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650440u;
    // 0x650440: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x650440u;
    {
        const bool branch_taken_0x650440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650440u;
        // 0x650444: 0x28c2000a  slti        $v0, $a2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650440) {
            ctx->pc = 0x65045Cu;
            goto label_65045c;
        }
    }
    ctx->pc = 0x650448u;
    // 0x650448: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x650448u;
    {
        const bool branch_taken_0x650448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650448u;
        // 0x65044c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650448) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650450u;
    // 0x650450: 0x28c20000  slti        $v0, $a2, 0x0
    ctx->pc = 0x650450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x650454: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x650454u;
    {
        const bool branch_taken_0x650454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650454u;
        // 0x650458: 0x38470001  xori        $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650454) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x65045Cu;
label_65045c:
    // 0x65045c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x65045Cu;
    {
        const bool branch_taken_0x65045c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65045Cu;
        // 0x650460: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65045c) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650464u;
label_650464:
    // 0x650464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x650464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x650468: 0x10a20085  beq         $a1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x650468u;
    {
        const bool branch_taken_0x650468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x65046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650468u;
        // 0x65046c: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650468) {
            ctx->pc = 0x650680u;
            goto label_650680;
        }
    }
    ctx->pc = 0x650470u;
    // 0x650470: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x650470u;
    {
        const bool branch_taken_0x650470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650470u;
        // 0x650474: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650470) {
            ctx->pc = 0x650488u;
            goto label_650488;
        }
    }
    ctx->pc = 0x650478u;
    // 0x650478: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x650478u;
    {
        const bool branch_taken_0x650478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x65047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650478u;
        // 0x65047c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650478) {
            ctx->pc = 0x6504A4u;
            goto label_6504a4;
        }
    }
    ctx->pc = 0x650480u;
    // 0x650480: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x650480u;
    {
        const bool branch_taken_0x650480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x650480) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x650488u;
label_650488:
    // 0x650488: 0x10a20040  beq         $a1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x650488u;
    {
        const bool branch_taken_0x650488 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x65048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650488u;
        // 0x65048c: 0x28c20013  slti        $v0, $a2, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650488) {
            ctx->pc = 0x65058Cu;
            goto label_65058c;
        }
    }
    ctx->pc = 0x650490u;
    // 0x650490: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x650490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_650494:
    // 0x650494: 0x10a2007a  beq         $a1, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x650494u;
    {
        const bool branch_taken_0x650494 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x650498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650494u;
        // 0x650498: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650494) {
            ctx->pc = 0x650680u;
            goto label_650680;
        }
    }
    ctx->pc = 0x65049Cu;
    // 0x65049c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x65049Cu;
    {
        const bool branch_taken_0x65049c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65049c) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x6504A4u;
label_6504a4:
    // 0x6504a4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6504A4u;
    {
        const bool branch_taken_0x6504a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6504A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6504A4u;
        // 0x6504a8: 0x28c20013  slti        $v0, $a2, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6504a4) {
            ctx->pc = 0x65058Cu;
            goto label_65058c;
        }
    }
    ctx->pc = 0x6504ACu;
label_6504ac:
    // 0x6504ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6504acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6504b0: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6504B0u;
    {
        const bool branch_taken_0x6504b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6504B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6504B0u;
        // 0x6504b4: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6504b0) {
            ctx->pc = 0x6504E0u;
            goto label_6504e0;
        }
    }
    ctx->pc = 0x6504B8u;
    // 0x6504b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6504B8u;
    {
        const bool branch_taken_0x6504b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6504BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6504B8u;
        // 0x6504bc: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6504b8) {
            ctx->pc = 0x6504D0u;
            goto label_6504d0;
        }
    }
    ctx->pc = 0x6504C0u;
label_6504c0:
    // 0x6504c0: 0x10a0006f  beqz        $a1, . + 4 + (0x6F << 2)
    ctx->pc = 0x6504C0u;
    {
        const bool branch_taken_0x6504c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6504C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6504C0u;
        // 0x6504c4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6504c0) {
            ctx->pc = 0x650680u;
            goto label_650680;
        }
    }
    ctx->pc = 0x6504C8u;
    // 0x6504c8: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x6504C8u;
    {
        const bool branch_taken_0x6504c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6504c8) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x6504D0u;
label_6504d0:
    // 0x6504d0: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x6504D0u;
    {
        const bool branch_taken_0x6504d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6504D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6504D0u;
        // 0x6504d4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6504d0) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x6504D8u;
    // 0x6504d8: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x6504D8u;
    {
        const bool branch_taken_0x6504d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6504DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6504D8u;
        // 0x6504dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6504d8) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x6504E0u;
label_6504e0:
    // 0x6504e0: 0x28c2000a  slti        $v0, $a2, 0xA
    ctx->pc = 0x6504e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x6504e4: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x6504E4u;
    {
        const bool branch_taken_0x6504e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6504E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6504E4u;
        // 0x6504e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6504e4) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x6504ECu;
    // 0x6504ec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6504ECu;
    {
        const bool branch_taken_0x6504ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6504F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6504ECu;
        // 0x6504f0: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6504ec) {
            ctx->pc = 0x650558u;
            goto label_650558;
        }
    }
    ctx->pc = 0x6504F4u;
label_6504f4:
    // 0x6504f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6504f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6504f8: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6504F8u;
    {
        const bool branch_taken_0x6504f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x6504f8) {
            ctx->pc = 0x6504FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6504F8u;
            // 0x6504fc: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x650514u;
            goto label_650514;
        }
    }
    ctx->pc = 0x650500u;
    // 0x650500: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x650500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_650504:
    // 0x650504: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x650504u;
    {
        const bool branch_taken_0x650504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x650508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650504u;
        // 0x650508: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650504) {
            ctx->pc = 0x6504C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6504c0;
        }
    }
    ctx->pc = 0x65050Cu;
    // 0x65050c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x65050Cu;
    {
        const bool branch_taken_0x65050c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65050c) {
            ctx->pc = 0x6504D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6504d0;
        }
    }
    ctx->pc = 0x650514u;
label_650514:
    // 0x650514: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x650514u;
    {
        const bool branch_taken_0x650514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650514u;
        // 0x650518: 0x6380b  movn        $a3, $zero, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650514) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x65051Cu;
label_65051c:
    // 0x65051c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65051cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x650520: 0x14a2fff8  bne         $a1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x650520u;
    {
        const bool branch_taken_0x650520 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x650524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650520u;
        // 0x650524: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650520) {
            ctx->pc = 0x650504u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650504;
        }
    }
    ctx->pc = 0x650528u;
    // 0x650528: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x650528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x65052c: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x65052Cu;
    {
        const bool branch_taken_0x65052c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65052Cu;
        // 0x650530: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65052c) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650534u;
    // 0x650534: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x650534u;
    {
        const bool branch_taken_0x650534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650534u;
        // 0x650538: 0x28c20001  slti        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650534) {
            ctx->pc = 0x650558u;
            goto label_650558;
        }
    }
    ctx->pc = 0x65053Cu;
label_65053c:
    // 0x65053c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65053cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x650540: 0x14a2fff0  bne         $a1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x650540u;
    {
        const bool branch_taken_0x650540 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x650544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650540u;
        // 0x650544: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650540) {
            ctx->pc = 0x650504u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650504;
        }
    }
    ctx->pc = 0x650548u;
    // 0x650548: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x650548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x65054c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x65054Cu;
    {
        const bool branch_taken_0x65054c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65054Cu;
        // 0x650550: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65054c) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650554u;
    // 0x650554: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x650554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
label_650558:
    // 0x650558: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x650558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65055c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x65055Cu;
    {
        const bool branch_taken_0x65055c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65055Cu;
        // 0x650560: 0x2380b  movn        $a3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65055c) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650564u;
label_650564:
    // 0x650564: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x650564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x650568: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x650568u;
    {
        const bool branch_taken_0x650568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x65056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650568u;
        // 0x65056c: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650568) {
            ctx->pc = 0x650588u;
            goto label_650588;
        }
    }
    ctx->pc = 0x650570u;
    // 0x650570: 0x1040ffc8  beqz        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x650570u;
    {
        const bool branch_taken_0x650570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650570u;
        // 0x650574: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650570) {
            ctx->pc = 0x650494u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650494;
        }
    }
    ctx->pc = 0x650578u;
label_650578:
    // 0x650578: 0x4a00043  bltz        $a1, . + 4 + (0x43 << 2)
    ctx->pc = 0x650578u;
    {
        const bool branch_taken_0x650578 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x65057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650578u;
        // 0x65057c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650578) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x650580u;
    // 0x650580: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x650580u;
    {
        const bool branch_taken_0x650580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650580u;
        // 0x650584: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650580) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650588u;
label_650588:
    // 0x650588: 0x28c2000d  slti        $v0, $a2, 0xD
    ctx->pc = 0x650588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)13) ? 1 : 0);
label_65058c:
    // 0x65058c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x65058Cu;
    {
        const bool branch_taken_0x65058c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65058Cu;
        // 0x650590: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65058c) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650594u;
    // 0x650594: 0x28c2000a  slti        $v0, $a2, 0xA
    ctx->pc = 0x650594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x650598: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x650598u;
    {
        const bool branch_taken_0x650598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650598u;
        // 0x65059c: 0x38470001  xori        $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650598) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x6505A0u;
label_6505a0:
    // 0x6505a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6505a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6505a4: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6505A4u;
    {
        const bool branch_taken_0x6505a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6505A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6505A4u;
        // 0x6505a8: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6505a4) {
            ctx->pc = 0x6505BCu;
            goto label_6505bc;
        }
    }
    ctx->pc = 0x6505ACu;
    // 0x6505ac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6505ACu;
    {
        const bool branch_taken_0x6505ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6505B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6505ACu;
        // 0x6505b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6505ac) {
            ctx->pc = 0x650578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650578;
        }
    }
    ctx->pc = 0x6505B4u;
    // 0x6505b4: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x6505B4u;
    {
        const bool branch_taken_0x6505b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6505b4) {
            ctx->pc = 0x650494u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650494;
        }
    }
    ctx->pc = 0x6505BCu;
label_6505bc:
    // 0x6505bc: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x6505bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x6505c0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6505C0u;
    {
        const bool branch_taken_0x6505c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6505C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6505C0u;
        // 0x6505c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6505c0) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x6505C8u;
    // 0x6505c8: 0x28c2000d  slti        $v0, $a2, 0xD
    ctx->pc = 0x6505c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x6505cc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6505CCu;
    {
        const bool branch_taken_0x6505cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6505D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6505CCu;
        // 0x6505d0: 0x38470001  xori        $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6505cc) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x6505D4u;
label_6505d4:
    // 0x6505d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6505d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6505d8: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6505D8u;
    {
        const bool branch_taken_0x6505d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6505DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6505D8u;
        // 0x6505dc: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6505d8) {
            ctx->pc = 0x6505F0u;
            goto label_6505f0;
        }
    }
    ctx->pc = 0x6505E0u;
    // 0x6505e0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x6505E0u;
    {
        const bool branch_taken_0x6505e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6505E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6505E0u;
        // 0x6505e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6505e0) {
            ctx->pc = 0x650578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650578;
        }
    }
    ctx->pc = 0x6505E8u;
    // 0x6505e8: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x6505E8u;
    {
        const bool branch_taken_0x6505e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6505e8) {
            ctx->pc = 0x650494u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650494;
        }
    }
    ctx->pc = 0x6505F0u;
label_6505f0:
    // 0x6505f0: 0x38c20010  xori        $v0, $a2, 0x10
    ctx->pc = 0x6505f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)16);
    // 0x6505f4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6505F4u;
    {
        const bool branch_taken_0x6505f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6505F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6505F4u;
        // 0x6505f8: 0x2c470001  sltiu       $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6505f4) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x6505FCu;
label_6505fc:
    // 0x6505fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6505fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x650600: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x650600u;
    {
        const bool branch_taken_0x650600 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x650604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650600u;
        // 0x650604: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650600) {
            ctx->pc = 0x650618u;
            goto label_650618;
        }
    }
    ctx->pc = 0x650608u;
    // 0x650608: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x650608u;
    {
        const bool branch_taken_0x650608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650608u;
        // 0x65060c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650608) {
            ctx->pc = 0x650578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650578;
        }
    }
    ctx->pc = 0x650610u;
    // 0x650610: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x650610u;
    {
        const bool branch_taken_0x650610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x650610) {
            ctx->pc = 0x650494u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650494;
        }
    }
    ctx->pc = 0x650618u;
label_650618:
    // 0x650618: 0x28c20013  slti        $v0, $a2, 0x13
    ctx->pc = 0x650618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x65061c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x65061Cu;
    {
        const bool branch_taken_0x65061c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65061Cu;
        // 0x650620: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65061c) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650624u;
    // 0x650624: 0x28c20011  slti        $v0, $a2, 0x11
    ctx->pc = 0x650624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x650628: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x650628u;
    {
        const bool branch_taken_0x650628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650628u;
        // 0x65062c: 0x38470001  xori        $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650628) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650630u;
label_650630:
    // 0x650630: 0x4a00014  bltz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x650630u;
    {
        const bool branch_taken_0x650630 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x650634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650630u;
        // 0x650634: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650630) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650638u;
    // 0x650638: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x650638u;
    {
        const bool branch_taken_0x650638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x650638) {
            ctx->pc = 0x65063Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x650638u;
            // 0x65063c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650640u;
    // 0x650640: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x650640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x650644: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x650644u;
    {
        const bool branch_taken_0x650644 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x650648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650644u;
        // 0x650648: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650644) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x65064Cu;
    // 0x65064c: 0x38c20013  xori        $v0, $a2, 0x13
    ctx->pc = 0x65064cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)19);
    // 0x650650: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x650650u;
    {
        const bool branch_taken_0x650650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650650u;
        // 0x650654: 0x2c470001  sltiu       $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650650) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650658u;
label_650658:
    // 0x650658: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x650658u;
    {
        const bool branch_taken_0x650658 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x65065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650658u;
        // 0x65065c: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650658) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650660u;
    // 0x650660: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x650660u;
    {
        const bool branch_taken_0x650660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x650660) {
            ctx->pc = 0x650664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x650660u;
            // 0x650664: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650668u;
    // 0x650668: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x650668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65066c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65066Cu;
    {
        const bool branch_taken_0x65066c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x650670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65066Cu;
        // 0x650670: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65066c) {
            ctx->pc = 0x650688u;
            goto label_650688;
        }
    }
    ctx->pc = 0x650674u;
    // 0x650674: 0x38c20014  xori        $v0, $a2, 0x14
    ctx->pc = 0x650674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)20);
    // 0x650678: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x650678u;
    {
        const bool branch_taken_0x650678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650678u;
        // 0x65067c: 0x2c470001  sltiu       $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x650678) {
            ctx->pc = 0x650684u;
            goto label_650684;
        }
    }
    ctx->pc = 0x650680u;
label_650680:
    // 0x650680: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x650680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_650684:
    // 0x650684: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x650684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_650688:
    // 0x650688: 0x3e00008  jr          $ra
    ctx->pc = 0x650688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x650688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x650690u;
}
