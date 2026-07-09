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

// Function: sub_0046C6F8
// Address: 0x46c6f8 - 0x46c7b0
void sub_0046C6F8_0x46c6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C6F8_0x46c6f8");
#endif

    switch (ctx->pc) {
        case 0x46c720u: goto label_46c720;
        case 0x46c72cu: goto label_46c72c;
        case 0x46c734u: goto label_46c734;
        case 0x46c744u: goto label_46c744;
        case 0x46c74cu: goto label_46c74c;
        case 0x46c758u: goto label_46c758;
        case 0x46c760u: goto label_46c760;
        case 0x46c770u: goto label_46c770;
        case 0x46c778u: goto label_46c778;
        case 0x46c784u: goto label_46c784;
        case 0x46c78cu: goto label_46c78c;
        case 0x46c79cu: goto label_46c79c;
        default: break;
    }

    ctx->pc = 0x46c6f8u;

    // 0x46c6f8: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x46c6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46c6fc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46c6fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46c700: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x46c700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x46c704: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46c704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46c708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c70c: 0x24423590  addiu       $v0, $v0, 0x3590
    ctx->pc = 0x46c70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13712));
    // 0x46c710: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46c710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46c714: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x46c714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x46c718: 0xc15f2b0  jal         func_57CAC0
    ctx->pc = 0x46C718u;
    SET_GPR_U32(ctx, 31, 0x46C720u);
    ctx->pc = 0x46C71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C718u;
    // 0x46c71c: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CAC0u, 0x46C718u, 0x46C720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C720u;
label_46c720:
    // 0x46c720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46c720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c724: 0xc1f3598  jal         func_7CD660
    ctx->pc = 0x46C724u;
    SET_GPR_U32(ctx, 31, 0x46C72Cu);
    ctx->pc = 0x46C728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C724u;
    // 0x46c728: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD660u, 0x46C724u, 0x46C72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C72Cu;
label_46c72c:
    // 0x46c72c: 0xc15f2b0  jal         func_57CAC0
    ctx->pc = 0x46C72Cu;
    SET_GPR_U32(ctx, 31, 0x46C734u);
    ctx->pc = 0x57CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CAC0u, 0x46C72Cu, 0x46C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C734u;
label_46c734:
    // 0x46c734: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46c734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46c738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c73c: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x46C73Cu;
    SET_GPR_U32(ctx, 31, 0x46C744u);
    ctx->pc = 0x46C740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C73Cu;
    // 0x46c740: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x46C73Cu, 0x46C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C744u;
label_46c744:
    // 0x46c744: 0xc1ded12  jal         func_77B448
    ctx->pc = 0x46C744u;
    SET_GPR_U32(ctx, 31, 0x46C74Cu);
    ctx->pc = 0x77B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B448u, 0x46C744u, 0x46C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C74Cu;
label_46c74c:
    // 0x46c74c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46c74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c750: 0xc1f3598  jal         func_7CD660
    ctx->pc = 0x46C750u;
    SET_GPR_U32(ctx, 31, 0x46C758u);
    ctx->pc = 0x46C754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C750u;
    // 0x46c754: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD660u, 0x46C750u, 0x46C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C758u;
label_46c758:
    // 0x46c758: 0xc1ded12  jal         func_77B448
    ctx->pc = 0x46C758u;
    SET_GPR_U32(ctx, 31, 0x46C760u);
    ctx->pc = 0x77B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B448u, 0x46C758u, 0x46C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C760u;
label_46c760:
    // 0x46c760: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x46c760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46c764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46c764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c768: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x46C768u;
    SET_GPR_U32(ctx, 31, 0x46C770u);
    ctx->pc = 0x46C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C768u;
    // 0x46c76c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x46C768u, 0x46C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C770u;
label_46c770:
    // 0x46c770: 0xc166fc6  jal         func_59BF18
    ctx->pc = 0x46C770u;
    SET_GPR_U32(ctx, 31, 0x46C778u);
    ctx->pc = 0x59BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF18u, 0x46C770u, 0x46C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C778u;
label_46c778:
    // 0x46c778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46c778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c77c: 0xc1f3598  jal         func_7CD660
    ctx->pc = 0x46C77Cu;
    SET_GPR_U32(ctx, 31, 0x46C784u);
    ctx->pc = 0x46C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C77Cu;
    // 0x46c780: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD660u, 0x46C77Cu, 0x46C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C784u;
label_46c784:
    // 0x46c784: 0xc166fc6  jal         func_59BF18
    ctx->pc = 0x46C784u;
    SET_GPR_U32(ctx, 31, 0x46C78Cu);
    ctx->pc = 0x59BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF18u, 0x46C784u, 0x46C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C78Cu;
label_46c78c:
    // 0x46c78c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46c78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c790: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46c790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c794: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x46C794u;
    SET_GPR_U32(ctx, 31, 0x46C79Cu);
    ctx->pc = 0x46C798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C794u;
    // 0x46c798: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x46C794u, 0x46C79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C79Cu;
label_46c79c:
    // 0x46c79c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46c79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c7a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x46C7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C7A4u;
        // 0x46c7a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C7ACu;
    // 0x46c7ac: 0x0  nop
    ctx->pc = 0x46c7acu;
    // NOP
}
