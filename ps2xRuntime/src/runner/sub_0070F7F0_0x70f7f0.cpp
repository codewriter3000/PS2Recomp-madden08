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

// Function: sub_0070F7F0
// Address: 0x70f7f0 - 0x70f840
void sub_0070F7F0_0x70f7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F7F0_0x70f7f0");
#endif

    switch (ctx->pc) {
        case 0x70f7f0u: goto label_70f7f0;
        case 0x70f7f4u: goto label_70f7f4;
        case 0x70f7f8u: goto label_70f7f8;
        case 0x70f7fcu: goto label_70f7fc;
        case 0x70f800u: goto label_70f800;
        case 0x70f804u: goto label_70f804;
        case 0x70f808u: goto label_70f808;
        case 0x70f80cu: goto label_70f80c;
        case 0x70f810u: goto label_70f810;
        case 0x70f814u: goto label_70f814;
        case 0x70f818u: goto label_70f818;
        case 0x70f81cu: goto label_70f81c;
        case 0x70f820u: goto label_70f820;
        case 0x70f824u: goto label_70f824;
        case 0x70f828u: goto label_70f828;
        case 0x70f82cu: goto label_70f82c;
        case 0x70f830u: goto label_70f830;
        case 0x70f834u: goto label_70f834;
        case 0x70f838u: goto label_70f838;
        case 0x70f83cu: goto label_70f83c;
        default: break;
    }

    ctx->pc = 0x70f7f0u;

label_70f7f0:
    // 0x70f7f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70f7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_70f7f4:
    // 0x70f7f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70f7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_70f7f8:
    // 0x70f7f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_70f7fc:
    // 0x70f7fc: 0xc1c3dea  jal         func_70F7A8
label_70f800:
    if (ctx->pc == 0x70F800u) {
        ctx->pc = 0x70F804u;
        goto label_70f804;
    }
    ctx->pc = 0x70F7FCu;
    SET_GPR_U32(ctx, 31, 0x70F804u);
    ctx->pc = 0x70F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7A8u, 0x70F7FCu, 0x70F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F804u;
label_70f804:
    // 0x70f804: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70f804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70f808:
    // 0x70f808: 0x8f82cba4  lw          $v0, -0x345C($gp)
    ctx->pc = 0x70f808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953892)));
label_70f80c:
    // 0x70f80c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_70f810:
    if (ctx->pc == 0x70F810u) {
        ctx->pc = 0x70F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F80Cu;
        // 0x70f810: 0x8f84cba0  lw          $a0, -0x3460($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953888)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70F814u;
        goto label_70f814;
    }
    ctx->pc = 0x70F80Cu;
    {
        const bool branch_taken_0x70f80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F80Cu;
        // 0x70f810: 0x8f84cba0  lw          $a0, -0x3460($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f80c) {
            ctx->pc = 0x70F824u;
            goto label_70f824;
        }
    }
    ctx->pc = 0x70F814u;
label_70f814:
    // 0x70f814: 0x40f809  jalr        $v0
label_70f818:
    if (ctx->pc == 0x70F818u) {
        ctx->pc = 0x70F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F814u;
        // 0x70f818: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70F81Cu;
        goto label_70f81c;
    }
    ctx->pc = 0x70F814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x70F81Cu);
        ctx->pc = 0x70F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F814u;
        // 0x70f818: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F814u, 0x70F81Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x70F81Cu;
label_70f81c:
    // 0x70f81c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x70f81cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_70f820:
    // 0x70f820: 0x8f84cba0  lw          $a0, -0x3460($gp)
    ctx->pc = 0x70f820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953888)));
label_70f824:
    // 0x70f824: 0xc206a7e  jal         func_81A9F8
label_70f828:
    if (ctx->pc == 0x70F828u) {
        ctx->pc = 0x70F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F824u;
        // 0x70f828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70F82Cu;
        goto label_70f82c;
    }
    ctx->pc = 0x70F824u;
    SET_GPR_U32(ctx, 31, 0x70F82Cu);
    ctx->pc = 0x70F828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F824u;
    // 0x70f828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A9F8u, 0x70F824u, 0x70F82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F82Cu;
label_70f82c:
    // 0x70f82c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70f82cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70f830:
    // 0x70f830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70f834:
    // 0x70f834: 0x3e00008  jr          $ra
label_70f838:
    if (ctx->pc == 0x70F838u) {
        ctx->pc = 0x70F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F834u;
        // 0x70f838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70F83Cu;
        goto label_70f83c;
    }
    ctx->pc = 0x70F834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F834u;
        // 0x70f838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F83Cu;
label_70f83c:
    // 0x70f83c: 0x0  nop
    ctx->pc = 0x70f83cu;
    // NOP
}
