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

// Function: FUN_0029c830
// Address: 0x29c830 - 0x29c968
void FUN_0029c830_0x29c830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c830_0x29c830");
#endif

    switch (ctx->pc) {
        case 0x29c884u: goto label_29c884;
        case 0x29c894u: goto label_29c894;
        case 0x29c8f4u: goto label_29c8f4;
        case 0x29c924u: goto label_29c924;
        case 0x29c944u: goto label_29c944;
        default: break;
    }

    ctx->pc = 0x29c830u;

    // 0x29c830: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x29c830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x29c834: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29c834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29c838: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29c838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29c83c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29c840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29c844: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x29c844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29c848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29c848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29c84c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x29c84cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c850: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x29c850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c854: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x29c854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x29c858: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x29C858u;
    {
        const bool branch_taken_0x29c858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C858u;
        // 0x29c85c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c858) {
            ctx->pc = 0x29C94Cu;
            goto label_29c94c;
        }
    }
    ctx->pc = 0x29C860u;
    // 0x29c860: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29c860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29c864: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29c864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29c868: 0x2442b1e0  addiu       $v0, $v0, -0x4E20
    ctx->pc = 0x29c868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947296));
    // 0x29c86c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29c870: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29c870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29c874: 0x800008  jr          $a0
    ctx->pc = 0x29C874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29C87Cu: goto label_29c87c;
            case 0x29C88Cu: goto label_29c88c;
            case 0x29C89Cu: goto label_29c89c;
            case 0x29C8ACu: goto label_29c8ac;
            case 0x29C8FCu: goto label_29c8fc;
            case 0x29C91Cu: goto label_29c91c;
            case 0x29C92Cu: goto label_29c92c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C874u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29C87Cu;
label_29c87c:
    // 0x29c87c: 0xc0a715c  jal         func_29C570
    ctx->pc = 0x29C87Cu;
    SET_GPR_U32(ctx, 31, 0x29C884u);
    ctx->pc = 0x29C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C570u, 0x29C87Cu, 0x29C884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C884u;
label_29c884:
    // 0x29c884: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x29C884u;
    {
        const bool branch_taken_0x29c884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C884u;
        // 0x29c888: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c884) {
            ctx->pc = 0x29C954u;
            goto label_29c954;
        }
    }
    ctx->pc = 0x29C88Cu;
label_29c88c:
    // 0x29c88c: 0xc0a716c  jal         func_29C5B0
    ctx->pc = 0x29C88Cu;
    SET_GPR_U32(ctx, 31, 0x29C894u);
    ctx->pc = 0x29C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C5B0u, 0x29C88Cu, 0x29C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C894u;
label_29c894:
    // 0x29c894: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x29C894u;
    {
        const bool branch_taken_0x29c894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C894u;
        // 0x29c898: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c894) {
            ctx->pc = 0x29C954u;
            goto label_29c954;
        }
    }
    ctx->pc = 0x29C89Cu;
label_29c89c:
    // 0x29c89c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x29c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x29c8a0: 0x8c432858  lw          $v1, 0x2858($v0)
    ctx->pc = 0x29c8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x942858u));
    // 0x29c8a4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x29C8A4u;
    {
        const bool branch_taken_0x29c8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8A4u;
        // 0x29c8a8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c8a4) {
            ctx->pc = 0x29C950u;
            goto label_29c950;
        }
    }
    ctx->pc = 0x29C8ACu;
label_29c8ac:
    // 0x29c8ac: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x29c8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29c8b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29c8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29c8b4: 0x9045d4b0  lbu         $a1, -0x2B50($v0)
    ctx->pc = 0x29c8b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90D4B0u));
    // 0x29c8b8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x29c8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x29c8bc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x29c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x29c8c0: 0x246727d8  addiu       $a3, $v1, 0x27D8
    ctx->pc = 0x29c8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 10200));
    // 0x29c8c4: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x29c8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x29c8c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x29c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29c8cc: 0x8ce20080  lw          $v0, 0x80($a3)
    ctx->pc = 0x29c8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x942858u));
    // 0x29c8d0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x29c8d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29c8d4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x29C8D4u;
    {
        const bool branch_taken_0x29c8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8D4u;
        // 0x29c8d8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c8d4) {
            ctx->pc = 0x29C950u;
            goto label_29c950;
        }
    }
    ctx->pc = 0x29C8DCu;
    // 0x29c8dc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x29c8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29c8e0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x29c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29c8e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x29c8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29c8e8: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x29c8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x29c8ec: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x29C8ECu;
    SET_GPR_U32(ctx, 31, 0x29C8F4u);
    ctx->pc = 0x29C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C8ECu;
    // 0x29c8f0: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x29C8ECu, 0x29C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C8F4u;
label_29c8f4:
    // 0x29c8f4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x29C8F4u;
    {
        const bool branch_taken_0x29c8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8F4u;
        // 0x29c8f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c8f4) {
            ctx->pc = 0x29C954u;
            goto label_29c954;
        }
    }
    ctx->pc = 0x29C8FCu;
label_29c8fc:
    // 0x29c8fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x29c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29c900: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x29c900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x29c904: 0x246327d8  addiu       $v1, $v1, 0x27D8
    ctx->pc = 0x29c904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10200));
    // 0x29c908: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29c908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29c90c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x29c910: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x29c910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29c914: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29C914u;
    {
        const bool branch_taken_0x29c914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C914u;
        // 0x29c918: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c914) {
            ctx->pc = 0x29C950u;
            goto label_29c950;
        }
    }
    ctx->pc = 0x29C91Cu;
label_29c91c:
    // 0x29c91c: 0xc0a71ac  jal         func_29C6B0
    ctx->pc = 0x29C91Cu;
    SET_GPR_U32(ctx, 31, 0x29C924u);
    ctx->pc = 0x29C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C91Cu;
    // 0x29c920: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C6B0u, 0x29C91Cu, 0x29C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C924u;
label_29c924:
    // 0x29c924: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29C924u;
    {
        const bool branch_taken_0x29c924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C924u;
        // 0x29c928: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c924) {
            ctx->pc = 0x29C954u;
            goto label_29c954;
        }
    }
    ctx->pc = 0x29C92Cu;
label_29c92c:
    // 0x29c92c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x29c92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29c930: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x29c930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x29c934: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x29c934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29c938: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x29c938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x29c93c: 0xc0a71ba  jal         func_29C6E8
    ctx->pc = 0x29C93Cu;
    SET_GPR_U32(ctx, 31, 0x29C944u);
    ctx->pc = 0x29C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C93Cu;
    // 0x29c940: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C6E8u, 0x29C93Cu, 0x29C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C944u;
label_29c944:
    // 0x29c944: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29C944u;
    {
        const bool branch_taken_0x29c944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C944u;
        // 0x29c948: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c944) {
            ctx->pc = 0x29C950u;
            goto label_29c950;
        }
    }
    ctx->pc = 0x29C94Cu;
label_29c94c:
    // 0x29c94c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x29c94cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c950:
    // 0x29c950: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x29c950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29c954:
    // 0x29c954: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29c954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29c958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29c958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29c95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29c960: 0x3e00008  jr          $ra
    ctx->pc = 0x29C960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C960u;
        // 0x29c964: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C968u;
}
