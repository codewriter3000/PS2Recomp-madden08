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

// Function: sub_00793550
// Address: 0x793550 - 0x793ab0
void sub_00793550_0x793550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00793550_0x793550");
#endif

    switch (ctx->pc) {
        case 0x7935a4u: goto label_7935a4;
        case 0x7935bcu: goto label_7935bc;
        case 0x7935d0u: goto label_7935d0;
        case 0x793630u: goto label_793630;
        case 0x793650u: goto label_793650;
        case 0x793678u: goto label_793678;
        case 0x79371cu: goto label_79371c;
        case 0x793730u: goto label_793730;
        case 0x79374cu: goto label_79374c;
        case 0x793760u: goto label_793760;
        case 0x79377cu: goto label_79377c;
        case 0x793790u: goto label_793790;
        case 0x7937acu: goto label_7937ac;
        case 0x7937c0u: goto label_7937c0;
        case 0x7937dcu: goto label_7937dc;
        case 0x7937f0u: goto label_7937f0;
        case 0x79380cu: goto label_79380c;
        case 0x793820u: goto label_793820;
        case 0x79397cu: goto label_79397c;
        case 0x7939c8u: goto label_7939c8;
        default: break;
    }

    ctx->pc = 0x793550u;

    // 0x793550: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x793550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x793554: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x793554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x793558: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x793558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x79355c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79355cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793560: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x793560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x793564: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x793564u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793568: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x793568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x79356c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x79356cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793570: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x793570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x793574: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x793574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793578: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x793578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x79357c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x79357cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793580: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x793580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x793584: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x793584u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793588: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x793588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x79358c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x79358cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793590: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x793590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x793594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x793594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793598: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x793598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x79359c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79359Cu;
    SET_GPR_U32(ctx, 31, 0x7935A4u);
    ctx->pc = 0x7935A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79359Cu;
    // 0x7935a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79359Cu, 0x7935A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7935A4u;
label_7935a4:
    // 0x7935a4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7935a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7935a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7935a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7935ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7935acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7935b0: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x7935b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x7935b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7935B4u;
    SET_GPR_U32(ctx, 31, 0x7935BCu);
    ctx->pc = 0x7935B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7935B4u;
    // 0x7935b8: 0x24170008  addiu       $s7, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7935B4u, 0x7935BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7935BCu;
label_7935bc:
    // 0x7935bc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7935bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7935c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7935c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7935c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7935c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7935c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7935C8u;
    SET_GPR_U32(ctx, 31, 0x7935D0u);
    ctx->pc = 0x7935CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7935C8u;
    // 0x7935cc: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7935C8u, 0x7935D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7935D0u;
label_7935d0:
    // 0x7935d0: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x7935d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7935d4: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x7935d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7935d8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7935D8u;
    {
        const bool branch_taken_0x7935d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7935DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7935D8u;
        // 0x7935dc: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7935d8) {
            ctx->pc = 0x7935F0u;
            goto label_7935f0;
        }
    }
    ctx->pc = 0x7935E0u;
    // 0x7935e0: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x7935e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x7935e4: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x7935e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x7935e8: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7935E8u;
    {
        const bool branch_taken_0x7935e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7935ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7935E8u;
        // 0x7935ec: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7935e8) {
            ctx->pc = 0x793640u;
            goto label_793640;
        }
    }
    ctx->pc = 0x7935F0u;
