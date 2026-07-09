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

// Function: FUN_00398858
// Address: 0x398858 - 0x3988d0
void FUN_00398858_0x398858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398858_0x398858");
#endif

    switch (ctx->pc) {
        case 0x398858u: goto label_398858;
        case 0x39885cu: goto label_39885c;
        case 0x398860u: goto label_398860;
        case 0x398864u: goto label_398864;
        case 0x398868u: goto label_398868;
        case 0x39886cu: goto label_39886c;
        case 0x398870u: goto label_398870;
        case 0x398874u: goto label_398874;
        case 0x398878u: goto label_398878;
        case 0x39887cu: goto label_39887c;
        case 0x398880u: goto label_398880;
        case 0x398884u: goto label_398884;
        case 0x398888u: goto label_398888;
        case 0x39888cu: goto label_39888c;
        case 0x398890u: goto label_398890;
        case 0x398894u: goto label_398894;
        case 0x398898u: goto label_398898;
        case 0x39889cu: goto label_39889c;
        case 0x3988a0u: goto label_3988a0;
        case 0x3988a4u: goto label_3988a4;
        case 0x3988a8u: goto label_3988a8;
        case 0x3988acu: goto label_3988ac;
        case 0x3988b0u: goto label_3988b0;
        case 0x3988b4u: goto label_3988b4;
        case 0x3988b8u: goto label_3988b8;
        case 0x3988bcu: goto label_3988bc;
        case 0x3988c0u: goto label_3988c0;
        case 0x3988c4u: goto label_3988c4;
        case 0x3988c8u: goto label_3988c8;
        case 0x3988ccu: goto label_3988cc;
        default: break;
    }

    ctx->pc = 0x398858u;

label_398858:
    // 0x398858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39885c:
    // 0x39885c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39885cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398860:
    // 0x398860: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_398864:
    if (ctx->pc == 0x398864u) {
        ctx->pc = 0x398864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398860u;
        // 0x398864: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398868u;
        goto label_398868;
    }
    ctx->pc = 0x398860u;
    {
        const bool branch_taken_0x398860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398860u;
        // 0x398864: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398860) {
            ctx->pc = 0x3988BCu;
            goto label_3988bc;
        }
    }
    ctx->pc = 0x398868u;
label_398868:
    // 0x398868: 0xc115ad6  jal         func_456B58
label_39886c:
    if (ctx->pc == 0x39886Cu) {
        ctx->pc = 0x398870u;
        goto label_398870;
    }
    ctx->pc = 0x398868u;
    SET_GPR_U32(ctx, 31, 0x398870u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x398868u, 0x398870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398870u;
label_398870:
    // 0x398870: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398874:
    // 0x398874: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x398874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_398878:
    // 0x398878: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x398878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39887c:
    // 0x39887c: 0xa0f809  jalr        $a1
label_398880:
    if (ctx->pc == 0x398880u) {
        ctx->pc = 0x398880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39887Cu;
        // 0x398880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398884u;
        goto label_398884;
    }
    ctx->pc = 0x39887Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398884u);
        ctx->pc = 0x398880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39887Cu;
        // 0x398880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39887Cu, 0x398884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398884u;
label_398884:
    // 0x398884: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_398888:
    // 0x398888: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x398888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_39888c:
    // 0x39888c: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x39888cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_398890:
    // 0x398890: 0xa0f809  jalr        $a1
label_398894:
    if (ctx->pc == 0x398894u) {
        ctx->pc = 0x398894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398890u;
        // 0x398894: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398898u;
        goto label_398898;
    }
    ctx->pc = 0x398890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398898u);
        ctx->pc = 0x398894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398890u;
        // 0x398894: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398890u, 0x398898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398898u;
label_398898:
    // 0x398898: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39889c:
    // 0x39889c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39889cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3988a0:
    // 0x3988a0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3988a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3988a4:
    // 0x3988a4: 0xa0f809  jalr        $a1
label_3988a8:
    if (ctx->pc == 0x3988A8u) {
        ctx->pc = 0x3988A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988A4u;
        // 0x3988a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988ACu;
        goto label_3988ac;
    }
    ctx->pc = 0x3988A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3988ACu);
        ctx->pc = 0x3988A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988A4u;
        // 0x3988a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3988A4u, 0x3988ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3988ACu;
label_3988ac:
    // 0x3988ac: 0xc0e9520  jal         func_3A5480
label_3988b0:
    if (ctx->pc == 0x3988B0u) {
        ctx->pc = 0x3988B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988ACu;
        // 0x3988b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988B4u;
        goto label_3988b4;
    }
    ctx->pc = 0x3988ACu;
    SET_GPR_U32(ctx, 31, 0x3988B4u);
    ctx->pc = 0x3988B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3988ACu;
    // 0x3988b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3988ACu, 0x3988B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3988B4u;
label_3988b4:
    // 0x3988b4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3988b8:
    if (ctx->pc == 0x3988B8u) {
        ctx->pc = 0x3988B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988B4u;
        // 0x3988b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988BCu;
        goto label_3988bc;
    }
    ctx->pc = 0x3988B4u;
    {
        const bool branch_taken_0x3988b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3988B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988B4u;
        // 0x3988b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3988b4) {
            ctx->pc = 0x3988C8u;
            goto label_3988c8;
        }
    }
    ctx->pc = 0x3988BCu;
label_3988bc:
    // 0x3988bc: 0xc0e94f0  jal         func_3A53C0
label_3988c0:
    if (ctx->pc == 0x3988C0u) {
        ctx->pc = 0x3988C4u;
        goto label_3988c4;
    }
    ctx->pc = 0x3988BCu;
    SET_GPR_U32(ctx, 31, 0x3988C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3988BCu, 0x3988C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3988C4u;
label_3988c4:
    // 0x3988c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3988c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3988c8:
    // 0x3988c8: 0x3e00008  jr          $ra
label_3988cc:
    if (ctx->pc == 0x3988CCu) {
        ctx->pc = 0x3988CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988C8u;
        // 0x3988cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988D0u;
        goto label_fallthrough_0x3988c8;
    }
    ctx->pc = 0x3988C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3988CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988C8u;
        // 0x3988cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3988C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3988c8:
    ctx->pc = 0x3988D0u;
}
