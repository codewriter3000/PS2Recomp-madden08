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

// Function: FUN_003c8548
// Address: 0x3c8548 - 0x3c8670
void FUN_003c8548_0x3c8548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c8548_0x3c8548");
#endif

    switch (ctx->pc) {
        case 0x3c856cu: goto label_3c856c;
        case 0x3c863cu: goto label_3c863c;
        case 0x3c865cu: goto label_3c865c;
        default: break;
    }

    ctx->pc = 0x3c8548u;

    // 0x3c8548: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c854c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c854cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c8554: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c8554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c855c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c855cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8564: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8564u;
    SET_GPR_U32(ctx, 31, 0x3C856Cu);
    ctx->pc = 0x3C8568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8564u;
    // 0x3c8568: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8564u, 0x3C856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C856Cu;
label_3c856c:
    // 0x3c856c: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c856cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3c8570: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x3c8570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x3c8574: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3C8574u;
    {
        const bool branch_taken_0x3c8574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8574u;
        // 0x3c8578: 0xae200054  sw          $zero, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8574) {
            ctx->pc = 0x3C8644u;
            goto label_3c8644;
        }
    }
    ctx->pc = 0x3C857Cu;
    // 0x3c857c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c857cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3c8580: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c8580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3c8584: 0x2442ab40  addiu       $v0, $v0, -0x54C0
    ctx->pc = 0x3c8584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945600));
    // 0x3c8588: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c8588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3c858c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c858cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3c8590: 0x800008  jr          $a0
    ctx->pc = 0x3C8590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C8598u: goto label_3c8598;
            case 0x3C85ACu: goto label_3c85ac;
            case 0x3C85C0u: goto label_3c85c0;
            case 0x3C85D4u: goto label_3c85d4;
            case 0x3C85E8u: goto label_3c85e8;
            case 0x3C85FCu: goto label_3c85fc;
            case 0x3C8610u: goto label_3c8610;
            case 0x3C8624u: goto label_3c8624;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8590u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C8598u;
label_3c8598:
    // 0x3c8598: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c859c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c859cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85a4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3C85A4u;
    {
        const bool branch_taken_0x3c85a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85A4u;
        // 0x3c85a8: 0x24a5aaa8  addiu       $a1, $a1, -0x5558 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85a4) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85ACu;
label_3c85ac:
    // 0x3c85ac: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c85b0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c85b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85b8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3C85B8u;
    {
        const bool branch_taken_0x3c85b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85B8u;
        // 0x3c85bc: 0x24a5aab8  addiu       $a1, $a1, -0x5548 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85b8) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85C0u;
label_3c85c0:
    // 0x3c85c0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c85c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c85c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85cc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3C85CCu;
    {
        const bool branch_taken_0x3c85cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85CCu;
        // 0x3c85d0: 0x24a5aac8  addiu       $a1, $a1, -0x5538 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85cc) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85D4u;
label_3c85d4:
    // 0x3c85d4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c85d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c85d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3C85E0u;
    {
        const bool branch_taken_0x3c85e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85E0u;
        // 0x3c85e4: 0x24a5aad8  addiu       $a1, $a1, -0x5528 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85e0) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85E8u;
label_3c85e8:
    // 0x3c85e8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c85ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c85ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3C85F4u;
    {
        const bool branch_taken_0x3c85f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85F4u;
        // 0x3c85f8: 0x24a5aae8  addiu       $a1, $a1, -0x5518 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85f4) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85FCu;
label_3c85fc:
    // 0x3c85fc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8600: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8600u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8604: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8608: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C8608u;
    {
        const bool branch_taken_0x3c8608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8608u;
        // 0x3c860c: 0x24a5aaf8  addiu       $a1, $a1, -0x5508 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8608) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C8610u;
label_3c8610:
    // 0x3c8610: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8614: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8614u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c861c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C861Cu;
    {
        const bool branch_taken_0x3c861c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C861Cu;
        // 0x3c8620: 0x24a5ab08  addiu       $a1, $a1, -0x54F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c861c) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C8624u;
label_3c8624:
    // 0x3c8624: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8628: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8628u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c862c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c862cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8630: 0x24a5ab18  addiu       $a1, $a1, -0x54E8
    ctx->pc = 0x3c8630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945560));
label_3c8634:
    // 0x3c8634: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8634u;
    SET_GPR_U32(ctx, 31, 0x3C863Cu);
    ctx->pc = 0x3C8638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8634u;
    // 0x3c8638: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8634u, 0x3C863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C863Cu;
label_3c863c:
    // 0x3c863c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C863Cu;
    {
        const bool branch_taken_0x3c863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C863Cu;
        // 0x3c8640: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c863c) {
            ctx->pc = 0x3C8660u;
            goto label_3c8660;
        }
    }
    ctx->pc = 0x3C8644u;
label_3c8644:
    // 0x3c8644: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8648: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8648u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c864c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c864cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8650: 0x24a5ab30  addiu       $a1, $a1, -0x54D0
    ctx->pc = 0x3c8650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945584));
    // 0x3c8654: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8654u;
    SET_GPR_U32(ctx, 31, 0x3C865Cu);
    ctx->pc = 0x3C8658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8654u;
    // 0x3c8658: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8654u, 0x3C865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C865Cu;
label_3c865c:
    // 0x3c865c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c865cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8660:
    // 0x3c8660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8668: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8668u;
        // 0x3c866c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8670u;
}