label_7935f0:
    // 0x7935f0: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7935F0u;
    {
        const bool branch_taken_0x7935f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7935F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7935F0u;
        // 0x7935f4: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7935f0) {
            ctx->pc = 0x793640u;
            goto label_793640;
        }
    }
    ctx->pc = 0x7935F8u;
    // 0x7935f8: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x7935f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x7935fc: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7935FCu;
    {
        const bool branch_taken_0x7935fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x793600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7935FCu;
        // 0x793600: 0x24020054  addiu       $v0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7935fc) {
            ctx->pc = 0x793640u;
            goto label_793640;
        }
    }
    ctx->pc = 0x793604u;
    // 0x793604: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x793604u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x793608: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x793608u;
    {
        const bool branch_taken_0x793608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x79360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793608u;
        // 0x79360c: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793608) {
            ctx->pc = 0x793640u;
            goto label_793640;
        }
    }
    ctx->pc = 0x793610u;
    // 0x793610: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x793610u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x793614: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x793614u;
    {
        const bool branch_taken_0x793614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x793618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793614u;
        // 0x793618: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793614) {
            ctx->pc = 0x793640u;
            goto label_793640;
        }
    }
    ctx->pc = 0x79361Cu;
    // 0x79361c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x79361cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793620: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x793620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793624: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x793624u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793628: 0xc1e6bc0  jal         func_79AF00
    ctx->pc = 0x793628u;
    SET_GPR_U32(ctx, 31, 0x793630u);
    ctx->pc = 0x79362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793628u;
    // 0x79362c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AF00u, 0x793628u, 0x793630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793630u;
label_793630:
    // 0x793630: 0x12600112  beqz        $s3, . + 4 + (0x112 << 2)
    ctx->pc = 0x793630u;
    {
        const bool branch_taken_0x793630 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x793634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793630u;
        // 0x793634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793630) {
            ctx->pc = 0x793A7Cu;
            goto label_793a7c;
        }
    }
    ctx->pc = 0x793638u;
    // 0x793638: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x793638u;
    {
        const bool branch_taken_0x793638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793638u;
        // 0x79363c: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793638) {
            ctx->pc = 0x793A7Cu;
            goto label_793a7c;
        }
    }
    ctx->pc = 0x793640u;
label_793640:
    // 0x793640: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x793640u;
    {
        const bool branch_taken_0x793640 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x793640) {
            ctx->pc = 0x793644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793640u;
            // 0x793644: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793648u;
            goto label_793648;
        }
    }
    ctx->pc = 0x793648u;
label_793648:
    // 0x793648: 0xc1e6986  jal         func_79A618
    ctx->pc = 0x793648u;
    SET_GPR_U32(ctx, 31, 0x793650u);
    ctx->pc = 0x79364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793648u;
    // 0x79364c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A618u, 0x793648u, 0x793650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793650u;
