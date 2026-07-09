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

// Function: FUN_00599350
// Address: 0x599350 - 0x5993d8
void FUN_00599350_0x599350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00599350_0x599350");
#endif

    switch (ctx->pc) {
        case 0x599384u: goto label_599384;
        case 0x599394u: goto label_599394;
        case 0x5993a8u: goto label_5993a8;
        case 0x5993c0u: goto label_5993c0;
        default: break;
    }

    ctx->pc = 0x599350u;

    // 0x599350: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x599350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x599354: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x599354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x599358: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x599358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59935c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x59935cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599360: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x599360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x599364: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x599364u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599368: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x599368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x59936c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x59936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x599370: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x599370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599374: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x599374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x599378: 0x24a59338  addiu       $a1, $a1, -0x6CC8
    ctx->pc = 0x599378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939448));
    // 0x59937c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x59937Cu;
    SET_GPR_U32(ctx, 31, 0x599384u);
    ctx->pc = 0x599380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59937Cu;
    // 0x599380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x59937Cu, 0x599384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599384u;
label_599384:
    // 0x599384: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x599384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x599388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59938c: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x59938Cu;
    SET_GPR_U32(ctx, 31, 0x599394u);
    ctx->pc = 0x599390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59938Cu;
    // 0x599390: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x59938Cu, 0x599394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599394u;
label_599394:
    // 0x599394: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x599394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599398: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x599398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59939c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x59939cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5993a0: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x5993A0u;
    SET_GPR_U32(ctx, 31, 0x5993A8u);
    ctx->pc = 0x5993A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5993A0u;
    // 0x5993a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x5993A0u, 0x5993A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5993A8u;
label_5993a8:
    // 0x5993a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5993a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5993ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5993acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5993b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5993b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5993b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5993b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5993b8: 0xc166504  jal         func_599410
    ctx->pc = 0x5993B8u;
    SET_GPR_U32(ctx, 31, 0x5993C0u);
    ctx->pc = 0x5993BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5993B8u;
    // 0x5993bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599410u, 0x5993B8u, 0x5993C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5993C0u;
label_5993c0:
    // 0x5993c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5993c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5993c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5993c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5993c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5993c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5993cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5993ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5993d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5993D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5993D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5993D0u;
        // 0x5993d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5993D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5993D8u;
}
