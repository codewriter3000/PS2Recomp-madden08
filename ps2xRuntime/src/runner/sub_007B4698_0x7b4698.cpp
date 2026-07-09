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

// Function: sub_007B4698
// Address: 0x7b4698 - 0x7b46f8
void sub_007B4698_0x7b4698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B4698_0x7b4698");
#endif

    switch (ctx->pc) {
        case 0x7b46acu: goto label_7b46ac;
        case 0x7b46e0u: goto label_7b46e0;
        default: break;
    }

    ctx->pc = 0x7b4698u;

    // 0x7b4698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b4698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b469c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b469cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b46a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b46a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b46a4: 0xc1ed116  jal         func_7B4458
    ctx->pc = 0x7B46A4u;
    SET_GPR_U32(ctx, 31, 0x7B46ACu);
    ctx->pc = 0x7B46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B46A4u;
    // 0x7b46a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4458u, 0x7B46A4u, 0x7B46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B46ACu;
label_7b46ac:
    // 0x7b46ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b46acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b46b0: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B46B0u;
    {
        const bool branch_taken_0x7b46b0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x7B46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B46B0u;
        // 0x7b46b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b46b0) {
            ctx->pc = 0x7B46CCu;
            goto label_7b46cc;
        }
    }
    ctx->pc = 0x7B46B8u;
    // 0x7b46b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7b46b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7b46bc: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7b46bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7b46c0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x7b46c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b46c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B46C4u;
    {
        const bool branch_taken_0x7b46c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B46C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B46C4u;
        // 0x7b46c8: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b46c4) {
            ctx->pc = 0x7B46D8u;
            goto label_7b46d8;
        }
    }
    ctx->pc = 0x7B46CCu;
label_7b46cc:
    // 0x7b46cc: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x7b46ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    // 0x7b46d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b46d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b46d4: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x7b46d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
label_7b46d8:
    // 0x7b46d8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B46D8u;
    SET_GPR_U32(ctx, 31, 0x7B46E0u);
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B46D8u, 0x7B46E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B46E0u;
label_7b46e0:
    // 0x7b46e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b46e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b46e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b46e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b46e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b46e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b46ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7B46ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B46ECu;
        // 0x7b46f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B46ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B46F4u;
    // 0x7b46f4: 0x0  nop
    ctx->pc = 0x7b46f4u;
    // NOP
}
