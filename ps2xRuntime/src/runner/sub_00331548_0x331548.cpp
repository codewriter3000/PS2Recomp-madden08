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

// Function: sub_00331548
// Address: 0x331548 - 0x331738
void sub_00331548_0x331548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00331548_0x331548");
#endif

    switch (ctx->pc) {
        case 0x33158cu: goto label_33158c;
        case 0x331594u: goto label_331594;
        case 0x33159cu: goto label_33159c;
        case 0x331614u: goto label_331614;
        default: break;
    }

    ctx->pc = 0x331548u;

    // 0x331548: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x331548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x33154c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x33154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x331550: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x331550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x331554: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x331554u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x331558: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x331558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x33155c: 0x24100042  addiu       $s0, $zero, 0x42
    ctx->pc = 0x33155cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x331560: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x331560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x331564: 0x24110044  addiu       $s1, $zero, 0x44
    ctx->pc = 0x331564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x331568: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x331568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x33156c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33156cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x331570: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x331570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x331574: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x331574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x331578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x331578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33157c: 0x3c170003  lui         $s7, 0x3
    ctx->pc = 0x33157cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)3 << 16));
    // 0x331580: 0x36f7000f  ori         $s7, $s7, 0xF
    ctx->pc = 0x331580u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)15);
    // 0x331584: 0xc0cae78  jal         func_32B9E0
    ctx->pc = 0x331584u;
    SET_GPR_U32(ctx, 31, 0x33158Cu);
    ctx->pc = 0x331588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331584u;
    // 0x331588: 0x24160047  addiu       $s6, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x331584u, 0x33158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33158Cu;
label_33158c:
    // 0x33158c: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x33158Cu;
    SET_GPR_U32(ctx, 31, 0x331594u);
    ctx->pc = 0x331590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33158Cu;
    // 0x331590: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x33158Cu, 0x331594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331594u;
label_331594:
    // 0x331594: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x331594u;
    SET_GPR_U32(ctx, 31, 0x33159Cu);
    ctx->pc = 0x331598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331594u;
    // 0x331598: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x331594u, 0x33159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33159Cu;
label_33159c:
    // 0x33159c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33159cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3315a0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x3315a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x3315a4: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x3315a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3315a8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3315a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3315ac: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x3315acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x3315b0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3315b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3315b4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x3315b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x3315b8: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x3315b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3315bc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3315bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3315c0: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x3315c0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x3315c4: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3315c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3315c8: 0xfe830008  sd          $v1, 0x8($s4)
    ctx->pc = 0x3315c8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
    // 0x3315cc: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x3315ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x3315d0: 0xfe440008  sd          $a0, 0x8($s2)
    ctx->pc = 0x3315d0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 4));
    // 0x3315d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3315d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3315d8: 0xfe400000  sd          $zero, 0x0($s2)
    ctx->pc = 0x3315d8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 0));
    // 0x3315dc: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x3315dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x3315e0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3315e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3315e4: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x3315e4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x3315e8: 0xfe500008  sd          $s0, 0x8($s2)
    ctx->pc = 0x3315e8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 16));
    // 0x3315ec: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3315ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3315f0: 0xfe570000  sd          $s7, 0x0($s2)
    ctx->pc = 0x3315f0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
    // 0x3315f4: 0xfe560008  sd          $s6, 0x8($s2)
    ctx->pc = 0x3315f4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 22));
    // 0x3315f8: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3315f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3315fc: 0xfe460000  sd          $a2, 0x0($s2)
    ctx->pc = 0x3315fcu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 6));
    // 0x331600: 0xfe450008  sd          $a1, 0x8($s2)
    ctx->pc = 0x331600u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 5));
    // 0x331604: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x331604u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x331608: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x331608u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
    // 0x33160c: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x33160Cu;
    SET_GPR_U32(ctx, 31, 0x331614u);
    ctx->pc = 0x331610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33160Cu;
    // 0x331610: 0xfe420008  sd          $v0, 0x8($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x33160Cu, 0x331614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331614u;
