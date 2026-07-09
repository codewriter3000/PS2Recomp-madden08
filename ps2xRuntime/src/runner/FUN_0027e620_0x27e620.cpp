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

// Function: FUN_0027e620
// Address: 0x27e620 - 0x27e728
void FUN_0027e620_0x27e620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e620_0x27e620");
#endif

    switch (ctx->pc) {
        case 0x27e670u: goto label_27e670;
        case 0x27e680u: goto label_27e680;
        case 0x27e6fcu: goto label_27e6fc;
        case 0x27e718u: goto label_27e718;
        default: break;
    }

    ctx->pc = 0x27e620u;

    // 0x27e620: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27e620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27e624: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27e624u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27e628: 0x8c435690  lw          $v1, 0x5690($v0)
    ctx->pc = 0x27e628u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885690u));
    // 0x27e62c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x27e62cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27e630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27e634: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x27E634u;
    {
        const bool branch_taken_0x27e634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E634u;
        // 0x27e638: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e634) {
            ctx->pc = 0x27E718u;
            goto label_27e718;
        }
    }
    ctx->pc = 0x27E63Cu;
    // 0x27e63c: 0x8f82f3e8  lw          $v0, -0xC18($gp)
    ctx->pc = 0x27e63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964200)));
    // 0x27e640: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x27E640u;
    {
        const bool branch_taken_0x27e640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E640u;
        // 0x27e644: 0x2c820013  sltiu       $v0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e640) {
            ctx->pc = 0x27E718u;
            goto label_27e718;
        }
    }
    ctx->pc = 0x27E648u;
    // 0x27e648: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x27E648u;
    {
        const bool branch_taken_0x27e648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E648u;
        // 0x27e64c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e648) {
            ctx->pc = 0x27E718u;
            goto label_27e718;
        }
    }
    ctx->pc = 0x27E650u;
    // 0x27e650: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27e650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27e654: 0x24422300  addiu       $v0, $v0, 0x2300
    ctx->pc = 0x27e654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8960));
    // 0x27e658: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27e658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27e65c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27e65cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27e660: 0x800008  jr          $a0
    ctx->pc = 0x27E660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27E668u: goto label_27e668;
            case 0x27E678u: goto label_27e678;
            case 0x27E688u: goto label_27e688;
            case 0x27E698u: goto label_27e698;
            case 0x27E6A8u: goto label_27e6a8;
            case 0x27E6B8u: goto label_27e6b8;
            case 0x27E6C8u: goto label_27e6c8;
            case 0x27E6D8u: goto label_27e6d8;
            case 0x27E6E8u: goto label_27e6e8;
            case 0x27E704u: goto label_27e704;
            case 0x27E718u: goto label_27e718;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E660u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27E668u;
label_27e668:
    // 0x27e668: 0xc09f936  jal         func_27E4D8
    ctx->pc = 0x27E668u;
    SET_GPR_U32(ctx, 31, 0x27E670u);
    ctx->pc = 0x27E66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E668u;
    // 0x27e66c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E4D8u, 0x27E668u, 0x27E670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E670u;
label_27e670:
    // 0x27e670: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x27E670u;
    {
        const bool branch_taken_0x27e670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E670u;
        // 0x27e674: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e670) {
            ctx->pc = 0x27E718u;
            goto label_27e718;
        }
    }
    ctx->pc = 0x27E678u;
label_27e678:
    // 0x27e678: 0xc09f928  jal         func_27E4A0
    ctx->pc = 0x27E678u;
    SET_GPR_U32(ctx, 31, 0x27E680u);
    ctx->pc = 0x27E67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E678u;
    // 0x27e67c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E4A0u, 0x27E678u, 0x27E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E680u;
label_27e680:
    // 0x27e680: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x27E680u;
    {
        const bool branch_taken_0x27e680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E680u;
        // 0x27e684: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e680) {
            ctx->pc = 0x27E718u;
            goto label_27e718;
        }
    }
    ctx->pc = 0x27E688u;
