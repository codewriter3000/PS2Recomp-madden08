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

// Function: FUN_0039a518
// Address: 0x39a518 - 0x39a56c
void FUN_0039a518_0x39a518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a518_0x39a518");
#endif

    switch (ctx->pc) {
        case 0x39a518u: goto label_39a518;
        case 0x39a51cu: goto label_39a51c;
        case 0x39a520u: goto label_39a520;
        case 0x39a524u: goto label_39a524;
        case 0x39a528u: goto label_39a528;
        case 0x39a52cu: goto label_39a52c;
        case 0x39a530u: goto label_39a530;
        case 0x39a534u: goto label_39a534;
        case 0x39a538u: goto label_39a538;
        case 0x39a53cu: goto label_39a53c;
        case 0x39a540u: goto label_39a540;
        case 0x39a544u: goto label_39a544;
        case 0x39a548u: goto label_39a548;
        case 0x39a54cu: goto label_39a54c;
        case 0x39a550u: goto label_39a550;
        case 0x39a554u: goto label_39a554;
        case 0x39a558u: goto label_39a558;
        case 0x39a55cu: goto label_39a55c;
        case 0x39a560u: goto label_39a560;
        case 0x39a564u: goto label_39a564;
        case 0x39a568u: goto label_39a568;
        default: break;
    }

    ctx->pc = 0x39a518u;

label_39a518:
    // 0x39a518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a51c:
    // 0x39a51c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a520:
    // 0x39a520: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a524:
    if (ctx->pc == 0x39A524u) {
        ctx->pc = 0x39A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A520u;
        // 0x39a524: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A528u;
        goto label_39a528;
    }
    ctx->pc = 0x39A520u;
    {
        const bool branch_taken_0x39a520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A520u;
        // 0x39a524: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a520) {
            ctx->pc = 0x39A558u;
            goto label_39a558;
        }
    }
    ctx->pc = 0x39A528u;
label_39a528:
    // 0x39a528: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a52c:
    // 0x39a52c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a530:
    // 0x39a530: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a534:
    // 0x39a534: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a538:
    // 0x39a538: 0x84a40098  lh          $a0, 0x98($a1)
    ctx->pc = 0x39a538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 152)));
label_39a53c:
    // 0x39a53c: 0x8ca2009c  lw          $v0, 0x9C($a1)
    ctx->pc = 0x39a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 156)));
label_39a540:
    // 0x39a540: 0x40f809  jalr        $v0
label_39a544:
    if (ctx->pc == 0x39A544u) {
        ctx->pc = 0x39A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A540u;
        // 0x39a544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A548u;
        goto label_39a548;
    }
    ctx->pc = 0x39A540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A548u);
        ctx->pc = 0x39A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A540u;
        // 0x39a544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A540u, 0x39A548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A548u;
label_39a548:
    // 0x39a548: 0xc0e9516  jal         func_3A5458
label_39a54c:
    if (ctx->pc == 0x39A54Cu) {
        ctx->pc = 0x39A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A548u;
        // 0x39a54c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A550u;
        goto label_39a550;
    }
    ctx->pc = 0x39A548u;
    SET_GPR_U32(ctx, 31, 0x39A550u);
    ctx->pc = 0x39A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A548u;
    // 0x39a54c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39A548u, 0x39A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A550u;
label_39a550:
    // 0x39a550: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a554:
    if (ctx->pc == 0x39A554u) {
        ctx->pc = 0x39A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A550u;
        // 0x39a554: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A558u;
        goto label_39a558;
    }
    ctx->pc = 0x39A550u;
    {
        const bool branch_taken_0x39a550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A550u;
        // 0x39a554: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a550) {
            ctx->pc = 0x39A564u;
            goto label_39a564;
        }
    }
    ctx->pc = 0x39A558u;
label_39a558:
    // 0x39a558: 0xc0e94f0  jal         func_3A53C0
label_39a55c:
    if (ctx->pc == 0x39A55Cu) {
        ctx->pc = 0x39A560u;
        goto label_39a560;
    }
    ctx->pc = 0x39A558u;
    SET_GPR_U32(ctx, 31, 0x39A560u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A558u, 0x39A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A560u;
label_39a560:
    // 0x39a560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a564:
    // 0x39a564: 0x3e00008  jr          $ra
label_39a568:
    if (ctx->pc == 0x39A568u) {
        ctx->pc = 0x39A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A564u;
        // 0x39a568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A56Cu;
        goto label_fallthrough_0x39a564;
    }
    ctx->pc = 0x39A564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A564u;
        // 0x39a568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a564:
    ctx->pc = 0x39A56Cu;
}
