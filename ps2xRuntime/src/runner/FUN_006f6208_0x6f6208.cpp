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

// Function: FUN_006f6208
// Address: 0x6f6208 - 0x6f6268
void FUN_006f6208_0x6f6208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6208_0x6f6208");
#endif

    ctx->pc = 0x6f6208u;

    // 0x6f6208: 0x978cc74c  lhu         $t4, -0x38B4($gp)
    ctx->pc = 0x6f6208u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
    // 0x6f620c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x6f620cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6210: 0x2d82001b  sltiu       $v0, $t4, 0x1B
    ctx->pc = 0x6f6210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x6f6214: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F6214u;
    {
        const bool branch_taken_0x6f6214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6214u;
        // 0x6f6218: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6214) {
            ctx->pc = 0x6F6260u;
            goto label_6f6260;
        }
    }
    ctx->pc = 0x6F621Cu;
    // 0x6f621c: 0x3182ffff  andi        $v0, $t4, 0xFFFF
    ctx->pc = 0x6f621cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x6f6220: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6f6220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6f6224: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x6f6224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f6228: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6f6228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6f622c: 0x25850001  addiu       $a1, $t4, 0x1
    ctx->pc = 0x6f622cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x6f6230: 0x24637ea8  addiu       $v1, $v1, 0x7EA8
    ctx->pc = 0x6f6230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32424));
    // 0x6f6234: 0xa785c74c  sh          $a1, -0x38B4($gp)
    ctx->pc = 0x6f6234u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952780), (uint16_t)GPR_U32(ctx, 5));
    // 0x6f6238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f6238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f623c: 0xa44d000a  sh          $t5, 0xA($v0)
    ctx->pc = 0x6f623cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 13));
    // 0x6f6240: 0xa04e0006  sb          $t6, 0x6($v0)
    ctx->pc = 0x6f6240u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 14));
    // 0x6f6244: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x6f6244u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x6f6248: 0xa4470002  sh          $a3, 0x2($v0)
    ctx->pc = 0x6f6248u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x6f624c: 0xa0490004  sb          $t1, 0x4($v0)
    ctx->pc = 0x6f624cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x6f6250: 0xa04b0007  sb          $t3, 0x7($v0)
    ctx->pc = 0x6f6250u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 11));
    // 0x6f6254: 0xa04a0008  sb          $t2, 0x8($v0)
    ctx->pc = 0x6f6254u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 10));
    // 0x6f6258: 0xa0480009  sb          $t0, 0x9($v0)
    ctx->pc = 0x6f6258u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f625c: 0xa04a0005  sb          $t2, 0x5($v0)
    ctx->pc = 0x6f625cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 10));
label_6f6260:
    // 0x6f6260: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6268u;
}
