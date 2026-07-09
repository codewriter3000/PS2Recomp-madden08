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

// Function: FUN_00719660
// Address: 0x719660 - 0x7196a8
void FUN_00719660_0x719660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00719660_0x719660");
#endif

    switch (ctx->pc) {
        case 0x719660u: goto label_719660;
        case 0x719664u: goto label_719664;
        case 0x719668u: goto label_719668;
        case 0x71966cu: goto label_71966c;
        case 0x719670u: goto label_719670;
        case 0x719674u: goto label_719674;
        case 0x719678u: goto label_719678;
        case 0x71967cu: goto label_71967c;
        case 0x719680u: goto label_719680;
        case 0x719684u: goto label_719684;
        case 0x719688u: goto label_719688;
        case 0x71968cu: goto label_71968c;
        case 0x719690u: goto label_719690;
        case 0x719694u: goto label_719694;
        case 0x719698u: goto label_719698;
        case 0x71969cu: goto label_71969c;
        case 0x7196a0u: goto label_7196a0;
        case 0x7196a4u: goto label_7196a4;
        default: break;
    }

    ctx->pc = 0x719660u;

label_719660:
    // 0x719660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x719660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_719664:
    // 0x719664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x719664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719668:
    // 0x719668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x719668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_71966c:
    // 0x71966c: 0x3406a000  ori         $a2, $zero, 0xA000
    ctx->pc = 0x71966cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
label_719670:
    // 0x719670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x719670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_719674:
    // 0x719674: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x719674u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_719678:
    // 0x719678: 0xc1e84ae  jal         func_7A12B8
label_71967c:
    if (ctx->pc == 0x71967Cu) {
        ctx->pc = 0x71967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719678u;
        // 0x71967c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719680u;
        goto label_719680;
    }
    ctx->pc = 0x719678u;
    SET_GPR_U32(ctx, 31, 0x719680u);
    ctx->pc = 0x71967Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719678u;
    // 0x71967c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719678u, 0x719680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719680u;
label_719680:
    // 0x719680: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_719684:
    // 0x719684: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x719684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719688:
    // 0x719688: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x719688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71968c:
    // 0x71968c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71968cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719690:
    // 0x719690: 0x60f809  jalr        $v1
label_719694:
    if (ctx->pc == 0x719694u) {
        ctx->pc = 0x719694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719690u;
        // 0x719694: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719698u;
        goto label_719698;
    }
    ctx->pc = 0x719690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719698u);
        ctx->pc = 0x719694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719690u;
        // 0x719694: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719690u, 0x719698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719698u;
label_719698:
    // 0x719698: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x719698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_71969c:
    // 0x71969c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71969cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7196a0:
    // 0x7196a0: 0x3e00008  jr          $ra
label_7196a4:
    if (ctx->pc == 0x7196A4u) {
        ctx->pc = 0x7196A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7196A0u;
        // 0x7196a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7196A8u;
        goto label_fallthrough_0x7196a0;
    }
    ctx->pc = 0x7196A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7196A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7196A0u;
        // 0x7196a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7196A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7196a0:
    ctx->pc = 0x7196A8u;
}
