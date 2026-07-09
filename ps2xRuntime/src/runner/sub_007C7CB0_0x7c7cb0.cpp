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

// Function: sub_007C7CB0
// Address: 0x7c7cb0 - 0x7c7d40
void sub_007C7CB0_0x7c7cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7CB0_0x7c7cb0");
#endif

    switch (ctx->pc) {
        case 0x7c7cd8u: goto label_7c7cd8;
        case 0x7c7d18u: goto label_7c7d18;
        default: break;
    }

    ctx->pc = 0x7c7cb0u;

    // 0x7c7cb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c7cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c7cb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c7cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7c7cb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7c7cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7c7cbc: 0x8f901c74  lw          $s0, 0x1C74($gp)
    ctx->pc = 0x7c7cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c7cc0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7c7cc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7cc4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7c7cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7c7cc8: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C7CC8u;
    {
        const bool branch_taken_0x7c7cc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7CC8u;
        // 0x7c7ccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7cc8) {
            ctx->pc = 0x7C7D24u;
            goto label_7c7d24;
        }
    }
    ctx->pc = 0x7C7CD0u;
    // 0x7c7cd0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x7c7cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x7c7cd4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x7c7cd4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_7c7cd8:
    // 0x7c7cd8: 0x52510005  beql        $s2, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C7CD8u;
    {
        const bool branch_taken_0x7c7cd8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        if (branch_taken_0x7c7cd8) {
            ctx->pc = 0x7C7CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7CD8u;
            // 0x7c7cdc: 0x8e030090  lw          $v1, 0x90($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7CF0u;
            goto label_7c7cf0;
        }
    }
    ctx->pc = 0x7C7CE0u;
    // 0x7c7ce0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7c7ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c7ce4: 0x5642000d  bnel        $s2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7C7CE4u;
    {
        const bool branch_taken_0x7c7ce4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c7ce4) {
            ctx->pc = 0x7C7CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7CE4u;
            // 0x7c7ce8: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7D1Cu;
            goto label_7c7d1c;
        }
    }
    ctx->pc = 0x7C7CECu;
    // 0x7c7cec: 0x8e030090  lw          $v1, 0x90($s0)
    ctx->pc = 0x7c7cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_7c7cf0:
    // 0x7c7cf0: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x7c7cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7c7cf4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C7CF4u;
    {
        const bool branch_taken_0x7c7cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7CF4u;
        // 0x7c7cf8: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7cf4) {
            ctx->pc = 0x7C7D18u;
            goto label_7c7d18;
        }
    }
    ctx->pc = 0x7C7CFCu;
    // 0x7c7cfc: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x7c7cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7c7d00: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x7c7d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
    // 0x7c7d04: 0x24850084  addiu       $a1, $a0, 0x84
    ctx->pc = 0x7c7d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
    // 0x7c7d08: 0x24840094  addiu       $a0, $a0, 0x94
    ctx->pc = 0x7c7d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
    // 0x7c7d0c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x7c7d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x7c7d10: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7C7D10u;
    SET_GPR_U32(ctx, 31, 0x7C7D18u);
    ctx->pc = 0x7C7D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7D10u;
    // 0x7c7d14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7C7D10u, 0x7C7D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7D18u;
label_7c7d18:
    // 0x7c7d18: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x7c7d18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c7d1c:
    // 0x7c7d1c: 0x1600ffee  bnez        $s0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7C7D1Cu;
    {
        const bool branch_taken_0x7c7d1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7d1c) {
            ctx->pc = 0x7C7CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7cd8;
        }
    }
    ctx->pc = 0x7C7D24u;
label_7c7d24:
    // 0x7c7d24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c7d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c7d28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7c7d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c7d2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7c7d2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c7d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c7d34: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7D34u;
        // 0x7c7d38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7D3Cu;
    // 0x7c7d3c: 0x0  nop
    ctx->pc = 0x7c7d3cu;
    // NOP
}
