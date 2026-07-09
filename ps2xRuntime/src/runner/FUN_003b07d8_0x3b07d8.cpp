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

// Function: FUN_003b07d8
// Address: 0x3b07d8 - 0x3b0840
void FUN_003b07d8_0x3b07d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b07d8_0x3b07d8");
#endif

    switch (ctx->pc) {
        case 0x3b07d8u: goto label_3b07d8;
        case 0x3b07dcu: goto label_3b07dc;
        case 0x3b07e0u: goto label_3b07e0;
        case 0x3b07e4u: goto label_3b07e4;
        case 0x3b07e8u: goto label_3b07e8;
        case 0x3b07ecu: goto label_3b07ec;
        case 0x3b07f0u: goto label_3b07f0;
        case 0x3b07f4u: goto label_3b07f4;
        case 0x3b07f8u: goto label_3b07f8;
        case 0x3b07fcu: goto label_3b07fc;
        case 0x3b0800u: goto label_3b0800;
        case 0x3b0804u: goto label_3b0804;
        case 0x3b0808u: goto label_3b0808;
        case 0x3b080cu: goto label_3b080c;
        case 0x3b0810u: goto label_3b0810;
        case 0x3b0814u: goto label_3b0814;
        case 0x3b0818u: goto label_3b0818;
        case 0x3b081cu: goto label_3b081c;
        case 0x3b0820u: goto label_3b0820;
        case 0x3b0824u: goto label_3b0824;
        case 0x3b0828u: goto label_3b0828;
        case 0x3b082cu: goto label_3b082c;
        case 0x3b0830u: goto label_3b0830;
        case 0x3b0834u: goto label_3b0834;
        case 0x3b0838u: goto label_3b0838;
        case 0x3b083cu: goto label_3b083c;
        default: break;
    }

    ctx->pc = 0x3b07d8u;

label_3b07d8:
    // 0x3b07d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b07d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b07dc:
    // 0x3b07dc: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3b07dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3b07e0:
    // 0x3b07e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b07e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b07e4:
    // 0x3b07e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b07e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b07e8:
    // 0x3b07e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b07e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b07ec:
    // 0x3b07ec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b07ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b07f0:
    // 0x3b07f0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b07f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b07f4:
    // 0x3b07f4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b07f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b07f8:
    // 0x3b07f8: 0x40f809  jalr        $v0
label_3b07fc:
    if (ctx->pc == 0x3B07FCu) {
        ctx->pc = 0x3B07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B07F8u;
        // 0x3b07fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0800u;
        goto label_3b0800;
    }
    ctx->pc = 0x3B07F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0800u);
        ctx->pc = 0x3B07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B07F8u;
        // 0x3b07fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B07F8u, 0x3B0800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0800u;
label_3b0800:
    // 0x3b0800: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b0800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b0804:
    // 0x3b0804: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b0808:
    // 0x3b0808: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3b0808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b080c:
    // 0x3b080c: 0xa0f809  jalr        $a1
label_3b0810:
    if (ctx->pc == 0x3B0810u) {
        ctx->pc = 0x3B0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B080Cu;
        // 0x3b0810: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0814u;
        goto label_3b0814;
    }
    ctx->pc = 0x3B080Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B0814u);
        ctx->pc = 0x3B0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B080Cu;
        // 0x3b0810: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B080Cu, 0x3B0814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0814u;
label_3b0814:
    // 0x3b0814: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b0814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0818:
    // 0x3b0818: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3b081c:
    if (ctx->pc == 0x3B081Cu) {
        ctx->pc = 0x3B081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0818u;
        // 0x3b081c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0820u;
        goto label_3b0820;
    }
    ctx->pc = 0x3B0818u;
    {
        const bool branch_taken_0x3b0818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b0818) {
            ctx->pc = 0x3B081Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B0818u;
            // 0x3b081c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B0830u;
            goto label_3b0830;
        }
    }
    ctx->pc = 0x3B0820u;
label_3b0820:
    // 0x3b0820: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x3b0820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3b0824:
    // 0x3b0824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3b0824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0828:
    // 0x3b0828: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x3b0828u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_3b082c:
    // 0x3b082c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b082cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0830:
    // 0x3b0830: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3b0830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b0834:
    // 0x3b0834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0838:
    // 0x3b0838: 0x3e00008  jr          $ra
label_3b083c:
    if (ctx->pc == 0x3B083Cu) {
        ctx->pc = 0x3B083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0838u;
        // 0x3b083c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0840u;
        goto label_fallthrough_0x3b0838;
    }
    ctx->pc = 0x3B0838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0838u;
        // 0x3b083c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0838:
    ctx->pc = 0x3B0840u;
}
