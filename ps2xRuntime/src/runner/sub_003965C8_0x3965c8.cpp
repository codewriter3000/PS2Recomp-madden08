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

// Function: sub_003965C8
// Address: 0x3965c8 - 0x3967c8
void sub_003965C8_0x3965c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003965C8_0x3965c8");
#endif

    switch (ctx->pc) {
        case 0x3965f8u: goto label_3965f8;
        case 0x396670u: goto label_396670;
        case 0x396684u: goto label_396684;
        case 0x396698u: goto label_396698;
        case 0x3966acu: goto label_3966ac;
        case 0x3966c0u: goto label_3966c0;
        case 0x3966d4u: goto label_3966d4;
        case 0x3966e8u: goto label_3966e8;
        case 0x3966fcu: goto label_3966fc;
        case 0x396710u: goto label_396710;
        case 0x396730u: goto label_396730;
        case 0x396744u: goto label_396744;
        case 0x396760u: goto label_396760;
        case 0x396774u: goto label_396774;
        case 0x39679cu: goto label_39679c;
        case 0x3967bcu: goto label_3967bc;
        default: break;
    }

    ctx->pc = 0x3965c8u;

label_3965c8:
    // 0x3965c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3965c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3965cc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x3965ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3965d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3965d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3965d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3965d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3965d8: 0x14a20066  bne         $a1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x3965D8u;
    {
        const bool branch_taken_0x3965d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3965DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965D8u;
        // 0x3965dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3965d8) {
            ctx->pc = 0x396774u;
            goto label_396774;
        }
    }
    ctx->pc = 0x3965E0u;
    // 0x3965e0: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3965E0u;
    {
        const bool branch_taken_0x3965e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3965E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965E0u;
        // 0x3965e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3965e0) {
            ctx->pc = 0x39665Cu;
            goto label_39665c;
        }
    }
    ctx->pc = 0x3965E8u;
    // 0x3965e8: 0xaf805a58  sw          $zero, 0x5A58($gp)
    ctx->pc = 0x3965e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 0));
    // 0x3965ec: 0x27835a68  addiu       $v1, $gp, 0x5A68
    ctx->pc = 0x3965ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 23144));
    // 0x3965f0: 0xaf805a60  sw          $zero, 0x5A60($gp)
    ctx->pc = 0x3965f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23136), GPR_U32(ctx, 0));
    // 0x3965f4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x3965f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3965f8:
    // 0x3965f8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x3965f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x3965fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3965fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x396600: 0x0  nop
    ctx->pc = 0x396600u;
    // NOP
    // 0x396604: 0x0  nop
    ctx->pc = 0x396604u;
    // NOP
    // 0x396608: 0x0  nop
    ctx->pc = 0x396608u;
    // NOP
    // 0x39660c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x39660Cu;
    {
        const bool branch_taken_0x39660c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x396610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39660Cu;
        // 0x396610: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39660c) {
            ctx->pc = 0x3965F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3965f8;
        }
    }
    ctx->pc = 0x396614u;
    // 0x396614: 0x8f842744  lw          $a0, 0x2744($gp)
    ctx->pc = 0x396614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10052)));
    // 0x396618: 0x8f852740  lw          $a1, 0x2740($gp)
    ctx->pc = 0x396618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10048)));
    // 0x39661c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x39661cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x396620: 0xaf805a70  sw          $zero, 0x5A70($gp)
    ctx->pc = 0x396620u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23152), GPR_U32(ctx, 0));
    // 0x396624: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x396624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x396628: 0xaf835a84  sw          $v1, 0x5A84($gp)
    ctx->pc = 0x396628u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23172), GPR_U32(ctx, 3));
    // 0x39662c: 0xaf825a88  sw          $v0, 0x5A88($gp)
    ctx->pc = 0x39662cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23176), GPR_U32(ctx, 2));
    // 0x396630: 0xaf805a78  sw          $zero, 0x5A78($gp)
    ctx->pc = 0x396630u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23160), GPR_U32(ctx, 0));
    // 0x396634: 0xaf845a7c  sw          $a0, 0x5A7C($gp)
    ctx->pc = 0x396634u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23164), GPR_U32(ctx, 4));
    // 0x396638: 0xaf855a80  sw          $a1, 0x5A80($gp)
    ctx->pc = 0x396638u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23168), GPR_U32(ctx, 5));
    // 0x39663c: 0xaf805a90  sw          $zero, 0x5A90($gp)
    ctx->pc = 0x39663cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23184), GPR_U32(ctx, 0));
    // 0x396640: 0xaf805a98  sw          $zero, 0x5A98($gp)
    ctx->pc = 0x396640u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23192), GPR_U32(ctx, 0));
    // 0x396644: 0xaf805aa0  sw          $zero, 0x5AA0($gp)
    ctx->pc = 0x396644u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23200), GPR_U32(ctx, 0));
    // 0x396648: 0xaf805aa8  sw          $zero, 0x5AA8($gp)
    ctx->pc = 0x396648u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23208), GPR_U32(ctx, 0));
    // 0x39664c: 0xaf805ab0  sw          $zero, 0x5AB0($gp)
    ctx->pc = 0x39664cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23216), GPR_U32(ctx, 0));
    // 0x396650: 0xaf805ab8  sw          $zero, 0x5AB8($gp)
    ctx->pc = 0x396650u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23224), GPR_U32(ctx, 0));
    // 0x396654: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x396654u;
    {
        const bool branch_taken_0x396654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x396658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396654u;
        // 0x396658: 0xaf805ac0  sw          $zero, 0x5AC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396654) {
            ctx->pc = 0x396774u;
            goto label_396774;
        }
    }
    ctx->pc = 0x39665Cu;
