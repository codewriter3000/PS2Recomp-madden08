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

// Function: sub_00229528
// Address: 0x229528 - 0x229640
void sub_00229528_0x229528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229528_0x229528");
#endif

    ctx->pc = 0x229528u;

    // 0x229528: 0x2c82001f  sltiu       $v0, $a0, 0x1F
    ctx->pc = 0x229528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x22952c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x22952Cu;
    {
        const bool branch_taken_0x22952c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22952Cu;
        // 0x229530: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22952c) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229534u;
    // 0x229534: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x229534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x229538: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x229538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22953c: 0x24426070  addiu       $v0, $v0, 0x6070
    ctx->pc = 0x22953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24688));
    // 0x229540: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x229540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x229544: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x229544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x229548: 0x800008  jr          $a0
    ctx->pc = 0x229548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x229550u: goto label_229550;
            case 0x229558u: goto label_229558;
            case 0x229560u: goto label_229560;
            case 0x229568u: goto label_229568;
            case 0x229570u: goto label_229570;
            case 0x229578u: goto label_229578;
            case 0x229580u: goto label_229580;
            case 0x229588u: goto label_229588;
            case 0x229590u: goto label_229590;
            case 0x229598u: goto label_229598;
            case 0x2295A0u: goto label_2295a0;
            case 0x2295A8u: goto label_2295a8;
            case 0x2295B0u: goto label_2295b0;
            case 0x2295B8u: goto label_2295b8;
            case 0x2295C0u: goto label_2295c0;
            case 0x2295C8u: goto label_2295c8;
            case 0x2295D0u: goto label_2295d0;
            case 0x2295D8u: goto label_2295d8;
            case 0x2295E0u: goto label_2295e0;
            case 0x2295E8u: goto label_2295e8;
            case 0x2295F0u: goto label_2295f0;
            case 0x2295F8u: goto label_2295f8;
            case 0x229600u: goto label_229600;
            case 0x229608u: goto label_229608;
            case 0x229610u: goto label_229610;
            case 0x229618u: goto label_229618;
            case 0x229620u: goto label_229620;
            case 0x229628u: goto label_229628;
            case 0x229630u: goto label_229630;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229548u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x229550u;
label_229550:
    // 0x229550: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x229550u;
    {
        const bool branch_taken_0x229550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229550u;
        // 0x229554: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229550) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229558u;
label_229558:
    // 0x229558: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x229558u;
    {
        const bool branch_taken_0x229558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229558u;
        // 0x22955c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229558) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229560u;
label_229560:
    // 0x229560: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x229560u;
    {
        const bool branch_taken_0x229560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229560u;
        // 0x229564: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229560) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229568u;
label_229568:
    // 0x229568: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x229568u;
    {
        const bool branch_taken_0x229568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229568u;
        // 0x22956c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229568) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229570u;
label_229570:
    // 0x229570: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x229570u;
    {
        const bool branch_taken_0x229570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229570u;
        // 0x229574: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229570) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229578u;
label_229578:
    // 0x229578: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x229578u;
    {
        const bool branch_taken_0x229578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229578u;
        // 0x22957c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229578) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229580u;
label_229580:
    // 0x229580: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x229580u;
    {
        const bool branch_taken_0x229580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229580u;
        // 0x229584: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229580) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229588u;
label_229588:
    // 0x229588: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x229588u;
    {
        const bool branch_taken_0x229588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229588u;
        // 0x22958c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229588) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229590u;
label_229590:
    // 0x229590: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x229590u;
    {
        const bool branch_taken_0x229590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229590u;
        // 0x229594: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229590) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229598u;
label_229598:
    // 0x229598: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x229598u;
    {
        const bool branch_taken_0x229598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229598u;
        // 0x22959c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229598) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295A0u;
label_2295a0:
    // 0x2295a0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2295A0u;
    {
        const bool branch_taken_0x2295a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295A0u;
        // 0x2295a4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295a0) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295A8u;
label_2295a8:
    // 0x2295a8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2295A8u;
    {
        const bool branch_taken_0x2295a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295A8u;
        // 0x2295ac: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295a8) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295B0u;
label_2295b0:
    // 0x2295b0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2295B0u;
    {
        const bool branch_taken_0x2295b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295B0u;
        // 0x2295b4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295b0) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295B8u;
label_2295b8:
    // 0x2295b8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2295B8u;
    {
        const bool branch_taken_0x2295b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295B8u;
        // 0x2295bc: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295b8) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295C0u;
label_2295c0:
    // 0x2295c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2295C0u;
    {
        const bool branch_taken_0x2295c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295C0u;
        // 0x2295c4: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295c0) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295C8u;
label_2295c8:
    // 0x2295c8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2295C8u;
    {
        const bool branch_taken_0x2295c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295C8u;
        // 0x2295cc: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295c8) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295D0u;
label_2295d0:
    // 0x2295d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2295D0u;
    {
        const bool branch_taken_0x2295d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295D0u;
        // 0x2295d4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295d0) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295D8u;
label_2295d8:
    // 0x2295d8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2295D8u;
    {
        const bool branch_taken_0x2295d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295D8u;
        // 0x2295dc: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295d8) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295E0u;
label_2295e0:
    // 0x2295e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2295E0u;
    {
        const bool branch_taken_0x2295e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295E0u;
        // 0x2295e4: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295e0) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295E8u;
label_2295e8:
    // 0x2295e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2295E8u;
    {
        const bool branch_taken_0x2295e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295E8u;
        // 0x2295ec: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295e8) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295F0u;
label_2295f0:
    // 0x2295f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2295F0u;
    {
        const bool branch_taken_0x2295f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295F0u;
        // 0x2295f4: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295f0) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x2295F8u;
label_2295f8:
    // 0x2295f8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2295F8u;
    {
        const bool branch_taken_0x2295f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295F8u;
        // 0x2295fc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295f8) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229600u;
label_229600:
    // 0x229600: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x229600u;
    {
        const bool branch_taken_0x229600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229600u;
        // 0x229604: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229600) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229608u;
label_229608:
    // 0x229608: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x229608u;
    {
        const bool branch_taken_0x229608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229608u;
        // 0x22960c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229608) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229610u;
label_229610:
    // 0x229610: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x229610u;
    {
        const bool branch_taken_0x229610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229610u;
        // 0x229614: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229610) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229618u;
label_229618:
    // 0x229618: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x229618u;
    {
        const bool branch_taken_0x229618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229618u;
        // 0x22961c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229618) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229620u;
label_229620:
    // 0x229620: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x229620u;
    {
        const bool branch_taken_0x229620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229620u;
        // 0x229624: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229620) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229628u;
label_229628:
    // 0x229628: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x229628u;
    {
        const bool branch_taken_0x229628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229628u;
        // 0x22962c: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229628) {
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229630u;
label_229630:
    // 0x229630: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x229630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_229634:
    // 0x229634: 0x3e00008  jr          $ra
    ctx->pc = 0x229634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229634u;
        // 0x229638: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22963Cu;
    // 0x22963c: 0x0  nop
    ctx->pc = 0x22963cu;
    // NOP
}