label_793650:
    // 0x793650: 0x24035622  addiu       $v1, $zero, 0x5622
    ctx->pc = 0x793650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22050));
    // 0x793654: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x793654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x793658: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x793658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x79365c: 0xa6830000  sh          $v1, 0x0($s4)
    ctx->pc = 0x79365cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x793660: 0xa2820002  sb          $v0, 0x2($s4)
    ctx->pc = 0x793660u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x793664: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x793664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x793668: 0xa2840003  sb          $a0, 0x3($s4)
    ctx->pc = 0x793668u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x79366c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x79366cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x793670: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x793670u;
    {
        const bool branch_taken_0x793670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793670u;
        // 0x793674: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793670) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793678u;
label_793678:
    // 0x793678: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x793678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x79367c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79367Cu;
    {
        const bool branch_taken_0x79367c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x793680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79367Cu;
        // 0x793680: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79367c) {
            ctx->pc = 0x793690u;
            goto label_793690;
        }
    }
    ctx->pc = 0x793684u;
    // 0x793684: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x793684u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793688: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x793688u;
    {
        const bool branch_taken_0x793688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793688u;
        // 0x79368c: 0xa2820003  sb          $v0, 0x3($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793688) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793690u;
label_793690:
    // 0x793690: 0x2402009c  addiu       $v0, $zero, 0x9C
    ctx->pc = 0x793690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x793694: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x793694u;
    {
        const bool branch_taken_0x793694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x793698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793694u;
        // 0x793698: 0x2402009d  addiu       $v0, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793694) {
            ctx->pc = 0x7936A8u;
            goto label_7936a8;
        }
    }
    ctx->pc = 0x79369Cu;
    // 0x79369c: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x79369cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7936a0: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x7936A0u;
    {
        const bool branch_taken_0x7936a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7936A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936A0u;
        // 0x7936a4: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936a0) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7936A8u;
label_7936a8:
    // 0x7936a8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7936A8u;
    {
        const bool branch_taken_0x7936a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7936ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936A8u;
        // 0x7936ac: 0x2402009e  addiu       $v0, $zero, 0x9E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936a8) {
            ctx->pc = 0x7936BCu;
            goto label_7936bc;
        }
    }
    ctx->pc = 0x7936B0u;
    // 0x7936b0: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x7936b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7936b4: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x7936B4u;
    {
        const bool branch_taken_0x7936b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7936B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936B4u;
        // 0x7936b8: 0xa602000e  sh          $v0, 0xE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936b4) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7936BCu;
label_7936bc:
    // 0x7936bc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7936BCu;
    {
        const bool branch_taken_0x7936bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7936C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936BCu;
        // 0x7936c0: 0x2402009f  addiu       $v0, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936bc) {
            ctx->pc = 0x7936D0u;
            goto label_7936d0;
        }
    }
    ctx->pc = 0x7936C4u;
    // 0x7936c4: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x7936c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7936c8: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x7936C8u;
    {
        const bool branch_taken_0x7936c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7936CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936C8u;
        // 0x7936cc: 0xa6020010  sh          $v0, 0x10($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936c8) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7936D0u;
label_7936d0:
    // 0x7936d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7936D0u;
    {
        const bool branch_taken_0x7936d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7936D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936D0u;
        // 0x7936d4: 0x240200a6  addiu       $v0, $zero, 0xA6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936d0) {
            ctx->pc = 0x7936E4u;
            goto label_7936e4;
        }
    }
    ctx->pc = 0x7936D8u;
    // 0x7936d8: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x7936d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7936dc: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x7936DCu;
    {
        const bool branch_taken_0x7936dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7936E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936DCu;
        // 0x7936e0: 0xa6020012  sh          $v0, 0x12($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936dc) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7936E4u;
label_7936e4:
    // 0x7936e4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7936E4u;
    {
        const bool branch_taken_0x7936e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7936E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936E4u;
        // 0x7936e8: 0x240200a7  addiu       $v0, $zero, 0xA7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936e4) {
            ctx->pc = 0x7936F8u;
            goto label_7936f8;
        }
    }
    ctx->pc = 0x7936ECu;
    // 0x7936ec: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x7936ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7936f0: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x7936F0u;
    {
        const bool branch_taken_0x7936f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7936F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936F0u;
        // 0x7936f4: 0xa6020014  sh          $v0, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936f0) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7936F8u;
label_7936f8:
    // 0x7936f8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7936F8u;
    {
        const bool branch_taken_0x7936f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7936FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7936F8u;
        // 0x7936fc: 0x24020098  addiu       $v0, $zero, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7936f8) {
            ctx->pc = 0x79370Cu;
            goto label_79370c;
        }
    }
    ctx->pc = 0x793700u;
    // 0x793700: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x793700u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793704: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x793704u;
    {
        const bool branch_taken_0x793704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793704u;
        // 0x793708: 0xa6020016  sh          $v0, 0x16($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793704) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x79370Cu;
label_79370c:
    // 0x79370c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79370Cu;
    {
        const bool branch_taken_0x79370c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x793710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79370Cu;
        // 0x793710: 0x24020099  addiu       $v0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79370c) {
            ctx->pc = 0x79373Cu;
            goto label_79373c;
        }
    }
    ctx->pc = 0x793714u;
    // 0x793714: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x793714u;
    SET_GPR_U32(ctx, 31, 0x79371Cu);
    ctx->pc = 0x793718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793714u;
    // 0x793718: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x793714u, 0x79371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79371Cu;
label_79371c:
    // 0x79371c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x79371cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x793720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x793720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793724: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x793724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793728: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x793728u;
    SET_GPR_U32(ctx, 31, 0x793730u);
    ctx->pc = 0x79372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793728u;
    // 0x79372c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x793728u, 0x793730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793730u;
