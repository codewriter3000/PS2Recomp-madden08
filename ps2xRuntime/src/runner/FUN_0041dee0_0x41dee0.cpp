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

// Function: FUN_0041dee0
// Address: 0x41dee0 - 0x41df48
void FUN_0041dee0_0x41dee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041dee0_0x41dee0");
#endif

    switch (ctx->pc) {
        case 0x41def0u: goto label_41def0;
        case 0x41def8u: goto label_41def8;
        case 0x41df00u: goto label_41df00;
        case 0x41df08u: goto label_41df08;
        case 0x41df14u: goto label_41df14;
        case 0x41df1cu: goto label_41df1c;
        case 0x41df2cu: goto label_41df2c;
        case 0x41df3cu: goto label_41df3c;
        default: break;
    }

    ctx->pc = 0x41dee0u;

    // 0x41dee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41dee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41dee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41dee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41dee8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41DEE8u;
    SET_GPR_U32(ctx, 31, 0x41DEF0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41DEE8u, 0x41DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DEF0u;
label_41def0:
    // 0x41def0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41DEF0u;
    SET_GPR_U32(ctx, 31, 0x41DEF8u);
    ctx->pc = 0x41DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DEF0u;
    // 0x41def4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41DEF0u, 0x41DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DEF8u;
label_41def8:
    // 0x41def8: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41DEF8u;
    SET_GPR_U32(ctx, 31, 0x41DF00u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41DEF8u, 0x41DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF00u;
label_41df00:
    // 0x41df00: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41DF00u;
    SET_GPR_U32(ctx, 31, 0x41DF08u);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41DF00u, 0x41DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF08u;
label_41df08:
    // 0x41df08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41df08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41df0c: 0xc1816bc  jal         func_605AF0
    ctx->pc = 0x41DF0Cu;
    SET_GPR_U32(ctx, 31, 0x41DF14u);
    ctx->pc = 0x41DF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DF0Cu;
    // 0x41df10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AF0u, 0x41DF0Cu, 0x41DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF14u;
label_41df14:
    // 0x41df14: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41DF14u;
    SET_GPR_U32(ctx, 31, 0x41DF1Cu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41DF14u, 0x41DF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF1Cu;
label_41df1c:
    // 0x41df1c: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41DF1Cu;
    {
        const bool branch_taken_0x41df1c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41df1c) {
            ctx->pc = 0x41DF34u;
            goto label_41df34;
        }
    }
    ctx->pc = 0x41DF24u;
    // 0x41df24: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41DF24u;
    SET_GPR_U32(ctx, 31, 0x41DF2Cu);
    ctx->pc = 0x41DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DF24u;
    // 0x41df28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41DF24u, 0x41DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF2Cu;
label_41df2c:
    // 0x41df2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41DF2Cu;
    {
        const bool branch_taken_0x41df2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DF2Cu;
        // 0x41df30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41df2c) {
            ctx->pc = 0x41DF40u;
            goto label_41df40;
        }
    }
    ctx->pc = 0x41DF34u;
label_41df34:
    // 0x41df34: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41DF34u;
    SET_GPR_U32(ctx, 31, 0x41DF3Cu);
    ctx->pc = 0x41DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DF34u;
    // 0x41df38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41DF34u, 0x41DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF3Cu;
label_41df3c:
    // 0x41df3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41df3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41df40:
    // 0x41df40: 0x3e00008  jr          $ra
    ctx->pc = 0x41DF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DF40u;
        // 0x41df44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DF48u;
}
