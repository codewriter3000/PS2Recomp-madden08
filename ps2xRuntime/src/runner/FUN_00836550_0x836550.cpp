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

// Function: FUN_00836550
// Address: 0x836550 - 0x8366e4
void FUN_00836550_0x836550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00836550_0x836550");
#endif

    switch (ctx->pc) {
        case 0x8365a4u: goto label_8365a4;
        case 0x8365e0u: goto label_8365e0;
        case 0x83662cu: goto label_83662c;
        case 0x836668u: goto label_836668;
        case 0x8366b4u: goto label_8366b4;
        case 0x8366d0u: goto label_8366d0;
        default: break;
    }

    ctx->pc = 0x836550u;

    // 0x836550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x836550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x836554: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x836554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x836558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x836558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83655c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83655cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836560: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x836560u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x836564: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x836564u;
    {
        const bool branch_taken_0x836564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836564u;
        // 0x836568: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836564) {
            ctx->pc = 0x836580u;
            goto label_836580;
        }
    }
    ctx->pc = 0x83656Cu;
    // 0x83656c: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x83656cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x836570: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x836570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x836574: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x836574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x836578: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x836578u;
    {
        const bool branch_taken_0x836578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836578u;
        // 0x83657c: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836578) {
            ctx->pc = 0x836584u;
            goto label_836584;
        }
    }
    ctx->pc = 0x836580u;
label_836580:
    // 0x836580: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x836580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_836584:
    // 0x836584: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x836584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x836588: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x836588u;
    {
        const bool branch_taken_0x836588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836588) {
            ctx->pc = 0x83658Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836588u;
            // 0x83658c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8365ACu;
            goto label_8365ac;
        }
    }
    ctx->pc = 0x836590u;
    // 0x836590: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x836590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x836594: 0x1080004f  beqz        $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x836594u;
    {
        const bool branch_taken_0x836594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x836598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836594u;
        // 0x836598: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836594) {
            ctx->pc = 0x8366D4u;
            goto label_8366d4;
        }
    }
    ctx->pc = 0x83659Cu;
    // 0x83659c: 0xc1e2786  jal         func_789E18
    ctx->pc = 0x83659Cu;
    SET_GPR_U32(ctx, 31, 0x8365A4u);
    ctx->pc = 0x789E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E18u, 0x83659Cu, 0x8365A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8365A4u;
label_8365a4:
    // 0x8365a4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x8365A4u;
    {
        const bool branch_taken_0x8365a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365A4u;
        // 0x8365a8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365a4) {
            ctx->pc = 0x8366B4u;
            goto label_8366b4;
        }
    }
    ctx->pc = 0x8365ACu;
label_8365ac:
    // 0x8365ac: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x8365ACu;
    {
        const bool branch_taken_0x8365ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365ACu;
        // 0x8365b0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365ac) {
            ctx->pc = 0x83663Cu;
            goto label_83663c;
        }
    }
    ctx->pc = 0x8365B4u;
    // 0x8365b4: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x8365B4u;
    {
        const bool branch_taken_0x8365b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8365b4) {
            ctx->pc = 0x8365B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8365B4u;
            // 0x8365b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8366C8u;
            goto label_8366c8;
        }
    }
    ctx->pc = 0x8365BCu;
    // 0x8365bc: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x8365bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x8365c0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x8365c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x8365c4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8365C4u;
    {
        const bool branch_taken_0x8365c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365C4u;
        // 0x8365c8: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365c4) {
            ctx->pc = 0x836624u;
            goto label_836624;
        }
    }
    ctx->pc = 0x8365CCu;
    // 0x8365cc: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x8365ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x8365d0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x8365D0u;
    {
        const bool branch_taken_0x8365d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365D0u;
        // 0x8365d4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365d0) {
            ctx->pc = 0x836624u;
            goto label_836624;
        }
    }
    ctx->pc = 0x8365D8u;
    // 0x8365d8: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x8365d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8365dc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x8365dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8365e0:
    // 0x8365e0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x8365e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x8365e4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x8365e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x8365e8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x8365e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x8365ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8365ECu;
    {
        const bool branch_taken_0x8365ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365ECu;
        // 0x8365f0: 0x8d270004  lw          $a3, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365ec) {
            ctx->pc = 0x8365FCu;
            goto label_8365fc;
        }
    }
    ctx->pc = 0x8365F4u;
    // 0x8365f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8365F4u;
    {
        const bool branch_taken_0x8365f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365F4u;
        // 0x8365f8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365f4) {
            ctx->pc = 0x836608u;
            goto label_836608;
        }
    }
    ctx->pc = 0x8365FCu;
label_8365fc:
    // 0x8365fc: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x8365fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x836600: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x836600u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x836604: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x836604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_836608:
    // 0x836608: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x836608u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x83660c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x83660cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x836610: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x836610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x836614: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x836614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x836618: 0x142102a  slt         $v0, $t2, $v0
    ctx->pc = 0x836618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83661c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x83661Cu;
    {
        const bool branch_taken_0x83661c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83661Cu;
        // 0x836620: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83661c) {
            ctx->pc = 0x8365E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8365e0;
        }
    }
    ctx->pc = 0x836624u;
