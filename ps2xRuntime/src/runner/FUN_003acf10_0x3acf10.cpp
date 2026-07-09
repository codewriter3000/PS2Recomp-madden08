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

// Function: FUN_003acf10
// Address: 0x3acf10 - 0x3acf60
void FUN_003acf10_0x3acf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003acf10_0x3acf10");
#endif

    switch (ctx->pc) {
        case 0x3acf48u: goto label_3acf48;
        case 0x3acf50u: goto label_3acf50;
        default: break;
    }

    ctx->pc = 0x3acf10u;

    // 0x3acf10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3acf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3acf14: 0x28c60006  slti        $a2, $a2, 0x6
    ctx->pc = 0x3acf14u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3acf18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3acf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3acf1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3acf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3acf20: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x3ACF20u;
    {
        const bool branch_taken_0x3acf20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ACF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF20u;
        // 0x3acf24: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3acf20) {
            ctx->pc = 0x3ACF50u;
            goto label_3acf50;
        }
    }
    ctx->pc = 0x3ACF28u;
    // 0x3acf28: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x3acf28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3acf2c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3ACF2Cu;
    {
        const bool branch_taken_0x3acf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3acf2c) {
            ctx->pc = 0x3ACF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ACF2Cu;
            // 0x3acf30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ACF54u;
            goto label_3acf54;
        }
    }
    ctx->pc = 0x3ACF34u;
    // 0x3acf34: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x3acf34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3acf38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ACF38u;
    {
        const bool branch_taken_0x3acf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3acf38) {
            ctx->pc = 0x3ACF48u;
            goto label_3acf48;
        }
    }
    ctx->pc = 0x3ACF40u;
    // 0x3acf40: 0xc0eb3ac  jal         func_3ACEB0
    ctx->pc = 0x3ACF40u;
    SET_GPR_U32(ctx, 31, 0x3ACF48u);
    ctx->pc = 0x3ACEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACEB0u, 0x3ACF40u, 0x3ACF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACF48u;
label_3acf48:
    // 0x3acf48: 0xc0eb380  jal         func_3ACE00
    ctx->pc = 0x3ACF48u;
    SET_GPR_U32(ctx, 31, 0x3ACF50u);
    ctx->pc = 0x3ACF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACF48u;
    // 0x3acf4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ACE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACE00u, 0x3ACF48u, 0x3ACF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACF50u;
label_3acf50:
    // 0x3acf50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3acf50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3acf54:
    // 0x3acf54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acf54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3acf58: 0x3e00008  jr          $ra
    ctx->pc = 0x3ACF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF58u;
        // 0x3acf5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACF60u;
}
