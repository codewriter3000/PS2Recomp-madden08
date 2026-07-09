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

// Function: FUN_003a07d8
// Address: 0x3a07d8 - 0x3a0838
void FUN_003a07d8_0x3a07d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a07d8_0x3a07d8");
#endif

    switch (ctx->pc) {
        case 0x3a07d8u: goto label_3a07d8;
        case 0x3a07dcu: goto label_3a07dc;
        case 0x3a07e0u: goto label_3a07e0;
        case 0x3a07e4u: goto label_3a07e4;
        case 0x3a07e8u: goto label_3a07e8;
        case 0x3a07ecu: goto label_3a07ec;
        case 0x3a07f0u: goto label_3a07f0;
        case 0x3a07f4u: goto label_3a07f4;
        case 0x3a07f8u: goto label_3a07f8;
        case 0x3a07fcu: goto label_3a07fc;
        case 0x3a0800u: goto label_3a0800;
        case 0x3a0804u: goto label_3a0804;
        case 0x3a0808u: goto label_3a0808;
        case 0x3a080cu: goto label_3a080c;
        case 0x3a0810u: goto label_3a0810;
        case 0x3a0814u: goto label_3a0814;
        case 0x3a0818u: goto label_3a0818;
        case 0x3a081cu: goto label_3a081c;
        case 0x3a0820u: goto label_3a0820;
        case 0x3a0824u: goto label_3a0824;
        case 0x3a0828u: goto label_3a0828;
        case 0x3a082cu: goto label_3a082c;
        case 0x3a0830u: goto label_3a0830;
        case 0x3a0834u: goto label_3a0834;
        default: break;
    }

    ctx->pc = 0x3a07d8u;

label_3a07d8:
    // 0x3a07d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a07d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a07dc:
    // 0x3a07dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a07dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a07e0:
    // 0x3a07e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a07e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a07e4:
    // 0x3a07e4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a07e8:
    if (ctx->pc == 0x3A07E8u) {
        ctx->pc = 0x3A07E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07E4u;
        // 0x3a07e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A07ECu;
        goto label_3a07ec;
    }
    ctx->pc = 0x3A07E4u;
    {
        const bool branch_taken_0x3a07e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A07E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07E4u;
        // 0x3a07e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a07e4) {
            ctx->pc = 0x3A0820u;
            goto label_3a0820;
        }
    }
    ctx->pc = 0x3A07ECu;
label_3a07ec:
    // 0x3a07ec: 0x8f903cd8  lw          $s0, 0x3CD8($gp)
    ctx->pc = 0x3a07ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15576)));
label_3a07f0:
    // 0x3a07f0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a07f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a07f4:
    // 0x3a07f4: 0xc0e3d18  jal         func_38F460
label_3a07f8:
    if (ctx->pc == 0x3A07F8u) {
        ctx->pc = 0x3A07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07F4u;
        // 0x3a07f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A07FCu;
        goto label_3a07fc;
    }
    ctx->pc = 0x3A07F4u;
    SET_GPR_U32(ctx, 31, 0x3A07FCu);
    ctx->pc = 0x3A07F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A07F4u;
    // 0x3a07f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A07F4u, 0x3A07FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07FCu;
label_3a07fc:
    // 0x3a07fc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a07fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a0800:
    // 0x3a0800: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a0804:
    if (ctx->pc == 0x3A0804u) {
        ctx->pc = 0x3A0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0800u;
        // 0x3a0804: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0808u;
        goto label_3a0808;
    }
    ctx->pc = 0x3A0800u;
    {
        const bool branch_taken_0x3a0800 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0800u;
        // 0x3a0804: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0800) {
            ctx->pc = 0x3A081Cu;
            goto label_3a081c;
        }
    }
    ctx->pc = 0x3A0808u;
label_3a0808:
    // 0x3a0808: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a0808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a080c:
    // 0x3a080c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a080cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a0810:
    // 0x3a0810: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a0810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a0814:
    // 0x3a0814: 0x60f809  jalr        $v1
label_3a0818:
    if (ctx->pc == 0x3A0818u) {
        ctx->pc = 0x3A0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0814u;
        // 0x3a0818: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A081Cu;
        goto label_3a081c;
    }
    ctx->pc = 0x3A0814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A081Cu);
        ctx->pc = 0x3A0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0814u;
        // 0x3a0818: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0814u, 0x3A081Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A081Cu;
label_3a081c:
    // 0x3a081c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a081cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a0820:
    // 0x3a0820: 0xc0e94f0  jal         func_3A53C0
label_3a0824:
    if (ctx->pc == 0x3A0824u) {
        ctx->pc = 0x3A0828u;
        goto label_3a0828;
    }
    ctx->pc = 0x3A0820u;
    SET_GPR_U32(ctx, 31, 0x3A0828u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0820u, 0x3A0828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0828u;
label_3a0828:
    // 0x3a0828: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a082c:
    // 0x3a082c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a082cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0830:
    // 0x3a0830: 0x3e00008  jr          $ra
label_3a0834:
    if (ctx->pc == 0x3A0834u) {
        ctx->pc = 0x3A0834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0830u;
        // 0x3a0834: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0838u;
        goto label_fallthrough_0x3a0830;
    }
    ctx->pc = 0x3A0830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0830u;
        // 0x3a0834: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a0830:
    ctx->pc = 0x3A0838u;
}
