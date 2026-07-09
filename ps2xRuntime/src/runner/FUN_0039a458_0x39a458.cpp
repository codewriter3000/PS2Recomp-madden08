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

// Function: FUN_0039a458
// Address: 0x39a458 - 0x39a4bc
void FUN_0039a458_0x39a458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a458_0x39a458");
#endif

    switch (ctx->pc) {
        case 0x39a458u: goto label_39a458;
        case 0x39a45cu: goto label_39a45c;
        case 0x39a460u: goto label_39a460;
        case 0x39a464u: goto label_39a464;
        case 0x39a468u: goto label_39a468;
        case 0x39a46cu: goto label_39a46c;
        case 0x39a470u: goto label_39a470;
        case 0x39a474u: goto label_39a474;
        case 0x39a478u: goto label_39a478;
        case 0x39a47cu: goto label_39a47c;
        case 0x39a480u: goto label_39a480;
        case 0x39a484u: goto label_39a484;
        case 0x39a488u: goto label_39a488;
        case 0x39a48cu: goto label_39a48c;
        case 0x39a490u: goto label_39a490;
        case 0x39a494u: goto label_39a494;
        case 0x39a498u: goto label_39a498;
        case 0x39a49cu: goto label_39a49c;
        case 0x39a4a0u: goto label_39a4a0;
        case 0x39a4a4u: goto label_39a4a4;
        case 0x39a4a8u: goto label_39a4a8;
        case 0x39a4acu: goto label_39a4ac;
        case 0x39a4b0u: goto label_39a4b0;
        case 0x39a4b4u: goto label_39a4b4;
        case 0x39a4b8u: goto label_39a4b8;
        default: break;
    }

    ctx->pc = 0x39a458u;

label_39a458:
    // 0x39a458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a45c:
    // 0x39a45c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a460:
    // 0x39a460: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39a464:
    if (ctx->pc == 0x39A464u) {
        ctx->pc = 0x39A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A460u;
        // 0x39a464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A468u;
        goto label_39a468;
    }
    ctx->pc = 0x39A460u;
    {
        const bool branch_taken_0x39a460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A460u;
        // 0x39a464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a460) {
            ctx->pc = 0x39A478u;
            goto label_39a478;
        }
    }
    ctx->pc = 0x39A468u;
label_39a468:
    // 0x39a468: 0xc0e94f0  jal         func_3A53C0
label_39a46c:
    if (ctx->pc == 0x39A46Cu) {
        ctx->pc = 0x39A470u;
        goto label_39a470;
    }
    ctx->pc = 0x39A468u;
    SET_GPR_U32(ctx, 31, 0x39A470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A468u, 0x39A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A470u;
label_39a470:
    // 0x39a470: 0x10000010  b           . + 4 + (0x10 << 2)
label_39a474:
    if (ctx->pc == 0x39A474u) {
        ctx->pc = 0x39A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A470u;
        // 0x39a474: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A478u;
        goto label_39a478;
    }
    ctx->pc = 0x39A470u;
    {
        const bool branch_taken_0x39a470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A470u;
        // 0x39a474: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a470) {
            ctx->pc = 0x39A4B4u;
            goto label_39a4b4;
        }
    }
    ctx->pc = 0x39A478u;
label_39a478:
    // 0x39a478: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a47c:
    // 0x39a47c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a480:
    // 0x39a480: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a484:
    // 0x39a484: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a488:
    // 0x39a488: 0x84a40088  lh          $a0, 0x88($a1)
    ctx->pc = 0x39a488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 136)));
label_39a48c:
    // 0x39a48c: 0x8ca2008c  lw          $v0, 0x8C($a1)
    ctx->pc = 0x39a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
label_39a490:
    // 0x39a490: 0x40f809  jalr        $v0
label_39a494:
    if (ctx->pc == 0x39A494u) {
        ctx->pc = 0x39A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A490u;
        // 0x39a494: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A498u;
        goto label_39a498;
    }
    ctx->pc = 0x39A490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A498u);
        ctx->pc = 0x39A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A490u;
        // 0x39a494: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A490u, 0x39A498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A498u;
label_39a498:
    // 0x39a498: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_39a49c:
    if (ctx->pc == 0x39A49Cu) {
        ctx->pc = 0x39A4A0u;
        goto label_39a4a0;
    }
    ctx->pc = 0x39A498u;
    {
        const bool branch_taken_0x39a498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39a498) {
            ctx->pc = 0x39A4A8u;
            goto label_39a4a8;
        }
    }
    ctx->pc = 0x39A4A0u;
label_39a4a0:
    // 0x39a4a0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x39a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_39a4a4:
    // 0x39a4a4: 0x24420ef0  addiu       $v0, $v0, 0xEF0
    ctx->pc = 0x39a4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3824));
label_39a4a8:
    // 0x39a4a8: 0xc0e9520  jal         func_3A5480
label_39a4ac:
    if (ctx->pc == 0x39A4ACu) {
        ctx->pc = 0x39A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4A8u;
        // 0x39a4ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4B0u;
        goto label_39a4b0;
    }
    ctx->pc = 0x39A4A8u;
    SET_GPR_U32(ctx, 31, 0x39A4B0u);
    ctx->pc = 0x39A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A4A8u;
    // 0x39a4ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A4A8u, 0x39A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A4B0u;
label_39a4b0:
    // 0x39a4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a4b4:
    // 0x39a4b4: 0x3e00008  jr          $ra
label_39a4b8:
    if (ctx->pc == 0x39A4B8u) {
        ctx->pc = 0x39A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4B4u;
        // 0x39a4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4BCu;
        goto label_fallthrough_0x39a4b4;
    }
    ctx->pc = 0x39A4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4B4u;
        // 0x39a4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a4b4:
    ctx->pc = 0x39A4BCu;
}
