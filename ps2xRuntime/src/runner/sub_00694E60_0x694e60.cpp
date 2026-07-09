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

// Function: sub_00694E60
// Address: 0x694e60 - 0x694ee8
void sub_00694E60_0x694e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00694E60_0x694e60");
#endif

    ctx->pc = 0x694e60u;

    // 0x694e60: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x694e60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x694e64: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x694e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694e68: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x694e68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x694e6c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x694E6Cu;
    {
        const bool branch_taken_0x694e6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x694E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694E6Cu;
        // 0x694e70: 0x53c03  sra         $a3, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694e6c) {
            ctx->pc = 0x694EACu;
            goto label_694eac;
        }
    }
    ctx->pc = 0x694E74u;
    // 0x694e74: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x694e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x694e78: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x694e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x694e7c: 0x24633120  addiu       $v1, $v1, 0x3120
    ctx->pc = 0x694e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
    // 0x694e80: 0x240501c2  addiu       $a1, $zero, 0x1C2
    ctx->pc = 0x694e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x694e84: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x694e84u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x933124u));
    // 0x694e88: 0x452818  mult        $a1, $v0, $a1
    ctx->pc = 0x694e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x694e8c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x694e8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x694e90: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x694e90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x694e94: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x694e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x694e98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x694e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x694e9c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x694e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x694ea0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x694ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x694ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x694EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694EA4u;
        // 0x694ea8: 0xa467000e  sh          $a3, 0xE($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694EACu;
label_694eac:
    // 0x694eac: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x694eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x694eb0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x694eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x694eb4: 0x24633120  addiu       $v1, $v1, 0x3120
    ctx->pc = 0x694eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
    // 0x694eb8: 0x240501c2  addiu       $a1, $zero, 0x1C2
    ctx->pc = 0x694eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x694ebc: 0x90640007  lbu         $a0, 0x7($v1)
    ctx->pc = 0x694ebcu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x933127u));
    // 0x694ec0: 0x452818  mult        $a1, $v0, $a1
    ctx->pc = 0x694ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x694ec4: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x694ec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x694ec8: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x694ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x694ecc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x694eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x694ed0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x694ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x694ed4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x694ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x694ed8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x694ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x694edc: 0x3e00008  jr          $ra
    ctx->pc = 0x694EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694EDCu;
        // 0x694ee0: 0xa4670392  sh          $a3, 0x392($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 914), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694EE4u;
    // 0x694ee4: 0x0  nop
    ctx->pc = 0x694ee4u;
    // NOP
}