label_27e688:
    // 0x27e688: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e68c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e690: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x27E690u;
    {
        const bool branch_taken_0x27e690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E690u;
        // 0x27e694: 0x24a52140  addiu       $a1, $a1, 0x2140 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e690) {
            ctx->pc = 0x27E6F4u;
            goto label_27e6f4;
        }
    }
    ctx->pc = 0x27E698u;
label_27e698:
    // 0x27e698: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e69c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e6a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x27E6A0u;
    {
        const bool branch_taken_0x27e6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E6A0u;
        // 0x27e6a4: 0x24a52178  addiu       $a1, $a1, 0x2178 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e6a0) {
            ctx->pc = 0x27E6F4u;
            goto label_27e6f4;
        }
    }
    ctx->pc = 0x27E6A8u;
label_27e6a8:
    // 0x27e6a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e6ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e6b0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x27E6B0u;
    {
        const bool branch_taken_0x27e6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E6B0u;
        // 0x27e6b4: 0x24a521b0  addiu       $a1, $a1, 0x21B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e6b0) {
            ctx->pc = 0x27E6F4u;
            goto label_27e6f4;
        }
    }
    ctx->pc = 0x27E6B8u;
label_27e6b8:
    // 0x27e6b8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e6bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e6c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27E6C0u;
    {
        const bool branch_taken_0x27e6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E6C0u;
        // 0x27e6c4: 0x24a521e8  addiu       $a1, $a1, 0x21E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e6c0) {
            ctx->pc = 0x27E6F4u;
            goto label_27e6f4;
        }
    }
    ctx->pc = 0x27E6C8u;
label_27e6c8:
    // 0x27e6c8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e6cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e6d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27E6D0u;
    {
        const bool branch_taken_0x27e6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E6D0u;
        // 0x27e6d4: 0x24a52220  addiu       $a1, $a1, 0x2220 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e6d0) {
            ctx->pc = 0x27E6F4u;
            goto label_27e6f4;
        }
    }
    ctx->pc = 0x27E6D8u;
label_27e6d8:
    // 0x27e6d8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e6dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e6e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27E6E0u;
    {
        const bool branch_taken_0x27e6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E6E0u;
        // 0x27e6e4: 0x24a52258  addiu       $a1, $a1, 0x2258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e6e0) {
            ctx->pc = 0x27E6F4u;
            goto label_27e6f4;
        }
    }
    ctx->pc = 0x27E6E8u;
label_27e6e8:
    // 0x27e6e8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e6f0: 0x24a52290  addiu       $a1, $a1, 0x2290
    ctx->pc = 0x27e6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8848));
label_27e6f4:
    // 0x27e6f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E6F4u;
    SET_GPR_U32(ctx, 31, 0x27E6FCu);
    ctx->pc = 0x27E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E6F4u;
    // 0x27e6f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E6F4u, 0x27E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E6FCu;
label_27e6fc:
    // 0x27e6fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27E6FCu;
    {
        const bool branch_taken_0x27e6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E6FCu;
        // 0x27e700: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e6fc) {
            ctx->pc = 0x27E71Cu;
            goto label_27e71c;
        }
    }
    ctx->pc = 0x27E704u;
label_27e704:
    // 0x27e704: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e70c: 0x24a522c8  addiu       $a1, $a1, 0x22C8
    ctx->pc = 0x27e70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8904));
    // 0x27e710: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E710u;
    SET_GPR_U32(ctx, 31, 0x27E718u);
    ctx->pc = 0x27E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E710u;
    // 0x27e714: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E710u, 0x27E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E718u;
label_27e718:
    // 0x27e718: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27e718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_27e71c:
    // 0x27e71c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27e71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e720: 0x3e00008  jr          $ra
    ctx->pc = 0x27E720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E720u;
        // 0x27e724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E728u;
}
