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

// Function: sub_00204B30
// Address: 0x204b30 - 0x204b88
void sub_00204B30_0x204b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204B30_0x204b30");
#endif

    switch (ctx->pc) {
        case 0x204b54u: goto label_204b54;
        default: break;
    }

    ctx->pc = 0x204b30u;

    // 0x204b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204b34: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x204b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b40: 0x24a566d8  addiu       $a1, $a1, 0x66D8
    ctx->pc = 0x204b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26328));
    // 0x204b44: 0x2786d8d4  addiu       $a2, $gp, -0x272C
    ctx->pc = 0x204b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957268));
    // 0x204b48: 0x2787d8d5  addiu       $a3, $gp, -0x272B
    ctx->pc = 0x204b48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957269));
    // 0x204b4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204B4Cu;
    SET_GPR_U32(ctx, 31, 0x204B54u);
    ctx->pc = 0x204B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204B4Cu;
    // 0x204b50: 0x2408007d  addiu       $t0, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204B4Cu, 0x204B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204B54u;
label_204b54:
    // 0x204b54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x204b54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x204b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x204b5c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x204B5Cu;
    {
        const bool branch_taken_0x204b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x204B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B5Cu;
        // 0x204b60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b5c) {
            ctx->pc = 0x204B6Cu;
            goto label_204b6c;
        }
    }
    ctx->pc = 0x204B64u;
    // 0x204b64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x204B64u;
    {
        const bool branch_taken_0x204b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B64u;
        // 0x204b68: 0xa38056e0  sb          $zero, 0x56E0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22240), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b64) {
            ctx->pc = 0x204B74u;
            goto label_204b74;
        }
    }
    ctx->pc = 0x204B6Cu;
label_204b6c:
    // 0x204b6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x204b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x204b70: 0xa0222e50  sb          $v0, 0x2E50($at)
    ctx->pc = 0x204b70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E50u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912E50u, _value); } while (0);
label_204b74:
    // 0x204b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204b78: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x204b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x204B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B7Cu;
        // 0x204b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204B84u;
    // 0x204b84: 0x0  nop
    ctx->pc = 0x204b84u;
    // NOP
}
