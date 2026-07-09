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

// Function: FUN_0079b720
// Address: 0x79b720 - 0x79b768
void FUN_0079b720_0x79b720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079b720_0x79b720");
#endif

    switch (ctx->pc) {
        case 0x79b758u: goto label_79b758;
        default: break;
    }

    ctx->pc = 0x79b720u;

    // 0x79b720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79b720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79b724: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79b724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79b728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79b72c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x79b72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b730: 0x2463b690  addiu       $v1, $v1, -0x4970
    ctx->pc = 0x79b730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948496));
    // 0x79b734: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x79b734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x79b738: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x79b738u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x79b73c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x79b73cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x79b740: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x79b740u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x79b744: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x79b744u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x79b748: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x79b748u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x79b74c: 0xa040001b  sb          $zero, 0x1B($v0)
    ctx->pc = 0x79b74cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x79b750: 0xc1e7092  jal         func_79C248
    ctx->pc = 0x79B750u;
    SET_GPR_U32(ctx, 31, 0x79B758u);
    ctx->pc = 0x79B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B750u;
    // 0x79b754: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C248u, 0x79B750u, 0x79B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B758u;
label_79b758:
    // 0x79b758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79b75c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79b75cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b760: 0x3e00008  jr          $ra
    ctx->pc = 0x79B760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B760u;
        // 0x79b764: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B768u;
}
