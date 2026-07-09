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

// Function: FUN_00689e50
// Address: 0x689e50 - 0x689eb0
void FUN_00689e50_0x689e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00689e50_0x689e50");
#endif

    switch (ctx->pc) {
        case 0x689e88u: goto label_689e88;
        case 0x689e9cu: goto label_689e9c;
        default: break;
    }

    ctx->pc = 0x689e50u;

    // 0x689e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x689e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x689e54: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x689e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689e58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x689e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x689e5c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689e60: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x689e60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x689e64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x689e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x689e68: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x689e68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689e6c: 0x58600  sll         $s0, $a1, 24
    ctx->pc = 0x689e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x689e70: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689e74: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x689e74u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x689e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x689e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x689e7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x689e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x689e80: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x689E80u;
    SET_GPR_U32(ctx, 31, 0x689E88u);
    ctx->pc = 0x689E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689E80u;
    // 0x689e84: 0xa0700000  sb          $s0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x689E80u, 0x689E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689E88u;
label_689e88:
    // 0x689e88: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x689e88u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x689e8c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x689E8Cu;
    {
        const bool branch_taken_0x689e8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x689E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689E8Cu;
        // 0x689e90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689e8c) {
            ctx->pc = 0x689EA0u;
            goto label_689ea0;
        }
    }
    ctx->pc = 0x689E94u;
    // 0x689e94: 0xc1a1c26  jal         func_687098
    ctx->pc = 0x689E94u;
    SET_GPR_U32(ctx, 31, 0x689E9Cu);
    ctx->pc = 0x689E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689E94u;
    // 0x689e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687098u, 0x689E94u, 0x689E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689E9Cu;
label_689e9c:
    // 0x689e9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x689e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_689ea0:
    // 0x689ea0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x689ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x689ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x689ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x689ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x689EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x689EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689EA8u;
        // 0x689eac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x689EB0u;
}