label_793730:
    // 0x793730: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x793730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793734: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x793734u;
    {
        const bool branch_taken_0x793734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793734u;
        // 0x793738: 0xae030030  sw          $v1, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793734) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x79373Cu;
label_79373c:
    // 0x79373c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79373Cu;
    {
        const bool branch_taken_0x79373c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x793740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79373Cu;
        // 0x793740: 0x2402009a  addiu       $v0, $zero, 0x9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79373c) {
            ctx->pc = 0x79376Cu;
            goto label_79376c;
        }
    }
    ctx->pc = 0x793744u;
    // 0x793744: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x793744u;
    SET_GPR_U32(ctx, 31, 0x79374Cu);
    ctx->pc = 0x793748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793744u;
    // 0x793748: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x793744u, 0x79374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79374Cu;
label_79374c:
    // 0x79374c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x79374cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x793750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x793750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793754: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x793754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793758: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x793758u;
    SET_GPR_U32(ctx, 31, 0x793760u);
    ctx->pc = 0x79375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793758u;
    // 0x79375c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x793758u, 0x793760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793760u;
label_793760:
    // 0x793760: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x793760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793764: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x793764u;
    {
        const bool branch_taken_0x793764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793764u;
        // 0x793768: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793764) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x79376Cu;
label_79376c:
    // 0x79376c: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79376Cu;
    {
        const bool branch_taken_0x79376c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79376Cu;
        // 0x793770: 0x2402009b  addiu       $v0, $zero, 0x9B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79376c) {
            ctx->pc = 0x79379Cu;
            goto label_79379c;
        }
    }
    ctx->pc = 0x793774u;
    // 0x793774: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x793774u;
    SET_GPR_U32(ctx, 31, 0x79377Cu);
    ctx->pc = 0x793778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793774u;
    // 0x793778: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x793774u, 0x79377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79377Cu;
label_79377c:
    // 0x79377c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x79377cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x793780: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x793780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793784: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x793784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793788: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x793788u;
    SET_GPR_U32(ctx, 31, 0x793790u);
    ctx->pc = 0x79378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793788u;
    // 0x79378c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x793788u, 0x793790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793790u;
label_793790:
    // 0x793790: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x793790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793794: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x793794u;
    {
        const bool branch_taken_0x793794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793794u;
        // 0x793798: 0xae030038  sw          $v1, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793794) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x79379Cu;
label_79379c:
    // 0x79379c: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79379Cu;
    {
        const bool branch_taken_0x79379c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7937A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79379Cu;
        // 0x7937a0: 0x240200a4  addiu       $v0, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79379c) {
            ctx->pc = 0x7937CCu;
            goto label_7937cc;
        }
    }
    ctx->pc = 0x7937A4u;
    // 0x7937a4: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x7937A4u;
    SET_GPR_U32(ctx, 31, 0x7937ACu);
    ctx->pc = 0x7937A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7937A4u;
    // 0x7937a8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x7937A4u, 0x7937ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7937ACu;
label_7937ac:
    // 0x7937ac: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x7937acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7937b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7937b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7937b4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x7937b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7937b8: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x7937B8u;
    SET_GPR_U32(ctx, 31, 0x7937C0u);
    ctx->pc = 0x7937BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7937B8u;
    // 0x7937bc: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x7937B8u, 0x7937C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7937C0u;
label_7937c0:
    // 0x7937c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7937c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7937c4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x7937C4u;
    {
        const bool branch_taken_0x7937c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7937C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7937C4u;
        // 0x7937c8: 0xae03003c  sw          $v1, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7937c4) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7937CCu;
label_7937cc:
    // 0x7937cc: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7937CCu;
    {
        const bool branch_taken_0x7937cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7937D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7937CCu;
        // 0x7937d0: 0x240200a5  addiu       $v0, $zero, 0xA5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7937cc) {
            ctx->pc = 0x7937FCu;
            goto label_7937fc;
        }
    }
    ctx->pc = 0x7937D4u;
    // 0x7937d4: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x7937D4u;
    SET_GPR_U32(ctx, 31, 0x7937DCu);
    ctx->pc = 0x7937D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7937D4u;
    // 0x7937d8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x7937D4u, 0x7937DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7937DCu;
label_7937dc:
    // 0x7937dc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x7937dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7937e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7937e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7937e4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x7937e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7937e8: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x7937E8u;
    SET_GPR_U32(ctx, 31, 0x7937F0u);
    ctx->pc = 0x7937ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7937E8u;
    // 0x7937ec: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x7937E8u, 0x7937F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7937F0u;
