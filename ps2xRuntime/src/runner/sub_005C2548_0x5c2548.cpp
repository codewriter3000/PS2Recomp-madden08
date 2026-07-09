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

// Function: sub_005C2548
// Address: 0x5c2548 - 0x5c2668
void sub_005C2548_0x5c2548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C2548_0x5c2548");
#endif

    switch (ctx->pc) {
        case 0x5c256cu: goto label_5c256c;
        case 0x5c2608u: goto label_5c2608;
        case 0x5c261cu: goto label_5c261c;
        case 0x5c262cu: goto label_5c262c;
        default: break;
    }

    ctx->pc = 0x5c2548u;

    // 0x5c2548: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c2548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c254c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c2550: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c2550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c2554: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c2554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2558: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5c2558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c255c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c255cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c2560: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c2560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c2564: 0xc17032a  jal         func_5C0CA8
    ctx->pc = 0x5C2564u;
    SET_GPR_U32(ctx, 31, 0x5C256Cu);
    ctx->pc = 0x5C2568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2564u;
    // 0x5c2568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0CA8u, 0x5C2564u, 0x5C256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C256Cu;
label_5c256c:
    // 0x5c256c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c256cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2570: 0x52000037  beql        $s0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x5C2570u;
    {
        const bool branch_taken_0x5c2570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c2570) {
            ctx->pc = 0x5C2574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C2570u;
            // 0x5c2574: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2650u;
            goto label_5c2650;
        }
    }
    ctx->pc = 0x5C2578u;
    // 0x5c2578: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5c2578u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c257c: 0x920301d0  lbu         $v1, 0x1D0($s0)
    ctx->pc = 0x5c257cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x5c2580: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x5c2580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x5c2584: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C2584u;
    {
        const bool branch_taken_0x5c2584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2584u;
        // 0x5c2588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2584) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C258Cu;
    // 0x5c258c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5c258cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5c2590: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5c2590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5c2594: 0x2442c0b0  addiu       $v0, $v0, -0x3F50
    ctx->pc = 0x5c2594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951088));
    // 0x5c2598: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c2598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c259c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c259cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c25a0: 0x800008  jr          $a0
    ctx->pc = 0x5C25A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C25A8u: goto label_5c25a8;
            case 0x5C25B0u: goto label_5c25b0;
            case 0x5C25B8u: goto label_5c25b8;
            case 0x5C25C0u: goto label_5c25c0;
            case 0x5C25C8u: goto label_5c25c8;
            case 0x5C25D0u: goto label_5c25d0;
            case 0x5C25D8u: goto label_5c25d8;
            case 0x5C25E0u: goto label_5c25e0;
            case 0x5C25E8u: goto label_5c25e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C25A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C25A8u;
label_5c25a8:
    // 0x5c25a8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5C25A8u;
    {
        const bool branch_taken_0x5c25a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C25ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C25A8u;
        // 0x5c25ac: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c25a8) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C25B0u;
label_5c25b0:
    // 0x5c25b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5C25B0u;
    {
        const bool branch_taken_0x5c25b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C25B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C25B0u;
        // 0x5c25b4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c25b0) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C25B8u;
label_5c25b8:
    // 0x5c25b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C25B8u;
    {
        const bool branch_taken_0x5c25b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C25BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C25B8u;
        // 0x5c25bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c25b8) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C25C0u;
label_5c25c0:
    // 0x5c25c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5C25C0u;
    {
        const bool branch_taken_0x5c25c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C25C0u;
        // 0x5c25c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c25c0) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C25C8u;
label_5c25c8:
    // 0x5c25c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C25C8u;
    {
        const bool branch_taken_0x5c25c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C25CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C25C8u;
        // 0x5c25cc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c25c8) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C25D0u;
label_5c25d0:
    // 0x5c25d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C25D0u;
    {
        const bool branch_taken_0x5c25d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C25D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C25D0u;
        // 0x5c25d4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c25d0) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C25D8u;
label_5c25d8:
    // 0x5c25d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C25D8u;
    {
        const bool branch_taken_0x5c25d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C25DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C25D8u;
        // 0x5c25dc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c25d8) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C25E0u;
label_5c25e0:
    // 0x5c25e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C25E0u;
    {
        const bool branch_taken_0x5c25e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C25E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C25E0u;
        // 0x5c25e4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c25e0) {
            ctx->pc = 0x5C25ECu;
            goto label_5c25ec;
        }
    }
    ctx->pc = 0x5C25E8u;
label_5c25e8:
    // 0x5c25e8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5c25e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_5c25ec:
    // 0x5c25ec: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x5c25ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5c25f0: 0x3c054241  lui         $a1, 0x4241
    ctx->pc = 0x5c25f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16961 << 16));
    // 0x5c25f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c25f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c25f8: 0x34a54c4c  ori         $a1, $a1, 0x4C4C
    ctx->pc = 0x5c25f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19532);
    // 0x5c25fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c25fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2600: 0xc129842  jal         func_4A6108
    ctx->pc = 0x5C2600u;
    SET_GPR_U32(ctx, 31, 0x5C2608u);
    ctx->pc = 0x5C2604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2600u;
    // 0x5c2604: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6108u, 0x5C2600u, 0x5C2608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2608u;
label_5c2608:
    // 0x5c2608: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5c2608u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c260c: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5C260Cu;
    {
        const bool branch_taken_0x5c260c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C260Cu;
        // 0x5c2610: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c260c) {
            ctx->pc = 0x5C263Cu;
            goto label_5c263c;
        }
    }
    ctx->pc = 0x5C2614u;
    // 0x5c2614: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5C2614u;
    SET_GPR_U32(ctx, 31, 0x5C261Cu);
    ctx->pc = 0x5C2618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2614u;
    // 0x5c2618: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5C2614u, 0x5C261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C261Cu;
label_5c261c:
    // 0x5c261c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C261Cu;
    {
        const bool branch_taken_0x5c261c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C261Cu;
        // 0x5c2620: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c261c) {
            ctx->pc = 0x5C2634u;
            goto label_5c2634;
        }
    }
    ctx->pc = 0x5C2624u;
    // 0x5c2624: 0xc1706e0  jal         func_5C1B80
    ctx->pc = 0x5C2624u;
    SET_GPR_U32(ctx, 31, 0x5C262Cu);
    ctx->pc = 0x5C2628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2624u;
    // 0x5c2628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1B80u, 0x5C2624u, 0x5C262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C262Cu;
label_5c262c:
    // 0x5c262c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5c262cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c2630: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5c2630u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_5c2634:
    // 0x5c2634: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C2634u;
    {
        const bool branch_taken_0x5c2634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2634u;
        // 0x5c2638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2634) {
            ctx->pc = 0x5C2640u;
            goto label_5c2640;
        }
    }
    ctx->pc = 0x5C263Cu;
label_5c263c:
    // 0x5c263c: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x5c263cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
label_5c2640:
    // 0x5c2640: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c2640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x5c2644: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x5c2644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x5c2648: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c2648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x5c264c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c264cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5c2650:
    // 0x5c2650: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c2650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2654: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c2654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c2658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c265c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C265Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C265Cu;
        // 0x5c2660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C265Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2664u;
    // 0x5c2664: 0x0  nop
    ctx->pc = 0x5c2664u;
    // NOP
}
