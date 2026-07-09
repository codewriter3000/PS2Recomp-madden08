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

// Function: sub_003DFC68
// Address: 0x3dfc68 - 0x3dfd00
void sub_003DFC68_0x3dfc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DFC68_0x3dfc68");
#endif

    switch (ctx->pc) {
        case 0x3dfcacu: goto label_3dfcac;
        case 0x3dfce0u: goto label_3dfce0;
        default: break;
    }

    ctx->pc = 0x3dfc68u;

    // 0x3dfc68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3dfc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3dfc6c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3dfc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3dfc70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3dfc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3dfc74: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3dfc74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3dfc78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3dfc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3dfc7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3dfc7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc80: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x3dfc80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x3dfc84: 0x26104a80  addiu       $s0, $s0, 0x4A80
    ctx->pc = 0x3dfc84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19072));
    // 0x3dfc88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dfc88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc8c: 0x3c057069  lui         $a1, 0x7069
    ctx->pc = 0x3dfc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28777 << 16));
    // 0x3dfc90: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3dfc90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
    // 0x3dfc94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3dfc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3dfc98: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x3dfc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x3dfc9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dfc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfca0: 0x34a56e67  ori         $a1, $a1, 0x6E67
    ctx->pc = 0x3dfca0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28263);
    // 0x3dfca4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DFCA4u;
    SET_GPR_U32(ctx, 31, 0x3DFCACu);
    ctx->pc = 0x3DFCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFCA4u;
    // 0x3dfca8: 0x34c6726c  ori         $a2, $a2, 0x726C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DFCA4u, 0x3DFCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFCACu;
label_3dfcac:
    // 0x3dfcac: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3dfcacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3dfcb0: 0x27a20014  addiu       $v0, $sp, 0x14
    ctx->pc = 0x3dfcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x3dfcb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3dfcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dfcb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dfcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfcbc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3dfcbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfcc0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3dfcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3dfcc4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3dfcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3dfcc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3dfcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dfccc: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3dfcccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3dfcd0: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x3dfcd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3dfcd4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3dfcd4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfcd8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DFCD8u;
    SET_GPR_U32(ctx, 31, 0x3DFCE0u);
    ctx->pc = 0x3DFCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFCD8u;
    // 0x3dfcdc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DFCD8u, 0x3DFCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFCE0u;
label_3dfce0:
    // 0x3dfce0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x3dfce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3dfce4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3dfce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dfce8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3dfce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dfcec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3dfcecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dfcf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3dfcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dfcf4: 0x3e00008  jr          $ra
    ctx->pc = 0x3DFCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DFCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFCF4u;
        // 0x3dfcf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DFCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DFCFCu;
    // 0x3dfcfc: 0x0  nop
    ctx->pc = 0x3dfcfcu;
    // NOP
}
