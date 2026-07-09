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

// Function: FUN_005a5560
// Address: 0x5a5560 - 0x5a55a0
void FUN_005a5560_0x5a5560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5560_0x5a5560");
#endif

    switch (ctx->pc) {
        case 0x5a557cu: goto label_5a557c;
        case 0x5a5590u: goto label_5a5590;
        default: break;
    }

    ctx->pc = 0x5a5560u;

    // 0x5a5560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a5560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a5564: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5a5564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5a5568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a5568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a556c: 0x2484dc48  addiu       $a0, $a0, -0x23B8
    ctx->pc = 0x5a556cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958152));
    // 0x5a5570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a5570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5574: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A5574u;
    SET_GPR_U32(ctx, 31, 0x5A557Cu);
    ctx->pc = 0x5A5578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5574u;
    // 0x5a5578: 0x24060b00  addiu       $a2, $zero, 0xB00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A5574u, 0x5A557Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A557Cu;
label_5a557c:
    // 0x5a557c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5a557cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5a5580: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a5580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5584: 0x2484e748  addiu       $a0, $a0, -0x18B8
    ctx->pc = 0x5a5584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960968));
    // 0x5a5588: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A5588u;
    SET_GPR_U32(ctx, 31, 0x5A5590u);
    ctx->pc = 0x5A558Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5588u;
    // 0x5a558c: 0x3406eb40  ori         $a2, $zero, 0xEB40 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60224);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A5588u, 0x5A5590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5590u;
label_5a5590:
    // 0x5a5590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a5590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a5594: 0xa38097c8  sb          $zero, -0x6838($gp)
    ctx->pc = 0x5a5594u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940616), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a5598: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5598u;
        // 0x5a559c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A55A0u;
}
