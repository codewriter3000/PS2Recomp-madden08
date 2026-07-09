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

// Function: sub_007A0C68
// Address: 0x7a0c68 - 0x7a0d00
void sub_007A0C68_0x7a0c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0C68_0x7a0c68");
#endif

    switch (ctx->pc) {
        case 0x7a0ca0u: goto label_7a0ca0;
        default: break;
    }

    ctx->pc = 0x7a0c68u;

    // 0x7a0c68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a0c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a0c6c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x7a0c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x7a0c70: 0x8c43c56c  lw          $v1, -0x3A94($v0)
    ctx->pc = 0x7a0c70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C56Cu));
    // 0x7a0c74: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x7a0c74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a0c78: 0x8cc2c560  lw          $v0, -0x3AA0($a2)
    ctx->pc = 0x7a0c78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C560u));
    // 0x7a0c7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7a0c7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0c80: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7A0C80u;
    {
        const bool branch_taken_0x7a0c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0C80u;
        // 0x7a0c84: 0x2467ffff  addiu       $a3, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0c80) {
            ctx->pc = 0x7A0CF4u;
            goto label_7a0cf4;
        }
    }
    ctx->pc = 0x7A0C88u;
    // 0x7a0c88: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A0C88u;
    {
        const bool branch_taken_0x7a0c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a0c88) {
            ctx->pc = 0x7A0CF4u;
            goto label_7a0cf4;
        }
    }
    ctx->pc = 0x7A0C90u;
    // 0x7a0c90: 0x4e00018  bltz        $a3, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A0C90u;
    {
        const bool branch_taken_0x7a0c90 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x7A0C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0C90u;
        // 0x7a0c94: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0c90) {
            ctx->pc = 0x7A0CF4u;
            goto label_7a0cf4;
        }
    }
    ctx->pc = 0x7A0C98u;
    // 0x7a0c98: 0x1271821  addu        $v1, $t1, $a3
    ctx->pc = 0x7a0c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x7a0c9c: 0x0  nop
    ctx->pc = 0x7a0c9cu;
    // NOP
label_7a0ca0:
    // 0x7a0ca0: 0x8d44c560  lw          $a0, -0x3AA0($t2)
    ctx->pc = 0x7a0ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294952288)));
    // 0x7a0ca4: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x7a0ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x7a0ca8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a0ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a0cac: 0x33043  sra         $a2, $v1, 1
    ctx->pc = 0x7a0cacu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 1));
    // 0x7a0cb0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x7a0cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7a0cb4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x7a0cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a0cb8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7a0cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a0cbc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7a0cbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a0cc0: 0x15020006  bne         $t0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A0CC0u;
    {
        const bool branch_taken_0x7a0cc0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0CC0u;
        // 0x7a0cc4: 0x48102b  sltu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0cc0) {
            ctx->pc = 0x7A0CDCu;
            goto label_7a0cdc;
        }
    }
    ctx->pc = 0x7A0CC8u;
    // 0x7a0cc8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7a0cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a0ccc: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x7a0cccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7a0cd0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x7a0cd0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7a0cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0CD4u;
        // 0x7a0cd8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0CDCu;
label_7a0cdc:
    // 0x7a0cdc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A0CDCu;
    {
        const bool branch_taken_0x7a0cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a0cdc) {
            ctx->pc = 0x7A0CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0CDCu;
            // 0x7a0ce0: 0x24c7ffff  addiu       $a3, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0CE8u;
            goto label_7a0ce8;
        }
    }
    ctx->pc = 0x7A0CE4u;
    // 0x7a0ce4: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x7a0ce4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7a0ce8:
    // 0x7a0ce8: 0xe9102a  slt         $v0, $a3, $t1
    ctx->pc = 0x7a0ce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7a0cec: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7A0CECu;
    {
        const bool branch_taken_0x7a0cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0CECu;
        // 0x7a0cf0: 0x1271821  addu        $v1, $t1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0cec) {
            ctx->pc = 0x7A0CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0ca0;
        }
    }
    ctx->pc = 0x7A0CF4u;
label_7a0cf4:
    // 0x7a0cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0CF4u;
        // 0x7a0cf8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0CFCu;
    // 0x7a0cfc: 0x0  nop
    ctx->pc = 0x7a0cfcu;
    // NOP
}
