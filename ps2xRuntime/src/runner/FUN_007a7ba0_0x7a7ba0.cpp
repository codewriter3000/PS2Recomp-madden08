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

// Function: FUN_007a7ba0
// Address: 0x7a7ba0 - 0x7a7c40
void FUN_007a7ba0_0x7a7ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7ba0_0x7a7ba0");
#endif

    switch (ctx->pc) {
        case 0x7a7be8u: goto label_7a7be8;
        case 0x7a7bf8u: goto label_7a7bf8;
        case 0x7a7c00u: goto label_7a7c00;
        case 0x7a7c18u: goto label_7a7c18;
        default: break;
    }

    ctx->pc = 0x7a7ba0u;

    // 0x7a7ba0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7a7ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7a7ba4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7a7ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7ba8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7a7ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7a7bac: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x7a7bacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a7bb0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7a7bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7a7bb4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7a7bb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7bb8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7a7bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7a7bbc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7a7bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7a7bc0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7a7bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7a7bc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a7bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7bc8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7a7bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7a7bcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a7bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7bd0: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x7a7bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a7bd4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x7a7bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7a7bd8: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x7a7bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a7bdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a7bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7be0: 0xc1e9dd0  jal         func_7A7740
    ctx->pc = 0x7A7BE0u;
    SET_GPR_U32(ctx, 31, 0x7A7BE8u);
    ctx->pc = 0x7A7BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7BE0u;
    // 0x7a7be4: 0xa6620004  sh          $v0, 0x4($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7740u, 0x7A7BE0u, 0x7A7BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7BE8u;
label_7a7be8:
    // 0x7a7be8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a7be8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7bec: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x7A7BECu;
    {
        const bool branch_taken_0x7a7bec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7BECu;
        // 0x7a7bf0: 0x27b00002  addiu       $s0, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7bec) {
            ctx->pc = 0x7A7C24u;
            goto label_7a7c24;
        }
    }
    ctx->pc = 0x7A7BF4u;
    // 0x7a7bf4: 0x8604fffe  lh          $a0, -0x2($s0)
    ctx->pc = 0x7a7bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
label_7a7bf8:
    // 0x7a7bf8: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A7BF8u;
    SET_GPR_U32(ctx, 31, 0x7A7C00u);
    ctx->pc = 0x7A7BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7BF8u;
    // 0x7a7bfc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7BF8u, 0x7A7C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7C00u;
label_7a7c00:
    // 0x7a7c00: 0x8605fffe  lh          $a1, -0x2($s0)
    ctx->pc = 0x7a7c00u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x7a7c04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a7c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7c08: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x7a7c08u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a7c0c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7a7c0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7c10: 0xc1e9936  jal         func_7A64D8
    ctx->pc = 0x7A7C10u;
    SET_GPR_U32(ctx, 31, 0x7A7C18u);
    ctx->pc = 0x7A7C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7C10u;
    // 0x7a7c14: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A64D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A64D8u, 0x7A7C10u, 0x7A7C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7C18u;
label_7a7c18:
    // 0x7a7c18: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x7a7c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7a7c1c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A7C1Cu;
    {
        const bool branch_taken_0x7a7c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a7c1c) {
            ctx->pc = 0x7A7C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7C1Cu;
            // 0x7a7c20: 0x8604fffe  lh          $a0, -0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7bf8;
        }
    }
    ctx->pc = 0x7A7C24u;
label_7a7c24:
    // 0x7a7c24: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7a7c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7a7c28: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7a7c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a7c2c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7a7c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a7c30: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7a7c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a7c34: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7a7c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a7c38: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7C38u;
        // 0x7a7c3c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7C40u;
}
