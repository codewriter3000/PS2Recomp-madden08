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

// Function: sub_00758590
// Address: 0x758590 - 0x758778
void sub_00758590_0x758590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00758590_0x758590");
#endif

    switch (ctx->pc) {
        case 0x7585ccu: goto label_7585cc;
        case 0x7585dcu: goto label_7585dc;
        case 0x7585f8u: goto label_7585f8;
        case 0x758614u: goto label_758614;
        case 0x75863cu: goto label_75863c;
        case 0x758688u: goto label_758688;
        case 0x758698u: goto label_758698;
        case 0x7586a8u: goto label_7586a8;
        case 0x7586b8u: goto label_7586b8;
        case 0x7586e0u: goto label_7586e0;
        case 0x758710u: goto label_758710;
        case 0x758744u: goto label_758744;
        default: break;
    }

    ctx->pc = 0x758590u;

    // 0x758590: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x758590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x758594: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x758594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x758598: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x758598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x75859c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x75859cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7585a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7585a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7585a4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7585a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7585a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7585a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7585ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7585acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7585b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7585b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7585b4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7585b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7585b8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7585b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7585bc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7585bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7585c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7585c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7585c4: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x7585C4u;
    SET_GPR_U32(ctx, 31, 0x7585CCu);
    ctx->pc = 0x7585C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7585C4u;
    // 0x7585c8: 0x96650004  lhu         $a1, 0x4($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x7585C4u, 0x7585CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7585CCu;
label_7585cc:
    // 0x7585cc: 0x9665000e  lhu         $a1, 0xE($s3)
    ctx->pc = 0x7585ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x7585d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7585d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7585d4: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x7585D4u;
    SET_GPR_U32(ctx, 31, 0x7585DCu);
    ctx->pc = 0x7585D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7585D4u;
    // 0x7585d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x7585D4u, 0x7585DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7585DCu;
label_7585dc:
    // 0x7585dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7585dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7585e0: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x7585e0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7585e4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x7585e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7585e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7585e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7585ec: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7585ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7585f0: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7585F0u;
    SET_GPR_U32(ctx, 31, 0x7585F8u);
    ctx->pc = 0x7585F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7585F0u;
    // 0x7585f4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7585F0u, 0x7585F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7585F8u;
label_7585f8:
    // 0x7585f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7585f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7585fc: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x7585fcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x758600: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x758600u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x758604: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x758604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758608: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x758608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x75860c: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x75860Cu;
    SET_GPR_U32(ctx, 31, 0x758614u);
    ctx->pc = 0x758610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75860Cu;
    // 0x758610: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x75860Cu, 0x758614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758614u;
label_758614:
    // 0x758614: 0x8671000a  lh          $s1, 0xA($s3)
    ctx->pc = 0x758614u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x758618: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x758618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75861c: 0x96170000  lhu         $s7, 0x0($s0)
    ctx->pc = 0x75861cu;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x758620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x758620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758624: 0x94560000  lhu         $s6, 0x0($v0)
    ctx->pc = 0x758624u;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x758628: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x758628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75862c: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x75862cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x758630: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x758630u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x758634: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x758634u;
    SET_GPR_U32(ctx, 31, 0x75863Cu);
    ctx->pc = 0x758638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758634u;
    // 0x758638: 0x8674000c  lh          $s4, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x758634u, 0x75863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75863Cu;
label_75863c:
    // 0x75863c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x75863cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758640: 0x52a00041  beql        $s5, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x758640u;
    {
        const bool branch_taken_0x758640 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x758640) {
            ctx->pc = 0x758644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758640u;
            // 0x758644: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758748u;
            goto label_758748;
        }
    }
    ctx->pc = 0x758648u;
    // 0x758648: 0x86630012  lh          $v1, 0x12($s3)
    ctx->pc = 0x758648u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x75864c: 0x86640008  lh          $a0, 0x8($s3)
    ctx->pc = 0x75864cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x758650: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x758650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x758654: 0x86650006  lh          $a1, 0x6($s3)
    ctx->pc = 0x758654u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x758658: 0x972018  mult        $a0, $a0, $s7
    ctx->pc = 0x758658u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x75865c: 0x86620010  lh          $v0, 0x10($s3)
    ctx->pc = 0x75865cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x758660: 0x96730002  lhu         $s3, 0x2($s3)
    ctx->pc = 0x758660u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x758664: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x758664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x758668: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x758668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x75866c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x75866cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x758670: 0x1a800032  blez        $s4, . + 4 + (0x32 << 2)
    ctx->pc = 0x758670u;
    {
        const bool branch_taken_0x758670 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x758674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758670u;
        // 0x758674: 0x2058021  addu        $s0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758670) {
            ctx->pc = 0x75873Cu;
            goto label_75873c;
        }
    }
    ctx->pc = 0x758678u;
    // 0x758678: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x758678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x75867c: 0x11f040  sll         $fp, $s1, 1
    ctx->pc = 0x75867cu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x758680: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x758680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x758684: 0x0  nop
    ctx->pc = 0x758684u;
    // NOP
