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

// Function: FUN_0031c7f0
// Address: 0x31c7f0 - 0x31c8ac
void FUN_0031c7f0_0x31c7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031c7f0_0x31c7f0");
#endif

    switch (ctx->pc) {
        case 0x31c7f0u: goto label_31c7f0;
        case 0x31c7f4u: goto label_31c7f4;
        case 0x31c7f8u: goto label_31c7f8;
        case 0x31c7fcu: goto label_31c7fc;
        case 0x31c800u: goto label_31c800;
        case 0x31c804u: goto label_31c804;
        case 0x31c808u: goto label_31c808;
        case 0x31c80cu: goto label_31c80c;
        case 0x31c810u: goto label_31c810;
        case 0x31c814u: goto label_31c814;
        case 0x31c818u: goto label_31c818;
        case 0x31c81cu: goto label_31c81c;
        case 0x31c820u: goto label_31c820;
        case 0x31c824u: goto label_31c824;
        case 0x31c828u: goto label_31c828;
        case 0x31c82cu: goto label_31c82c;
        case 0x31c830u: goto label_31c830;
        case 0x31c834u: goto label_31c834;
        case 0x31c838u: goto label_31c838;
        case 0x31c83cu: goto label_31c83c;
        case 0x31c840u: goto label_31c840;
        case 0x31c844u: goto label_31c844;
        case 0x31c848u: goto label_31c848;
        case 0x31c84cu: goto label_31c84c;
        case 0x31c850u: goto label_31c850;
        case 0x31c854u: goto label_31c854;
        case 0x31c858u: goto label_31c858;
        case 0x31c85cu: goto label_31c85c;
        case 0x31c860u: goto label_31c860;
        case 0x31c864u: goto label_31c864;
        case 0x31c868u: goto label_31c868;
        case 0x31c86cu: goto label_31c86c;
        case 0x31c870u: goto label_31c870;
        case 0x31c874u: goto label_31c874;
        case 0x31c878u: goto label_31c878;
        case 0x31c87cu: goto label_31c87c;
        case 0x31c880u: goto label_31c880;
        case 0x31c884u: goto label_31c884;
        case 0x31c888u: goto label_31c888;
        case 0x31c88cu: goto label_31c88c;
        case 0x31c890u: goto label_31c890;
        case 0x31c894u: goto label_31c894;
        case 0x31c898u: goto label_31c898;
        case 0x31c89cu: goto label_31c89c;
        case 0x31c8a0u: goto label_31c8a0;
        case 0x31c8a4u: goto label_31c8a4;
        case 0x31c8a8u: goto label_31c8a8;
        default: break;
    }

    ctx->pc = 0x31c7f0u;

label_31c7f0:
    // 0x31c7f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31c7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31c7f4:
    // 0x31c7f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31c7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31c7f8:
    // 0x31c7f8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31c7f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31c7fc:
    // 0x31c7fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31c7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31c800:
    // 0x31c800: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31c800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31c804:
    // 0x31c804: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31c804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31c808:
    // 0x31c808: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31c808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c80c:
    // 0x31c80c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x31c80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_31c810:
    // 0x31c810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c814:
    // 0x31c814: 0xc0c7128  jal         func_31C4A0
label_31c818:
    if (ctx->pc == 0x31C818u) {
        ctx->pc = 0x31C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C814u;
        // 0x31c818: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C81Cu;
        goto label_31c81c;
    }
    ctx->pc = 0x31C814u;
    SET_GPR_U32(ctx, 31, 0x31C81Cu);
    ctx->pc = 0x31C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C814u;
    // 0x31c818: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C4A0u, 0x31C814u, 0x31C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C81Cu;
label_31c81c:
    // 0x31c81c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31c81cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31c820:
    // 0x31c820: 0x8c622c88  lw          $v0, 0x2C88($v1)
    ctx->pc = 0x31c820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11400)));
label_31c824:
    // 0x31c824: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
