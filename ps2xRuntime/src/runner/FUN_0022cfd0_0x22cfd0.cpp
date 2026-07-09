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

// Function: FUN_0022cfd0
// Address: 0x22cfd0 - 0x22d020
void FUN_0022cfd0_0x22cfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022cfd0_0x22cfd0");
#endif

    switch (ctx->pc) {
        case 0x22cfe8u: goto label_22cfe8;
        case 0x22cff4u: goto label_22cff4;
        case 0x22d004u: goto label_22d004;
        default: break;
    }

    ctx->pc = 0x22cfd0u;

    // 0x22cfd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22cfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22cfd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22cfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22cfd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22cfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22cfdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22cfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22cfe0: 0xc087492  jal         func_21D248
    ctx->pc = 0x22CFE0u;
    SET_GPR_U32(ctx, 31, 0x22CFE8u);
    ctx->pc = 0x22CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CFE0u;
    // 0x22cfe4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D248u, 0x22CFE0u, 0x22CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFE8u;
label_22cfe8:
    // 0x22cfe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22cfe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cfec: 0xc08b3c8  jal         func_22CF20
    ctx->pc = 0x22CFECu;
    SET_GPR_U32(ctx, 31, 0x22CFF4u);
    ctx->pc = 0x22CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CFECu;
    // 0x22cff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CF20u, 0x22CFECu, 0x22CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFF4u;
label_22cff4:
    // 0x22cff4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22CFF4u;
    {
        const bool branch_taken_0x22cff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFF4u;
        // 0x22cff8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cff4) {
            ctx->pc = 0x22D00Cu;
            goto label_22d00c;
        }
    }
    ctx->pc = 0x22CFFCu;
    // 0x22cffc: 0xc087644  jal         func_21D910
    ctx->pc = 0x22CFFCu;
    SET_GPR_U32(ctx, 31, 0x22D004u);
    ctx->pc = 0x22D000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CFFCu;
    // 0x22d000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D910u, 0x22CFFCu, 0x22D004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D004u;
label_22d004:
    // 0x22d004: 0x2c510003  sltiu       $s1, $v0, 0x3
    ctx->pc = 0x22d004u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x22d008: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22d008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22d00c:
    // 0x22d00c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22d00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d010: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d018: 0x3e00008  jr          $ra
    ctx->pc = 0x22D018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D018u;
        // 0x22d01c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D020u;
}
