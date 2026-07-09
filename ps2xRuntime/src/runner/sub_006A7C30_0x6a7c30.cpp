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

// Function: sub_006A7C30
// Address: 0x6a7c30 - 0x6a7d28
void sub_006A7C30_0x6a7c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7C30_0x6a7c30");
#endif

    switch (ctx->pc) {
        case 0x6a7c60u: goto label_6a7c60;
        case 0x6a7c6cu: goto label_6a7c6c;
        case 0x6a7c80u: goto label_6a7c80;
        case 0x6a7cb8u: goto label_6a7cb8;
        default: break;
    }

    ctx->pc = 0x6a7c30u;

    // 0x6a7c30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a7c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a7c34: 0x8f82b554  lw          $v0, -0x4AAC($gp)
    ctx->pc = 0x6a7c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948180)));
    // 0x6a7c38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a7c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a7c3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a7c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a7c40: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6a7c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a7c44: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a7c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a7c48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6a7c48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7c4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a7c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a7c50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A7C50u;
    {
        const bool branch_taken_0x6a7c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7C50u;
        // 0x6a7c54: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7c50) {
            ctx->pc = 0x6A7C64u;
            goto label_6a7c64;
        }
    }
    ctx->pc = 0x6A7C58u;
    // 0x6a7c58: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6A7C58u;
    SET_GPR_U32(ctx, 31, 0x6A7C60u);
    ctx->pc = 0x6A7C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7C58u;
    // 0x6a7c5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6A7C58u, 0x6A7C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7C60u;
label_6a7c60:
    // 0x6a7c60: 0xaf80b554  sw          $zero, -0x4AAC($gp)
    ctx->pc = 0x6a7c60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948180), GPR_U32(ctx, 0));
label_6a7c64:
    // 0x6a7c64: 0xc1a9fa0  jal         func_6A7E80
    ctx->pc = 0x6A7C64u;
    SET_GPR_U32(ctx, 31, 0x6A7C6Cu);
    ctx->pc = 0x6A7C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7C64u;
    // 0x6a7c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7E80u, 0x6A7C64u, 0x6A7C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7C6Cu;
label_6a7c6c:
    // 0x6a7c6c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6a7c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a7c70: 0xaf82b558  sw          $v0, -0x4AA8($gp)
    ctx->pc = 0x6a7c70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948184), GPR_U32(ctx, 2));
    // 0x6a7c74: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x6a7c74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6a7c78: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6A7C78u;
    SET_GPR_U32(ctx, 31, 0x6A7C80u);
    ctx->pc = 0x6A7C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7C78u;
    // 0x6a7c7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6A7C78u, 0x6A7C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7C80u;
label_6a7c80:
    // 0x6a7c80: 0x8f86b550  lw          $a2, -0x4AB0($gp)
    ctx->pc = 0x6a7c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    // 0x6a7c84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a7c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7c88: 0xaf84b554  sw          $a0, -0x4AAC($gp)
    ctx->pc = 0x6a7c88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948180), GPR_U32(ctx, 4));
    // 0x6a7c8c: 0x206102a  slt         $v0, $s0, $a2
    ctx->pc = 0x6a7c8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6a7c90: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6A7C90u;
    {
        const bool branch_taken_0x6a7c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7C90u;
        // 0x6a7c94: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7c90) {
            ctx->pc = 0x6A7D0Cu;
            goto label_6a7d0c;
        }
    }
    ctx->pc = 0x6A7C98u;
    // 0x6a7c98: 0x8f83b54c  lw          $v1, -0x4AB4($gp)
    ctx->pc = 0x6a7c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
    // 0x6a7c9c: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x6a7c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x6a7ca0: 0x8f82b55c  lw          $v0, -0x4AA4($gp)
    ctx->pc = 0x6a7ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948188)));
    // 0x6a7ca4: 0x24d0ffff  addiu       $s0, $a2, -0x1
    ctx->pc = 0x6a7ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6a7ca8: 0x8f88b558  lw          $t0, -0x4AA8($gp)
    ctx->pc = 0x6a7ca8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948184)));
    // 0x6a7cac: 0x2464000c  addiu       $a0, $v1, 0xC
    ctx->pc = 0x6a7cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x6a7cb0: 0x2446000d  addiu       $a2, $v0, 0xD
    ctx->pc = 0x6a7cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x6a7cb4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6a7cb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6a7cb8:
    // 0x6a7cb8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6a7cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6a7cbc: 0x50490004  beql        $v0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A7CBCu;
    {
        const bool branch_taken_0x6a7cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x6a7cbc) {
            ctx->pc = 0x6A7CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A7CBCu;
            // 0x6a7cc0: 0xe8102a  slt         $v0, $a3, $t0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7CD0u;
            goto label_6a7cd0;
        }
    }
    ctx->pc = 0x6A7CC4u;
    // 0x6a7cc4: 0x5452000f  bnel        $v0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x6A7CC4u;
    {
        const bool branch_taken_0x6a7cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x6a7cc4) {
            ctx->pc = 0x6A7CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A7CC4u;
            // 0x6a7cc8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7D04u;
            goto label_6a7d04;
        }
    }
    ctx->pc = 0x6A7CCCu;
    // 0x6a7ccc: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x6a7cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_6a7cd0:
    // 0x6a7cd0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A7CD0u;
    {
        const bool branch_taken_0x6a7cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7CD0u;
        // 0x6a7cd4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7cd0) {
            ctx->pc = 0x6A7D04u;
            goto label_6a7d04;
        }
    }
    ctx->pc = 0x6A7CD8u;
    // 0x6a7cd8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6a7cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6a7cdc: 0x14460009  bne         $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A7CDCu;
    {
        const bool branch_taken_0x6a7cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x6a7cdc) {
            ctx->pc = 0x6A7D04u;
            goto label_6a7d04;
        }
    }
    ctx->pc = 0x6A7CE4u;
    // 0x6a7ce4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6a7ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6a7ce8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6a7ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6a7cec: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6a7cecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6a7cf0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x6a7cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6a7cf4: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x6a7cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x6a7cf8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6a7cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6a7cfc: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x6a7cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x6a7d00: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x6a7d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_6a7d04:
    // 0x6a7d04: 0x1600ffec  bnez        $s0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6A7D04u;
    {
        const bool branch_taken_0x6a7d04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7D04u;
        // 0x6a7d08: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7d04) {
            ctx->pc = 0x6A7CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a7cb8;
        }
    }
    ctx->pc = 0x6A7D0Cu;
label_6a7d0c:
    // 0x6a7d0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a7d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a7d10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a7d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a7d14: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a7d14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a7d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7D1Cu;
        // 0x6a7d20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7D24u;
    // 0x6a7d24: 0x0  nop
    ctx->pc = 0x6a7d24u;
    // NOP
}
