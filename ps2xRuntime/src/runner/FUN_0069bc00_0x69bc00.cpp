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

// Function: FUN_0069bc00
// Address: 0x69bc00 - 0x69bc70
void FUN_0069bc00_0x69bc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069bc00_0x69bc00");
#endif

    switch (ctx->pc) {
        case 0x69bc48u: goto label_69bc48;
        case 0x69bc58u: goto label_69bc58;
        default: break;
    }

    ctx->pc = 0x69bc00u;

    // 0x69bc00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x69bc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69bc04: 0x8f88b264  lw          $t0, -0x4D9C($gp)
    ctx->pc = 0x69bc04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947428)));
    // 0x69bc08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x69bc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x69bc0c: 0x3c065054  lui         $a2, 0x5054
    ctx->pc = 0x69bc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20564 << 16));
    // 0x69bc10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x69bc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x69bc14: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x69bc14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x69bc18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x69bc18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x69bc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69bc20: 0x26103ef8  addiu       $s0, $s0, 0x3EF8
    ctx->pc = 0x69bc20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16120));
    // 0x69bc24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x69bc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc28: 0x8f89b260  lw          $t1, -0x4DA0($gp)
    ctx->pc = 0x69bc28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947424)));
    // 0x69bc2c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69bc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69bc30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69bc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69bc34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x69bc34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc38: 0x24a5f898  addiu       $a1, $a1, -0x768
    ctx->pc = 0x69bc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965400));
    // 0x69bc3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69bc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69BC40u;
    SET_GPR_U32(ctx, 31, 0x69BC48u);
    ctx->pc = 0x69BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BC40u;
    // 0x69bc44: 0x34c6444c  ori         $a2, $a2, 0x444C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17484);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69BC40u, 0x69BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BC48u;
label_69bc48:
    // 0x69bc48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69bc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69bc4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69BC50u;
    SET_GPR_U32(ctx, 31, 0x69BC58u);
    ctx->pc = 0x69BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BC50u;
    // 0x69bc54: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69BC50u, 0x69BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BC58u;
label_69bc58:
    // 0x69bc58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x69bc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69bc5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x69bc5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69bc60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x69bc60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69bc64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69bc64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69bc68: 0x3e00008  jr          $ra
    ctx->pc = 0x69BC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BC68u;
        // 0x69bc6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BC70u;
}
