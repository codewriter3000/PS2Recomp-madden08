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

// Function: FUN_003d49f0
// Address: 0x3d49f0 - 0x3d4a78
void FUN_003d49f0_0x3d49f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d49f0_0x3d49f0");
#endif

    switch (ctx->pc) {
        case 0x3d4a28u: goto label_3d4a28;
        case 0x3d4a5cu: goto label_3d4a5c;
        default: break;
    }

    ctx->pc = 0x3d49f0u;

    // 0x3d49f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d49f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d49f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d49f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d49f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d49f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d49fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d49fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4a00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d4a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d4a04: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3d4a04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4a08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4a0c: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3d4a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3d4a10: 0x3c06636f  lui         $a2, 0x636F
    ctx->pc = 0x3d4a10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25455 << 16));
    // 0x3d4a14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d4a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d4a18: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4a1c: 0x34a57574  ori         $a1, $a1, 0x7574
    ctx->pc = 0x3d4a1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    // 0x3d4a20: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D4A20u;
    SET_GPR_U32(ctx, 31, 0x3D4A28u);
    ctx->pc = 0x3D4A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4A20u;
    // 0x3d4a24: 0x34c66e6e  ori         $a2, $a2, 0x6E6E (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28270);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D4A20u, 0x3D4A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4A28u;
label_3d4a28:
    // 0x3d4a28: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3d4a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d4a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d4a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4a30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d4a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4a34: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3d4a34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4a38: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3d4a38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4a3c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d4a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d4a40: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3d4a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3d4a44: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4a48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d4a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4a4c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3d4a4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d4a50: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d4a50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4a54: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D4A54u;
    SET_GPR_U32(ctx, 31, 0x3D4A5Cu);
    ctx->pc = 0x3D4A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4A54u;
    // 0x3d4a58: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D4A54u, 0x3D4A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4A5Cu;
label_3d4a5c:
    // 0x3d4a5c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3d4a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4a60: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d4a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d4a64: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d4a64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d4a68: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d4a68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d4a6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d4a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4a70: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4A70u;
        // 0x3d4a74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4A78u;
}
