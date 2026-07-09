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

// Function: FUN_00584618
// Address: 0x584618 - 0x584740
void FUN_00584618_0x584618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00584618_0x584618");
#endif

    switch (ctx->pc) {
        case 0x584654u: goto label_584654;
        case 0x584660u: goto label_584660;
        case 0x584690u: goto label_584690;
        case 0x5846acu: goto label_5846ac;
        case 0x5846c8u: goto label_5846c8;
        case 0x5846d8u: goto label_5846d8;
        case 0x5846e8u: goto label_5846e8;
        case 0x5846fcu: goto label_5846fc;
        case 0x584710u: goto label_584710;
        default: break;
    }

    ctx->pc = 0x584618u;

    // 0x584618: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x584618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x58461c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x58461cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x584620: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x584620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x584624: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x584624u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584628: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x584628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x58462c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x58462cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584630: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x584630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x584634: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x584634u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584638: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x584638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x58463c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58463cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x584640: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x584640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x584644: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x584644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x584648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x584648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58464c: 0xc161a5c  jal         func_586970
    ctx->pc = 0x58464Cu;
    SET_GPR_U32(ctx, 31, 0x584654u);
    ctx->pc = 0x584650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58464Cu;
    // 0x584650: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x58464Cu, 0x584654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584654u;
label_584654:
    // 0x584654: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x584654u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584658: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584658u;
    SET_GPR_U32(ctx, 31, 0x584660u);
    ctx->pc = 0x58465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584658u;
    // 0x58465c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584658u, 0x584660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584660u;
label_584660:
    // 0x584660: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x584660u;
    {
        const bool branch_taken_0x584660 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x584664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584660u;
        // 0x584664: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584660) {
            ctx->pc = 0x584714u;
            goto label_584714;
        }
    }
    ctx->pc = 0x584668u;
    // 0x584668: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x584668u;
    {
        const bool branch_taken_0x584668 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x58466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584668u;
        // 0x58466c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584668) {
            ctx->pc = 0x584714u;
            goto label_584714;
        }
    }
    ctx->pc = 0x584670u;
    // 0x584670: 0x26900740  addiu       $s0, $s4, 0x740
    ctx->pc = 0x584670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1856));
    // 0x584674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584678: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58467c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x58467cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584680: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x584680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584684: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x584684u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584688: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584688u;
    SET_GPR_U32(ctx, 31, 0x584690u);
    ctx->pc = 0x58468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584688u;
    // 0x58468c: 0x26950614  addiu       $s5, $s4, 0x614 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584688u, 0x584690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584690u;
label_584690:
    // 0x584690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584694: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x584694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x584698: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58469c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x58469cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846a0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5846a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846a4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x5846A4u;
    SET_GPR_U32(ctx, 31, 0x5846ACu);
    ctx->pc = 0x5846A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5846A4u;
    // 0x5846a8: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x5846A4u, 0x5846ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5846ACu;
label_5846ac:
    // 0x5846ac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5846acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846b0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5846b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846b4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x5846b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846b8: 0x26840720  addiu       $a0, $s4, 0x720
    ctx->pc = 0x5846b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1824));
    // 0x5846bc: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5846bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5846c0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x5846C0u;
    SET_GPR_U32(ctx, 31, 0x5846C8u);
    ctx->pc = 0x5846C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5846C0u;
    // 0x5846c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x5846C0u, 0x5846C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5846C8u;
label_5846c8:
    // 0x5846c8: 0x26840540  addiu       $a0, $s4, 0x540
    ctx->pc = 0x5846c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1344));
    // 0x5846cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5846ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846d0: 0xc204702  jal         func_811C08
    ctx->pc = 0x5846D0u;
    SET_GPR_U32(ctx, 31, 0x5846D8u);
    ctx->pc = 0x5846D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5846D0u;
    // 0x5846d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5846D0u, 0x5846D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5846D8u;
label_5846d8:
    // 0x5846d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5846d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5846dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846e0: 0xc204702  jal         func_811C08
    ctx->pc = 0x5846E0u;
    SET_GPR_U32(ctx, 31, 0x5846E8u);
    ctx->pc = 0x5846E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5846E0u;
    // 0x5846e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5846E0u, 0x5846E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5846E8u;
label_5846e8:
    // 0x5846e8: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x5846E8u;
    {
        const bool branch_taken_0x5846e8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5846ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5846E8u;
        // 0x5846ec: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5846e8) {
            ctx->pc = 0x5846FCu;
            goto label_5846fc;
        }
    }
    ctx->pc = 0x5846F0u;
    // 0x5846f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5846f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5846f4: 0xc204702  jal         func_811C08
    ctx->pc = 0x5846F4u;
    SET_GPR_U32(ctx, 31, 0x5846FCu);
    ctx->pc = 0x5846F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5846F4u;
    // 0x5846f8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5846F4u, 0x5846FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5846FCu;
label_5846fc:
    // 0x5846fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5846fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x584700: 0x16c20004  bne         $s6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x584700u;
    {
        const bool branch_taken_0x584700 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x584704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584700u;
        // 0x584704: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584700) {
            ctx->pc = 0x584714u;
            goto label_584714;
        }
    }
    ctx->pc = 0x584708u;
    // 0x584708: 0xc161154  jal         func_584550
    ctx->pc = 0x584708u;
    SET_GPR_U32(ctx, 31, 0x584710u);
    ctx->pc = 0x58470Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584708u;
    // 0x58470c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584550u, 0x584708u, 0x584710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584710u;
label_584710:
    // 0x584710: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x584710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584714:
    // 0x584714: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x584714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584718: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x584718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58471c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x58471cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x584720: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x584720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x584724: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x584724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x584728: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x584728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58472c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x58472cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x584730: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x584730u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x584734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x584734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x584738: 0x3e00008  jr          $ra
    ctx->pc = 0x584738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584738u;
        // 0x58473c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x584738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584740u;
}
