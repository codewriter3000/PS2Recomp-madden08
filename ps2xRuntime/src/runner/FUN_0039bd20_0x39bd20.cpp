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

// Function: FUN_0039bd20
// Address: 0x39bd20 - 0x39bdc4
void FUN_0039bd20_0x39bd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bd20_0x39bd20");
#endif

    switch (ctx->pc) {
        case 0x39bd44u: goto label_39bd44;
        case 0x39bd5cu: goto label_39bd5c;
        case 0x39bd6cu: goto label_39bd6c;
        case 0x39bd78u: goto label_39bd78;
        case 0x39bd80u: goto label_39bd80;
        case 0x39bd94u: goto label_39bd94;
        default: break;
    }

    ctx->pc = 0x39bd20u;

    // 0x39bd20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39bd24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bd28: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39bd2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39bd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x39bd30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39bd34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39BD34u;
    {
        const bool branch_taken_0x39bd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD34u;
        // 0x39bd38: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bd34) {
            ctx->pc = 0x39BD4Cu;
            goto label_39bd4c;
        }
    }
    ctx->pc = 0x39BD3Cu;
    // 0x39bd3c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BD3Cu;
    SET_GPR_U32(ctx, 31, 0x39BD44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BD3Cu, 0x39BD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD44u;
label_39bd44:
    // 0x39bd44: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x39BD44u;
    {
        const bool branch_taken_0x39bd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD44u;
        // 0x39bd48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bd44) {
            ctx->pc = 0x39BDB0u;
            goto label_39bdb0;
        }
    }
    ctx->pc = 0x39BD4Cu;
label_39bd4c:
    // 0x39bd4c: 0x8f923938  lw          $s2, 0x3938($gp)
    ctx->pc = 0x39bd4cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39bd50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39bd50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bd54: 0xc0e1a2a  jal         func_3868A8
    ctx->pc = 0x39BD54u;
    SET_GPR_U32(ctx, 31, 0x39BD5Cu);
    ctx->pc = 0x39BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD54u;
    // 0x39bd58: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3868A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3868A8u, 0x39BD54u, 0x39BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD5Cu;
label_39bd5c:
    // 0x39bd5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39bd5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bd60: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39bd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39bd64: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39BD64u;
    SET_GPR_U32(ctx, 31, 0x39BD6Cu);
    ctx->pc = 0x39BD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD64u;
    // 0x39bd68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39BD64u, 0x39BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD6Cu;
label_39bd6c:
    // 0x39bd6c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x39BD6Cu;
    {
        const bool branch_taken_0x39bd6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD6Cu;
        // 0x39bd70: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bd6c) {
            ctx->pc = 0x39BDA8u;
            goto label_39bda8;
        }
    }
    ctx->pc = 0x39BD74u;
    // 0x39bd74: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x39bd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_39bd78:
    // 0x39bd78: 0xc0e1a5c  jal         func_386970
    ctx->pc = 0x39BD78u;
    SET_GPR_U32(ctx, 31, 0x39BD80u);
    ctx->pc = 0x39BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD78u;
    // 0x39bd7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386970u, 0x39BD78u, 0x39BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD80u;
label_39bd80:
    // 0x39bd80: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39bd84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39bd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bd88: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39bd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39bd8c: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39BD8Cu;
    SET_GPR_U32(ctx, 31, 0x39BD94u);
    ctx->pc = 0x39BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD8Cu;
    // 0x39bd90: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39BD8Cu, 0x39BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD94u;
label_39bd94:
    // 0x39bd94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39bd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39bd98: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39bd98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39bd9c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x39BD9Cu;
    {
        const bool branch_taken_0x39bd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39bd9c) {
            ctx->pc = 0x39BDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39BD9Cu;
            // 0x39bda0: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39BD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39bd78;
        }
    }
    ctx->pc = 0x39BDA4u;
    // 0x39bda4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39bda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39bda8:
    // 0x39bda8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39bda8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39bdac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39bdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39bdb0:
    // 0x39bdb0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39bdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39bdb4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39bdb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39bdb8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39bdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39bdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x39BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDBCu;
        // 0x39bdc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BDC4u;
}
