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

// Function: FUN_00719718
// Address: 0x719718 - 0x719760
void FUN_00719718_0x719718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00719718_0x719718");
#endif

    switch (ctx->pc) {
        case 0x719718u: goto label_719718;
        case 0x71971cu: goto label_71971c;
        case 0x719720u: goto label_719720;
        case 0x719724u: goto label_719724;
        case 0x719728u: goto label_719728;
        case 0x71972cu: goto label_71972c;
        case 0x719730u: goto label_719730;
        case 0x719734u: goto label_719734;
        case 0x719738u: goto label_719738;
        case 0x71973cu: goto label_71973c;
        case 0x719740u: goto label_719740;
        case 0x719744u: goto label_719744;
        case 0x719748u: goto label_719748;
        case 0x71974cu: goto label_71974c;
        case 0x719750u: goto label_719750;
        case 0x719754u: goto label_719754;
        case 0x719758u: goto label_719758;
        case 0x71975cu: goto label_71975c;
        default: break;
    }

    ctx->pc = 0x719718u;

label_719718:
    // 0x719718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x719718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_71971c:
    // 0x71971c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71971cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719720:
    // 0x719720: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x719720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_719724:
    // 0x719724: 0x24060051  addiu       $a2, $zero, 0x51
    ctx->pc = 0x719724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_719728:
    // 0x719728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x719728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_71972c:
    // 0x71972c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71972cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_719730:
    // 0x719730: 0xc1e84ae  jal         func_7A12B8
label_719734:
    if (ctx->pc == 0x719734u) {
        ctx->pc = 0x719734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719730u;
        // 0x719734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719738u;
        goto label_719738;
    }
    ctx->pc = 0x719730u;
    SET_GPR_U32(ctx, 31, 0x719738u);
    ctx->pc = 0x719734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719730u;
    // 0x719734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719730u, 0x719738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719738u;
label_719738:
    // 0x719738: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71973c:
    // 0x71973c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71973cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719740:
    // 0x719740: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x719740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_719744:
    // 0x719744: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719748:
    // 0x719748: 0x60f809  jalr        $v1
label_71974c:
    if (ctx->pc == 0x71974Cu) {
        ctx->pc = 0x71974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719748u;
        // 0x71974c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719750u;
        goto label_719750;
    }
    ctx->pc = 0x719748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719750u);
        ctx->pc = 0x71974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719748u;
        // 0x71974c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719748u, 0x719750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719750u;
label_719750:
    // 0x719750: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x719750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_719754:
    // 0x719754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x719754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_719758:
    // 0x719758: 0x3e00008  jr          $ra
label_71975c:
    if (ctx->pc == 0x71975Cu) {
        ctx->pc = 0x71975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719758u;
        // 0x71975c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719760u;
        goto label_fallthrough_0x719758;
    }
    ctx->pc = 0x719758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719758u;
        // 0x71975c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x719758:
    ctx->pc = 0x719760u;
}
