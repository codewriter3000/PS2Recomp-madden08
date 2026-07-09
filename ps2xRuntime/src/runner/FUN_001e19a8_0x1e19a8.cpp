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

// Function: FUN_001e19a8
// Address: 0x1e19a8 - 0x1e19f8
void FUN_001e19a8_0x1e19a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e19a8_0x1e19a8");
#endif

    switch (ctx->pc) {
        case 0x1e19d0u: goto label_1e19d0;
        default: break;
    }

    ctx->pc = 0x1e19a8u;

    // 0x1e19a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e19a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e19ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e19acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e19b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1e19b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1e19b4: 0x24a5a0c0  addiu       $a1, $a1, -0x5F40
    ctx->pc = 0x1e19b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942912));
    // 0x1e19b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e19b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e19bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e19bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e19c0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1e19c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e19c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e19c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e19c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E19C8u;
    SET_GPR_U32(ctx, 31, 0x1E19D0u);
    ctx->pc = 0x1E19CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E19C8u;
    // 0x1e19cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E19C8u, 0x1E19D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E19D0u;
label_1e19d0:
    // 0x1e19d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e19d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e19d4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E19D4u;
    {
        const bool branch_taken_0x1e19d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e19d4) {
            ctx->pc = 0x1E19D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E19D4u;
            // 0x1e19d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E19E8u;
            goto label_1e19e8;
        }
    }
    ctx->pc = 0x1E19DCu;
    // 0x1e19dc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1e19dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e19e0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1e19e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e19e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e19e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e19e8:
    // 0x1e19e8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1e19e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e19ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e19ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e19f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E19F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E19F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E19F0u;
        // 0x1e19f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E19F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E19F8u;
}
