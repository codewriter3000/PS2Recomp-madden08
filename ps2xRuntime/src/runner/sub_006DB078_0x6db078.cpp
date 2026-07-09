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

// Function: sub_006DB078
// Address: 0x6db078 - 0x6db0c0
void sub_006DB078_0x6db078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DB078_0x6db078");
#endif

    ctx->pc = 0x6db078u;

    // 0x6db078: 0x8f84c1c8  lw          $a0, -0x3E38($gp)
    ctx->pc = 0x6db078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951368)));
    // 0x6db07c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6db07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6db080: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DB080u;
    {
        const bool branch_taken_0x6db080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB080u;
        // 0x6db084: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db080) {
            ctx->pc = 0x6DB0B4u;
            goto label_6db0b4;
        }
    }
    ctx->pc = 0x6DB088u;
    // 0x6db088: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x6db088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6db08c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x6db08cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6db090: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6db090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6db094: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x6db094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6db098: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DB098u;
    {
        const bool branch_taken_0x6db098 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x6DB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB098u;
        // 0x6db09c: 0x286200a1  slti        $v0, $v1, 0xA1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)161) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db098) {
            ctx->pc = 0x6DB0ACu;
            goto label_6db0ac;
        }
    }
    ctx->pc = 0x6DB0A0u;
    // 0x6db0a0: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x6db0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x6db0a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DB0A4u;
    {
        const bool branch_taken_0x6db0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB0A4u;
        // 0x6db0a8: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db0a4) {
            ctx->pc = 0x6DB0B0u;
            goto label_6db0b0;
        }
    }
    ctx->pc = 0x6DB0ACu;
label_6db0ac:
    // 0x6db0ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6db0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6db0b0:
    // 0x6db0b0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6db0b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6db0b4:
    // 0x6db0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB0B4u;
        // 0x6db0b8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB0BCu;
    // 0x6db0bc: 0x0  nop
    ctx->pc = 0x6db0bcu;
    // NOP
}
