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

// Function: FUN_0053aef8
// Address: 0x53aef8 - 0x53af38
void FUN_0053aef8_0x53aef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053aef8_0x53aef8");
#endif

    switch (ctx->pc) {
        case 0x53af08u: goto label_53af08;
        case 0x53af14u: goto label_53af14;
        case 0x53af24u: goto label_53af24;
        case 0x53af2cu: goto label_53af2c;
        default: break;
    }

    ctx->pc = 0x53aef8u;

    // 0x53aef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53aef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53aefc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53aefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53af00: 0xc14ee22  jal         func_53B888
    ctx->pc = 0x53AF00u;
    SET_GPR_U32(ctx, 31, 0x53AF08u);
    ctx->pc = 0x53B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B888u, 0x53AF00u, 0x53AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AF08u;
label_53af08:
    // 0x53af08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53af08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53af0c: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x53AF0Cu;
    SET_GPR_U32(ctx, 31, 0x53AF14u);
    ctx->pc = 0x53AF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AF0Cu;
    // 0x53af10: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x53AF0Cu, 0x53AF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AF14u;
label_53af14:
    // 0x53af14: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x53af14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x53af18: 0x24a56300  addiu       $a1, $a1, 0x6300
    ctx->pc = 0x53af18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25344));
    // 0x53af1c: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x53AF1Cu;
    SET_GPR_U32(ctx, 31, 0x53AF24u);
    ctx->pc = 0x53AF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AF1Cu;
    // 0x53af20: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x53AF1Cu, 0x53AF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AF24u;
label_53af24:
    // 0x53af24: 0xc12ee66  jal         func_4BB998
    ctx->pc = 0x53AF24u;
    SET_GPR_U32(ctx, 31, 0x53AF2Cu);
    ctx->pc = 0x53AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AF24u;
    // 0x53af28: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB998u, 0x53AF24u, 0x53AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AF2Cu;
label_53af2c:
    // 0x53af2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53af2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53af30: 0x3e00008  jr          $ra
    ctx->pc = 0x53AF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AF30u;
        // 0x53af34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AF38u;
}
