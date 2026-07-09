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

// Function: FUN_00285890
// Address: 0x285890 - 0x285918
void FUN_00285890_0x285890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00285890_0x285890");
#endif

    switch (ctx->pc) {
        case 0x2858f0u: goto label_2858f0;
        case 0x285900u: goto label_285900;
        default: break;
    }

    ctx->pc = 0x285890u;

    // 0x285890: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x285890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x285894: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x285894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x285898: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x285898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x28589c: 0x2782f670  addiu       $v0, $gp, -0x990
    ctx->pc = 0x28589cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964848));
    // 0x2858a0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2858a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2858a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2858a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2858a8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2858a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2858ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2858acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2858b0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2858b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2858b4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2858b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2858b8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x2858b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2858bc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2858bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2858c0: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x2858c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2858c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2858c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2858c8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2858c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2858cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2858ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2858d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2858d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2858d4: 0x24a54798  addiu       $a1, $a1, 0x4798
    ctx->pc = 0x2858d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18328));
    // 0x2858d8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x2858d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x2858dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2858dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2858e0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2858e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2858e4: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x2858e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2858e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2858E8u;
    SET_GPR_U32(ctx, 31, 0x2858F0u);
    ctx->pc = 0x2858ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2858E8u;
    // 0x2858ec: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2858E8u, 0x2858F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2858F0u;
label_2858f0:
    // 0x2858f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2858f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2858f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2858f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2858f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2858F8u;
    SET_GPR_U32(ctx, 31, 0x285900u);
    ctx->pc = 0x2858FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2858F8u;
    // 0x2858fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2858F8u, 0x285900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285900u;
label_285900:
    // 0x285900: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x285900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x285904: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x285904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x285908: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x285908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28590c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x28590cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x285910: 0x3e00008  jr          $ra
    ctx->pc = 0x285910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285910u;
        // 0x285914: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285918u;
}
