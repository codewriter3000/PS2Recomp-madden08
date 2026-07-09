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

// Function: FUN_00637f08
// Address: 0x637f08 - 0x637f70
void FUN_00637f08_0x637f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00637f08_0x637f08");
#endif

    switch (ctx->pc) {
        case 0x637f18u: goto label_637f18;
        case 0x637f38u: goto label_637f38;
        case 0x637f5cu: goto label_637f5c;
        default: break;
    }

    ctx->pc = 0x637f08u;

    // 0x637f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x637f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x637f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x637f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x637f10: 0xc18deae  jal         func_637AB8
    ctx->pc = 0x637F10u;
    SET_GPR_U32(ctx, 31, 0x637F18u);
    ctx->pc = 0x637AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637AB8u, 0x637F10u, 0x637F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637F18u;
label_637f18:
    // 0x637f18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x637f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637f1c: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x637F1Cu;
    {
        const bool branch_taken_0x637f1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x637F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637F1Cu;
        // 0x637f20: 0xa3809ec8  sb          $zero, -0x6138($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942408), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637f1c) {
            ctx->pc = 0x637F60u;
            goto label_637f60;
        }
    }
    ctx->pc = 0x637F24u;
    // 0x637f24: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x637f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x637f28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637f2c: 0x27869ec8  addiu       $a2, $gp, -0x6138
    ctx->pc = 0x637f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942408));
    // 0x637f30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637F30u;
    SET_GPR_U32(ctx, 31, 0x637F38u);
    ctx->pc = 0x637F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637F30u;
    // 0x637f34: 0x24a53458  addiu       $a1, $a1, 0x3458 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637F30u, 0x637F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637F38u;
label_637f38:
    // 0x637f38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x637f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637f3c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x637F3Cu;
    {
        const bool branch_taken_0x637f3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x637F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637F3Cu;
        // 0x637f40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637f3c) {
            ctx->pc = 0x637F64u;
            goto label_637f64;
        }
    }
    ctx->pc = 0x637F44u;
    // 0x637f44: 0x93839ec8  lbu         $v1, -0x6138($gp)
    ctx->pc = 0x637f44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942408)));
    // 0x637f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x637f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x637f4c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x637F4Cu;
    {
        const bool branch_taken_0x637f4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x637F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637F4Cu;
        // 0x637f50: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637f4c) {
            ctx->pc = 0x637F68u;
            goto label_637f68;
        }
    }
    ctx->pc = 0x637F54u;
    // 0x637f54: 0xc18df44  jal         func_637D10
    ctx->pc = 0x637F54u;
    SET_GPR_U32(ctx, 31, 0x637F5Cu);
    ctx->pc = 0x637D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637D10u, 0x637F54u, 0x637F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637F5Cu;
label_637f5c:
    // 0x637f5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x637f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_637f60:
    // 0x637f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x637f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_637f64:
    // 0x637f64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x637f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_637f68:
    // 0x637f68: 0x3e00008  jr          $ra
    ctx->pc = 0x637F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x637F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637F68u;
        // 0x637f6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x637F70u;
}
