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

// Function: FUN_00250668
// Address: 0x250668 - 0x2506b0
void FUN_00250668_0x250668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00250668_0x250668");
#endif

    switch (ctx->pc) {
        case 0x250690u: goto label_250690;
        case 0x2506a0u: goto label_2506a0;
        default: break;
    }

    ctx->pc = 0x250668u;

    // 0x250668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25066c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x25066cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x250670: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250674: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250678: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25067c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x25067cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x250680: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x250680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x250684: 0x24a52aa0  addiu       $a1, $a1, 0x2AA0
    ctx->pc = 0x250684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10912));
    // 0x250688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250688u;
    SET_GPR_U32(ctx, 31, 0x250690u);
    ctx->pc = 0x25068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250688u;
    // 0x25068c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250688u, 0x250690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250690u;
label_250690:
    // 0x250690: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x250690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250694: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x250694u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x250698: 0xc088512  jal         func_221448
    ctx->pc = 0x250698u;
    SET_GPR_U32(ctx, 31, 0x2506A0u);
    ctx->pc = 0x25069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250698u;
    // 0x25069c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221448u, 0x250698u, 0x2506A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506A0u;
label_2506a0:
    // 0x2506a0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2506a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2506a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2506a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2506a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2506A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2506ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506A8u;
        // 0x2506ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2506A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2506B0u;
}
