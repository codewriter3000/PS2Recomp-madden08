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

// Function: FUN_006d8ce8
// Address: 0x6d8ce8 - 0x6d8d80
void FUN_006d8ce8_0x6d8ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8ce8_0x6d8ce8");
#endif

    switch (ctx->pc) {
        case 0x6d8d18u: goto label_6d8d18;
        case 0x6d8d28u: goto label_6d8d28;
        case 0x6d8d30u: goto label_6d8d30;
        default: break;
    }

    ctx->pc = 0x6d8ce8u;

    // 0x6d8ce8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d8ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d8cec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6d8cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6d8cf0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d8cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d8cf4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6d8cf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8cf8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6d8cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6d8cfc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6d8cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8d00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6d8d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6d8d04: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6d8d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6d8d08: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6d8d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6d8d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8d10: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6D8D10u;
    SET_GPR_U32(ctx, 31, 0x6D8D18u);
    ctx->pc = 0x6D8D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8D10u;
    // 0x6d8d14: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6D8D10u, 0x6D8D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8D18u;
label_6d8d18:
    // 0x6d8d18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6d8d18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8d1c: 0x1a40000e  blez        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x6D8D1Cu;
    {
        const bool branch_taken_0x6d8d1c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x6D8D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8D1Cu;
        // 0x6d8d20: 0x3c110100  lui         $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8d1c) {
            ctx->pc = 0x6D8D58u;
            goto label_6d8d58;
        }
    }
    ctx->pc = 0x6D8D24u;
    // 0x6d8d24: 0x3c150100  lui         $s5, 0x100
    ctx->pc = 0x6d8d24u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)256 << 16));
label_6d8d28:
    // 0x6d8d28: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D8D28u;
    SET_GPR_U32(ctx, 31, 0x6D8D30u);
    ctx->pc = 0x6D8D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8D28u;
    // 0x6d8d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D8D28u, 0x6D8D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8D30u;
label_6d8d30:
    // 0x6d8d30: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D8D30u;
    {
        const bool branch_taken_0x6d8d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x6D8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8D30u;
        // 0x6d8d34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8d30) {
            ctx->pc = 0x6D8D40u;
            goto label_6d8d40;
        }
    }
    ctx->pc = 0x6D8D38u;
    // 0x6d8d38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D8D38u;
    {
        const bool branch_taken_0x6d8d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8D38u;
        // 0x6d8d3c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8d38) {
            ctx->pc = 0x6D8D48u;
            goto label_6d8d48;
        }
    }
    ctx->pc = 0x6D8D40u;
label_6d8d40:
    // 0x6d8d40: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x6d8d40u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6d8d44: 0x2358821  addu        $s1, $s1, $s5
    ctx->pc = 0x6d8d44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
label_6d8d48:
    // 0x6d8d48: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D8D48u;
    {
        const bool branch_taken_0x6d8d48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8D48u;
        // 0x6d8d4c: 0x212102a  slt         $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8d48) {
            ctx->pc = 0x6D8D58u;
            goto label_6d8d58;
        }
    }
    ctx->pc = 0x6D8D50u;
    // 0x6d8d50: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6D8D50u;
    {
        const bool branch_taken_0x6d8d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d8d50) {
            ctx->pc = 0x6D8D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d8d28;
        }
    }
    ctx->pc = 0x6D8D58u;
label_6d8d58:
    // 0x6d8d58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6d8d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8d5c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6d8d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d8d60: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d8d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d8d64: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6d8d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d8d68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6d8d68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8d6c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6d8d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8d70: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6d8d70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8d78: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8D78u;
        // 0x6d8d7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8D80u;
}