label_331614:
    // 0x331614: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x331614u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x331618: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x331618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x33161c: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x33161cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x331620: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x331620u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
    // 0x331624: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x331624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x331628: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x331628u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x33162c: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x33162cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x331630: 0xfe500008  sd          $s0, 0x8($s2)
    ctx->pc = 0x331630u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 16));
    // 0x331634: 0x90822fc0  lbu         $v0, 0x2FC0($a0)
    ctx->pc = 0x331634u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x892FC0u));
    // 0x331638: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x331638u;
    {
        const bool branch_taken_0x331638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331638u;
        // 0x33163c: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331638) {
            ctx->pc = 0x331654u;
            goto label_331654;
        }
    }
    ctx->pc = 0x331640u;
    // 0x331640: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x331640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x331644: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x331644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x331648: 0xfe560008  sd          $s6, 0x8($s2)
    ctx->pc = 0x331648u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 22));
    // 0x33164c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x33164Cu;
    {
        const bool branch_taken_0x33164c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x331650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33164Cu;
        // 0x331650: 0xfe420000  sd          $v0, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33164c) {
            ctx->pc = 0x33165Cu;
            goto label_33165c;
        }
    }
    ctx->pc = 0x331654u;
label_331654:
    // 0x331654: 0xfe570000  sd          $s7, 0x0($s2)
    ctx->pc = 0x331654u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
    // 0x331658: 0xfe560008  sd          $s6, 0x8($s2)
    ctx->pc = 0x331658u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 22));
label_33165c:
    // 0x33165c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x33165cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x331660: 0xdea30028  ld          $v1, 0x28($s5)
    ctx->pc = 0x331660u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x331664: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x331664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x331668: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x331668u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x33166c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x33166cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x331670: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x331670u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
    // 0x331674: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x331674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x331678: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x331678u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x33167c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x33167cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x331680: 0xdea20030  ld          $v0, 0x30($s5)
    ctx->pc = 0x331680u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x331684: 0x24070058  addiu       $a3, $zero, 0x58
    ctx->pc = 0x331684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x331688: 0xfe450008  sd          $a1, 0x8($s2)
    ctx->pc = 0x331688u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 5));
    // 0x33168c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x33168cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x331690: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x331690u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x331694: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x331694u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x331698: 0xdea20038  ld          $v0, 0x38($s5)
    ctx->pc = 0x331698u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x33169c: 0xfe460008  sd          $a2, 0x8($s2)
    ctx->pc = 0x33169cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 6));
    // 0x3316a0: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x3316a0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x3316a4: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3316a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3316a8: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x3316a8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
    // 0x3316ac: 0xfe470000  sd          $a3, 0x0($s2)
    ctx->pc = 0x3316acu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 7));
    // 0x3316b0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3316b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3316b4: 0x2531823  subu        $v1, $s2, $s3
    ctx->pc = 0x3316b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x3316b8: 0x2541023  subu        $v0, $s2, $s4
    ctx->pc = 0x3316b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x3316bc: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x3316bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x3316c0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x3316c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x3316c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3316c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3316c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3316c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3316cc: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x3316ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3316d0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3316d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x3316d4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x3316d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x3316d8: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x3316d8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x3316dc: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x3316dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x3316e0: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x3316e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x3316e4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3316E4u;
    {
        const bool branch_taken_0x3316e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3316E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3316E4u;
        // 0x3316e8: 0xfe640000  sd          $a0, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3316e4) {
            ctx->pc = 0x3316FCu;
            goto label_3316fc;
        }
    }
    ctx->pc = 0x3316ECu;
    // 0x3316ec: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x3316ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x3316f0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3316f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3316f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3316F4u;
    {
        const bool branch_taken_0x3316f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3316F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3316F4u;
        // 0x3316f8: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3316f4) {
            ctx->pc = 0x331700u;
            goto label_331700;
        }
    }
    ctx->pc = 0x3316FCu;
label_3316fc:
    // 0x3316fc: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x3316fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_331700:
    // 0x331700: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x331700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x331704: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x331704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x331708: 0xac52f3b0  sw          $s2, -0xC50($v0)
    ctx->pc = 0x331708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x33170c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x33170cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x331710: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x331710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x331714: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x331714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x331718: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x331718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33171c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x33171cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x331720: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x331720u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x331724: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x331724u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x331728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x331728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33172c: 0x3e00008  jr          $ra
    ctx->pc = 0x33172Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33172Cu;
        // 0x331730: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33172Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331734u;
    // 0x331734: 0x0  nop
    ctx->pc = 0x331734u;
    // NOP
}