label_836624:
    // 0x836624: 0xc1e274c  jal         func_789D30
    ctx->pc = 0x836624u;
    SET_GPR_U32(ctx, 31, 0x83662Cu);
    ctx->pc = 0x836628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836624u;
    // 0x836628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789D30u, 0x836624u, 0x83662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83662Cu;
label_83662c:
    // 0x83662c: 0x4420021  bltzl       $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x83662Cu;
    {
        const bool branch_taken_0x83662c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x83662c) {
            ctx->pc = 0x836630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83662Cu;
            // 0x836630: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8366B4u;
            goto label_8366b4;
        }
    }
    ctx->pc = 0x836634u;
    // 0x836634: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x836634u;
    {
        const bool branch_taken_0x836634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836634u;
        // 0x836638: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836634) {
            ctx->pc = 0x8366B8u;
            goto label_8366b8;
        }
    }
    ctx->pc = 0x83663Cu;
label_83663c:
    // 0x83663c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x83663Cu;
    {
        const bool branch_taken_0x83663c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83663Cu;
        // 0x836640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83663c) {
            ctx->pc = 0x8366D4u;
            goto label_8366d4;
        }
    }
    ctx->pc = 0x836644u;
    // 0x836644: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x836644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x836648: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x836648u;
    {
        const bool branch_taken_0x836648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836648u;
        // 0x83664c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836648) {
            ctx->pc = 0x8366ACu;
            goto label_8366ac;
        }
    }
    ctx->pc = 0x836650u;
    // 0x836650: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x836650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x836654: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x836654u;
    {
        const bool branch_taken_0x836654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836654u;
        // 0x836658: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836654) {
            ctx->pc = 0x8366ACu;
            goto label_8366ac;
        }
    }
    ctx->pc = 0x83665Cu;
    // 0x83665c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x83665cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836660: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x836660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836664: 0x0  nop
    ctx->pc = 0x836664u;
    // NOP
label_836668:
    // 0x836668: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x836668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x83666c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x83666cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x836670: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x836670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x836674: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x836674u;
    {
        const bool branch_taken_0x836674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836674u;
        // 0x836678: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836674) {
            ctx->pc = 0x836684u;
            goto label_836684;
        }
    }
    ctx->pc = 0x83667Cu;
    // 0x83667c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x83667Cu;
    {
        const bool branch_taken_0x83667c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83667Cu;
        // 0x836680: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83667c) {
            ctx->pc = 0x836690u;
            goto label_836690;
        }
    }
    ctx->pc = 0x836684u;
label_836684:
    // 0x836684: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x836684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x836688: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x836688u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x83668c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x83668cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_836690:
    // 0x836690: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x836690u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x836694: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x836694u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x836698: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x836698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x83669c: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x83669cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x8366a0: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x8366a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8366a4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8366A4u;
    {
        const bool branch_taken_0x8366a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8366A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366A4u;
        // 0x8366a8: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8366a4) {
            ctx->pc = 0x836668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_836668;
        }
    }
    ctx->pc = 0x8366ACu;
label_8366ac:
    // 0x8366ac: 0xc1e27e8  jal         func_789FA0
    ctx->pc = 0x8366ACu;
    SET_GPR_U32(ctx, 31, 0x8366B4u);
    ctx->pc = 0x8366B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8366ACu;
    // 0x8366b0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789FA0u, 0x8366ACu, 0x8366B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8366B4u;
label_8366b4:
    // 0x8366b4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8366b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8366b8:
    // 0x8366b8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8366B8u;
    {
        const bool branch_taken_0x8366b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8366b8) {
            ctx->pc = 0x8366BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8366B8u;
            // 0x8366bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8366C8u;
            goto label_8366c8;
        }
    }
    ctx->pc = 0x8366C0u;
    // 0x8366c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8366C0u;
    {
        const bool branch_taken_0x8366c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8366C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366C0u;
        // 0x8366c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8366c0) {
            ctx->pc = 0x8366D4u;
            goto label_8366d4;
        }
    }
    ctx->pc = 0x8366C8u;
label_8366c8:
    // 0x8366c8: 0xc1e27b8  jal         func_789EE0
    ctx->pc = 0x8366C8u;
    SET_GPR_U32(ctx, 31, 0x8366D0u);
    ctx->pc = 0x8366CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8366C8u;
    // 0x8366cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789EE0u, 0x8366C8u, 0x8366D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8366D0u;
label_8366d0:
    // 0x8366d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x8366d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8366d4:
    // 0x8366d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8366d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8366d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8366d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8366dc: 0x3e00008  jr          $ra
    ctx->pc = 0x8366DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8366E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366DCu;
        // 0x8366e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8366DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8366E4u;
}
