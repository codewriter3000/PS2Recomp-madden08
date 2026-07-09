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

// Function: sub_003F0088
// Address: 0x3f0088 - 0x3f00e8
void sub_003F0088_0x3f0088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F0088_0x3f0088");
#endif

    ctx->pc = 0x3f0088u;

    // 0x3f0088: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3f0088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f008c: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x3f008cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x3f0090: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f0090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f0094: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0094u;
    {
        const bool branch_taken_0x3f0094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f0094) {
            ctx->pc = 0x3F0098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0094u;
            // 0x3f0098: 0x8ce30024  lw          $v1, 0x24($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F00A4u;
            goto label_3f00a4;
        }
    }
    ctx->pc = 0x3F009Cu;
    // 0x3f009c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F009Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F009Cu;
        // 0x3f00a0: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F009Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F00A4u;
label_3f00a4:
    // 0x3f00a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f00a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f00a8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F00A8u;
    {
        const bool branch_taken_0x3f00a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F00ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F00A8u;
        // 0x3f00ac: 0x24060094  addiu       $a2, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f00a8) {
            ctx->pc = 0x3F00DCu;
            goto label_3f00dc;
        }
    }
    ctx->pc = 0x3F00B0u;
    // 0x3f00b0: 0x8ce40030  lw          $a0, 0x30($a3)
    ctx->pc = 0x3f00b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x3f00b4: 0x8ce50044  lw          $a1, 0x44($a3)
    ctx->pc = 0x3f00b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x3f00b8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F00B8u;
    {
        const bool branch_taken_0x3f00b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f00b8) {
            ctx->pc = 0x3F00BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F00B8u;
            // 0x3f00bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F00C0u;
            goto label_3f00c0;
        }
    }
    ctx->pc = 0x3F00C0u;
label_3f00c0:
    // 0x3f00c0: 0xa4001b  divu        $zero, $a1, $a0
    ctx->pc = 0x3f00c0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x3f00c4: 0x8ce3002c  lw          $v1, 0x2C($a3)
    ctx->pc = 0x3f00c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x3f00c8: 0x1010  mfhi        $v0
    ctx->pc = 0x3f00c8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3f00cc: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x3f00ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f00d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f00d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f00d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F00D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F00D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F00D4u;
        // 0x3f00d8: 0x9462007c  lhu         $v0, 0x7C($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F00D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F00DCu;
label_3f00dc:
    // 0x3f00dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F00DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F00E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F00DCu;
        // 0x3f00e0: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F00DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F00E4u;
    // 0x3f00e4: 0x0  nop
    ctx->pc = 0x3f00e4u;
    // NOP
}
