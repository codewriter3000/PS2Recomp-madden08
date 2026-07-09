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

// Function: sub_006CF050
// Address: 0x6cf050 - 0x6cf0e8
void sub_006CF050_0x6cf050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CF050_0x6cf050");
#endif

    switch (ctx->pc) {
        case 0x6cf088u: goto label_6cf088;
        case 0x6cf0b0u: goto label_6cf0b0;
        default: break;
    }

    ctx->pc = 0x6cf050u;

    // 0x6cf050: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6cf050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6cf054: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6cf054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6cf058: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6cf058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6cf05c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6cf05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6cf060: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6cf060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf064: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6cf064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6cf068: 0x2451cd80  addiu       $s1, $v0, -0x3280
    ctx->pc = 0x6cf068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954368));
    // 0x6cf06c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6cf06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6cf070: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6cf070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cf074: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6cf074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6cf078: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6cf078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf07c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cf07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cf080: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x6cf080u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
    // 0x6cf084: 0x0  nop
    ctx->pc = 0x6cf084u;
    // NOP
label_6cf088:
    // 0x6cf088: 0x8f82bec4  lw          $v0, -0x413C($gp)
    ctx->pc = 0x6cf088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950596)));
    // 0x6cf08c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6cf08cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6cf090: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CF090u;
    {
        const bool branch_taken_0x6cf090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF090u;
        // 0x6cf094: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf090) {
            ctx->pc = 0x6CF0C0u;
            goto label_6cf0c0;
        }
    }
    ctx->pc = 0x6CF098u;
    // 0x6cf098: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x6cf098u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x6cf09c: 0x26858bd0  addiu       $a1, $s4, -0x7430
    ctx->pc = 0x6cf09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937552));
    // 0x6cf0a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6cf0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf0a4: 0x2788bec8  addiu       $t0, $gp, -0x4138
    ctx->pc = 0x6cf0a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950600));
    // 0x6cf0a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CF0A8u;
    SET_GPR_U32(ctx, 31, 0x6CF0B0u);
    ctx->pc = 0x6CF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF0A8u;
    // 0x6cf0ac: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CF0A8u, 0x6CF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF0B0u;
label_6cf0b0:
    // 0x6cf0b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6cf0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cf0b4: 0x5663fff4  bnel        $s3, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x6CF0B4u;
    {
        const bool branch_taken_0x6cf0b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x6cf0b4) {
            ctx->pc = 0x6CF0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CF0B4u;
            // 0x6cf0b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CF088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cf088;
        }
    }
    ctx->pc = 0x6CF0BCu;
    // 0x6cf0bc: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x6cf0bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6cf0c0:
    // 0x6cf0c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6cf0c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf0c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6cf0c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6cf0c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6cf0c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cf0cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6cf0ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cf0d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6cf0d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cf0d4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6cf0d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cf0d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cf0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cf0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6CF0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CF0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF0DCu;
        // 0x6cf0e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CF0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CF0E4u;
    // 0x6cf0e4: 0x0  nop
    ctx->pc = 0x6cf0e4u;
    // NOP
}
