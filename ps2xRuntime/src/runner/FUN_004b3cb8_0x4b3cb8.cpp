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

// Function: FUN_004b3cb8
// Address: 0x4b3cb8 - 0x4b3d18
void FUN_004b3cb8_0x4b3cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b3cb8_0x4b3cb8");
#endif

    switch (ctx->pc) {
        case 0x4b3ce4u: goto label_4b3ce4;
        case 0x4b3cfcu: goto label_4b3cfc;
        default: break;
    }

    ctx->pc = 0x4b3cb8u;

    // 0x4b3cb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b3cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b3cbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b3cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b3cc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b3cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b3cc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b3cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3cc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b3cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b3ccc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4b3cccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3cd0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b3cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4b3cd4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4b3cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3cd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b3cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b3cdc: 0xc12cf0c  jal         func_4B3C30
    ctx->pc = 0x4B3CDCu;
    SET_GPR_U32(ctx, 31, 0x4B3CE4u);
    ctx->pc = 0x4B3CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3CDCu;
    // 0x4b3ce0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3C30u, 0x4B3CDCu, 0x4B3CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3CE4u;
label_4b3ce4:
    // 0x4b3ce4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b3ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3ce8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b3ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3cec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4b3cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3cf0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4b3cf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3cf4: 0xc12cb02  jal         func_4B2C08
    ctx->pc = 0x4B3CF4u;
    SET_GPR_U32(ctx, 31, 0x4B3CFCu);
    ctx->pc = 0x4B3CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3CF4u;
    // 0x4b3cf8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2C08u, 0x4B3CF4u, 0x4B3CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3CFCu;
label_4b3cfc:
    // 0x4b3cfc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b3cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b3d00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b3d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b3d04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b3d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b3d08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b3d08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b3d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b3d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b3d10: 0x3e00008  jr          $ra
    ctx->pc = 0x4B3D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B3D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3D10u;
        // 0x4b3d14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B3D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3D18u;
}
