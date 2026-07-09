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

// Function: sub_007A5B90
// Address: 0x7a5b90 - 0x7a5c28
void sub_007A5B90_0x7a5b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5B90_0x7a5b90");
#endif

    switch (ctx->pc) {
        case 0x7a5bc8u: goto label_7a5bc8;
        case 0x7a5bf0u: goto label_7a5bf0;
        default: break;
    }

    ctx->pc = 0x7a5b90u;

    // 0x7a5b90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a5b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7a5b94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a5b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a5b98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a5b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a5b9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a5b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5ba0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a5ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a5ba4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a5ba4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5ba8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a5ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a5bac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7a5bacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5bb0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a5bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a5bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5bb8: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x7a5bb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7a5bbc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7A5BBCu;
    {
        const bool branch_taken_0x7a5bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5BBCu;
        // 0x7a5bc0: 0x30d4ffff  andi        $s4, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5bbc) {
            ctx->pc = 0x7A5C04u;
            goto label_7a5c04;
        }
    }
    ctx->pc = 0x7A5BC4u;
    // 0x7a5bc4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x7a5bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a5bc8:
    // 0x7a5bc8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7a5bc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7a5bcc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A5BCCu;
    {
        const bool branch_taken_0x7a5bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a5bcc) {
            ctx->pc = 0x7A5BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5BCCu;
            // 0x7a5bd0: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5BF4u;
            goto label_7a5bf4;
        }
    }
    ctx->pc = 0x7A5BD4u;
    // 0x7a5bd4: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x7a5bd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7a5bd8: 0x54540006  bnel        $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A5BD8u;
    {
        const bool branch_taken_0x7a5bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x7a5bd8) {
            ctx->pc = 0x7A5BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5BD8u;
            // 0x7a5bdc: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5BF4u;
            goto label_7a5bf4;
        }
    }
    ctx->pc = 0x7A5BE0u;
    // 0x7a5be0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a5be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5be4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a5be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5be8: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x7A5BE8u;
    SET_GPR_U32(ctx, 31, 0x7A5BF0u);
    ctx->pc = 0x7A5BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5BE8u;
    // 0x7a5bec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x7A5BE8u, 0x7A5BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5BF0u;
label_7a5bf0:
    // 0x7a5bf0: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x7a5bf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_7a5bf4:
    // 0x7a5bf4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a5bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7a5bf8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7a5bf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a5bfc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7A5BFCu;
    {
        const bool branch_taken_0x7a5bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5BFCu;
        // 0x7a5c00: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5bfc) {
            ctx->pc = 0x7A5BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5bc8;
        }
    }
    ctx->pc = 0x7A5C04u;
label_7a5c04:
    // 0x7a5c04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a5c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a5c08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a5c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a5c0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a5c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a5c10: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a5c10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a5c14: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a5c14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a5c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a5c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5C1Cu;
        // 0x7a5c20: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5C24u;
    // 0x7a5c24: 0x0  nop
    ctx->pc = 0x7a5c24u;
    // NOP
}
