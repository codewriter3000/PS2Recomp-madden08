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

// Function: FUN_00593558
// Address: 0x593558 - 0x593738
void FUN_00593558_0x593558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593558_0x593558");
#endif

    switch (ctx->pc) {
        case 0x5935c8u: goto label_5935c8;
        case 0x5935d4u: goto label_5935d4;
        case 0x5935e4u: goto label_5935e4;
        case 0x5935f0u: goto label_5935f0;
        case 0x593600u: goto label_593600;
        case 0x59360cu: goto label_59360c;
        case 0x593628u: goto label_593628;
        case 0x593644u: goto label_593644;
        case 0x593660u: goto label_593660;
        case 0x59366cu: goto label_59366c;
        case 0x593678u: goto label_593678;
        case 0x593684u: goto label_593684;
        case 0x593690u: goto label_593690;
        case 0x59369cu: goto label_59369c;
        case 0x5936acu: goto label_5936ac;
        case 0x5936b8u: goto label_5936b8;
        case 0x5936c4u: goto label_5936c4;
        case 0x5936e0u: goto label_5936e0;
        case 0x5936ecu: goto label_5936ec;
        case 0x5936f8u: goto label_5936f8;
        case 0x593704u: goto label_593704;
        case 0x593710u: goto label_593710;
        default: break;
    }

    ctx->pc = 0x593558u;

    // 0x593558: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x593558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x59355c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59355cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x593560: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x593560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x593564: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x593564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x593568: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x593568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59356c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x59356cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x593570: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x593570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x593574: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x593574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x593578: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x593578u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59357c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x59357cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x593580: 0x267102ec  addiu       $s1, $s3, 0x2EC
    ctx->pc = 0x593580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 748));
    // 0x593584: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x593584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x593588: 0x26720060  addiu       $s2, $s3, 0x60
    ctx->pc = 0x593588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x59358c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59358cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x593590: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x593590u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593594: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x593594u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593598: 0x267400e0  addiu       $s4, $s3, 0xE0
    ctx->pc = 0x593598u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 224));
    // 0x59359c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x59359cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5935a0: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x5935a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x5935a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x5935a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5935a8: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x5935a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    // 0x5935ac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5935acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5935b0: 0xae63001c  sw          $v1, 0x1C($s3)
    ctx->pc = 0x5935b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 3));
    // 0x5935b4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5935b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5935b8: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x5935b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x5935bc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5935bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5935c0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5935C0u;
    SET_GPR_U32(ctx, 31, 0x5935C8u);
    ctx->pc = 0x5935C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5935C0u;
    // 0x5935c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5935C0u, 0x5935C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5935C8u;
label_5935c8:
    // 0x5935c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5935c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5935cc: 0xc206380  jal         func_818E00
    ctx->pc = 0x5935CCu;
    SET_GPR_U32(ctx, 31, 0x5935D4u);
    ctx->pc = 0x5935D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5935CCu;
    // 0x5935d0: 0xae6202e0  sw          $v0, 0x2E0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 736), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x5935CCu, 0x5935D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5935D4u;
label_5935d4:
    // 0x5935d4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x5935d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5935d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5935d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5935dc: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5935DCu;
    SET_GPR_U32(ctx, 31, 0x5935E4u);
    ctx->pc = 0x5935E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5935DCu;
    // 0x5935e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5935DCu, 0x5935E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5935E4u;
label_5935e4:
    // 0x5935e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5935e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5935e8: 0xc206380  jal         func_818E00
    ctx->pc = 0x5935E8u;
    SET_GPR_U32(ctx, 31, 0x5935F0u);
    ctx->pc = 0x5935ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5935E8u;
    // 0x5935ec: 0xae6202e4  sw          $v0, 0x2E4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 740), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x5935E8u, 0x5935F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5935F0u;
