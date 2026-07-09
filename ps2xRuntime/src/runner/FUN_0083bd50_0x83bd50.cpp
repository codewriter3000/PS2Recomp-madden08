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

// Function: FUN_0083bd50
// Address: 0x83bd50 - 0x83bdac
void FUN_0083bd50_0x83bd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083bd50_0x83bd50");
#endif

    switch (ctx->pc) {
        case 0x83bd74u: goto label_83bd74;
        default: break;
    }

    ctx->pc = 0x83bd50u;

    // 0x83bd50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83bd54: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x83bd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x83bd58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83bd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83bd5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83bd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bd60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83bd60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bd64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83bd68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83bd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83bd6c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83BD6Cu;
    SET_GPR_U32(ctx, 31, 0x83BD74u);
    ctx->pc = 0x83BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BD6Cu;
    // 0x83bd70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83BD6Cu, 0x83BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BD74u;
label_83bd74:
    // 0x83bd74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83bd74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bd78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83bd7c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x83bd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x83bd80: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x83bd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83bd84: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x83bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x83bd88: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83bd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83bd8c: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x83bd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x83bd90: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x83bd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83bd94: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x83bd94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x83bd98: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x83bd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x83bd9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83bd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83bda0: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x83bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x83bda4: 0x3e00008  jr          $ra
    ctx->pc = 0x83BDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDA4u;
        // 0x83bda8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BDACu;
}