label_31c828:
    if (ctx->pc == 0x31C828u) {
        ctx->pc = 0x31C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C824u;
        // 0x31c828: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C82Cu;
        goto label_31c82c;
    }
    ctx->pc = 0x31C824u;
    {
        const bool branch_taken_0x31c824 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x31C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C824u;
        // 0x31c828: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c824) {
            ctx->pc = 0x31C874u;
            goto label_31c874;
        }
    }
    ctx->pc = 0x31C82Cu;
label_31c82c:
    // 0x31c82c: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x31c82cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_31c830:
    // 0x31c830: 0x8e232c84  lw          $v1, 0x2C84($s1)
    ctx->pc = 0x31c830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
label_31c834:
    // 0x31c834: 0x0  nop
    ctx->pc = 0x31c834u;
    // NOP
label_31c838:
    // 0x31c838: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x31c838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_31c83c:
    // 0x31c83c: 0x8e8443dc  lw          $a0, 0x43DC($s4)
    ctx->pc = 0x31c83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17372)));
label_31c840:
    // 0x31c840: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31c840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_31c844:
    // 0x31c844: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31c844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_31c848:
    // 0x31c848: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x31c848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31c84c:
    // 0x31c84c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x31c84cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_31c850:
    // 0x31c850: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x31c850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31c854:
    // 0x31c854: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x31c854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_31c858:
    // 0x31c858: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x31c858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_31c85c:
    // 0x31c85c: 0xa0f809  jalr        $a1
label_31c860:
    if (ctx->pc == 0x31C860u) {
        ctx->pc = 0x31C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C85Cu;
        // 0x31c860: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C864u;
        goto label_31c864;
    }
    ctx->pc = 0x31C85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31C864u);
        ctx->pc = 0x31C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C85Cu;
        // 0x31c860: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C85Cu, 0x31C864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C864u;
label_31c864:
    // 0x31c864: 0x8e422c88  lw          $v0, 0x2C88($s2)
    ctx->pc = 0x31c864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11400)));
label_31c868:
    // 0x31c868: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x31c868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31c86c:
    // 0x31c86c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_31c870:
    if (ctx->pc == 0x31C870u) {
        ctx->pc = 0x31C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C86Cu;
        // 0x31c870: 0x8e232c84  lw          $v1, 0x2C84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C874u;
        goto label_31c874;
    }
    ctx->pc = 0x31C86Cu;
    {
        const bool branch_taken_0x31c86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C86Cu;
        // 0x31c870: 0x8e232c84  lw          $v1, 0x2C84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c86c) {
            ctx->pc = 0x31C838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31c838;
        }
    }
    ctx->pc = 0x31C874u;
label_31c874:
    // 0x31c874: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x31c874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_31c878:
    // 0x31c878: 0x8e222c84  lw          $v0, 0x2C84($s1)
    ctx->pc = 0x31c878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
label_31c87c:
    // 0x31c87c: 0xae232c84  sw          $v1, 0x2C84($s1)
    ctx->pc = 0x31c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11396), GPR_U32(ctx, 3));
label_31c880:
    // 0x31c880: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x31c880u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_31c884:
    // 0x31c884: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31c884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31c888:
    // 0x31c888: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x31c888u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_31c88c:
    // 0x31c88c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31c88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31c890:
    // 0x31c890: 0xae422c88  sw          $v0, 0x2C88($s2)
    ctx->pc = 0x31c890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11400), GPR_U32(ctx, 2));
label_31c894:
    // 0x31c894: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31c894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31c898:
    // 0x31c898: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31c898u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31c89c:
    // 0x31c89c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x31c89cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c8a0:
    // 0x31c8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c8a4:
    // 0x31c8a4: 0x3e00008  jr          $ra
label_31c8a8:
    if (ctx->pc == 0x31C8A8u) {
        ctx->pc = 0x31C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C8A4u;
        // 0x31c8a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C8ACu;
        goto label_fallthrough_0x31c8a4;
    }
    ctx->pc = 0x31C8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C8A4u;
        // 0x31c8a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31c8a4:
    ctx->pc = 0x31C8ACu;
}