label_7937f0:
    // 0x7937f0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7937f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7937f4: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x7937F4u;
    {
        const bool branch_taken_0x7937f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7937F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7937F4u;
        // 0x7937f8: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7937f4) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7937FCu;
label_7937fc:
    // 0x7937fc: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7937FCu;
    {
        const bool branch_taken_0x7937fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7937FCu;
        // 0x793800: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7937fc) {
            ctx->pc = 0x79382Cu;
            goto label_79382c;
        }
    }
    ctx->pc = 0x793804u;
    // 0x793804: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x793804u;
    SET_GPR_U32(ctx, 31, 0x79380Cu);
    ctx->pc = 0x793808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793804u;
    // 0x793808: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x793804u, 0x79380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79380Cu;
label_79380c:
    // 0x79380c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x79380cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x793810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x793810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793814: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x793814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793818: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x793818u;
    SET_GPR_U32(ctx, 31, 0x793820u);
    ctx->pc = 0x79381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793818u;
    // 0x79381c: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x793818u, 0x793820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793820u;
label_793820:
    // 0x793820: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x793820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793824: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x793824u;
    {
        const bool branch_taken_0x793824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793824u;
        // 0x793828: 0xae030044  sw          $v1, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793824) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x79382Cu;
label_79382c:
    // 0x79382c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79382Cu;
    {
        const bool branch_taken_0x79382c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79382Cu;
        // 0x793830: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79382c) {
            ctx->pc = 0x793840u;
            goto label_793840;
        }
    }
    ctx->pc = 0x793834u;
    // 0x793834: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x793834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793838: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x793838u;
    {
        const bool branch_taken_0x793838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793838u;
        // 0x79383c: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793838) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793840u;
label_793840:
    // 0x793840: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x793840u;
    {
        const bool branch_taken_0x793840 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793840u;
        // 0x793844: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793840) {
            ctx->pc = 0x793854u;
            goto label_793854;
        }
    }
    ctx->pc = 0x793848u;
    // 0x793848: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x793848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x79384c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x79384Cu;
    {
        const bool branch_taken_0x79384c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79384Cu;
        // 0x793850: 0xa2820002  sb          $v0, 0x2($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79384c) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793854u;
label_793854:
    // 0x793854: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x793854u;
    {
        const bool branch_taken_0x793854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793854u;
        // 0x793858: 0x24020085  addiu       $v0, $zero, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793854) {
            ctx->pc = 0x793868u;
            goto label_793868;
        }
    }
    ctx->pc = 0x79385Cu;
    // 0x79385c: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x79385cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793860: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x793860u;
    {
        const bool branch_taken_0x793860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793860u;
        // 0x793864: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793860) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793868u;
label_793868:
    // 0x793868: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x793868u;
    {
        const bool branch_taken_0x793868 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x79386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793868u;
        // 0x79386c: 0x2402008a  addiu       $v0, $zero, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793868) {
            ctx->pc = 0x79387Cu;
            goto label_79387c;
        }
    }
    ctx->pc = 0x793870u;
    // 0x793870: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x793870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793874: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x793874u;
    {
        const bool branch_taken_0x793874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793874u;
        // 0x793878: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793874) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x79387Cu;
label_79387c:
    // 0x79387c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79387Cu;
    {
        const bool branch_taken_0x79387c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79387Cu;
        // 0x793880: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79387c) {
            ctx->pc = 0x79388Cu;
            goto label_79388c;
        }
    }
    ctx->pc = 0x793884u;
    // 0x793884: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x793884u;
    {
        const bool branch_taken_0x793884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793884u;
        // 0x793888: 0x8fb5000c  lw          $s5, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793884) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x79388Cu;
label_79388c:
    // 0x79388c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79388Cu;
    {
        const bool branch_taken_0x79388c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79388Cu;
        // 0x793890: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79388c) {
            ctx->pc = 0x7938A0u;
            goto label_7938a0;
        }
    }
    ctx->pc = 0x793894u;
    // 0x793894: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x793894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793898: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x793898u;
    {
        const bool branch_taken_0x793898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793898u;
        // 0x79389c: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793898) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7938A0u;
label_7938a0:
    // 0x7938a0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7938A0u;
    {
        const bool branch_taken_0x7938a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7938A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938A0u;
        // 0x7938a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938a0) {
            ctx->pc = 0x7938B4u;
            goto label_7938b4;
        }
    }
    ctx->pc = 0x7938A8u;
    // 0x7938a8: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x7938a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7938ac: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7938ACu;
    {
        const bool branch_taken_0x7938ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7938B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938ACu;
        // 0x7938b0: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938ac) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7938B4u;
label_7938b4:
    // 0x7938b4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7938B4u;
    {
        const bool branch_taken_0x7938b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7938B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938B4u;
        // 0x7938b8: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938b4) {
            ctx->pc = 0x7938C8u;
            goto label_7938c8;
        }
    }
    ctx->pc = 0x7938BCu;
    // 0x7938bc: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x7938bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7938c0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7938C0u;
    {
        const bool branch_taken_0x7938c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7938C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938C0u;
        // 0x7938c4: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938c0) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7938C8u;
label_7938c8:
    // 0x7938c8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7938C8u;
    {
        const bool branch_taken_0x7938c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7938CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938C8u;
        // 0x7938cc: 0x24020088  addiu       $v0, $zero, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938c8) {
            ctx->pc = 0x7938D8u;
            goto label_7938d8;
        }
    }
    ctx->pc = 0x7938D0u;
    // 0x7938d0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7938D0u;
    {
        const bool branch_taken_0x7938d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7938D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938D0u;
        // 0x7938d4: 0x8fb70008  lw          $s7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938d0) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7938D8u;
label_7938d8:
    // 0x7938d8: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7938D8u;
    {
        const bool branch_taken_0x7938d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7938DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938D8u;
        // 0x7938dc: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938d8) {
            ctx->pc = 0x7938ECu;
            goto label_7938ec;
        }
    }
    ctx->pc = 0x7938E0u;
    // 0x7938e0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7938e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7938e4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7938E4u;
    {
        const bool branch_taken_0x7938e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7938E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938E4u;
        // 0x7938e8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938e4) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x7938ECu;
label_7938ec:
    // 0x7938ec: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7938ECu;
    {
        const bool branch_taken_0x7938ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7938F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938ECu;
        // 0x7938f0: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938ec) {
            ctx->pc = 0x793900u;
            goto label_793900;
        }
    }
    ctx->pc = 0x7938F4u;
    // 0x7938f4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7938f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7938f8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7938F8u;
    {
        const bool branch_taken_0x7938f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7938FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7938F8u;
        // 0x7938fc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7938f8) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793900u;
label_793900:
    // 0x793900: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x793900u;
    {
        const bool branch_taken_0x793900 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793900u;
        // 0x793904: 0x24020095  addiu       $v0, $zero, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793900) {
            ctx->pc = 0x793914u;
            goto label_793914;
        }
    }
    ctx->pc = 0x793908u;
    // 0x793908: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x793908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x79390c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x79390Cu;
    {
        const bool branch_taken_0x79390c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79390Cu;
        // 0x793910: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79390c) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793914u;
label_793914:
    // 0x793914: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x793914u;
    {
        const bool branch_taken_0x793914 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793914u;
        // 0x793918: 0x240200a2  addiu       $v0, $zero, 0xA2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793914) {
            ctx->pc = 0x793928u;
            goto label_793928;
        }
    }
    ctx->pc = 0x79391Cu;
    // 0x79391c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x79391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793920: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x793920u;
    {
        const bool branch_taken_0x793920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793920u;
        // 0x793924: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793920) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793928u;
label_793928:
    // 0x793928: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x793928u;
    {
        const bool branch_taken_0x793928 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x79392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793928u;
        // 0x79392c: 0x240200a3  addiu       $v0, $zero, 0xA3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793928) {
            ctx->pc = 0x79393Cu;
            goto label_79393c;
        }
    }
    ctx->pc = 0x793930u;
    // 0x793930: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x793930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793934: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x793934u;
    {
        const bool branch_taken_0x793934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793934u;
        // 0x793938: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793934) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x79393Cu;
label_79393c:
    // 0x79393c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79393Cu;
    {
        const bool branch_taken_0x79393c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79393Cu;
        // 0x793940: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79393c) {
            ctx->pc = 0x793950u;
            goto label_793950;
        }
    }
    ctx->pc = 0x793944u;
    // 0x793944: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x793944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x793948: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x793948u;
    {
        const bool branch_taken_0x793948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793948u;
        // 0x79394c: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793948) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793950u;
label_793950:
    // 0x793950: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x793950u;
    {
        const bool branch_taken_0x793950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x793954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793950u;
        // 0x793954: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793950) {
            ctx->pc = 0x793974u;
            goto label_793974;
        }
    }
    ctx->pc = 0x793958u;
    // 0x793958: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x793958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x79395c: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x79395cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x793960: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x793960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793964: 0xac640048  sw          $a0, 0x48($v1)
    ctx->pc = 0x793964u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
    // 0x793968: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x793968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79396c: 0xac450058  sw          $a1, 0x58($v0)
    ctx->pc = 0x79396cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 5));
    // 0x793970: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x793970u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_793974:
    // 0x793974: 0xc1e6b82  jal         func_79AE08
    ctx->pc = 0x793974u;
    SET_GPR_U32(ctx, 31, 0x79397Cu);
    ctx->pc = 0x793978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793974u;
    // 0x793978: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AE08u, 0x793974u, 0x79397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79397Cu;
