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

// Function: sub_00675F18
// Address: 0x675f18 - 0x675f70
void sub_00675F18_0x675f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675F18_0x675f18");
#endif

    switch (ctx->pc) {
        case 0x675f2cu: goto label_675f2c;
        case 0x675f40u: goto label_675f40;
        case 0x675f50u: goto label_675f50;
        case 0x675f60u: goto label_675f60;
        default: break;
    }

    ctx->pc = 0x675f18u;

    // 0x675f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675f1c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x675f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675f24: 0xc19b658  jal         func_66D960
    ctx->pc = 0x675F24u;
    SET_GPR_U32(ctx, 31, 0x675F2Cu);
    ctx->pc = 0x675F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675F24u;
    // 0x675f28: 0x2484aa00  addiu       $a0, $a0, -0x5600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x675F24u, 0x675F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675F2Cu;
label_675f2c:
    // 0x675f2c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675f34: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x675f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675F38u;
    SET_GPR_U32(ctx, 31, 0x675F40u);
    ctx->pc = 0x675F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675F38u;
    // 0x675f3c: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675F38u, 0x675F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675F40u;
label_675f40:
    // 0x675f40: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x675F40u;
    {
        const bool branch_taken_0x675f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675F40u;
        // 0x675f44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675f40) {
            ctx->pc = 0x675F64u;
            goto label_675f64;
        }
    }
    ctx->pc = 0x675F48u;
    // 0x675f48: 0xc06725c  jal         func_19C970
    ctx->pc = 0x675F48u;
    SET_GPR_U32(ctx, 31, 0x675F50u);
    ctx->pc = 0x19C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C970u, 0x675F48u, 0x675F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675F50u;
label_675f50:
    // 0x675f50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675F50u;
    {
        const bool branch_taken_0x675f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675F50u;
        // 0x675f54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675f50) {
            ctx->pc = 0x675F64u;
            goto label_675f64;
        }
    }
    ctx->pc = 0x675F58u;
    // 0x675f58: 0xc0673be  jal         func_19CEF8
    ctx->pc = 0x675F58u;
    SET_GPR_U32(ctx, 31, 0x675F60u);
    ctx->pc = 0x675F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675F58u;
    // 0x675f5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CEF8u, 0x675F58u, 0x675F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675F60u;
label_675f60:
    // 0x675f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675f64:
    // 0x675f64: 0x3e00008  jr          $ra
    ctx->pc = 0x675F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675F64u;
        // 0x675f68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675F6Cu;
    // 0x675f6c: 0x0  nop
    ctx->pc = 0x675f6cu;
    // NOP
}
