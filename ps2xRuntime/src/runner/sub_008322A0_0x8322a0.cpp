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

// Function: sub_008322A0
// Address: 0x8322a0 - 0x832310
void sub_008322A0_0x8322a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008322A0_0x8322a0");
#endif

    ctx->pc = 0x8322a0u;

    // 0x8322a0: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8322a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8322a4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x8322a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x8322a8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x8322a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8322ac: 0x8c6612c4  lw          $a2, 0x12C4($v1)
    ctx->pc = 0x8322acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4804)));
    // 0x8322b0: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x8322b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x8322b4: 0x24c40010  addiu       $a0, $a2, 0x10
    ctx->pc = 0x8322b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x8322b8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x8322b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x8322bc: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x8322bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8322c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8322C0u;
    {
        const bool branch_taken_0x8322c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8322C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8322C0u;
        // 0x8322c4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8322c0) {
            ctx->pc = 0x8322D0u;
            goto label_8322d0;
        }
    }
    ctx->pc = 0x8322C8u;
    // 0x8322c8: 0x3e00008  jr          $ra
    ctx->pc = 0x8322C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8322CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8322C8u;
        // 0x8322cc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8322C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8322D0u;
label_8322d0:
    // 0x8322d0: 0x8cc3002c  lw          $v1, 0x2C($a2)
    ctx->pc = 0x8322d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x8322d4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x8322d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x8322d8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8322d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8322dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8322dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8322e0: 0xa4450022  sh          $a1, 0x22($v0)
    ctx->pc = 0x8322e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    // 0x8322e4: 0xacc3002c  sw          $v1, 0x2C($a2)
    ctx->pc = 0x8322e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 3));
    // 0x8322e8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x8322e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x8322ec: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x8322ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8322f0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8322F0u;
    {
        const bool branch_taken_0x8322f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8322f0) {
            ctx->pc = 0x8322F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8322F0u;
            // 0x8322f4: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8322F8u;
            goto label_8322f8;
        }
    }
    ctx->pc = 0x8322F8u;
label_8322f8:
    // 0x8322f8: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x8322f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x8322fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8322fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832300: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x832300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x832304: 0x3e00008  jr          $ra
    ctx->pc = 0x832304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832304u;
        // 0x832308: 0xac830024  sw          $v1, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83230Cu;
    // 0x83230c: 0x0  nop
    ctx->pc = 0x83230cu;
    // NOP
}
