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

// Function: FUN_007ea0e8
// Address: 0x7ea0e8 - 0x7ea130
void FUN_007ea0e8_0x7ea0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ea0e8_0x7ea0e8");
#endif

    switch (ctx->pc) {
        case 0x7ea0fcu: goto label_7ea0fc;
        case 0x7ea108u: goto label_7ea108;
        case 0x7ea110u: goto label_7ea110;
        case 0x7ea118u: goto label_7ea118;
        default: break;
    }

    ctx->pc = 0x7ea0e8u;

    // 0x7ea0e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ea0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ea0ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ea0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ea0f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ea0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ea0f4: 0xc1f7e02  jal         func_7DF808
    ctx->pc = 0x7EA0F4u;
    SET_GPR_U32(ctx, 31, 0x7EA0FCu);
    ctx->pc = 0x7EA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA0F4u;
    // 0x7ea0f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF808u, 0x7EA0F4u, 0x7EA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA0FCu;
label_7ea0fc:
    // 0x7ea0fc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EA0FCu;
    {
        const bool branch_taken_0x7ea0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea0fc) {
            ctx->pc = 0x7EA100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA0FCu;
            // 0x7ea100: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA124u;
            goto label_7ea124;
        }
    }
    ctx->pc = 0x7EA104u;
    // 0x7ea104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ea104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ea108:
    // 0x7ea108: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x7EA108u;
    SET_GPR_U32(ctx, 31, 0x7EA110u);
    ctx->pc = 0x7EA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA108u;
    // 0x7ea10c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x7EA108u, 0x7EA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA110u;
label_7ea110:
    // 0x7ea110: 0xc1f7e02  jal         func_7DF808
    ctx->pc = 0x7EA110u;
    SET_GPR_U32(ctx, 31, 0x7EA118u);
    ctx->pc = 0x7EA114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA110u;
    // 0x7ea114: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF808u, 0x7EA110u, 0x7EA118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA118u;
label_7ea118:
    // 0x7ea118: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7EA118u;
    {
        const bool branch_taken_0x7ea118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ea118) {
            ctx->pc = 0x7EA11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA118u;
            // 0x7ea11c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ea108;
        }
    }
    ctx->pc = 0x7EA120u;
    // 0x7ea120: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ea120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ea124:
    // 0x7ea124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ea124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ea128: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA128u;
        // 0x7ea12c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA130u;
}
