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

// Function: sub_003ABFA0
// Address: 0x3abfa0 - 0x3abfe8
void sub_003ABFA0_0x3abfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ABFA0_0x3abfa0");
#endif

    switch (ctx->pc) {
        case 0x3abfc0u: goto label_3abfc0;
        case 0x3abfd0u: goto label_3abfd0;
        default: break;
    }

    ctx->pc = 0x3abfa0u;

    // 0x3abfa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3abfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3abfa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3abfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3abfa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3abfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3abfac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3abfacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abfb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3abfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3abfb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3abfb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abfb8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3ABFB8u;
    SET_GPR_U32(ctx, 31, 0x3ABFC0u);
    ctx->pc = 0x3ABFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABFB8u;
    // 0x3abfbc: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3ABFB8u, 0x3ABFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABFC0u;
label_3abfc0:
    // 0x3abfc0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3abfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3abfc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3abfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abfc8: 0xc0bc4c6  jal         func_2F1318
    ctx->pc = 0x3ABFC8u;
    SET_GPR_U32(ctx, 31, 0x3ABFD0u);
    ctx->pc = 0x3ABFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABFC8u;
    // 0x3abfcc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x3ABFC8u, 0x3ABFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABFD0u;
label_3abfd0:
    // 0x3abfd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3abfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3abfd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3abfd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3abfd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3abfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3abfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABFDCu;
        // 0x3abfe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABFE4u;
    // 0x3abfe4: 0x0  nop
    ctx->pc = 0x3abfe4u;
    // NOP
}