label_79397c:
    // 0x79397c: 0x1440ff3e  bnez        $v0, . + 4 + (-0xC2 << 2)
    ctx->pc = 0x79397Cu;
    {
        const bool branch_taken_0x79397c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x793980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79397Cu;
        // 0x793980: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79397c) {
            ctx->pc = 0x793678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793678;
        }
    }
    ctx->pc = 0x793984u;
    // 0x793984: 0xa6170008  sh          $s7, 0x8($s0)
    ctx->pc = 0x793984u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 23));
    // 0x793988: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x793988u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x79398c: 0x2447ffff  addiu       $a3, $v0, -0x1
    ctx->pc = 0x79398cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x793990: 0x4e0003a  bltz        $a3, . + 4 + (0x3A << 2)
    ctx->pc = 0x793990u;
    {
        const bool branch_taken_0x793990 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x793994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793990u;
        // 0x793994: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793990) {
            ctx->pc = 0x793A7Cu;
            goto label_793a7c;
        }
    }
    ctx->pc = 0x793998u;
    // 0x793998: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x793998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x79399c: 0x8c4a5510  lw          $t2, 0x5510($v0)
    ctx->pc = 0x79399cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21776)));
    // 0x7939a0: 0x74040  sll         $t0, $a3, 1
    ctx->pc = 0x7939a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x7939a4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7939a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7939a8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7939a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7939ac: 0x2504000c  addiu       $a0, $t0, 0xC
    ctx->pc = 0x7939acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x7939b0: 0x244e03d8  addiu       $t6, $v0, 0x3D8
    ctx->pc = 0x7939b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 984));
    // 0x7939b4: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x7939b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7939b8: 0x904821  addu        $t1, $a0, $s0
    ctx->pc = 0x7939b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7939bc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x7939bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7939c0: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x7939c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7939c4: 0x240b000c  addiu       $t3, $zero, 0xC
    ctx->pc = 0x7939c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7939c8:
    // 0x7939c8: 0x154d0004  bne         $t2, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x7939C8u;
    {
        const bool branch_taken_0x7939c8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 13));
        ctx->pc = 0x7939CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7939C8u;
        // 0x7939cc: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7939c8) {
            ctx->pc = 0x7939DCu;
            goto label_7939dc;
        }
    }
    ctx->pc = 0x7939D0u;
    // 0x7939d0: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x7939d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x7939d4: 0x504c0001  beql        $v0, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x7939D4u;
    {
        const bool branch_taken_0x7939d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        if (branch_taken_0x7939d4) {
            ctx->pc = 0x7939D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7939D4u;
            // 0x7939d8: 0xa5200000  sh          $zero, 0x0($t1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7939DCu;
            goto label_7939dc;
        }
    }
    ctx->pc = 0x7939DCu;
