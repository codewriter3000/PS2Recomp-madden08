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

// Function: FUN_003a3718
// Address: 0x3a3718 - 0x3a3760
void FUN_003a3718_0x3a3718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3718_0x3a3718");
#endif

    switch (ctx->pc) {
        case 0x3a3738u: goto label_3a3738;
        case 0x3a3740u: goto label_3a3740;
        case 0x3a3754u: goto label_3a3754;
        default: break;
    }

    ctx->pc = 0x3a3718u;

    // 0x3a3718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a371c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a371cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3720: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3A3720u;
    {
        const bool branch_taken_0x3a3720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3720u;
        // 0x3a3724: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3720) {
            ctx->pc = 0x3A374Cu;
            goto label_3a374c;
        }
    }
    ctx->pc = 0x3A3728u;
    // 0x3a3728: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a372c: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x3a372cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3a3730: 0xc0e4b0a  jal         func_392C28
    ctx->pc = 0x3A3730u;
    SET_GPR_U32(ctx, 31, 0x3A3738u);
    ctx->pc = 0x3A3734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3730u;
    // 0x3a3734: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392C28u, 0x3A3730u, 0x3A3738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3738u;
label_3a3738:
    // 0x3a3738: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A3738u;
    SET_GPR_U32(ctx, 31, 0x3A3740u);
    ctx->pc = 0x3A373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3738u;
    // 0x3a373c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3738u, 0x3A3740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3740u;
label_3a3740:
    // 0x3a3740: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a3740u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3744: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A3744u;
    {
        const bool branch_taken_0x3a3744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3744u;
        // 0x3a3748: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3744) {
            ctx->pc = 0x3A3754u;
            goto label_3a3754;
        }
    }
    ctx->pc = 0x3A374Cu;
label_3a374c:
    // 0x3a374c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A374Cu;
    SET_GPR_U32(ctx, 31, 0x3A3754u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A374Cu, 0x3A3754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3754u;
label_3a3754:
    // 0x3a3754: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a3758: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3758u;
        // 0x3a375c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3760u;
}
