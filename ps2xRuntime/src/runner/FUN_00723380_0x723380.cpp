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

// Function: FUN_00723380
// Address: 0x723380 - 0x7234a0
void FUN_00723380_0x723380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00723380_0x723380");
#endif

    switch (ctx->pc) {
        case 0x7233a8u: goto label_7233a8;
        default: break;
    }

    ctx->pc = 0x723380u;

    // 0x723380: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x723380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x723384: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x723384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x723388: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x723388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x72338c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72338cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x723390: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x723390u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723394: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x723394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x723398: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x723398u;
    {
        const bool branch_taken_0x723398 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x72339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723398u;
        // 0x72339c: 0x90900b30  lbu         $s0, 0xB30($a0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723398) {
            ctx->pc = 0x723400u;
            goto label_723400;
        }
    }
    ctx->pc = 0x7233A0u;
    // 0x7233a0: 0xc1c8cc8  jal         func_723320
    ctx->pc = 0x7233A0u;
    SET_GPR_U32(ctx, 31, 0x7233A8u);
    ctx->pc = 0x723320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723320u, 0x7233A0u, 0x7233A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7233A8u;
label_7233a8:
    // 0x7233a8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7233A8u;
    {
        const bool branch_taken_0x7233a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7233ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7233A8u;
        // 0x7233ac: 0x2e020014  sltiu       $v0, $s0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7233a8) {
            ctx->pc = 0x723400u;
            goto label_723400;
        }
    }
    ctx->pc = 0x7233B0u;
    // 0x7233b0: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x7233B0u;
    {
        const bool branch_taken_0x7233b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7233B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7233B0u;
        // 0x7233b4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7233b0) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x7233B8u;
    // 0x7233b8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x7233b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7233bc: 0x244281a0  addiu       $v0, $v0, -0x7E60
    ctx->pc = 0x7233bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934944));
    // 0x7233c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7233c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7233c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7233c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7233c8: 0x800008  jr          $a0
    ctx->pc = 0x7233C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7233D0u: goto label_7233d0;
            case 0x7233D8u: goto label_7233d8;
            case 0x7233E0u: goto label_7233e0;
            case 0x7233E8u: goto label_7233e8;
            case 0x7233F0u: goto label_7233f0;
            case 0x7233F8u: goto label_7233f8;
            case 0x723488u: goto label_723488;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7233C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7233D0u;
label_7233d0:
    // 0x7233d0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7233D0u;
    {
        const bool branch_taken_0x7233d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7233D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7233D0u;
        // 0x7233d4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7233d0) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x7233D8u;
label_7233d8:
    // 0x7233d8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7233D8u;
    {
        const bool branch_taken_0x7233d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7233DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7233D8u;
        // 0x7233dc: 0x24110082  addiu       $s1, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7233d8) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x7233E0u;
label_7233e0:
    // 0x7233e0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7233E0u;
    {
        const bool branch_taken_0x7233e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7233E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7233E0u;
        // 0x7233e4: 0x24110104  addiu       $s1, $zero, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7233e0) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x7233E8u;
label_7233e8:
    // 0x7233e8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7233E8u;
    {
        const bool branch_taken_0x7233e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7233ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7233E8u;
        // 0x7233ec: 0x24110208  addiu       $s1, $zero, 0x208 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7233e8) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x7233F0u;
label_7233f0:
    // 0x7233f0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7233F0u;
    {
        const bool branch_taken_0x7233f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7233F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7233F0u;
        // 0x7233f4: 0x24110410  addiu       $s1, $zero, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7233f0) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x7233F8u;
label_7233f8:
    // 0x7233f8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7233F8u;
    {
        const bool branch_taken_0x7233f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7233FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7233F8u;
        // 0x7233fc: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7233f8) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x723400u;
label_723400:
    // 0x723400: 0x2e020015  sltiu       $v0, $s0, 0x15
    ctx->pc = 0x723400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x723404: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x723404u;
    {
        const bool branch_taken_0x723404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723404u;
        // 0x723408: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723404) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x72340Cu;
    // 0x72340c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x72340cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x723410: 0x244281f0  addiu       $v0, $v0, -0x7E10
    ctx->pc = 0x723410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935024));
    // 0x723414: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x723414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x723418: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x723418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72341c: 0x800008  jr          $a0
    ctx->pc = 0x72341Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x723424u: goto label_723424;
            case 0x72342Cu: goto label_72342c;
            case 0x723434u: goto label_723434;
            case 0x72343Cu: goto label_72343c;
            case 0x723444u: goto label_723444;
            case 0x72344Cu: goto label_72344c;
            case 0x723454u: goto label_723454;
            case 0x72345Cu: goto label_72345c;
            case 0x723464u: goto label_723464;
            case 0x72346Cu: goto label_72346c;
            case 0x723474u: goto label_723474;
            case 0x72347Cu: goto label_72347c;
            case 0x723484u: goto label_723484;
            case 0x723488u: goto label_723488;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72341Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x723424u;
label_723424:
    // 0x723424: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x723424u;
    {
        const bool branch_taken_0x723424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723424u;
        // 0x723428: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723424) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x72342Cu;
label_72342c:
    // 0x72342c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x72342Cu;
    {
        const bool branch_taken_0x72342c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72342Cu;
        // 0x723430: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72342c) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x723434u;
label_723434:
    // 0x723434: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x723434u;
    {
        const bool branch_taken_0x723434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723434u;
        // 0x723438: 0x24110100  addiu       $s1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723434) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x72343Cu;
label_72343c:
    // 0x72343c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x72343Cu;
    {
        const bool branch_taken_0x72343c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72343Cu;
        // 0x723440: 0x24110200  addiu       $s1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72343c) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x723444u;
label_723444:
    // 0x723444: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x723444u;
    {
        const bool branch_taken_0x723444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723444u;
        // 0x723448: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723444) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x72344Cu;
label_72344c:
    // 0x72344c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72344Cu;
    {
        const bool branch_taken_0x72344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72344Cu;
        // 0x723450: 0x24110800  addiu       $s1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72344c) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x723454u;
label_723454:
    // 0x723454: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x723454u;
    {
        const bool branch_taken_0x723454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723454u;
        // 0x723458: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723454) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x72345Cu;
label_72345c:
    // 0x72345c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72345Cu;
    {
        const bool branch_taken_0x72345c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72345Cu;
        // 0x723460: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72345c) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x723464u;
label_723464:
    // 0x723464: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x723464u;
    {
        const bool branch_taken_0x723464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723464u;
        // 0x723468: 0x34118000  ori         $s1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x723464) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x72346Cu;
label_72346c:
    // 0x72346c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72346Cu;
    {
        const bool branch_taken_0x72346c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72346Cu;
        // 0x723470: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72346c) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x723474u;
label_723474:
    // 0x723474: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x723474u;
    {
        const bool branch_taken_0x723474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723474u;
        // 0x723478: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723474) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x72347Cu;
label_72347c:
    // 0x72347c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72347Cu;
    {
        const bool branch_taken_0x72347c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72347Cu;
        // 0x723480: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72347c) {
            ctx->pc = 0x723488u;
            goto label_723488;
        }
    }
    ctx->pc = 0x723484u;
label_723484:
    // 0x723484: 0x3c110008  lui         $s1, 0x8
    ctx->pc = 0x723484u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
label_723488:
    // 0x723488: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x723488u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72348c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72348cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x723490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x723490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x723494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x723494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x723498: 0x3e00008  jr          $ra
    ctx->pc = 0x723498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723498u;
        // 0x72349c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7234A0u;
}