label_39665c:
    // 0x39665c: 0x8f845ac0  lw          $a0, 0x5AC0($gp)
    ctx->pc = 0x39665cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23232)));
    // 0x396660: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x396660u;
    {
        const bool branch_taken_0x396660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x396660) {
            ctx->pc = 0x396664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396660u;
            // 0x396664: 0x8f845ab8  lw          $a0, 0x5AB8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396674u;
            goto label_396674;
        }
    }
    ctx->pc = 0x396668u;
    // 0x396668: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x396668u;
    SET_GPR_U32(ctx, 31, 0x396670u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x396668u, 0x396670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396670u;
label_396670:
    // 0x396670: 0x8f845ab8  lw          $a0, 0x5AB8($gp)
    ctx->pc = 0x396670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23224)));
label_396674:
    // 0x396674: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x396674u;
    {
        const bool branch_taken_0x396674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x396674) {
            ctx->pc = 0x396678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396674u;
            // 0x396678: 0x8f845ab0  lw          $a0, 0x5AB0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396688u;
            goto label_396688;
        }
    }
    ctx->pc = 0x39667Cu;
    // 0x39667c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x39667Cu;
    SET_GPR_U32(ctx, 31, 0x396684u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39667Cu, 0x396684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396684u;
label_396684:
    // 0x396684: 0x8f845ab0  lw          $a0, 0x5AB0($gp)
    ctx->pc = 0x396684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23216)));
label_396688:
    // 0x396688: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x396688u;
    {
        const bool branch_taken_0x396688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x396688) {
            ctx->pc = 0x39668Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396688u;
            // 0x39668c: 0x8f845aa8  lw          $a0, 0x5AA8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39669Cu;
            goto label_39669c;
        }
    }
    ctx->pc = 0x396690u;
    // 0x396690: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x396690u;
    SET_GPR_U32(ctx, 31, 0x396698u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x396690u, 0x396698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396698u;
label_396698:
    // 0x396698: 0x8f845aa8  lw          $a0, 0x5AA8($gp)
    ctx->pc = 0x396698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23208)));
