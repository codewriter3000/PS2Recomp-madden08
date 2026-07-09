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

// Function: FUN_00401e20
// Address: 0x401e20 - 0x401ed8
void FUN_00401e20_0x401e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00401e20_0x401e20");
#endif

    switch (ctx->pc) {
        case 0x401e58u: goto label_401e58;
        case 0x401e70u: goto label_401e70;
        case 0x401e88u: goto label_401e88;
        case 0x401e90u: goto label_401e90;
        case 0x401eacu: goto label_401eac;
        default: break;
    }

    ctx->pc = 0x401e20u;

    // 0x401e20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x401e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x401e24: 0x240601a8  addiu       $a2, $zero, 0x1A8
    ctx->pc = 0x401e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 424));
    // 0x401e28: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x401e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x401e2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x401e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x401e30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x401e30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x401e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x401e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x401e3c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x401e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x401e40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x401e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e44: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x401e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x401e48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x401e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x401e50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x401E50u;
    SET_GPR_U32(ctx, 31, 0x401E58u);
    ctx->pc = 0x401E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401E50u;
    // 0x401e54: 0x26500314  addiu       $s0, $s2, 0x314 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 788));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x401E50u, 0x401E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401E58u;
label_401e58:
    // 0x401e58: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x401e58u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x401e5c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401e60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x401e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e64: 0x24a52cf8  addiu       $a1, $a1, 0x2CF8
    ctx->pc = 0x401e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11512));
    // 0x401e68: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401E68u;
    SET_GPR_U32(ctx, 31, 0x401E70u);
    ctx->pc = 0x401E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401E68u;
    // 0x401e6c: 0x2413002d  addiu       $s3, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401E68u, 0x401E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401E70u;
label_401e70:
    // 0x401e70: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x401e70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x401e74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x401e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e78: 0x24e72a68  addiu       $a3, $a3, 0x2A68
    ctx->pc = 0x401e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10856));
    // 0x401e7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x401e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e80: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401E80u;
    SET_GPR_U32(ctx, 31, 0x401E88u);
    ctx->pc = 0x401E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401E80u;
    // 0x401e84: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401E80u, 0x401E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401E88u;
label_401e88:
    // 0x401e88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x401e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e8c: 0x2133018  mult        $a2, $s0, $s3
    ctx->pc = 0x401e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_401e90:
    // 0x401e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401e94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x401e94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x401e98: 0x26852d28  addiu       $a1, $s4, 0x2D28
    ctx->pc = 0x401e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 11560));
    // 0x401e9c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401ea0: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x401ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x401ea4: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401EA4u;
    SET_GPR_U32(ctx, 31, 0x401EACu);
    ctx->pc = 0x401EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401EA4u;
    // 0x401ea8: 0x2263021  addu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401EA4u, 0x401EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401EACu;
label_401eac:
    // 0x401eac: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x401eacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x401eb0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x401EB0u;
    {
        const bool branch_taken_0x401eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x401eb0) {
            ctx->pc = 0x401EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x401EB0u;
            // 0x401eb4: 0x2133018  mult        $a2, $s0, $s3 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x401E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_401e90;
        }
    }
    ctx->pc = 0x401EB8u;
    // 0x401eb8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x401eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x401ebc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x401ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x401ec0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x401ec0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x401ec4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x401ec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x401ec8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x401ec8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x401ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x401eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x401ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x401ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x401ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401ED0u;
        // 0x401ed4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x401ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x401ED8u;
}
