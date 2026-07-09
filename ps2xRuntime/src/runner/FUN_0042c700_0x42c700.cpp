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

// Function: FUN_0042c700
// Address: 0x42c700 - 0x42c7a8
void FUN_0042c700_0x42c700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042c700_0x42c700");
#endif

    switch (ctx->pc) {
        case 0x42c714u: goto label_42c714;
        case 0x42c724u: goto label_42c724;
        case 0x42c730u: goto label_42c730;
        case 0x42c738u: goto label_42c738;
        case 0x42c740u: goto label_42c740;
        case 0x42c748u: goto label_42c748;
        case 0x42c750u: goto label_42c750;
        case 0x42c758u: goto label_42c758;
        case 0x42c760u: goto label_42c760;
        case 0x42c768u: goto label_42c768;
        case 0x42c770u: goto label_42c770;
        case 0x42c778u: goto label_42c778;
        case 0x42c780u: goto label_42c780;
        case 0x42c788u: goto label_42c788;
        case 0x42c798u: goto label_42c798;
        default: break;
    }

    ctx->pc = 0x42c700u;

    // 0x42c700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42c700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42c704: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42c708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c70c: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x42C70Cu;
    SET_GPR_U32(ctx, 31, 0x42C714u);
    ctx->pc = 0x42C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C70Cu;
    // 0x42c710: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x42C70Cu, 0x42C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C714u;
label_42c714:
    // 0x42c714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c718: 0x26107fd8  addiu       $s0, $s0, 0x7FD8
    ctx->pc = 0x42c718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32728));
    // 0x42c71c: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x42C71Cu;
    SET_GPR_U32(ctx, 31, 0x42C724u);
    ctx->pc = 0x42C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C71Cu;
    // 0x42c720: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x42C71Cu, 0x42C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C724u;
label_42c724:
    // 0x42c724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42c724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c728: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x42C728u;
    SET_GPR_U32(ctx, 31, 0x42C730u);
    ctx->pc = 0x42C72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C728u;
    // 0x42c72c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x42C728u, 0x42C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C730u;
label_42c730:
    // 0x42c730: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x42C730u;
    SET_GPR_U32(ctx, 31, 0x42C738u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x42C730u, 0x42C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C738u;
label_42c738:
    // 0x42c738: 0xc183542  jal         func_60D508
    ctx->pc = 0x42C738u;
    SET_GPR_U32(ctx, 31, 0x42C740u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x42C738u, 0x42C740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C740u;
label_42c740:
    // 0x42c740: 0xc10b09c  jal         func_42C270
    ctx->pc = 0x42C740u;
    SET_GPR_U32(ctx, 31, 0x42C748u);
    ctx->pc = 0x42C270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C270u, 0x42C740u, 0x42C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C748u;
label_42c748:
    // 0x42c748: 0xc17384a  jal         func_5CE128
    ctx->pc = 0x42C748u;
    SET_GPR_U32(ctx, 31, 0x42C750u);
    ctx->pc = 0x5CE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CE128u, 0x42C748u, 0x42C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C750u;
label_42c750:
    // 0x42c750: 0xc181590  jal         func_605640
    ctx->pc = 0x42C750u;
    SET_GPR_U32(ctx, 31, 0x42C758u);
    ctx->pc = 0x605640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605640u, 0x42C750u, 0x42C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C758u;
label_42c758:
    // 0x42c758: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42C758u;
    SET_GPR_U32(ctx, 31, 0x42C760u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42C758u, 0x42C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C760u;
label_42c760:
    // 0x42c760: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x42C760u;
    SET_GPR_U32(ctx, 31, 0x42C768u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x42C760u, 0x42C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C768u;
label_42c768:
    // 0x42c768: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42C768u;
    SET_GPR_U32(ctx, 31, 0x42C770u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42C768u, 0x42C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C770u;
label_42c770:
    // 0x42c770: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42C770u;
    SET_GPR_U32(ctx, 31, 0x42C778u);
    ctx->pc = 0x42C774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C770u;
    // 0x42c774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42C770u, 0x42C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C778u;
label_42c778:
    // 0x42c778: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42C778u;
    SET_GPR_U32(ctx, 31, 0x42C780u);
    ctx->pc = 0x42C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C778u;
    // 0x42c77c: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42C778u, 0x42C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C780u;
label_42c780:
    // 0x42c780: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x42C780u;
    SET_GPR_U32(ctx, 31, 0x42C788u);
    ctx->pc = 0x42C784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C780u;
    // 0x42c784: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x42C780u, 0x42C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C788u;
label_42c788:
    // 0x42c788: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x42c788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x42c78c: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x42c78cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x42c790: 0xc15da80  jal         func_576A00
    ctx->pc = 0x42C790u;
    SET_GPR_U32(ctx, 31, 0x42C798u);
    ctx->pc = 0x42C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C790u;
    // 0x42c794: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x42C790u, 0x42C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C798u;
label_42c798:
    // 0x42c798: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42c798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42c79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x42C7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C7A0u;
        // 0x42c7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C7A8u;
}
