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

// Function: FUN_003683f0
// Address: 0x3683f0 - 0x368488
void FUN_003683f0_0x3683f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003683f0_0x3683f0");
#endif

    switch (ctx->pc) {
        case 0x3683f0u: goto label_3683f0;
        case 0x3683f4u: goto label_3683f4;
        case 0x3683f8u: goto label_3683f8;
        case 0x3683fcu: goto label_3683fc;
        case 0x368400u: goto label_368400;
        case 0x368404u: goto label_368404;
        case 0x368408u: goto label_368408;
        case 0x36840cu: goto label_36840c;
        case 0x368410u: goto label_368410;
        case 0x368414u: goto label_368414;
        case 0x368418u: goto label_368418;
        case 0x36841cu: goto label_36841c;
        case 0x368420u: goto label_368420;
        case 0x368424u: goto label_368424;
        case 0x368428u: goto label_368428;
        case 0x36842cu: goto label_36842c;
        case 0x368430u: goto label_368430;
        case 0x368434u: goto label_368434;
        case 0x368438u: goto label_368438;
        case 0x36843cu: goto label_36843c;
        case 0x368440u: goto label_368440;
        case 0x368444u: goto label_368444;
        case 0x368448u: goto label_368448;
        case 0x36844cu: goto label_36844c;
        case 0x368450u: goto label_368450;
        case 0x368454u: goto label_368454;
        case 0x368458u: goto label_368458;
        case 0x36845cu: goto label_36845c;
        case 0x368460u: goto label_368460;
        case 0x368464u: goto label_368464;
        case 0x368468u: goto label_368468;
        case 0x36846cu: goto label_36846c;
        case 0x368470u: goto label_368470;
        case 0x368474u: goto label_368474;
        case 0x368478u: goto label_368478;
        case 0x36847cu: goto label_36847c;
        case 0x368480u: goto label_368480;
        case 0x368484u: goto label_368484;
        default: break;
    }

    ctx->pc = 0x3683f0u;

label_3683f0:
    // 0x3683f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3683f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3683f4:
    // 0x3683f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3683f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3683f8:
    // 0x3683f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3683f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3683fc:
    // 0x3683fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3683fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368400:
    // 0x368400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368404:
    // 0x368404: 0x8e2201fc  lw          $v0, 0x1FC($s1)
    ctx->pc = 0x368404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 508)));
label_368408:
    // 0x368408: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_36840c:
    if (ctx->pc == 0x36840Cu) {
        ctx->pc = 0x36840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368408u;
        // 0x36840c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368410u;
        goto label_368410;
    }
    ctx->pc = 0x368408u;
    {
        const bool branch_taken_0x368408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368408u;
        // 0x36840c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368408) {
            ctx->pc = 0x368438u;
            goto label_368438;
        }
    }
    ctx->pc = 0x368410u;
label_368410:
    // 0x368410: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_368414:
    if (ctx->pc == 0x368414u) {
        ctx->pc = 0x368414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368410u;
        // 0x368414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368418u;
        goto label_368418;
    }
    ctx->pc = 0x368410u;
    {
        const bool branch_taken_0x368410 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x368414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368410u;
        // 0x368414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368410) {
            ctx->pc = 0x368430u;
            goto label_368430;
        }
    }
    ctx->pc = 0x368418u;
label_368418:
    // 0x368418: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x368418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36841c:
    // 0x36841c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36841cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_368420:
    // 0x368420: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368424:
    // 0x368424: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368428:
    // 0x368428: 0x60f809  jalr        $v1
label_36842c:
    if (ctx->pc == 0x36842Cu) {
        ctx->pc = 0x36842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368428u;
        // 0x36842c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368430u;
        goto label_368430;
    }
    ctx->pc = 0x368428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368430u);
        ctx->pc = 0x36842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368428u;
        // 0x36842c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368428u, 0x368430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368430u;
label_368430:
    // 0x368430: 0x10000010  b           . + 4 + (0x10 << 2)
label_368434:
    if (ctx->pc == 0x368434u) {
        ctx->pc = 0x368434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368430u;
        // 0x368434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368438u;
        goto label_368438;
    }
    ctx->pc = 0x368430u;
    {
        const bool branch_taken_0x368430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368430u;
        // 0x368434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368430) {
            ctx->pc = 0x368474u;
            goto label_368474;
        }
    }
    ctx->pc = 0x368438u;
label_368438:
    // 0x368438: 0xae2701fc  sw          $a3, 0x1FC($s1)
    ctx->pc = 0x368438u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 508), GPR_U32(ctx, 7));
label_36843c:
    // 0x36843c: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x36843cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_368440:
    // 0x368440: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x368440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_368444:
    // 0x368444: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368448:
    // 0x368448: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x368448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36844c:
    // 0x36844c: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x36844cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368450:
    // 0x368450: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368454:
    // 0x368454: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x368454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_368458:
    // 0x368458: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x368458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_36845c:
    // 0x36845c: 0x40f809  jalr        $v0
label_368460:
    if (ctx->pc == 0x368460u) {
        ctx->pc = 0x368460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36845Cu;
        // 0x368460: 0x8c700014  lw          $s0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368464u;
        goto label_368464;
    }
    ctx->pc = 0x36845Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368464u);
        ctx->pc = 0x368460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36845Cu;
        // 0x368460: 0x8c700014  lw          $s0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36845Cu, 0x368464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368464u;
label_368464:
    // 0x368464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368468:
    // 0x368468: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x368468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36846c:
    // 0x36846c: 0xc0d5e9e  jal         func_357A78
label_368470:
    if (ctx->pc == 0x368470u) {
        ctx->pc = 0x368470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36846Cu;
        // 0x368470: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368474u;
        goto label_368474;
    }
    ctx->pc = 0x36846Cu;
    SET_GPR_U32(ctx, 31, 0x368474u);
    ctx->pc = 0x368470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36846Cu;
    // 0x368470: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357A78u, 0x36846Cu, 0x368474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368474u;
label_368474:
    // 0x368474: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x368474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368478:
    // 0x368478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x368478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36847c:
    // 0x36847c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36847cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368480:
    // 0x368480: 0x3e00008  jr          $ra
label_368484:
    if (ctx->pc == 0x368484u) {
        ctx->pc = 0x368484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368480u;
        // 0x368484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368488u;
        goto label_fallthrough_0x368480;
    }
    ctx->pc = 0x368480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368480u;
        // 0x368484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x368480:
    ctx->pc = 0x368488u;
}
