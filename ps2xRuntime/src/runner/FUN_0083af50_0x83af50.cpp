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

// Function: FUN_0083af50
// Address: 0x83af50 - 0x83af90
void FUN_0083af50_0x83af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083af50_0x83af50");
#endif

    switch (ctx->pc) {
        case 0x83af64u: goto label_83af64;
        case 0x83af7cu: goto label_83af7c;
        default: break;
    }

    ctx->pc = 0x83af50u;

    // 0x83af50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83af50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83af54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83af54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83af58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83af58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83af5c: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83AF5Cu;
    SET_GPR_U32(ctx, 31, 0x83AF64u);
    ctx->pc = 0x83AF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AF5Cu;
    // 0x83af60: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83AF5Cu, 0x83AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AF64u;
label_83af64:
    // 0x83af64: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x83AF64u;
    {
        const bool branch_taken_0x83af64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83af64) {
            ctx->pc = 0x83AF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83AF64u;
            // 0x83af68: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83AF80u;
            goto label_83af80;
        }
    }
    ctx->pc = 0x83AF6Cu;
    // 0x83af6c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x83af6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x83af70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83af70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83af74: 0xc20edb4  jal         func_83B6D0
    ctx->pc = 0x83AF74u;
    SET_GPR_U32(ctx, 31, 0x83AF7Cu);
    ctx->pc = 0x83AF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AF74u;
    // 0x83af78: 0xa4500100  sh          $s0, 0x100($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 256), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B6D0u, 0x83AF74u, 0x83AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AF7Cu;
label_83af7c:
    // 0x83af7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83af7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83af80:
    // 0x83af80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83af80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83af84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83af84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83af88: 0x3e00008  jr          $ra
    ctx->pc = 0x83AF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AF88u;
        // 0x83af8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AF90u;
}