label_39669c:
    // 0x39669c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x39669Cu;
    {
        const bool branch_taken_0x39669c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x39669c) {
            ctx->pc = 0x3966A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39669Cu;
            // 0x3966a0: 0x8f845aa0  lw          $a0, 0x5AA0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3966B0u;
            goto label_3966b0;
        }
    }
    ctx->pc = 0x3966A4u;
    // 0x3966a4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3966A4u;
    SET_GPR_U32(ctx, 31, 0x3966ACu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3966A4u, 0x3966ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3966ACu;
label_3966ac:
    // 0x3966ac: 0x8f845aa0  lw          $a0, 0x5AA0($gp)
    ctx->pc = 0x3966acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23200)));
label_3966b0:
    // 0x3966b0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3966B0u;
    {
        const bool branch_taken_0x3966b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3966b0) {
            ctx->pc = 0x3966B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3966B0u;
            // 0x3966b4: 0x8f845a98  lw          $a0, 0x5A98($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3966C4u;
            goto label_3966c4;
        }
    }
    ctx->pc = 0x3966B8u;
    // 0x3966b8: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3966B8u;
    SET_GPR_U32(ctx, 31, 0x3966C0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3966B8u, 0x3966C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3966C0u;
label_3966c0:
    // 0x3966c0: 0x8f845a98  lw          $a0, 0x5A98($gp)
    ctx->pc = 0x3966c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23192)));
label_3966c4:
    // 0x3966c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3966C4u;
    {
        const bool branch_taken_0x3966c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3966c4) {
            ctx->pc = 0x3966C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3966C4u;
            // 0x3966c8: 0x8f845a90  lw          $a0, 0x5A90($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3966D8u;
            goto label_3966d8;
        }
    }
    ctx->pc = 0x3966CCu;
    // 0x3966cc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3966CCu;
    SET_GPR_U32(ctx, 31, 0x3966D4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3966CCu, 0x3966D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3966D4u;
label_3966d4:
    // 0x3966d4: 0x8f845a90  lw          $a0, 0x5A90($gp)
    ctx->pc = 0x3966d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
label_3966d8:
    // 0x3966d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3966D8u;
    {
        const bool branch_taken_0x3966d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3966d8) {
            ctx->pc = 0x3966DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3966D8u;
            // 0x3966dc: 0x8f845a78  lw          $a0, 0x5A78($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3966ECu;
            goto label_3966ec;
        }
    }
    ctx->pc = 0x3966E0u;
    // 0x3966e0: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3966E0u;
    SET_GPR_U32(ctx, 31, 0x3966E8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3966E0u, 0x3966E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3966E8u;
label_3966e8:
    // 0x3966e8: 0x8f845a78  lw          $a0, 0x5A78($gp)
    ctx->pc = 0x3966e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23160)));
label_3966ec:
    // 0x3966ec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3966ECu;
    {
        const bool branch_taken_0x3966ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3966ec) {
            ctx->pc = 0x3966F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3966ECu;
            // 0x3966f0: 0x8f845a70  lw          $a0, 0x5A70($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396700u;
            goto label_396700;
        }
    }
    ctx->pc = 0x3966F4u;
    // 0x3966f4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3966F4u;
    SET_GPR_U32(ctx, 31, 0x3966FCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3966F4u, 0x3966FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3966FCu;
label_3966fc:
    // 0x3966fc: 0x8f845a70  lw          $a0, 0x5A70($gp)
    ctx->pc = 0x3966fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23152)));