label_5935f0:
    // 0x5935f0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x5935f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5935f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5935f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5935f8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5935F8u;
    SET_GPR_U32(ctx, 31, 0x593600u);
    ctx->pc = 0x5935FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5935F8u;
    // 0x5935fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5935F8u, 0x593600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593600u;
label_593600:
    // 0x593600: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x593600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593604: 0xc206380  jal         func_818E00
    ctx->pc = 0x593604u;
    SET_GPR_U32(ctx, 31, 0x59360Cu);
    ctx->pc = 0x593608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593604u;
    // 0x593608: 0xae6202e8  sw          $v0, 0x2E8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x593604u, 0x59360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59360Cu;
label_59360c:
    // 0x59360c: 0x8e6402e0  lw          $a0, 0x2E0($s3)
    ctx->pc = 0x59360cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x593610: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x593610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593614: 0x8f8896cc  lw          $t0, -0x6934($gp)
    ctx->pc = 0x593614u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940364)));
    // 0x593618: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x593618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59361c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x59361cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593620: 0xc205b02  jal         func_816C08
    ctx->pc = 0x593620u;
    SET_GPR_U32(ctx, 31, 0x593628u);
    ctx->pc = 0x593624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593620u;
    // 0x593624: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x593620u, 0x593628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593628u;
label_593628:
    // 0x593628: 0x8e6402e4  lw          $a0, 0x2E4($s3)
    ctx->pc = 0x593628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 740)));
    // 0x59362c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x59362cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593630: 0x8f8896d0  lw          $t0, -0x6930($gp)
    ctx->pc = 0x593630u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940368)));
    // 0x593634: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x593634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593638: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x593638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59363c: 0xc205b02  jal         func_816C08
    ctx->pc = 0x59363Cu;
    SET_GPR_U32(ctx, 31, 0x593644u);
    ctx->pc = 0x593640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59363Cu;
    // 0x593640: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x59363Cu, 0x593644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593644u;
label_593644:
    // 0x593644: 0x8f8896d4  lw          $t0, -0x692C($gp)
    ctx->pc = 0x593644u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940372)));
    // 0x593648: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x593648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59364c: 0x8e6402e8  lw          $a0, 0x2E8($s3)
    ctx->pc = 0x59364cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x593650: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x593650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593654: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x593654u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x593658: 0xc205b02  jal         func_816C08
    ctx->pc = 0x593658u;
    SET_GPR_U32(ctx, 31, 0x593660u);
    ctx->pc = 0x59365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593658u;
    // 0x59365c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x593658u, 0x593660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593660u;
label_593660:
    // 0x593660: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x593660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593664: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x593664u;
    SET_GPR_U32(ctx, 31, 0x59366Cu);
    ctx->pc = 0x593668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593664u;
    // 0x593668: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x593664u, 0x59366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59366Cu;
label_59366c:
    // 0x59366c: 0x8e6502e0  lw          $a1, 0x2E0($s3)
    ctx->pc = 0x59366cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x593670: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x593670u;
    SET_GPR_U32(ctx, 31, 0x593678u);
    ctx->pc = 0x593674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593670u;
    // 0x593674: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x593670u, 0x593678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593678u;
label_593678:
    // 0x593678: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x593678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59367c: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59367Cu;
    SET_GPR_U32(ctx, 31, 0x593684u);
    ctx->pc = 0x593680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59367Cu;
    // 0x593680: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59367Cu, 0x593684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593684u;
label_593684:
    // 0x593684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x593684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593688: 0xc2061d4  jal         func_818750
    ctx->pc = 0x593688u;
    SET_GPR_U32(ctx, 31, 0x593690u);
    ctx->pc = 0x59368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593688u;
    // 0x59368c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x593688u, 0x593690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593690u;
label_593690:
    // 0x593690: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x593690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593694: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x593694u;
    SET_GPR_U32(ctx, 31, 0x59369Cu);
    ctx->pc = 0x593698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593694u;
    // 0x593698: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x593694u, 0x59369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59369Cu;