label_758688:
    // 0x758688: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x758688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75868c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x75868cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758690: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x758690u;
    SET_GPR_U32(ctx, 31, 0x758698u);
    ctx->pc = 0x758694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758690u;
    // 0x758694: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x758690u, 0x758698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758698u;
label_758698:
    // 0x758698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x758698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75869c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x75869cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7586a0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7586A0u;
    SET_GPR_U32(ctx, 31, 0x7586A8u);
    ctx->pc = 0x7586A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7586A0u;
    // 0x7586a4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7586A0u, 0x7586A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7586A8u;
label_7586a8:
    // 0x7586a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7586a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7586ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7586acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7586b0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7586B0u;
    SET_GPR_U32(ctx, 31, 0x7586B8u);
    ctx->pc = 0x7586B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7586B0u;
    // 0x7586b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7586B0u, 0x7586B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7586B8u;
label_7586b8:
    // 0x7586b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7586b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7586bc: 0x268affff  addiu       $t2, $s4, -0x1
    ctx->pc = 0x7586bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x7586c0: 0x2172821  addu        $a1, $s0, $s7
    ctx->pc = 0x7586c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x7586c4: 0x32680002  andi        $t0, $s3, 0x2
    ctx->pc = 0x7586c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
    // 0x7586c8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7586C8u;
    {
        const bool branch_taken_0x7586c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7586CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7586C8u;
        // 0x7586cc: 0x2564821  addu        $t1, $s2, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7586c8) {
            ctx->pc = 0x7586FCu;
            goto label_7586fc;
        }
    }
    ctx->pc = 0x7586D0u;
    // 0x7586d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7586d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7586d4: 0x1a200009  blez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7586D4u;
    {
        const bool branch_taken_0x7586d4 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x7586D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7586D4u;
        // 0x7586d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7586d4) {
            ctx->pc = 0x7586FCu;
            goto label_7586fc;
        }
    }
    ctx->pc = 0x7586DCu;
    // 0x7586dc: 0x0  nop
    ctx->pc = 0x7586dcu;
    // NOP
label_7586e0:
    // 0x7586e0: 0x2a61021  addu        $v0, $s5, $a2
    ctx->pc = 0x7586e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x7586e4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7586e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7586e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7586e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7586ec: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7586ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7586f0: 0xd1102a  slt         $v0, $a2, $s1
    ctx->pc = 0x7586f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7586f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7586F4u;
    {
        const bool branch_taken_0x7586f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7586F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7586F4u;
        // 0x7586f8: 0xa0e30000  sb          $v1, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7586f4) {
            ctx->pc = 0x7586E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7586e0;
        }
    }
    ctx->pc = 0x7586FCu;
label_7586fc:
    // 0x7586fc: 0x1100000b  beqz        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x7586FCu;
    {
        const bool branch_taken_0x7586fc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x758700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7586FCu;
        // 0x758700: 0x25e2021  addu        $a0, $s2, $fp (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7586fc) {
            ctx->pc = 0x75872Cu;
            goto label_75872c;
        }
    }
    ctx->pc = 0x758704u;
    // 0x758704: 0x1a200009  blez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x758704u;
    {
        const bool branch_taken_0x758704 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x758708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758704u;
        // 0x758708: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758704) {
            ctx->pc = 0x75872Cu;
            goto label_75872c;
        }
    }
    ctx->pc = 0x75870Cu;
    // 0x75870c: 0x0  nop
    ctx->pc = 0x75870cu;
    // NOP
label_758710:
    // 0x758710: 0x2a61021  addu        $v0, $s5, $a2
    ctx->pc = 0x758710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x758714: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x758714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x758718: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x758718u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75871c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x75871cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x758720: 0xd1102a  slt         $v0, $a2, $s1
    ctx->pc = 0x758720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x758724: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x758724u;
    {
        const bool branch_taken_0x758724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x758728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758724u;
        // 0x758728: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758724) {
            ctx->pc = 0x758710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_758710;
        }
    }
    ctx->pc = 0x75872Cu;
label_75872c:
    // 0x75872c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x75872cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758730: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x758730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758734: 0x1e80ffd4  bgtz        $s4, . + 4 + (-0x2C << 2)
    ctx->pc = 0x758734u;
    {
        const bool branch_taken_0x758734 = (GPR_S32(ctx, 20) > 0);
        ctx->pc = 0x758738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758734u;
        // 0x758738: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758734) {
            ctx->pc = 0x758688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_758688;
        }
    }
    ctx->pc = 0x75873Cu;
label_75873c:
    // 0x75873c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x75873Cu;
    SET_GPR_U32(ctx, 31, 0x758744u);
    ctx->pc = 0x758740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75873Cu;
    // 0x758740: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x75873Cu, 0x758744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758744u;
label_758744:
    // 0x758744: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x758744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_758748:
    // 0x758748: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x758748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x75874c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x75874cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x758750: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x758750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x758754: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x758754u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x758758: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x758758u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75875c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x75875cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x758760: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x758760u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x758764: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x758764u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x758768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x758768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75876c: 0x3e00008  jr          $ra
    ctx->pc = 0x75876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75876Cu;
        // 0x758770: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75876Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758774u;
    // 0x758774: 0x0  nop
    ctx->pc = 0x758774u;
    // NOP
}
