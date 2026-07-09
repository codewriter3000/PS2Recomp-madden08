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

// Function: FUN_00393ad0
// Address: 0x393ad0 - 0x393b1c
void FUN_00393ad0_0x393ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393ad0_0x393ad0");
#endif

    switch (ctx->pc) {
        case 0x393af8u: goto label_393af8;
        case 0x393b0cu: goto label_393b0c;
        default: break;
    }

    ctx->pc = 0x393ad0u;

    // 0x393ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x393ad4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x393ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x393adc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393adcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393ae0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393ae4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x393ae8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x393ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393aec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x393aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x393af0: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x393AF0u;
    SET_GPR_U32(ctx, 31, 0x393AF8u);
    ctx->pc = 0x393AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393AF0u;
    // 0x393af4: 0x24c60bb8  addiu       $a2, $a2, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x393AF0u, 0x393AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393AF8u;
label_393af8:
    // 0x393af8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x393afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393b00: 0x24a512a0  addiu       $a1, $a1, 0x12A0
    ctx->pc = 0x393b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4768));
    // 0x393b04: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393B04u;
    SET_GPR_U32(ctx, 31, 0x393B0Cu);
    ctx->pc = 0x393B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393B04u;
    // 0x393b08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393B04u, 0x393B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393B0Cu;
label_393b0c:
    // 0x393b0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x393b10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x393b14: 0x3e00008  jr          $ra
    ctx->pc = 0x393B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B14u;
        // 0x393b18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393B1Cu;
}
