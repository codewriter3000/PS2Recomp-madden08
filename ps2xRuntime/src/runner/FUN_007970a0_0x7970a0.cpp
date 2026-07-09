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

// Function: FUN_007970a0
// Address: 0x7970a0 - 0x797120
void FUN_007970a0_0x7970a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007970a0_0x7970a0");
#endif

    switch (ctx->pc) {
        case 0x7970f0u: goto label_7970f0;
        default: break;
    }

    ctx->pc = 0x7970a0u;

    // 0x7970a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7970a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7970a4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7970a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7970a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7970a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7970ac: 0x8c43086c  lw          $v1, 0x86C($v0)
    ctx->pc = 0x7970acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95086Cu));
    // 0x7970b0: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x7970b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7970b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7970b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7970b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7970b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7970bc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7970bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7970c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7970c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7970c4: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x7970c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
    // 0x7970c8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7970c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x7970cc: 0x26320838  addiu       $s2, $s1, 0x838
    ctx->pc = 0x7970ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2104));
    // 0x7970d0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7970d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95083Cu));
    // 0x7970d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7970d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7970d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7970d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7970dc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7970DCu;
    {
        const bool branch_taken_0x7970dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7970E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7970DCu;
        // 0x7970e0: 0x8e220838  lw          $v0, 0x838($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7970dc) {
            ctx->pc = 0x797108u;
            goto label_797108;
        }
    }
    ctx->pc = 0x7970E4u;
    // 0x7970e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7970e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7970e8: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x7970E8u;
    SET_GPR_U32(ctx, 31, 0x7970F0u);
    ctx->pc = 0x7970ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7970E8u;
    // 0x7970ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x7970E8u, 0x7970F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7970F0u;
label_7970f0:
    // 0x7970f0: 0x8e220838  lw          $v0, 0x838($s1)
    ctx->pc = 0x7970f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2104)));
    // 0x7970f4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7970f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7970f8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7970f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7970fc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7970fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x797100: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x797100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x797104: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x797104u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_797108:
    // 0x797108: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x797108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79710c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x79710cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x797110: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x797110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x797114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x797114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x797118: 0x3e00008  jr          $ra
    ctx->pc = 0x797118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797118u;
        // 0x79711c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x797120u;
}
