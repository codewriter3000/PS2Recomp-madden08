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

// Function: FUN_0032fbf0
// Address: 0x32fbf0 - 0x32fc68
void FUN_0032fbf0_0x32fbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032fbf0_0x32fbf0");
#endif

    ctx->pc = 0x32fbf0u;

    // 0x32fbf0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x32fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x32fbf4: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x32fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x32fbf8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x32fbf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x32fbfc: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x32fbfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x32fc00: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x32fc00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x32fc04: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x32fc04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x32fc08: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x32fc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x32fc0c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32fc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32fc10: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x32fc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x32fc14: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x32fc14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x32fc18: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x32fc18u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x32fc1c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x32fc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x32fc20: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x32fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x32fc24: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32fc24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32fc28: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x32fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x32fc2c: 0x9068000a  lbu         $t0, 0xA($v1)
    ctx->pc = 0x32fc2cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x32fc30: 0xa0e80001  sb          $t0, 0x1($a3)
    ctx->pc = 0x32fc30u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x32fc34: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x32fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x32fc38: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x32fc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x32fc3c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32fc40: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x32fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x32fc44: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x32fc44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x32fc48: 0xa0e20002  sb          $v0, 0x2($a3)
    ctx->pc = 0x32fc48u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x32fc4c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x32fc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x32fc50: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x32fc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x32fc54: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x32fc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x32fc58: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x32fc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x32fc5c: 0x90c30008  lbu         $v1, 0x8($a2)
    ctx->pc = 0x32fc5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x32fc60: 0x3e00008  jr          $ra
    ctx->pc = 0x32FC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FC60u;
        // 0x32fc64: 0xa0e30003  sb          $v1, 0x3($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32FC68u;
}
