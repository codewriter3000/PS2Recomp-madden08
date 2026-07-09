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

// Function: sub_007B36A0
// Address: 0x7b36a0 - 0x7b3750
void sub_007B36A0_0x7b36a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B36A0_0x7b36a0");
#endif

    switch (ctx->pc) {
        case 0x7b3710u: goto label_7b3710;
        case 0x7b3720u: goto label_7b3720;
        default: break;
    }

    ctx->pc = 0x7b36a0u;

    // 0x7b36a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b36a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b36a4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x7b36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7b36a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b36a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b36ac: 0x828818  mult        $s1, $a0, $v0
    ctx->pc = 0x7b36acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7b36b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b36b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b36b4: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7b36b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7b36b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b36b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7b36bc: 0x26102ae8  addiu       $s0, $s0, 0x2AE8
    ctx->pc = 0x7b36bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10984));
    // 0x7b36c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b36c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b36c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b36c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b36c8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x7b36c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b36cc: 0x2309821  addu        $s3, $s1, $s0
    ctx->pc = 0x7b36ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7b36d0: 0x8fac0050  lw          $t4, 0x50($sp)
    ctx->pc = 0x7b36d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b36d4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x7b36d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x7b36d8: 0x8fad0058  lw          $t5, 0x58($sp)
    ctx->pc = 0x7b36d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7b36dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b36dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b36e0: 0xae650000  sw          $a1, 0x0($s3)
    ctx->pc = 0x7b36e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 5));
    // 0x7b36e4: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x7b36e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x7b36e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b36e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b36ec: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x7b36ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x7b36f0: 0xaca8000c  sw          $t0, 0xC($a1)
    ctx->pc = 0x7b36f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 8));
    // 0x7b36f4: 0xac490010  sw          $t1, 0x10($v0)
    ctx->pc = 0x7b36f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 9));
    // 0x7b36f8: 0xac6a0014  sw          $t2, 0x14($v1)
    ctx->pc = 0x7b36f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 10));
    // 0x7b36fc: 0xacab0018  sw          $t3, 0x18($a1)
    ctx->pc = 0x7b36fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 11));
    // 0x7b3700: 0xac4c001c  sw          $t4, 0x1C($v0)
    ctx->pc = 0x7b3700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 12));
    // 0x7b3704: 0xac6d0020  sw          $t5, 0x20($v1)
    ctx->pc = 0x7b3704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 13));
    // 0x7b3708: 0xc1ecd46  jal         func_7B3518
    ctx->pc = 0x7B3708u;
    SET_GPR_U32(ctx, 31, 0x7B3710u);
    ctx->pc = 0x7B370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3708u;
    // 0x7b370c: 0x8fb20068  lw          $s2, 0x68($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x7B3708u, 0x7B3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3710u;
label_7b3710:
    // 0x7b3710: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x7b3710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x7b3714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b3714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3718: 0xc1ecd46  jal         func_7B3518
    ctx->pc = 0x7B3718u;
    SET_GPR_U32(ctx, 31, 0x7B3720u);
    ctx->pc = 0x7B371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3718u;
    // 0x7b371c: 0xac620024  sw          $v0, 0x24($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x7B3718u, 0x7B3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3720u;
label_7b3720:
    // 0x7b3720: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x7b3720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x7b3724: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b3724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b3728: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x7b3728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x7b372c: 0xa263002c  sb          $v1, 0x2C($s3)
    ctx->pc = 0x7b372cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x7b3730: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b3730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b3734: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b3734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b3738: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b3738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b373c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b373cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b3740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3744: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3744u;
        // 0x7b3748: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B374Cu;
    // 0x7b374c: 0x0  nop
    ctx->pc = 0x7b374cu;
    // NOP
}