label_7939dc:
    // 0x7939dc: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x7939dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x7939e0: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x7939e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x7939e4: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x7939e4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7939e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7939e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7939ec: 0x6b1018  mult        $v0, $v1, $t3
    ctx->pc = 0x7939ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7939f0: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x7939f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7939f4: 0x6e1821  addu        $v1, $v1, $t6
    ctx->pc = 0x7939f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x7939f8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7939f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7939fc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7939fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x793a00: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x793a00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x793a04: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x793a04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x793a08: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x793a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x793a0c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x793A0Cu;
    {
        const bool branch_taken_0x793a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x793a0c) {
            ctx->pc = 0x793A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793A0Cu;
            // 0x793a10: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793A20u;
            goto label_793a20;
        }
    }
    ctx->pc = 0x793A14u;
    // 0x793a14: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x793A14u;
    {
        const bool branch_taken_0x793a14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x793a14) {
            ctx->pc = 0x793A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793A14u;
            // 0x793a18: 0x96020008  lhu         $v0, 0x8($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793A2Cu;
            goto label_793a2c;
        }
    }
    ctx->pc = 0x793A1Cu;
    // 0x793a1c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x793a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_793a20:
    // 0x793a20: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x793a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x793a24: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x793a24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x793a28: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x793a28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_793a2c:
    // 0x793a2c: 0x30420308  andi        $v0, $v0, 0x308
    ctx->pc = 0x793a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)776);
    // 0x793a30: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x793A30u;
    {
        const bool branch_taken_0x793a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x793a30) {
            ctx->pc = 0x793A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793A30u;
            // 0x793a34: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793A6Cu;
            goto label_793a6c;
        }
    }
    ctx->pc = 0x793A38u;
    // 0x793a38: 0x52a0000c  beql        $s5, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x793A38u;
    {
        const bool branch_taken_0x793a38 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x793a38) {
            ctx->pc = 0x793A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793A38u;
            // 0x793a3c: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793A6Cu;
            goto label_793a6c;
        }
    }
    ctx->pc = 0x793A40u;
    // 0x793a40: 0x54e00004  bnel        $a3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x793A40u;
    {
        const bool branch_taken_0x793a40 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x793a40) {
            ctx->pc = 0x793A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793A40u;
            // 0x793a44: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793A54u;
            goto label_793a54;
        }
    }
    ctx->pc = 0x793A48u;
    // 0x793a48: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x793a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x793a4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x793A4Cu;
    {
        const bool branch_taken_0x793a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793A4Cu;
        // 0x793a50: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793a4c) {
            ctx->pc = 0x793A68u;
            goto label_793a68;
        }
    }
    ctx->pc = 0x793A54u;
