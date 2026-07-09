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

// Function: FUN_003ce5a0
// Address: 0x3ce5a0 - 0x3ce664
void FUN_003ce5a0_0x3ce5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce5a0_0x3ce5a0");
#endif

    switch (ctx->pc) {
        case 0x3ce5a0u: goto label_3ce5a0;
        case 0x3ce5a4u: goto label_3ce5a4;
        case 0x3ce5a8u: goto label_3ce5a8;
        case 0x3ce5acu: goto label_3ce5ac;
        case 0x3ce5b0u: goto label_3ce5b0;
        case 0x3ce5b4u: goto label_3ce5b4;
        case 0x3ce5b8u: goto label_3ce5b8;
        case 0x3ce5bcu: goto label_3ce5bc;
        case 0x3ce5c0u: goto label_3ce5c0;
        case 0x3ce5c4u: goto label_3ce5c4;
        case 0x3ce5c8u: goto label_3ce5c8;
        case 0x3ce5ccu: goto label_3ce5cc;
        case 0x3ce5d0u: goto label_3ce5d0;
        case 0x3ce5d4u: goto label_3ce5d4;
        case 0x3ce5d8u: goto label_3ce5d8;
        case 0x3ce5dcu: goto label_3ce5dc;
        case 0x3ce5e0u: goto label_3ce5e0;
        case 0x3ce5e4u: goto label_3ce5e4;
        case 0x3ce5e8u: goto label_3ce5e8;
        case 0x3ce5ecu: goto label_3ce5ec;
        case 0x3ce5f0u: goto label_3ce5f0;
        case 0x3ce5f4u: goto label_3ce5f4;
        case 0x3ce5f8u: goto label_3ce5f8;
        case 0x3ce5fcu: goto label_3ce5fc;
        case 0x3ce600u: goto label_3ce600;
        case 0x3ce604u: goto label_3ce604;
        case 0x3ce608u: goto label_3ce608;
        case 0x3ce60cu: goto label_3ce60c;
        case 0x3ce610u: goto label_3ce610;
        case 0x3ce614u: goto label_3ce614;
        case 0x3ce618u: goto label_3ce618;
        case 0x3ce61cu: goto label_3ce61c;
        case 0x3ce620u: goto label_3ce620;
        case 0x3ce624u: goto label_3ce624;
        case 0x3ce628u: goto label_3ce628;
        case 0x3ce62cu: goto label_3ce62c;
        case 0x3ce630u: goto label_3ce630;
        case 0x3ce634u: goto label_3ce634;
        case 0x3ce638u: goto label_3ce638;
        case 0x3ce63cu: goto label_3ce63c;
        case 0x3ce640u: goto label_3ce640;
        case 0x3ce644u: goto label_3ce644;
        case 0x3ce648u: goto label_3ce648;
        case 0x3ce64cu: goto label_3ce64c;
        case 0x3ce650u: goto label_3ce650;
        case 0x3ce654u: goto label_3ce654;
        case 0x3ce658u: goto label_3ce658;
        case 0x3ce65cu: goto label_3ce65c;
        case 0x3ce660u: goto label_3ce660;
        default: break;
    }

    ctx->pc = 0x3ce5a0u;

label_3ce5a0:
    // 0x3ce5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce5a4:
    // 0x3ce5a4: 0x8f834b38  lw          $v1, 0x4B38($gp)
    ctx->pc = 0x3ce5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3ce5a8:
    // 0x3ce5a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce5ac:
    // 0x3ce5ac: 0x24a50015  addiu       $a1, $a1, 0x15
    ctx->pc = 0x3ce5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21));
label_3ce5b0:
    // 0x3ce5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce5b4:
    // 0x3ce5b4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ce5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ce5b8:
    // 0x3ce5b8: 0x2ca20016  sltiu       $v0, $a1, 0x16
    ctx->pc = 0x3ce5b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_3ce5bc:
    // 0x3ce5bc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_3ce5c0:
    if (ctx->pc == 0x3CE5C0u) {
        ctx->pc = 0x3CE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5BCu;
        // 0x3ce5c0: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE5C4u;
        goto label_3ce5c4;
    }
    ctx->pc = 0x3CE5BCu;
    {
        const bool branch_taken_0x3ce5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5BCu;
        // 0x3ce5c0: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce5bc) {
            ctx->pc = 0x3CE634u;
            goto label_3ce634;
        }
    }
    ctx->pc = 0x3CE5C4u;
label_3ce5c4:
    // 0x3ce5c4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3ce5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3ce5c8:
    // 0x3ce5c8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3ce5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3ce5cc:
    // 0x3ce5cc: 0x2442b250  addiu       $v0, $v0, -0x4DB0
    ctx->pc = 0x3ce5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947408));
label_3ce5d0:
    // 0x3ce5d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ce5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ce5d4:
    // 0x3ce5d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ce5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ce5d8:
    // 0x3ce5d8: 0x800008  jr          $a0
label_3ce5dc:
    if (ctx->pc == 0x3CE5DCu) {
        ctx->pc = 0x3CE5E0u;
        goto label_3ce5e0;
    }
    ctx->pc = 0x3CE5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CE5E0u: goto label_3ce5e0;
            case 0x3CE5ECu: goto label_3ce5ec;
            case 0x3CE5F8u: goto label_3ce5f8;
            case 0x3CE604u: goto label_3ce604;
            case 0x3CE634u: goto label_3ce634;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE5D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CE5E0u;
