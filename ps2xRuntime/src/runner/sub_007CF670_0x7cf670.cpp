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

// Function: sub_007CF670
// Address: 0x7cf670 - 0x7cf6f0
void sub_007CF670_0x7cf670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF670_0x7cf670");
#endif

    switch (ctx->pc) {
        case 0x7cf6b8u: goto label_7cf6b8;
        case 0x7cf6c0u: goto label_7cf6c0;
        default: break;
    }

    ctx->pc = 0x7cf670u;

    // 0x7cf670: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x7cf670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cf674: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7cf674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7cf678: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7cf678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7cf67c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7cf67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7cf680: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7cf680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7cf684: 0x8c628cb0  lw          $v0, -0x7350($v1)
    ctx->pc = 0x7cf684u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x958CB0u));
    // 0x7cf688: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7cf688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7cf68c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7cf68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7cf690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf694: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x7cf694u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7cf698: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7cf698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7cf69c: 0x96510086  lhu         $s1, 0x86($s2)
    ctx->pc = 0x7cf69cu;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 134)));
    // 0x7cf6a0: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7CF6A0u;
    {
        const bool branch_taken_0x7cf6a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cf6a0) {
            ctx->pc = 0x7CF6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF6A0u;
            // 0x7cf6a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF6D0u;
            goto label_7cf6d0;
        }
    }
    ctx->pc = 0x7CF6A8u;
    // 0x7cf6a8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CF6A8u;
    {
        const bool branch_taken_0x7cf6a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF6A8u;
        // 0x7cf6ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf6a8) {
            ctx->pc = 0x7CF6CCu;
            goto label_7cf6cc;
        }
    }
    ctx->pc = 0x7CF6B0u;
    // 0x7cf6b0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x7cf6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7cf6b4: 0x0  nop
    ctx->pc = 0x7cf6b4u;
    // NOP
label_7cf6b8:
    // 0x7cf6b8: 0xc1f3d40  jal         func_7CF500
    ctx->pc = 0x7CF6B8u;
    SET_GPR_U32(ctx, 31, 0x7CF6C0u);
    ctx->pc = 0x7CF6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF6B8u;
    // 0x7cf6bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF500u, 0x7CF6B8u, 0x7CF6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF6C0u;
label_7cf6c0:
    // 0x7cf6c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7cf6c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7cf6c4: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7CF6C4u;
    {
        const bool branch_taken_0x7cf6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cf6c4) {
            ctx->pc = 0x7CF6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF6C4u;
            // 0x7cf6c8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF6B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cf6b8;
        }
    }
    ctx->pc = 0x7CF6CCu;
label_7cf6cc:
    // 0x7cf6cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7cf6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7cf6d0:
    // 0x7cf6d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7cf6d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cf6d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7cf6d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF6DCu;
        // 0x7cf6e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF6E4u;
    // 0x7cf6e4: 0x0  nop
    ctx->pc = 0x7cf6e4u;
    // NOP
    // 0x7cf6e8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7cf6e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf6ec: 0x0  nop
    ctx->pc = 0x7cf6ecu;
    // NOP
}
