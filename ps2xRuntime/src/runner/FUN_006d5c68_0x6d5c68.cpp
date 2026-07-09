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

// Function: FUN_006d5c68
// Address: 0x6d5c68 - 0x6d5cb8
void FUN_006d5c68_0x6d5c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d5c68_0x6d5c68");
#endif

    switch (ctx->pc) {
        case 0x6d5c98u: goto label_6d5c98;
        case 0x6d5ca8u: goto label_6d5ca8;
        default: break;
    }

    ctx->pc = 0x6d5c68u;

    // 0x6d5c68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d5c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d5c6c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6d5c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6d5c70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d5c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d5c74: 0x24c6ce80  addiu       $a2, $a2, -0x3180
    ctx->pc = 0x6d5c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954624));
    // 0x6d5c78: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6d5c78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6d5c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d5c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d5c80: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d5c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d5c84: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6d5c84u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CE84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CE84u, _value); } while (0);
    // 0x6d5c88: 0x24a5a5a0  addiu       $a1, $a1, -0x5A60
    ctx->pc = 0x6d5c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944160));
    // 0x6d5c8c: 0x2787c164  addiu       $a3, $gp, -0x3E9C
    ctx->pc = 0x6d5c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294951268));
    // 0x6d5c90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D5C90u;
    SET_GPR_U32(ctx, 31, 0x6D5C98u);
    ctx->pc = 0x6D5C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5C90u;
    // 0x6d5c94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D5C90u, 0x6D5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5C98u;
label_6d5c98:
    // 0x6d5c98: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D5C98u;
    {
        const bool branch_taken_0x6d5c98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5C98u;
        // 0x6d5c9c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5c98) {
            ctx->pc = 0x6D5CACu;
            goto label_6d5cac;
        }
    }
    ctx->pc = 0x6D5CA0u;
    // 0x6d5ca0: 0xc1b5766  jal         func_6D5D98
    ctx->pc = 0x6D5CA0u;
    SET_GPR_U32(ctx, 31, 0x6D5CA8u);
    ctx->pc = 0x6D5CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5CA0u;
    // 0x6d5ca4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5D98u, 0x6D5CA0u, 0x6D5CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5CA8u;
label_6d5ca8:
    // 0x6d5ca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d5ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6d5cac:
    // 0x6d5cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d5cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d5cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5CB0u;
        // 0x6d5cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5CB8u;
}