label_3ce5e0:
    // 0x3ce5e0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce5e4:
    // 0x3ce5e4: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ce5e8:
    if (ctx->pc == 0x3CE5E8u) {
        ctx->pc = 0x3CE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5E4u;
        // 0x3ce5e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE5ECu;
        goto label_3ce5ec;
    }
    ctx->pc = 0x3CE5E4u;
    {
        const bool branch_taken_0x3ce5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5E4u;
        // 0x3ce5e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce5e4) {
            ctx->pc = 0x3CE618u;
            goto label_3ce618;
        }
    }
    ctx->pc = 0x3CE5ECu;
label_3ce5ec:
    // 0x3ce5ec: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce5f0:
    // 0x3ce5f0: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce5f4:
    if (ctx->pc == 0x3CE5F4u) {
        ctx->pc = 0x3CE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5F0u;
        // 0x3ce5f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE5F8u;
        goto label_3ce5f8;
    }
    ctx->pc = 0x3CE5F0u;
    {
        const bool branch_taken_0x3ce5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5F0u;
        // 0x3ce5f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce5f0) {
            ctx->pc = 0x3CE618u;
            goto label_3ce618;
        }
    }
    ctx->pc = 0x3CE5F8u;
label_3ce5f8:
    // 0x3ce5f8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce5fc:
    // 0x3ce5fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ce600:
    if (ctx->pc == 0x3CE600u) {
        ctx->pc = 0x3CE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5FCu;
        // 0x3ce600: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE604u;
        goto label_3ce604;
    }
    ctx->pc = 0x3CE5FCu;
    {
        const bool branch_taken_0x3ce5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5FCu;
        // 0x3ce600: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce5fc) {
            ctx->pc = 0x3CE618u;
            goto label_3ce618;
        }
    }
    ctx->pc = 0x3CE604u;
label_3ce604:
    // 0x3ce604: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3ce604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ce608:
    // 0x3ce608: 0xc0f32aa  jal         func_3CCAA8
label_3ce60c:
    if (ctx->pc == 0x3CE60Cu) {
        ctx->pc = 0x3CE60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE608u;
        // 0x3ce60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE610u;
        goto label_3ce610;
    }
    ctx->pc = 0x3CE608u;
    SET_GPR_U32(ctx, 31, 0x3CE610u);
    ctx->pc = 0x3CE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE608u;
    // 0x3ce60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA8u, 0x3CE608u, 0x3CE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE610u;
label_3ce610:
    // 0x3ce610: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce614:
    // 0x3ce614: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3ce614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ce618:
    // 0x3ce618: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce61c:
    // 0x3ce61c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce61cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce620:
    // 0x3ce620: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce624:
    // 0x3ce624: 0x60f809  jalr        $v1
label_3ce628:
    if (ctx->pc == 0x3CE628u) {
        ctx->pc = 0x3CE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE624u;
        // 0x3ce628: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE62Cu;
        goto label_3ce62c;
    }
    ctx->pc = 0x3CE624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE62Cu);
        ctx->pc = 0x3CE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE624u;
        // 0x3ce628: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE624u, 0x3CE62Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE62Cu;
label_3ce62c:
    // 0x3ce62c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce630:
    if (ctx->pc == 0x3CE630u) {
        ctx->pc = 0x3CE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE62Cu;
        // 0x3ce630: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE634u;
        goto label_3ce634;
    }
    ctx->pc = 0x3CE62Cu;
    {
        const bool branch_taken_0x3ce62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE62Cu;
        // 0x3ce630: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce62c) {
            ctx->pc = 0x3CE654u;
            goto label_3ce654;
        }
    }
    ctx->pc = 0x3CE634u;
label_3ce634:
    // 0x3ce634: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce638:
    // 0x3ce638: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce63c:
    // 0x3ce63c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce640:
    // 0x3ce640: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce644:
    // 0x3ce644: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce648:
    // 0x3ce648: 0x60f809  jalr        $v1
label_3ce64c:
    if (ctx->pc == 0x3CE64Cu) {
        ctx->pc = 0x3CE64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE648u;
        // 0x3ce64c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE650u;
        goto label_3ce650;
    }
    ctx->pc = 0x3CE648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE650u);
        ctx->pc = 0x3CE64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE648u;
        // 0x3ce64c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE648u, 0x3CE650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE650u;
label_3ce650:
    // 0x3ce650: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ce650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ce654:
    // 0x3ce654: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce658:
    // 0x3ce658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce65c:
    // 0x3ce65c: 0x3e00008  jr          $ra
label_3ce660:
    if (ctx->pc == 0x3CE660u) {
        ctx->pc = 0x3CE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE65Cu;
        // 0x3ce660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE664u;
        goto label_fallthrough_0x3ce65c;
    }
    ctx->pc = 0x3CE65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE65Cu;
        // 0x3ce660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce65c:
    ctx->pc = 0x3CE664u;
}
