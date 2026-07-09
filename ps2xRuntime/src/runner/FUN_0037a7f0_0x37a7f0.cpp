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

// Function: FUN_0037a7f0
// Address: 0x37a7f0 - 0x37a858
void FUN_0037a7f0_0x37a7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a7f0_0x37a7f0");
#endif

    switch (ctx->pc) {
        case 0x37a7f0u: goto label_37a7f0;
        case 0x37a7f4u: goto label_37a7f4;
        case 0x37a7f8u: goto label_37a7f8;
        case 0x37a7fcu: goto label_37a7fc;
        case 0x37a800u: goto label_37a800;
        case 0x37a804u: goto label_37a804;
        case 0x37a808u: goto label_37a808;
        case 0x37a80cu: goto label_37a80c;
        case 0x37a810u: goto label_37a810;
        case 0x37a814u: goto label_37a814;
        case 0x37a818u: goto label_37a818;
        case 0x37a81cu: goto label_37a81c;
        case 0x37a820u: goto label_37a820;
        case 0x37a824u: goto label_37a824;
        case 0x37a828u: goto label_37a828;
        case 0x37a82cu: goto label_37a82c;
        case 0x37a830u: goto label_37a830;
        case 0x37a834u: goto label_37a834;
        case 0x37a838u: goto label_37a838;
        case 0x37a83cu: goto label_37a83c;
        case 0x37a840u: goto label_37a840;
        case 0x37a844u: goto label_37a844;
        case 0x37a848u: goto label_37a848;
        case 0x37a84cu: goto label_37a84c;
        case 0x37a850u: goto label_37a850;
        case 0x37a854u: goto label_37a854;
        default: break;
    }

    ctx->pc = 0x37a7f0u;

label_37a7f0:
    // 0x37a7f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37a7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37a7f4:
    // 0x37a7f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37a7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37a7f8:
    // 0x37a7f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37a7fc:
    // 0x37a7fc: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_37a800:
    if (ctx->pc == 0x37A800u) {
        ctx->pc = 0x37A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A7FCu;
        // 0x37a800: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A804u;
        goto label_37a804;
    }
    ctx->pc = 0x37A7FCu;
    {
        const bool branch_taken_0x37a7fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A7FCu;
        // 0x37a800: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a7fc) {
            ctx->pc = 0x37A828u;
            goto label_37a828;
        }
    }
    ctx->pc = 0x37A804u;
label_37a804:
    // 0x37a804: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a808:
    // 0x37a808: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37a808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37a80c:
    // 0x37a80c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a810:
    // 0x37a810: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a814:
    // 0x37a814: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a818:
    // 0x37a818: 0x60f809  jalr        $v1
label_37a81c:
    if (ctx->pc == 0x37A81Cu) {
        ctx->pc = 0x37A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A818u;
        // 0x37a81c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A820u;
        goto label_37a820;
    }
    ctx->pc = 0x37A818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A820u);
        ctx->pc = 0x37A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A818u;
        // 0x37a81c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A818u, 0x37A820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A820u;
label_37a820:
    // 0x37a820: 0x10000009  b           . + 4 + (0x9 << 2)
label_37a824:
    if (ctx->pc == 0x37A824u) {
        ctx->pc = 0x37A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A820u;
        // 0x37a824: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A828u;
        goto label_37a828;
    }
    ctx->pc = 0x37A820u;
    {
        const bool branch_taken_0x37a820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A820u;
        // 0x37a824: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a820) {
            ctx->pc = 0x37A848u;
            goto label_37a848;
        }
    }
    ctx->pc = 0x37A828u;
label_37a828:
    // 0x37a828: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a82c:
    // 0x37a82c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x37a82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_37a830:
    // 0x37a830: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a834:
    // 0x37a834: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a838:
    // 0x37a838: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a83c:
    // 0x37a83c: 0x60f809  jalr        $v1
label_37a840:
    if (ctx->pc == 0x37A840u) {
        ctx->pc = 0x37A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A83Cu;
        // 0x37a840: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A844u;
        goto label_37a844;
    }
    ctx->pc = 0x37A83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A844u);
        ctx->pc = 0x37A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A83Cu;
        // 0x37a840: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A83Cu, 0x37A844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A844u;
label_37a844:
    // 0x37a844: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x37a844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_37a848:
    // 0x37a848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37a848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37a84c:
    // 0x37a84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37a850:
    // 0x37a850: 0x3e00008  jr          $ra
label_37a854:
    if (ctx->pc == 0x37A854u) {
        ctx->pc = 0x37A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A850u;
        // 0x37a854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A858u;
        goto label_fallthrough_0x37a850;
    }
    ctx->pc = 0x37A850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A850u;
        // 0x37a854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37a850:
    ctx->pc = 0x37A858u;
}
