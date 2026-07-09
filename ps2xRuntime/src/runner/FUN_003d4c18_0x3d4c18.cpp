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

// Function: FUN_003d4c18
// Address: 0x3d4c18 - 0x3d4cb8
void FUN_003d4c18_0x3d4c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4c18_0x3d4c18");
#endif

    switch (ctx->pc) {
        case 0x3d4c64u: goto label_3d4c64;
        case 0x3d4c98u: goto label_3d4c98;
        default: break;
    }

    ctx->pc = 0x3d4c18u;

    // 0x3d4c18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3d4c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3d4c1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3d4c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3d4c20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3d4c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3d4c24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d4c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4c28: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3d4c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3d4c2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d4c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4c30: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3d4c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3d4c34: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3d4c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4c38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d4c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d4c3c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D4C3Cu;
    {
        const bool branch_taken_0x3d4c3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D4C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4C3Cu;
        // 0x3d4c40: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4c3c) {
            ctx->pc = 0x3D4C4Cu;
            goto label_3d4c4c;
        }
    }
    ctx->pc = 0x3D4C44u;
    // 0x3d4c44: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d4c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d4c48: 0x24500058  addiu       $s0, $v0, 0x58
    ctx->pc = 0x3d4c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
label_3d4c4c:
    // 0x3d4c4c: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3d4c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3d4c50: 0x3c067175  lui         $a2, 0x7175
    ctx->pc = 0x3d4c50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29045 << 16));
    // 0x3d4c54: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4c58: 0x34a57574  ori         $a1, $a1, 0x7574
    ctx->pc = 0x3d4c58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    // 0x3d4c5c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D4C5Cu;
    SET_GPR_U32(ctx, 31, 0x3D4C64u);
    ctx->pc = 0x3D4C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4C5Cu;
    // 0x3d4c60: 0x34c66572  ori         $a2, $a2, 0x6572 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25970);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D4C5Cu, 0x3D4C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4C64u;
label_3d4c64:
    // 0x3d4c64: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3d4c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d4c68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d4c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4c6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d4c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4c70: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3d4c70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4c74: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x3d4c74u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4c78: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x3d4c78u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4c7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d4c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d4c80: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4c84: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3d4c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3d4c88: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3d4c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3d4c8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d4c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4c90: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D4C90u;
    SET_GPR_U32(ctx, 31, 0x3D4C98u);
    ctx->pc = 0x3D4C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4C90u;
    // 0x3d4c94: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D4C90u, 0x3D4C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4C98u;
label_3d4c98:
    // 0x3d4c98: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3d4c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4c9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3d4c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d4ca0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3d4ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d4ca4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3d4ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d4ca8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3d4ca8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d4cac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d4cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4CB0u;
        // 0x3d4cb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4CB8u;
}
