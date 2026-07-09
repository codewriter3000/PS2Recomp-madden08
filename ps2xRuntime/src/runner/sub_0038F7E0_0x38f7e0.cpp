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

// Function: sub_0038F7E0
// Address: 0x38f7e0 - 0x38f828
void sub_0038F7E0_0x38f7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F7E0_0x38f7e0");
#endif

    switch (ctx->pc) {
        case 0x38f7e0u: goto label_38f7e0;
        case 0x38f7e4u: goto label_38f7e4;
        case 0x38f7e8u: goto label_38f7e8;
        case 0x38f7ecu: goto label_38f7ec;
        case 0x38f7f0u: goto label_38f7f0;
        case 0x38f7f4u: goto label_38f7f4;
        case 0x38f7f8u: goto label_38f7f8;
        case 0x38f7fcu: goto label_38f7fc;
        case 0x38f800u: goto label_38f800;
        case 0x38f804u: goto label_38f804;
        case 0x38f808u: goto label_38f808;
        case 0x38f80cu: goto label_38f80c;
        case 0x38f810u: goto label_38f810;
        case 0x38f814u: goto label_38f814;
        case 0x38f818u: goto label_38f818;
        case 0x38f81cu: goto label_38f81c;
        case 0x38f820u: goto label_38f820;
        case 0x38f824u: goto label_38f824;
        default: break;
    }

    ctx->pc = 0x38f7e0u;

label_38f7e0:
    // 0x38f7e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38f7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38f7e4:
    // 0x38f7e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f7e8:
    // 0x38f7e8: 0xc0e3f9e  jal         func_38FE78
label_38f7ec:
    if (ctx->pc == 0x38F7ECu) {
        ctx->pc = 0x38F7F0u;
        goto label_38f7f0;
    }
    ctx->pc = 0x38F7E8u;
    SET_GPR_U32(ctx, 31, 0x38F7F0u);
    ctx->pc = 0x38FE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FE78u, 0x38F7E8u, 0x38F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F7F0u;
label_38f7f0:
    // 0x38f7f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38f7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38f7f4:
    // 0x38f7f4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_38f7f8:
    if (ctx->pc == 0x38F7F8u) {
        ctx->pc = 0x38F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F7F4u;
        // 0x38f7f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F7FCu;
        goto label_38f7fc;
    }
    ctx->pc = 0x38F7F4u;
    {
        const bool branch_taken_0x38f7f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F7F4u;
        // 0x38f7f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f7f4) {
            ctx->pc = 0x38F818u;
            goto label_38f818;
        }
    }
    ctx->pc = 0x38F7FCu;
label_38f7fc:
    // 0x38f7fc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38f7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38f800:
    // 0x38f800: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38f800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38f804:
    // 0x38f804: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38f804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38f808:
    // 0x38f808: 0x40f809  jalr        $v0
label_38f80c:
    if (ctx->pc == 0x38F80Cu) {
        ctx->pc = 0x38F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F808u;
        // 0x38f80c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F810u;
        goto label_38f810;
    }
    ctx->pc = 0x38F808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F810u);
        ctx->pc = 0x38F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F808u;
        // 0x38f80c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F808u, 0x38F810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F810u;
label_38f810:
    // 0x38f810: 0x10000002  b           . + 4 + (0x2 << 2)
label_38f814:
    if (ctx->pc == 0x38F814u) {
        ctx->pc = 0x38F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F810u;
        // 0x38f814: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F818u;
        goto label_38f818;
    }
    ctx->pc = 0x38F810u;
    {
        const bool branch_taken_0x38f810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F810u;
        // 0x38f814: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f810) {
            ctx->pc = 0x38F81Cu;
            goto label_38f81c;
        }
    }
    ctx->pc = 0x38F818u;
label_38f818:
    // 0x38f818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f81c:
    // 0x38f81c: 0x3e00008  jr          $ra
label_38f820:
    if (ctx->pc == 0x38F820u) {
        ctx->pc = 0x38F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F81Cu;
        // 0x38f820: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F824u;
        goto label_38f824;
    }
    ctx->pc = 0x38F81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F81Cu;
        // 0x38f820: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F824u;
label_38f824:
    // 0x38f824: 0x0  nop
    ctx->pc = 0x38f824u;
    // NOP
}
