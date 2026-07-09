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

// Function: sub_007A4010
// Address: 0x7a4010 - 0x7a40a8
void sub_007A4010_0x7a4010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A4010_0x7a4010");
#endif

    switch (ctx->pc) {
        case 0x7a4038u: goto label_7a4038;
        case 0x7a4070u: goto label_7a4070;
        default: break;
    }

    ctx->pc = 0x7a4010u;

    // 0x7a4010: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a4010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a4014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7a4014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4018: 0x24490ca0  addiu       $t1, $v0, 0xCA0
    ctx->pc = 0x7a4018u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 3232));
    // 0x7a401c: 0x240d00a0  addiu       $t5, $zero, 0xA0
    ctx->pc = 0x7a401cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x7a4020: 0x252c0004  addiu       $t4, $t1, 0x4
    ctx->pc = 0x7a4020u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x7a4024: 0x252b000c  addiu       $t3, $t1, 0xC
    ctx->pc = 0x7a4024u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x7a4028: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x7a4028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a402c: 0x240a00a0  addiu       $t2, $zero, 0xA0
    ctx->pc = 0x7a402cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x7a4030: 0x8a1018  mult        $v0, $a0, $t2
    ctx->pc = 0x7a4030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a4034: 0x0  nop
    ctx->pc = 0x7a4034u;
    // NOP
label_7a4038:
    // 0x7a4038: 0x8d1818  mult        $v1, $a0, $t5
    ctx->pc = 0x7a4038u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a403c: 0x24880001  addiu       $t0, $a0, 0x1
    ctx->pc = 0x7a403cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a4040: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x7a4040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7a4044: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x7a4044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7a4048: 0x6c2021  addu        $a0, $v1, $t4
    ctx->pc = 0x7a4048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x7a404c: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x7a404cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x7a4050: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7a4050u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7a4054: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x7a4054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x7a4058: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7a4058u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7a405c: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x7a405cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a4060: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x7a4060u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a4064: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x7a4064u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a4068: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x7a4068u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a406c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7a406cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7a4070:
    // 0x7a4070: 0xaca70010  sw          $a3, 0x10($a1)
    ctx->pc = 0x7a4070u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
    // 0x7a4074: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7a4074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7a4078: 0xa4a70014  sh          $a3, 0x14($a1)
    ctx->pc = 0x7a4078u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 7));
    // 0x7a407c: 0xa4a70016  sh          $a3, 0x16($a1)
    ctx->pc = 0x7a407cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 7));
    // 0x7a4080: 0xa4a00018  sh          $zero, 0x18($a1)
    ctx->pc = 0x7a4080u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a4084: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A4084u;
    {
        const bool branch_taken_0x7a4084 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7A4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4084u;
        // 0x7a4088: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4084) {
            ctx->pc = 0x7A4070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4070;
        }
    }
    ctx->pc = 0x7A408Cu;
    // 0x7a408c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7a408cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4090: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x7a4090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x7a4094: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x7A4094u;
    {
        const bool branch_taken_0x7a4094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4094u;
        // 0x7a4098: 0x8a1018  mult        $v0, $a0, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4094) {
            ctx->pc = 0x7A4038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4038;
        }
    }
    ctx->pc = 0x7A409Cu;
    // 0x7a409c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A409Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A409Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A40A4u;
    // 0x7a40a4: 0x0  nop
    ctx->pc = 0x7a40a4u;
    // NOP
}
