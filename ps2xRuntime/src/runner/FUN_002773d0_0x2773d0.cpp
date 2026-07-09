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

// Function: FUN_002773d0
// Address: 0x2773d0 - 0x2774d0
void FUN_002773d0_0x2773d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002773d0_0x2773d0");
#endif

    switch (ctx->pc) {
        case 0x27741cu: goto label_27741c;
        case 0x277434u: goto label_277434;
        case 0x277448u: goto label_277448;
        case 0x27745cu: goto label_27745c;
        case 0x277470u: goto label_277470;
        case 0x277480u: goto label_277480;
        case 0x277490u: goto label_277490;
        case 0x2774a0u: goto label_2774a0;
        case 0x2774b0u: goto label_2774b0;
        case 0x2774bcu: goto label_2774bc;
        default: break;
    }

    ctx->pc = 0x2773d0u;

    // 0x2773d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2773d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2773d4: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x2773d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2773d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2773d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2773dc: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x2773dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2773e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2773e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2773e4: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x2773e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2773e8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2773E8u;
    {
        const bool branch_taken_0x2773e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2773ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2773E8u;
        // 0x2773ec: 0x2410008e  addiu       $s0, $zero, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2773e8) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x2773F0u;
    // 0x2773f0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2773f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2773f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2773f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2773f8: 0x2442fd40  addiu       $v0, $v0, -0x2C0
    ctx->pc = 0x2773f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966592));
    // 0x2773fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2773fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x277400: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x277400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x277404: 0x800008  jr          $a0
    ctx->pc = 0x277404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27740Cu: goto label_27740c;
            case 0x277424u: goto label_277424;
            case 0x27743Cu: goto label_27743c;
            case 0x277450u: goto label_277450;
            case 0x277464u: goto label_277464;
            case 0x277478u: goto label_277478;
            case 0x277488u: goto label_277488;
            case 0x277498u: goto label_277498;
            case 0x2774A8u: goto label_2774a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277404u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27740Cu;
label_27740c:
    // 0x27740c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x27740cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277410: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x277410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277414: 0xc09dd34  jal         func_2774D0
    ctx->pc = 0x277414u;
    SET_GPR_U32(ctx, 31, 0x27741Cu);
    ctx->pc = 0x277418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277414u;
    // 0x277418: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2774D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2774D0u, 0x277414u, 0x27741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27741Cu;
label_27741c:
    // 0x27741c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x27741Cu;
    {
        const bool branch_taken_0x27741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27741Cu;
        // 0x277420: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27741c) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x277424u;
label_277424:
    // 0x277424: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x277424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277428: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x277428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27742c: 0xc09deb6  jal         func_277AD8
    ctx->pc = 0x27742Cu;
    SET_GPR_U32(ctx, 31, 0x277434u);
    ctx->pc = 0x277430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27742Cu;
    // 0x277430: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277AD8u, 0x27742Cu, 0x277434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277434u;
label_277434:
    // 0x277434: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x277434u;
    {
        const bool branch_taken_0x277434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277434u;
        // 0x277438: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277434) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x27743Cu;
label_27743c:
    // 0x27743c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x27743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277440: 0xc09df12  jal         func_277C48
    ctx->pc = 0x277440u;
    SET_GPR_U32(ctx, 31, 0x277448u);
    ctx->pc = 0x277444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277440u;
    // 0x277444: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277C48u, 0x277440u, 0x277448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277448u;
label_277448:
    // 0x277448: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x277448u;
    {
        const bool branch_taken_0x277448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277448u;
        // 0x27744c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277448) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x277450u;
label_277450:
    // 0x277450: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x277450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277454: 0xc09dfaa  jal         func_277EA8
    ctx->pc = 0x277454u;
    SET_GPR_U32(ctx, 31, 0x27745Cu);
    ctx->pc = 0x277458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277454u;
    // 0x277458: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277EA8u, 0x277454u, 0x27745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27745Cu;
label_27745c:
    // 0x27745c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x27745Cu;
    {
        const bool branch_taken_0x27745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27745Cu;
        // 0x277460: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27745c) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x277464u;
label_277464:
    // 0x277464: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x277464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277468: 0xc09e030  jal         func_2780C0
    ctx->pc = 0x277468u;
    SET_GPR_U32(ctx, 31, 0x277470u);
    ctx->pc = 0x27746Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277468u;
    // 0x27746c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2780C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2780C0u, 0x277468u, 0x277470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277470u;
label_277470:
    // 0x277470: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x277470u;
    {
        const bool branch_taken_0x277470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277470u;
        // 0x277474: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277470) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x277478u;
label_277478:
    // 0x277478: 0xc09e09e  jal         func_278278
    ctx->pc = 0x277478u;
    SET_GPR_U32(ctx, 31, 0x277480u);
    ctx->pc = 0x278278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278278u, 0x277478u, 0x277480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277480u;
label_277480:
    // 0x277480: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x277480u;
    {
        const bool branch_taken_0x277480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277480u;
        // 0x277484: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277480) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x277488u;
label_277488:
    // 0x277488: 0xc09e0ac  jal         func_2782B0
    ctx->pc = 0x277488u;
    SET_GPR_U32(ctx, 31, 0x277490u);
    ctx->pc = 0x2782B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2782B0u, 0x277488u, 0x277490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277490u;
label_277490:
    // 0x277490: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x277490u;
    {
        const bool branch_taken_0x277490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277490u;
        // 0x277494: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277490) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x277498u;
label_277498:
    // 0x277498: 0xc09e0ba  jal         func_2782E8
    ctx->pc = 0x277498u;
    SET_GPR_U32(ctx, 31, 0x2774A0u);
    ctx->pc = 0x2782E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2782E8u, 0x277498u, 0x2774A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2774A0u;
label_2774a0:
    // 0x2774a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2774A0u;
    {
        const bool branch_taken_0x2774a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2774A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2774A0u;
        // 0x2774a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2774a0) {
            ctx->pc = 0x2774B4u;
            goto label_2774b4;
        }
    }
    ctx->pc = 0x2774A8u;
label_2774a8:
    // 0x2774a8: 0xc09e0c8  jal         func_278320
    ctx->pc = 0x2774A8u;
    SET_GPR_U32(ctx, 31, 0x2774B0u);
    ctx->pc = 0x278320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278320u, 0x2774A8u, 0x2774B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2774B0u;
label_2774b0:
    // 0x2774b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2774b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2774b4:
    // 0x2774b4: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2774B4u;
    SET_GPR_U32(ctx, 31, 0x2774BCu);
    ctx->pc = 0x2774B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2774B4u;
    // 0x2774b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2774B4u, 0x2774BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2774BCu;
label_2774bc:
    // 0x2774bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2774bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2774c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2774c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2774c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2774c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2774c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2774C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2774CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2774C8u;
        // 0x2774cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2774C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2774D0u;
}
