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

// Function: FUN_0039e560
// Address: 0x39e560 - 0x39e5a8
void FUN_0039e560_0x39e560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e560_0x39e560");
#endif

    switch (ctx->pc) {
        case 0x39e57cu: goto label_39e57c;
        case 0x39e588u: goto label_39e588;
        case 0x39e590u: goto label_39e590;
        case 0x39e598u: goto label_39e598;
        default: break;
    }

    ctx->pc = 0x39e560u;

    // 0x39e560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39e564: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e568: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39e56c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39E56Cu;
    {
        const bool branch_taken_0x39e56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E56Cu;
        // 0x39e570: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e56c) {
            ctx->pc = 0x39E590u;
            goto label_39e590;
        }
    }
    ctx->pc = 0x39E574u;
    // 0x39e574: 0xc115c14  jal         func_457050
    ctx->pc = 0x39E574u;
    SET_GPR_U32(ctx, 31, 0x39E57Cu);
    ctx->pc = 0x39E578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E574u;
    // 0x39e578: 0x8f903b80  lw          $s0, 0x3B80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457050u, 0x39E574u, 0x39E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E57Cu;
label_39e57c:
    // 0x39e57c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39e57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x39e580: 0xc0e2238  jal         func_3888E0
    ctx->pc = 0x39E580u;
    SET_GPR_U32(ctx, 31, 0x39E588u);
    ctx->pc = 0x39E584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E580u;
    // 0x39e584: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3888E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3888E0u, 0x39E580u, 0x39E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E588u;
label_39e588:
    // 0x39e588: 0xc115c1c  jal         func_457070
    ctx->pc = 0x39E588u;
    SET_GPR_U32(ctx, 31, 0x39E590u);
    ctx->pc = 0x457070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457070u, 0x39E588u, 0x39E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E590u;
label_39e590:
    // 0x39e590: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E590u;
    SET_GPR_U32(ctx, 31, 0x39E598u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E590u, 0x39E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E598u;
label_39e598:
    // 0x39e598: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39e59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x39E5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5A0u;
        // 0x39e5a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E5A8u;
}
