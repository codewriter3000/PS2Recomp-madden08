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

// Function: FUN_005644b0
// Address: 0x5644b0 - 0x5645c8
void FUN_005644b0_0x5644b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005644b0_0x5644b0");
#endif

    switch (ctx->pc) {
        case 0x5644d8u: goto label_5644d8;
        case 0x5644e4u: goto label_5644e4;
        default: break;
    }

    ctx->pc = 0x5644b0u;

    // 0x5644b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5644b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5644b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5644b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5644b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5644b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5644bc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5644bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5644c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5644c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5644c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5644c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5644c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5644c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5644cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5644ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5644d0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5644D0u;
    SET_GPR_U32(ctx, 31, 0x5644D8u);
    ctx->pc = 0x5644D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5644D0u;
    // 0x5644d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5644D0u, 0x5644D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5644D8u;
label_5644d8:
    // 0x5644d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5644d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5644dc: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x5644DCu;
    SET_GPR_U32(ctx, 31, 0x5644E4u);
    ctx->pc = 0x5644E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5644DCu;
    // 0x5644e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x5644DCu, 0x5644E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5644E4u;
label_5644e4:
    // 0x5644e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5644e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5644e8: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x5644e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x5644ec: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5644ECu;
    {
        const bool branch_taken_0x5644ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5644F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5644ECu;
        // 0x5644f0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5644ec) {
            ctx->pc = 0x5645ACu;
            goto label_5645ac;
        }
    }
    ctx->pc = 0x5644F4u;
    // 0x5644f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5644f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5644f8: 0x24426070  addiu       $v0, $v0, 0x6070
    ctx->pc = 0x5644f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24688));
    // 0x5644fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5644fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x564500: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x564504: 0x800008  jr          $a0
    ctx->pc = 0x564504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56450Cu: goto label_56450c;
            case 0x56451Cu: goto label_56451c;
            case 0x56452Cu: goto label_56452c;
            case 0x56453Cu: goto label_56453c;
            case 0x56454Cu: goto label_56454c;
            case 0x564558u: goto label_564558;
            case 0x564568u: goto label_564568;
            case 0x564578u: goto label_564578;
            case 0x564584u: goto label_564584;
            case 0x56458Cu: goto label_56458c;
            case 0x5645A4u: goto label_5645a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564504u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56450Cu;
label_56450c:
    // 0x56450c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x56450cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x564510: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x564510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x564514: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x564514u;
    {
        const bool branch_taken_0x564514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564514u;
        // 0x564518: 0x24424640  addiu       $v0, $v0, 0x4640 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564514) {
            ctx->pc = 0x564598u;
            goto label_564598;
        }
    }
    ctx->pc = 0x56451Cu;
label_56451c:
    // 0x56451c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x56451cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x564520: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x564520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x564524: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x564524u;
    {
        const bool branch_taken_0x564524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564524u;
        // 0x564528: 0x24424660  addiu       $v0, $v0, 0x4660 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564524) {
            ctx->pc = 0x564598u;
            goto label_564598;
        }
    }
    ctx->pc = 0x56452Cu;
label_56452c:
    // 0x56452c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x56452cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x564530: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x564530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x564534: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x564534u;
    {
        const bool branch_taken_0x564534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564534u;
        // 0x564538: 0x24424660  addiu       $v0, $v0, 0x4660 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564534) {
            ctx->pc = 0x564598u;
            goto label_564598;
        }
    }
    ctx->pc = 0x56453Cu;
label_56453c:
    // 0x56453c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x56453cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x564540: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x564540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x564544: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x564544u;
    {
        const bool branch_taken_0x564544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564544u;
        // 0x564548: 0x24424640  addiu       $v0, $v0, 0x4640 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564544) {
            ctx->pc = 0x564598u;
            goto label_564598;
        }
    }
    ctx->pc = 0x56454Cu;
label_56454c:
    // 0x56454c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x56454cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x564550: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x564550u;
    {
        const bool branch_taken_0x564550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564550u;
        // 0x564554: 0x24523220  addiu       $s2, $v0, 0x3220 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564550) {
            ctx->pc = 0x5645ACu;
            goto label_5645ac;
        }
    }
    ctx->pc = 0x564558u;
label_564558:
    // 0x564558: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x564558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x56455c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x56455cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x564560: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x564560u;
    {
        const bool branch_taken_0x564560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564560u;
        // 0x564564: 0x24424640  addiu       $v0, $v0, 0x4640 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564560) {
            ctx->pc = 0x564598u;
            goto label_564598;
        }
    }
    ctx->pc = 0x564568u;
label_564568:
    // 0x564568: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x564568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x56456c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x56456cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x564570: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x564570u;
    {
        const bool branch_taken_0x564570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564570u;
        // 0x564574: 0x24424640  addiu       $v0, $v0, 0x4640 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564570) {
            ctx->pc = 0x564598u;
            goto label_564598;
        }
    }
    ctx->pc = 0x564578u;
label_564578:
    // 0x564578: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x564578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x56457c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56457Cu;
    {
        const bool branch_taken_0x56457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56457Cu;
        // 0x564580: 0x24521c08  addiu       $s2, $v0, 0x1C08 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 7176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56457c) {
            ctx->pc = 0x5645ACu;
            goto label_5645ac;
        }
    }
    ctx->pc = 0x564584u;
label_564584:
    // 0x564584: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x564584u;
    {
        const bool branch_taken_0x564584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564584u;
        // 0x564588: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564584) {
            ctx->pc = 0x5645ACu;
            goto label_5645ac;
        }
    }
    ctx->pc = 0x56458Cu;
label_56458c:
    // 0x56458c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x56458cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x564590: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x564590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x564594: 0x24424670  addiu       $v0, $v0, 0x4670
    ctx->pc = 0x564594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18032));
label_564598:
    // 0x564598: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56459c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56459Cu;
    {
        const bool branch_taken_0x56459c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5645A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56459Cu;
        // 0x5645a0: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56459c) {
            ctx->pc = 0x5645ACu;
            goto label_5645ac;
        }
    }
    ctx->pc = 0x5645A4u;
label_5645a4:
    // 0x5645a4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5645a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5645a8: 0x245244b0  addiu       $s2, $v0, 0x44B0
    ctx->pc = 0x5645a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 17584));
label_5645ac:
    // 0x5645ac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5645acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5645b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5645b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5645b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5645b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5645b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5645b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5645bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5645bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5645c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5645C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5645C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5645C0u;
        // 0x5645c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5645C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5645C8u;
}
