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

// Function: sub_007CCC20
// Address: 0x7ccc20 - 0x7ccca0
void sub_007CCC20_0x7ccc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CCC20_0x7ccc20");
#endif

    ctx->pc = 0x7ccc20u;

    // 0x7ccc20: 0x30a203ff  andi        $v0, $a1, 0x3FF
    ctx->pc = 0x7ccc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1023);
    // 0x7ccc24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CCC24u;
    {
        const bool branch_taken_0x7ccc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CCC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCC24u;
        // 0x7ccc28: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccc24) {
            ctx->pc = 0x7CCC44u;
            goto label_7ccc44;
        }
    }
    ctx->pc = 0x7CCC2Cu;
    // 0x7ccc2c: 0x24a203ff  addiu       $v0, $a1, 0x3FF
    ctx->pc = 0x7ccc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1023));
    // 0x7ccc30: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x7ccc30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7ccc34: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x7ccc34u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x7ccc38: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x7ccc38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x7ccc3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7CCC3Cu;
    {
        const bool branch_taken_0x7ccc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CCC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCC3Cu;
        // 0x7ccc40: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccc3c) {
            ctx->pc = 0x7CCC54u;
            goto label_7ccc54;
        }
    }
    ctx->pc = 0x7CCC44u;
label_7ccc44:
    // 0x7ccc44: 0x24a203ff  addiu       $v0, $a1, 0x3FF
    ctx->pc = 0x7ccc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1023));
    // 0x7ccc48: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x7ccc48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7ccc4c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x7ccc4cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x7ccc50: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x7ccc50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
label_7ccc54:
    // 0x7ccc54: 0x22a80  sll         $a1, $v0, 10
    ctx->pc = 0x7ccc54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x7ccc58: 0x30c203ff  andi        $v0, $a2, 0x3FF
    ctx->pc = 0x7ccc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1023);
    // 0x7ccc5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CCC5Cu;
    {
        const bool branch_taken_0x7ccc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CCC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCC5Cu;
        // 0x7ccc60: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccc5c) {
            ctx->pc = 0x7CCC7Cu;
            goto label_7ccc7c;
        }
    }
    ctx->pc = 0x7CCC64u;
    // 0x7ccc64: 0x24c203ff  addiu       $v0, $a2, 0x3FF
    ctx->pc = 0x7ccc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
    // 0x7ccc68: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x7ccc68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7ccc6c: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x7ccc6cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x7ccc70: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x7ccc70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x7ccc74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7CCC74u;
    {
        const bool branch_taken_0x7ccc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CCC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCC74u;
        // 0x7ccc78: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccc74) {
            ctx->pc = 0x7CCC8Cu;
            goto label_7ccc8c;
        }
    }
    ctx->pc = 0x7CCC7Cu;
label_7ccc7c:
    // 0x7ccc7c: 0x24c203ff  addiu       $v0, $a2, 0x3FF
    ctx->pc = 0x7ccc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
    // 0x7ccc80: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x7ccc80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7ccc84: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x7ccc84u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x7ccc88: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x7ccc88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
label_7ccc8c:
    // 0x7ccc8c: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x7ccc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x7ccc90: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7ccc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7ccc94: 0x3e00008  jr          $ra
    ctx->pc = 0x7CCC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCC94u;
        // 0x7ccc98: 0x24a21400  addiu       $v0, $a1, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 5120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCC9Cu;
    // 0x7ccc9c: 0x0  nop
    ctx->pc = 0x7ccc9cu;
    // NOP
}
