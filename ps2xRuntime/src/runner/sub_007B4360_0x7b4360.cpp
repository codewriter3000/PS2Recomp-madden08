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

// Function: sub_007B4360
// Address: 0x7b4360 - 0x7b43e0
void sub_007B4360_0x7b4360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B4360_0x7b4360");
#endif

    switch (ctx->pc) {
        case 0x7b43d0u: goto label_7b43d0;
        default: break;
    }

    ctx->pc = 0x7b4360u;

    // 0x7b4360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b4360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b4364: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x7b4364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7b4368: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7b4368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
    // 0x7b436c: 0x3c03007b  lui         $v1, 0x7B
    ctx->pc = 0x7b436cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)123 << 16));
    // 0x7b4370: 0x244242b8  addiu       $v0, $v0, 0x42B8
    ctx->pc = 0x7b4370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17080));
    // 0x7b4374: 0x24634358  addiu       $v1, $v1, 0x4358
    ctx->pc = 0x7b4374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17240));
    // 0x7b4378: 0x240c0010  addiu       $t4, $zero, 0x10
    ctx->pc = 0x7b4378u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7b437c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x7b437cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x7b4380: 0x3c05007b  lui         $a1, 0x7B
    ctx->pc = 0x7b4380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
    // 0x7b4384: 0x3c06007b  lui         $a2, 0x7B
    ctx->pc = 0x7b4384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)123 << 16));
    // 0x7b4388: 0x3c07007b  lui         $a3, 0x7B
    ctx->pc = 0x7b4388u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)123 << 16));
    // 0x7b438c: 0x3c08007b  lui         $t0, 0x7B
    ctx->pc = 0x7b438cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)123 << 16));
    // 0x7b4390: 0x3c09007b  lui         $t1, 0x7B
    ctx->pc = 0x7b4390u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)123 << 16));
    // 0x7b4394: 0x3c0a007b  lui         $t2, 0x7B
    ctx->pc = 0x7b4394u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)123 << 16));
    // 0x7b4398: 0x3c0b007b  lui         $t3, 0x7B
    ctx->pc = 0x7b4398u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)123 << 16));
    // 0x7b439c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7b439cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7b43a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7b43a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7b43a4: 0x24a53fd8  addiu       $a1, $a1, 0x3FD8
    ctx->pc = 0x7b43a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16344));
    // 0x7b43a8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7b43a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7b43ac: 0x24c63fe8  addiu       $a2, $a2, 0x3FE8
    ctx->pc = 0x7b43acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16360));
    // 0x7b43b0: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x7b43b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x7b43b4: 0x24e74120  addiu       $a3, $a3, 0x4120
    ctx->pc = 0x7b43b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16672));
    // 0x7b43b8: 0x25084018  addiu       $t0, $t0, 0x4018
    ctx->pc = 0x7b43b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16408));
    // 0x7b43bc: 0x25294140  addiu       $t1, $t1, 0x4140
    ctx->pc = 0x7b43bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16704));
    // 0x7b43c0: 0x254a41b0  addiu       $t2, $t2, 0x41B0
    ctx->pc = 0x7b43c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16816));
    // 0x7b43c4: 0x256b4210  addiu       $t3, $t3, 0x4210
    ctx->pc = 0x7b43c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16912));
    // 0x7b43c8: 0xc1ecda8  jal         func_7B36A0
    ctx->pc = 0x7B43C8u;
    SET_GPR_U32(ctx, 31, 0x7B43D0u);
    ctx->pc = 0x7B43CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B43C8u;
    // 0x7b43cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B36A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B36A0u, 0x7B43C8u, 0x7B43D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B43D0u;
label_7b43d0:
    // 0x7b43d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7b43d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b43d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B43D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B43D4u;
        // 0x7b43d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B43D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B43DCu;
    // 0x7b43dc: 0x0  nop
    ctx->pc = 0x7b43dcu;
    // NOP
}
