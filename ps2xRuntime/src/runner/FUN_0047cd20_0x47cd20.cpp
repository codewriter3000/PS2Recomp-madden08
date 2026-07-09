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

// Function: FUN_0047cd20
// Address: 0x47cd20 - 0x47cd68
void FUN_0047cd20_0x47cd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047cd20_0x47cd20");
#endif

    switch (ctx->pc) {
        case 0x47cd44u: goto label_47cd44;
        case 0x47cd54u: goto label_47cd54;
        default: break;
    }

    ctx->pc = 0x47cd20u;

    // 0x47cd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47cd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47cd24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47cd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47cd28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47cd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47cd2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47cd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cd30: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x47cd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x47cd34: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x47cd34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x47cd38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x47cd38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cd3c: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x47CD3Cu;
    SET_GPR_U32(ctx, 31, 0x47CD44u);
    ctx->pc = 0x47CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CD3Cu;
    // 0x47cd40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x47CD3Cu, 0x47CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CD44u;
label_47cd44:
    // 0x47cd44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x47cd44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x47cd48: 0xac22269c  sw          $v0, 0x269C($at)
    ctx->pc = 0x47cd48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91269Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91269Cu, _value); } while (0);
    // 0x47cd4c: 0xc11f35a  jal         func_47CD68
    ctx->pc = 0x47CD4Cu;
    SET_GPR_U32(ctx, 31, 0x47CD54u);
    ctx->pc = 0x47CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CD4Cu;
    // 0x47cd50: 0xaf804f34  sw          $zero, 0x4F34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20276), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CD68u, 0x47CD4Cu, 0x47CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CD54u;
label_47cd54:
    // 0x47cd54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cd58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x47cd58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x47cd5c: 0xac2226a0  sw          $v0, 0x26A0($at)
    ctx->pc = 0x47cd5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9126A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126A0u, _value); } while (0);
    // 0x47cd60: 0x3e00008  jr          $ra
    ctx->pc = 0x47CD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CD60u;
        // 0x47cd64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CD68u;
}
