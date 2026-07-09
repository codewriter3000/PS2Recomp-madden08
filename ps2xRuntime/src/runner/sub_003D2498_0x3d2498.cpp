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

// Function: sub_003D2498
// Address: 0x3d2498 - 0x3d2528
void sub_003D2498_0x3d2498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2498_0x3d2498");
#endif

    switch (ctx->pc) {
        case 0x3d24d0u: goto label_3d24d0;
        case 0x3d2508u: goto label_3d2508;
        default: break;
    }

    ctx->pc = 0x3d2498u;

    // 0x3d2498: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d2498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d249c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d249cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d24a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d24a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d24a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d24a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d24a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d24a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d24ac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3d24acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d24b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d24b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d24b4: 0x3c056e65  lui         $a1, 0x6E65
    ctx->pc = 0x3d24b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28261 << 16));
    // 0x3d24b8: 0x3c066c69  lui         $a2, 0x6C69
    ctx->pc = 0x3d24b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27753 << 16));
    // 0x3d24bc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d24bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d24c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d24c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d24c4: 0x34a57477  ori         $a1, $a1, 0x7477
    ctx->pc = 0x3d24c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29815);
    // 0x3d24c8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D24C8u;
    SET_GPR_U32(ctx, 31, 0x3D24D0u);
    ctx->pc = 0x3D24CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D24C8u;
    // 0x3d24cc: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D24C8u, 0x3D24D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D24D0u;
label_3d24d0:
    // 0x3d24d0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3d24d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d24d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d24d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d24d8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x3d24d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x3d24dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d24dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d24e0: 0x8c66de2c  lw          $a2, -0x21D4($v1)
    ctx->pc = 0x3d24e0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x88DE2Cu));
    // 0x3d24e4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3d24e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d24e8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x3d24e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d24ec: 0x125a00  sll         $t3, $s2, 8
    ctx->pc = 0x3d24ecu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x3d24f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d24f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d24f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d24f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d24f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3d24f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3d24fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d24fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2500: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D2500u;
    SET_GPR_U32(ctx, 31, 0x3D2508u);
    ctx->pc = 0x3D2504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2500u;
    // 0x3d2504: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D2500u, 0x3D2508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2508u;
label_3d2508:
    // 0x3d2508: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3d2508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d250c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d250cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d2510: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d2510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d2514: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d2514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d2518: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d2518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d251c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D251Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D251Cu;
        // 0x3d2520: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D251Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2524u;
    // 0x3d2524: 0x0  nop
    ctx->pc = 0x3d2524u;
    // NOP
}
