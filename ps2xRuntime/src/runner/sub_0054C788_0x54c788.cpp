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

// Function: sub_0054C788
// Address: 0x54c788 - 0x54c7f8
void sub_0054C788_0x54c788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054C788_0x54c788");
#endif

    switch (ctx->pc) {
        case 0x54c7b8u: goto label_54c7b8;
        case 0x54c7c8u: goto label_54c7c8;
        default: break;
    }

    ctx->pc = 0x54c788u;

    // 0x54c788: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54c788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54c78c: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c790: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54c790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54c794: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54c794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54c798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54c798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54c79c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54c79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54c7a0: 0x94510008  lhu         $s1, 0x8($v0)
    ctx->pc = 0x54c7a0u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54c7a4: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x54C7A4u;
    {
        const bool branch_taken_0x54c7a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C7A4u;
        // 0x54c7a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c7a4) {
            ctx->pc = 0x54C7DCu;
            goto label_54c7dc;
        }
    }
    ctx->pc = 0x54C7ACu;
    // 0x54c7ac: 0x24120e60  addiu       $s2, $zero, 0xE60
    ctx->pc = 0x54c7acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54c7b0: 0x2121818  mult        $v1, $s0, $s2
    ctx->pc = 0x54c7b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54c7b4: 0x0  nop
    ctx->pc = 0x54c7b4u;
    // NOP
label_54c7b8:
    // 0x54c7b8: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c7bc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x54c7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54c7c0: 0xc1282c2  jal         func_4A0B08
    ctx->pc = 0x54C7C0u;
    SET_GPR_U32(ctx, 31, 0x54C7C8u);
    ctx->pc = 0x54C7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C7C0u;
    // 0x54c7c4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0B08u, 0x54C7C0u, 0x54C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C7C8u;
label_54c7c8:
    // 0x54c7c8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54c7cc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54c7ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54c7d0: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x54c7d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54c7d4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54C7D4u;
    {
        const bool branch_taken_0x54c7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C7D4u;
        // 0x54c7d8: 0x2121818  mult        $v1, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c7d4) {
            ctx->pc = 0x54C7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54c7b8;
        }
    }
    ctx->pc = 0x54C7DCu;
label_54c7dc:
    // 0x54c7dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54c7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54c7e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54c7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c7e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54c7e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c7e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x54C7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C7ECu;
        // 0x54c7f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C7F4u;
    // 0x54c7f4: 0x0  nop
    ctx->pc = 0x54c7f4u;
    // NOP
}