label_59369c:
    // 0x59369c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x59369cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5936a0: 0x8e6502e4  lw          $a1, 0x2E4($s3)
    ctx->pc = 0x5936a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 740)));
    // 0x5936a4: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x5936A4u;
    SET_GPR_U32(ctx, 31, 0x5936ACu);
    ctx->pc = 0x5936A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5936A4u;
    // 0x5936a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x5936A4u, 0x5936ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5936ACu;
label_5936ac:
    // 0x5936ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5936acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5936b0: 0xc2061dc  jal         func_818770
    ctx->pc = 0x5936B0u;
    SET_GPR_U32(ctx, 31, 0x5936B8u);
    ctx->pc = 0x5936B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5936B0u;
    // 0x5936b4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x5936B0u, 0x5936B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5936B8u;
label_5936b8:
    // 0x5936b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5936b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5936bc: 0xc2061d4  jal         func_818750
    ctx->pc = 0x5936BCu;
    SET_GPR_U32(ctx, 31, 0x5936C4u);
    ctx->pc = 0x5936C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5936BCu;
    // 0x5936c0: 0x266502ec  addiu       $a1, $s3, 0x2EC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 748));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x5936BCu, 0x5936C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5936C4u;
label_5936c4:
    // 0x5936c4: 0x2ea20003  sltiu       $v0, $s5, 0x3
    ctx->pc = 0x5936c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5936c8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5936C8u;
    {
        const bool branch_taken_0x5936c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5936CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5936C8u;
        // 0x5936cc: 0x26940080  addiu       $s4, $s4, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5936c8) {
            ctx->pc = 0x593690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593690;
        }
    }
    ctx->pc = 0x5936D0u;
    // 0x5936d0: 0x26700260  addiu       $s0, $s3, 0x260
    ctx->pc = 0x5936d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 608));
    // 0x5936d4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5936d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5936d8: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x5936D8u;
    SET_GPR_U32(ctx, 31, 0x5936E0u);
    ctx->pc = 0x5936DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5936D8u;
    // 0x5936dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x5936D8u, 0x5936E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5936E0u;
label_5936e0:
    // 0x5936e0: 0x8e6502e8  lw          $a1, 0x2E8($s3)
    ctx->pc = 0x5936e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x5936e4: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x5936E4u;
    SET_GPR_U32(ctx, 31, 0x5936ECu);
    ctx->pc = 0x5936E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5936E4u;
    // 0x5936e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x5936E4u, 0x5936ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5936ECu;
label_5936ec:
    // 0x5936ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5936ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5936f0: 0xc2061dc  jal         func_818770
    ctx->pc = 0x5936F0u;
    SET_GPR_U32(ctx, 31, 0x5936F8u);
    ctx->pc = 0x5936F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5936F0u;
    // 0x5936f4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x5936F0u, 0x5936F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5936F8u;
label_5936f8:
    // 0x5936f8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5936f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5936fc: 0xc2061d4  jal         func_818750
    ctx->pc = 0x5936FCu;
    SET_GPR_U32(ctx, 31, 0x593704u);
    ctx->pc = 0x593700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5936FCu;
    // 0x593700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x5936FCu, 0x593704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593704u;
label_593704:
    // 0x593704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x593704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593708: 0xc205f38  jal         func_817CE0
    ctx->pc = 0x593708u;
    SET_GPR_U32(ctx, 31, 0x593710u);
    ctx->pc = 0x59370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593708u;
    // 0x59370c: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CE0u, 0x593708u, 0x593710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593710u;
label_593710:
    // 0x593710: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x593710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x593714: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x593714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x593718: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x593718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59371c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x59371cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x593720: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x593720u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x593724: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x593724u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x593728: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x593728u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59372c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59372cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x593730: 0x3e00008  jr          $ra
    ctx->pc = 0x593730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593730u;
        // 0x593734: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593738u;
}