label_793a54:
    // 0x793a54: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x793a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x793a58: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x793a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x793a5c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x793a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x793a60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x793a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x793a64: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x793a64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_793a68:
    // 0x793a68: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x793a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
label_793a6c:
    // 0x793a6c: 0x2508fffe  addiu       $t0, $t0, -0x2
    ctx->pc = 0x793a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x793a70: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x793a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x793a74: 0x4e1ffd4  bgez        $a3, . + 4 + (-0x2C << 2)
    ctx->pc = 0x793A74u;
    {
        const bool branch_taken_0x793a74 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x793A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793A74u;
        // 0x793a78: 0x2529fffe  addiu       $t1, $t1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793a74) {
            ctx->pc = 0x7939C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7939c8;
        }
    }
    ctx->pc = 0x793A7Cu;
label_793a7c:
    // 0x793a7c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x793a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x793a80: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x793a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x793a84: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x793a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x793a88: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x793a88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x793a8c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x793a8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x793a90: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x793a90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x793a94: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x793a94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x793a98: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x793a98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x793a9c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x793a9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x793aa0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x793aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x793aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x793AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x793AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793AA4u;
        // 0x793aa8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793AACu;
    // 0x793aac: 0x0  nop
    ctx->pc = 0x793aacu;
    // NOP
}