label_396700:
    // 0x396700: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x396700u;
    {
        const bool branch_taken_0x396700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x396700) {
            ctx->pc = 0x396710u;
            goto label_396710;
        }
    }
    ctx->pc = 0x396708u;
    // 0x396708: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x396708u;
    SET_GPR_U32(ctx, 31, 0x396710u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x396708u, 0x396710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396710u;
label_396710:
    // 0x396710: 0x27915a68  addiu       $s1, $gp, 0x5A68
    ctx->pc = 0x396710u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 23144));
    // 0x396714: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x396714u;
    {
        const bool branch_taken_0x396714 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x396718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396714u;
        // 0x396718: 0x8f845a60  lw          $a0, 0x5A60($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396714) {
            ctx->pc = 0x396750u;
            goto label_396750;
        }
    }
    ctx->pc = 0x39671Cu;
    // 0x39671c: 0x27905a70  addiu       $s0, $gp, 0x5A70
    ctx->pc = 0x39671cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 23152));
    // 0x396720: 0x1211000b  beq         $s0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x396720u;
    {
        const bool branch_taken_0x396720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x396720) {
            ctx->pc = 0x396750u;
            goto label_396750;
        }
    }
    ctx->pc = 0x396728u;
    // 0x396728: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x396728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x39672c: 0x0  nop
    ctx->pc = 0x39672cu;
    // NOP
label_396730:
    // 0x396730: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x396730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x396734: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x396734u;
    {
        const bool branch_taken_0x396734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x396734) {
            ctx->pc = 0x396744u;
            goto label_396744;
        }
    }
    ctx->pc = 0x39673Cu;
    // 0x39673c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x39673Cu;
    SET_GPR_U32(ctx, 31, 0x396744u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39673Cu, 0x396744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396744u;
label_396744:
    // 0x396744: 0x5611fffa  bnel        $s0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x396744u;
    {
        const bool branch_taken_0x396744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x396744) {
            ctx->pc = 0x396748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396744u;
            // 0x396748: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_396730;
        }
    }
    ctx->pc = 0x39674Cu;
    // 0x39674c: 0x8f845a60  lw          $a0, 0x5A60($gp)
    ctx->pc = 0x39674cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23136)));
label_396750:
    // 0x396750: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x396750u;
    {
        const bool branch_taken_0x396750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x396750) {
            ctx->pc = 0x396754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396750u;
            // 0x396754: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396764u;
            goto label_396764;
        }
    }
    ctx->pc = 0x396758u;
    // 0x396758: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x396758u;
    SET_GPR_U32(ctx, 31, 0x396760u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x396758u, 0x396760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396760u;
label_396760:
    // 0x396760: 0x8f845a58  lw          $a0, 0x5A58($gp)
    ctx->pc = 0x396760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
label_396764:
    // 0x396764: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396764u;
    {
        const bool branch_taken_0x396764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x396768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396764u;
        // 0x396768: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396764) {
            ctx->pc = 0x396778u;
            goto label_396778;
        }
    }
    ctx->pc = 0x39676Cu;
    // 0x39676c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x39676Cu;
    SET_GPR_U32(ctx, 31, 0x396774u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39676Cu, 0x396774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396774u;
label_396774:
    // 0x396774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x396774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396778:
    // 0x396778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39677c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39677cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396780: 0x3e00008  jr          $ra
    ctx->pc = 0x396780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396780u;
        // 0x396784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396788u;
    // 0x396788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39678c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39678cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x396790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396794: 0xc0e5972  jal         func_3965C8
    ctx->pc = 0x396794u;
    SET_GPR_U32(ctx, 31, 0x39679Cu);
    ctx->pc = 0x396798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396794u;
    // 0x396798: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3965C8u;
    goto label_3965c8;
    ctx->pc = 0x39679Cu;
label_39679c:
    // 0x39679c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39679cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3967a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3967A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3967A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3967A0u;
        // 0x3967a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3967A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3967A8u;
    // 0x3967a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3967a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3967ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3967acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3967b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3967b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3967b4: 0xc0e5972  jal         func_3965C8
    ctx->pc = 0x3967B4u;
    SET_GPR_U32(ctx, 31, 0x3967BCu);
    ctx->pc = 0x3967B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3967B4u;
    // 0x3967b8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3965C8u;
    goto label_3965c8;
    ctx->pc = 0x3967BCu;
label_3967bc:
    // 0x3967bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3967bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3967c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3967C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3967C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3967C0u;
        // 0x3967c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3967C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3967C8u;
}
