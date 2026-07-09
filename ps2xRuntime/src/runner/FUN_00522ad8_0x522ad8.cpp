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

// Function: FUN_00522ad8
// Address: 0x522ad8 - 0x522b10
void FUN_00522ad8_0x522ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522ad8_0x522ad8");
#endif

    switch (ctx->pc) {
        case 0x522aecu: goto label_522aec;
        default: break;
    }

    ctx->pc = 0x522ad8u;

    // 0x522ad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x522adc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x522adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x522ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522ae4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x522AE4u;
    SET_GPR_U32(ctx, 31, 0x522AECu);
    ctx->pc = 0x522AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522AE4u;
    // 0x522ae8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x522AE4u, 0x522AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522AECu;
label_522aec:
    // 0x522aec: 0x8e030094  lw          $v1, 0x94($s0)
    ctx->pc = 0x522aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x522af0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522af4: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x522af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x522af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522afc: 0x3202b  sltu        $a0, $zero, $v1
    ctx->pc = 0x522afcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x522b00: 0x441826  xor         $v1, $v0, $a0
    ctx->pc = 0x522b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x522b04: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x522b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x522b08: 0x3e00008  jr          $ra
    ctx->pc = 0x522B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522B08u;
        // 0x522b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522B10u;
}
