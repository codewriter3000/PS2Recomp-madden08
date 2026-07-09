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

// Function: FUN_00722a00
// Address: 0x722a00 - 0x722a3c
void FUN_00722a00_0x722a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00722a00_0x722a00");
#endif

    switch (ctx->pc) {
        case 0x722a10u: goto label_722a10;
        case 0x722a1cu: goto label_722a1c;
        case 0x722a30u: goto label_722a30;
        default: break;
    }

    ctx->pc = 0x722a00u;

    // 0x722a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x722a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x722a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x722a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x722a08: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x722A08u;
    SET_GPR_U32(ctx, 31, 0x722A10u);
    ctx->pc = 0x722A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722A08u;
    // 0x722a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x722A08u, 0x722A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A10u;
label_722a10:
    // 0x722a10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722a14: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x722A14u;
    SET_GPR_U32(ctx, 31, 0x722A1Cu);
    ctx->pc = 0x722A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722A14u;
    // 0x722a18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x722A14u, 0x722A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A1Cu;
label_722a1c:
    // 0x722a1c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x722a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722a20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x722A20u;
    {
        const bool branch_taken_0x722a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x722A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722A20u;
        // 0x722a24: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722a20) {
            ctx->pc = 0x722A34u;
            goto label_722a34;
        }
    }
    ctx->pc = 0x722A28u;
    // 0x722a28: 0xc1e8868  jal         func_7A21A0
    ctx->pc = 0x722A28u;
    SET_GPR_U32(ctx, 31, 0x722A30u);
    ctx->pc = 0x722A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722A28u;
    // 0x722a2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A21A0u, 0x722A28u, 0x722A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A30u;
label_722a30:
    // 0x722a30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x722a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_722a34:
    // 0x722a34: 0x3e00008  jr          $ra
    ctx->pc = 0x722A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722A34u;
        // 0x722a38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722A3Cu;
}
