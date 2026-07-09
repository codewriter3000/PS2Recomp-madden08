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

// Function: FUN_007b70a8
// Address: 0x7b70a8 - 0x7b7128
void FUN_007b70a8_0x7b70a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b70a8_0x7b70a8");
#endif

    switch (ctx->pc) {
        case 0x7b70f0u: goto label_7b70f0;
        case 0x7b7104u: goto label_7b7104;
        case 0x7b7110u: goto label_7b7110;
        default: break;
    }

    ctx->pc = 0x7b70a8u;

    // 0x7b70a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b70a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b70ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b70acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b70b0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7b70b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7b70b4: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7b70b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7b70b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b70b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b70bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b70bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b70c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7b70c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b70c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b70c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b70c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7b70c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7b70cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b70ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b70d0: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x7b70d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x7b70d4: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x7b70d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x7b70d8: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x7b70d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
    // 0x7b70dc: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x7b70dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x7b70e0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x7b70e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x7b70e4: 0xafab000c  sw          $t3, 0xC($sp)
    ctx->pc = 0x7b70e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 11));
    // 0x7b70e8: 0xc1ed946  jal         func_7B6518
    ctx->pc = 0x7B70E8u;
    SET_GPR_U32(ctx, 31, 0x7B70F0u);
    ctx->pc = 0x7B70ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B70E8u;
    // 0x7b70ec: 0xa3a20028  sb          $v0, 0x28($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6518u, 0x7B70E8u, 0x7B70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B70F0u;
label_7b70f0:
    // 0x7b70f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b70f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b70f4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B70F4u;
    {
        const bool branch_taken_0x7b70f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b70f4) {
            ctx->pc = 0x7B7108u;
            goto label_7b7108;
        }
    }
    ctx->pc = 0x7B70FCu;
    // 0x7b70fc: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B70FCu;
    SET_GPR_U32(ctx, 31, 0x7B7104u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B70FCu, 0x7B7104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7104u;
label_7b7104:
    // 0x7b7104: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b7104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b7108:
    // 0x7b7108: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7108u;
    SET_GPR_U32(ctx, 31, 0x7B7110u);
    ctx->pc = 0x7B710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7108u;
    // 0x7b710c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7108u, 0x7B7110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7110u;
label_7b7110:
    // 0x7b7110: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b7110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7114: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b7114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b7118: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b7118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b711c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7b711cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b7120: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7120u;
        // 0x7b7124: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7128u;
}
