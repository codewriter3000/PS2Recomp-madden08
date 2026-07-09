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

// Function: FUN_001f7fa0
// Address: 0x1f7fa0 - 0x1f8020
void FUN_001f7fa0_0x1f7fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f7fa0_0x1f7fa0");
#endif

    switch (ctx->pc) {
        case 0x1f7fd4u: goto label_1f7fd4;
        case 0x1f800cu: goto label_1f800c;
        default: break;
    }

    ctx->pc = 0x1f7fa0u;

    // 0x1f7fa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f7fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f7fa4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f7fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f7fa8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f7fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7fac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f7facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7fb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1f7fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1f7fb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f7fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7fb8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7fbc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f7fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f7fc0: 0x24a5e7d0  addiu       $a1, $a1, -0x1830
    ctx->pc = 0x1f7fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961104));
    // 0x1f7fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7fc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f7fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f7fcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7FCCu;
    SET_GPR_U32(ctx, 31, 0x1F7FD4u);
    ctx->pc = 0x1F7FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7FCCu;
    // 0x1f7fd0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7FCCu, 0x1F7FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7FD4u;
label_1f7fd4:
    // 0x1f7fd4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1F7FD4u;
    {
        const bool branch_taken_0x1f7fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7fd4) {
            ctx->pc = 0x1F7FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7FD4u;
            // 0x1f7fd8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8010u;
            goto label_1f8010;
        }
    }
    ctx->pc = 0x1F7FDCu;
    // 0x1f7fdc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1f7fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7fe0: 0x240307ff  addiu       $v1, $zero, 0x7FF
    ctx->pc = 0x1f7fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1f7fe4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7fe8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f7fe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7fec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1f7fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f7ff0: 0x24a5e808  addiu       $a1, $a1, -0x17F8
    ctx->pc = 0x1f7ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961160));
    // 0x1f7ff4: 0x2c460800  sltiu       $a2, $v0, 0x800
    ctx->pc = 0x1f7ff4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1f7ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ffc: 0x46180b  movn        $v1, $v0, $a2
    ctx->pc = 0x1f7ffcu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x1f8000: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1f8000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8004: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F8004u;
    SET_GPR_U32(ctx, 31, 0x1F800Cu);
    ctx->pc = 0x1F8008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8004u;
    // 0x1f8008: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F8004u, 0x1F800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F800Cu;
label_1f800c:
    // 0x1f800c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1f800cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1f8010:
    // 0x1f8010: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f8010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8014: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f8014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8018: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8018u;
        // 0x1f801c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8020u;
}
