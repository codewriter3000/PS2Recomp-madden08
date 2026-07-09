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

// Function: FUN_006e7d00
// Address: 0x6e7d00 - 0x6e7d80
void FUN_006e7d00_0x6e7d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e7d00_0x6e7d00");
#endif

    ctx->pc = 0x6e7d00u;

    // 0x6e7d00: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6e7d00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7d04: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6e7d04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7d08: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6e7d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6e7d0c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x6e7d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e7d10: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x6e7d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6e7d14: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x6e7d14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6e7d18: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6e7d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6e7d1c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x6e7d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6e7d20: 0x24634f80  addiu       $v1, $v1, 0x4F80
    ctx->pc = 0x6e7d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20352));
    // 0x6e7d24: 0x2d260010  sltiu       $a2, $t1, 0x10
    ctx->pc = 0x6e7d24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6e7d28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6e7d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6e7d2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e7d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e7d30: 0xa0450007  sb          $a1, 0x7($v0)
    ctx->pc = 0x6e7d30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x6e7d34: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x6E7D34u;
    {
        const bool branch_taken_0x6e7d34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7D34u;
        // 0x6e7d38: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7d34) {
            ctx->pc = 0x6E7D68u;
            goto label_6e7d68;
        }
    }
    ctx->pc = 0x6E7D3Cu;
    // 0x6e7d3c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e7d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e7d40: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x6e7d40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x6e7d44: 0x244256a0  addiu       $v0, $v0, 0x56A0
    ctx->pc = 0x6e7d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22176));
    // 0x6e7d48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6e7d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e7d4c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6e7d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6e7d50: 0x1231804  sllv        $v1, $v1, $t1
    ctx->pc = 0x6e7d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 9) & 0x1F));
    // 0x6e7d54: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x6e7d54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6e7d58: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x6e7d58u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x6e7d5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6e7d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6e7d60: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7D60u;
        // 0x6e7d64: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7D68u;
label_6e7d68:
    // 0x6e7d68: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e7d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e7d6c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x6e7d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x6e7d70: 0x244256a0  addiu       $v0, $v0, 0x56A0
    ctx->pc = 0x6e7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22176));
    // 0x6e7d74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e7d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e7d78: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7D78u;
        // 0x6e7d7c: 0xa4600000  sh          $zero, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7D80u;
}
