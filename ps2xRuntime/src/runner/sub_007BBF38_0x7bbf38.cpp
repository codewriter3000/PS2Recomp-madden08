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

// Function: sub_007BBF38
// Address: 0x7bbf38 - 0x7bbfe8
void sub_007BBF38_0x7bbf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBF38_0x7bbf38");
#endif

    switch (ctx->pc) {
        case 0x7bbf70u: goto label_7bbf70;
        case 0x7bbfd8u: goto label_7bbfd8;
        default: break;
    }

    ctx->pc = 0x7bbf38u;

    // 0x7bbf38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bbf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bbf3c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7bbf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7bbf40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bbf40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bbf44: 0x24420358  addiu       $v0, $v0, 0x358
    ctx->pc = 0x7bbf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 856));
    // 0x7bbf48: 0x8f881b94  lw          $t0, 0x1B94($gp)
    ctx->pc = 0x7bbf48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7060)));
    // 0x7bbf4c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7bbf4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbf50: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7bbf50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x7bbf54: 0x11000019  beqz        $t0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7BBF54u;
    {
        const bool branch_taken_0x7bbf54 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBF54u;
        // 0x7bbf58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbf54) {
            ctx->pc = 0x7BBFBCu;
            goto label_7bbfbc;
        }
    }
    ctx->pc = 0x7BBF5Cu;
    // 0x7bbf5c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x7bbf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x7bbf60: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x7bbf60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bbf64: 0x244b2c30  addiu       $t3, $v0, 0x2C30
    ctx->pc = 0x7bbf64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 11312));
    // 0x7bbf68: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x7bbf68u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbf6c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7bbf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_7bbf70:
    // 0x7bbf70: 0x6b3021  addu        $a2, $v1, $t3
    ctx->pc = 0x7bbf70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x7bbf74: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7bbf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7bbf78: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x7bbf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x7bbf7c: 0x1a2500a  movz        $t2, $t5, $v0
    ctx->pc = 0x7bbf7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 13));
    // 0x7bbf80: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BBF80u;
    {
        const bool branch_taken_0x7bbf80 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBF80u;
        // 0x7bbf84: 0x24e90001  addiu       $t1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbf80) {
            ctx->pc = 0x7BBFA8u;
            goto label_7bbfa8;
        }
    }
    ctx->pc = 0x7BBF88u;
    // 0x7bbf88: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x7bbf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7bbf8c: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BBF8Cu;
    {
        const bool branch_taken_0x7bbf8c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BBF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBF8Cu;
        // 0x7bbf90: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbf8c) {
            ctx->pc = 0x7BBFA4u;
            goto label_7bbfa4;
        }
    }
    ctx->pc = 0x7BBF94u;
    // 0x7bbf94: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x7bbf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x7bbf98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7bbf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7bbf9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BBF9Cu;
    {
        const bool branch_taken_0x7bbf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBF9Cu;
        // 0x7bbfa0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbf9c) {
            ctx->pc = 0x7BBFA8u;
            goto label_7bbfa8;
        }
    }
    ctx->pc = 0x7BBFA4u;
label_7bbfa4:
    // 0x7bbfa4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x7bbfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_7bbfa8:
    // 0x7bbfa8: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x7bbfa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbfac: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x7bbfacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbfb0: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x7bbfb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7bbfb4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7BBFB4u;
    {
        const bool branch_taken_0x7bbfb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BBFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBFB4u;
        // 0x7bbfb8: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbfb4) {
            ctx->pc = 0x7BBF70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bbf70;
        }
    }
    ctx->pc = 0x7BBFBCu;
label_7bbfbc:
    // 0x7bbfbc: 0x8f821b94  lw          $v0, 0x1B94($gp)
    ctx->pc = 0x7bbfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7060)));
    // 0x7bbfc0: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x7bbfc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7bbfc4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7bbfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7bbfc8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BBFC8u;
    {
        const bool branch_taken_0x7bbfc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBFC8u;
        // 0x7bbfcc: 0xaf821b94  sw          $v0, 0x1B94($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7060), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbfc8) {
            ctx->pc = 0x7BBFD8u;
            goto label_7bbfd8;
        }
    }
    ctx->pc = 0x7BBFD0u;
    // 0x7bbfd0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x7BBFD0u;
    SET_GPR_U32(ctx, 31, 0x7BBFD8u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7BBFD0u, 0x7BBFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBFD8u;
label_7bbfd8:
    // 0x7bbfd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bbfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBFDCu;
        // 0x7bbfe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBFE4u;
    // 0x7bbfe4: 0x0  nop
    ctx->pc = 0x7bbfe4u;
    // NOP
}
