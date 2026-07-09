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

// Function: FUN_00363668
// Address: 0x363668 - 0x3636ac
void FUN_00363668_0x363668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363668_0x363668");
#endif

    switch (ctx->pc) {
        case 0x363668u: goto label_363668;
        case 0x36366cu: goto label_36366c;
        case 0x363670u: goto label_363670;
        case 0x363674u: goto label_363674;
        case 0x363678u: goto label_363678;
        case 0x36367cu: goto label_36367c;
        case 0x363680u: goto label_363680;
        case 0x363684u: goto label_363684;
        case 0x363688u: goto label_363688;
        case 0x36368cu: goto label_36368c;
        case 0x363690u: goto label_363690;
        case 0x363694u: goto label_363694;
        case 0x363698u: goto label_363698;
        case 0x36369cu: goto label_36369c;
        case 0x3636a0u: goto label_3636a0;
        case 0x3636a4u: goto label_3636a4;
        case 0x3636a8u: goto label_3636a8;
        default: break;
    }

    ctx->pc = 0x363668u;

label_363668:
    // 0x363668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x363668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36366c:
    // 0x36366c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36366cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_363670:
    // 0x363670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x363670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_363674:
    // 0x363674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363678:
    // 0x363678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x363678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36367c:
    // 0x36367c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x36367cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_363680:
    // 0x363680: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x363680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_363684:
    // 0x363684: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_363688:
    // 0x363688: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x363688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36368c:
    // 0x36368c: 0x60f809  jalr        $v1
label_363690:
    if (ctx->pc == 0x363690u) {
        ctx->pc = 0x363690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36368Cu;
        // 0x363690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363694u;
        goto label_363694;
    }
    ctx->pc = 0x36368Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363694u);
        ctx->pc = 0x363690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36368Cu;
        // 0x363690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36368Cu, 0x363694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363694u;
label_363694:
    // 0x363694: 0xc115d3c  jal         func_4574F0
label_363698:
    if (ctx->pc == 0x363698u) {
        ctx->pc = 0x363698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363694u;
        // 0x363698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36369Cu;
        goto label_36369c;
    }
    ctx->pc = 0x363694u;
    SET_GPR_U32(ctx, 31, 0x36369Cu);
    ctx->pc = 0x363698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363694u;
    // 0x363698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363694u, 0x36369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36369Cu;
label_36369c:
    // 0x36369c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36369cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3636a0:
    // 0x3636a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3636a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3636a4:
    // 0x3636a4: 0x3e00008  jr          $ra
label_3636a8:
    if (ctx->pc == 0x3636A8u) {
        ctx->pc = 0x3636A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636A4u;
        // 0x3636a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3636ACu;
        goto label_fallthrough_0x3636a4;
    }
    ctx->pc = 0x3636A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3636A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636A4u;
        // 0x3636a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3636A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3636a4:
    ctx->pc = 0x3636ACu;
}
