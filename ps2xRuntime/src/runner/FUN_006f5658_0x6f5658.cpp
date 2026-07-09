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

// Function: FUN_006f5658
// Address: 0x6f5658 - 0x6f56e0
void FUN_006f5658_0x6f5658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5658_0x6f5658");
#endif

    switch (ctx->pc) {
        case 0x6f5658u: goto label_6f5658;
        case 0x6f565cu: goto label_6f565c;
        case 0x6f5660u: goto label_6f5660;
        case 0x6f5664u: goto label_6f5664;
        case 0x6f5668u: goto label_6f5668;
        case 0x6f566cu: goto label_6f566c;
        case 0x6f5670u: goto label_6f5670;
        case 0x6f5674u: goto label_6f5674;
        case 0x6f5678u: goto label_6f5678;
        case 0x6f567cu: goto label_6f567c;
        case 0x6f5680u: goto label_6f5680;
        case 0x6f5684u: goto label_6f5684;
        case 0x6f5688u: goto label_6f5688;
        case 0x6f568cu: goto label_6f568c;
        case 0x6f5690u: goto label_6f5690;
        case 0x6f5694u: goto label_6f5694;
        case 0x6f5698u: goto label_6f5698;
        case 0x6f569cu: goto label_6f569c;
        case 0x6f56a0u: goto label_6f56a0;
        case 0x6f56a4u: goto label_6f56a4;
        case 0x6f56a8u: goto label_6f56a8;
        case 0x6f56acu: goto label_6f56ac;
        case 0x6f56b0u: goto label_6f56b0;
        case 0x6f56b4u: goto label_6f56b4;
        case 0x6f56b8u: goto label_6f56b8;
        case 0x6f56bcu: goto label_6f56bc;
        case 0x6f56c0u: goto label_6f56c0;
        case 0x6f56c4u: goto label_6f56c4;
        case 0x6f56c8u: goto label_6f56c8;
        case 0x6f56ccu: goto label_6f56cc;
        case 0x6f56d0u: goto label_6f56d0;
        case 0x6f56d4u: goto label_6f56d4;
        case 0x6f56d8u: goto label_6f56d8;
        case 0x6f56dcu: goto label_6f56dc;
        default: break;
    }

    ctx->pc = 0x6f5658u;

label_6f5658:
    // 0x6f5658: 0x8f82c748  lw          $v0, -0x38B8($gp)
    ctx->pc = 0x6f5658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952776)));
label_6f565c:
    // 0x6f565c: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x6f565cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6f5660:
    // 0x6f5660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f5660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f5664:
    // 0x6f5664: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f5664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_6f5668:
    // 0x6f5668: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x6f5668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6f566c:
    // 0x6f566c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f566cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f5670:
    // 0x6f5670: 0x24638028  addiu       $v1, $v1, -0x7FD8
    ctx->pc = 0x6f5670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934568));
label_6f5674:
    // 0x6f5674: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f5674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6f5678:
    // 0x6f5678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f5678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f567c:
    // 0x6f567c: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x6f567cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_6f5680:
    // 0x6f5680: 0x2862001b  slti        $v0, $v1, 0x1B
    ctx->pc = 0x6f5680u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
label_6f5684:
    // 0x6f5684: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_6f5688:
    if (ctx->pc == 0x6F5688u) {
        ctx->pc = 0x6F5688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5684u;
        // 0x6f5688: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F568Cu;
        goto label_6f568c;
    }
    ctx->pc = 0x6F5684u;
    {
        const bool branch_taken_0x6f5684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5684u;
        // 0x6f5688: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5684) {
            ctx->pc = 0x6F56D4u;
            goto label_6f56d4;
        }
    }
    ctx->pc = 0x6F568Cu;
label_6f568c:
    // 0x6f568c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f568cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f5690:
    // 0x6f5690: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f5690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f5694:
    // 0x6f5694: 0x2442d820  addiu       $v0, $v0, -0x27E0
    ctx->pc = 0x6f5694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957088));
label_6f5698:
    // 0x6f5698: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f5698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f569c:
    // 0x6f569c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6f569cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f56a0:
    // 0x6f56a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_6f56a4:
    if (ctx->pc == 0x6F56A4u) {
        ctx->pc = 0x6F56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56A0u;
        // 0x6f56a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F56A8u;
        goto label_6f56a8;
    }
    ctx->pc = 0x6F56A0u;
    {
        const bool branch_taken_0x6f56a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56A0u;
        // 0x6f56a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f56a0) {
            ctx->pc = 0x6F56D8u;
            goto label_6f56d8;
        }
    }
    ctx->pc = 0x6F56A8u;
label_6f56a8:
    // 0x6f56a8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x6f56a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_6f56ac:
    // 0x6f56ac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_6f56b0:
    if (ctx->pc == 0x6F56B0u) {
        ctx->pc = 0x6F56B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56ACu;
        // 0x6f56b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F56B4u;
        goto label_6f56b4;
    }
    ctx->pc = 0x6F56ACu;
    {
        const bool branch_taken_0x6f56ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f56ac) {
            ctx->pc = 0x6F56B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F56ACu;
            // 0x6f56b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F56C4u;
            goto label_6f56c4;
        }
    }
    ctx->pc = 0x6F56B4u;
label_6f56b4:
    // 0x6f56b4: 0x40f809  jalr        $v0
label_6f56b8:
    if (ctx->pc == 0x6F56B8u) {
        ctx->pc = 0x6F56BCu;
        goto label_6f56bc;
    }
    ctx->pc = 0x6F56B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F56BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F56B4u, 0x6F56BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F56BCu;
label_6f56bc:
    // 0x6f56bc: 0x10000006  b           . + 4 + (0x6 << 2)
label_6f56c0:
    if (ctx->pc == 0x6F56C0u) {
        ctx->pc = 0x6F56C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56BCu;
        // 0x6f56c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F56C4u;
        goto label_6f56c4;
    }
    ctx->pc = 0x6F56BCu;
    {
        const bool branch_taken_0x6f56bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F56C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56BCu;
        // 0x6f56c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f56bc) {
            ctx->pc = 0x6F56D8u;
            goto label_6f56d8;
        }
    }
    ctx->pc = 0x6F56C4u;
label_6f56c4:
    // 0x6f56c4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6f56c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6f56c8:
    // 0x6f56c8: 0x24a59eb0  addiu       $a1, $a1, -0x6150
    ctx->pc = 0x6f56c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942384));
label_6f56cc:
    // 0x6f56cc: 0xc1eba28  jal         func_7AE8A0
label_6f56d0:
    if (ctx->pc == 0x6F56D0u) {
        ctx->pc = 0x6F56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56CCu;
        // 0x6f56d0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F56D4u;
        goto label_6f56d4;
    }
    ctx->pc = 0x6F56CCu;
    SET_GPR_U32(ctx, 31, 0x6F56D4u);
    ctx->pc = 0x6F56D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F56CCu;
    // 0x6f56d0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F56CCu, 0x6F56D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F56D4u;
label_6f56d4:
    // 0x6f56d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f56d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f56d8:
    // 0x6f56d8: 0x3e00008  jr          $ra
label_6f56dc:
    if (ctx->pc == 0x6F56DCu) {
        ctx->pc = 0x6F56DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56D8u;
        // 0x6f56dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F56E0u;
        goto label_fallthrough_0x6f56d8;
    }
    ctx->pc = 0x6F56D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F56DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56D8u;
        // 0x6f56dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F56D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f56d8:
    ctx->pc = 0x6F56E0u;
}
