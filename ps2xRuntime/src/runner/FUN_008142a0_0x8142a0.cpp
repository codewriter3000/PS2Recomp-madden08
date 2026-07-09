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

// Function: FUN_008142a0
// Address: 0x8142a0 - 0x8142e8
void FUN_008142a0_0x8142a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008142a0_0x8142a0");
#endif

    ctx->pc = 0x8142a0u;

    // 0x8142a0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x8142a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8142a4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x8142a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8142a8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x8142a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x8142ac: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x8142acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8142b0: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x8142B0u;
    {
        const bool branch_taken_0x8142b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x8142b0) {
            ctx->pc = 0x8142E0u;
            goto label_8142e0;
        }
    }
    ctx->pc = 0x8142B8u;
    // 0x8142b8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x8142b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8142bc: 0xa4a8002a  sh          $t0, 0x2A($a1)
    ctx->pc = 0x8142bcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 42), (uint16_t)GPR_U32(ctx, 8));
    // 0x8142c0: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x8142c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x8142c4: 0xa4a9002c  sh          $t1, 0x2C($a1)
    ctx->pc = 0x8142c4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 9));
    // 0x8142c8: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x8142c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x8142cc: 0xa0a60028  sb          $a2, 0x28($a1)
    ctx->pc = 0x8142ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x8142d0: 0xa0a70029  sb          $a3, 0x29($a1)
    ctx->pc = 0x8142d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 41), (uint8_t)GPR_U32(ctx, 7));
    // 0x8142d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8142d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8142d8: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x8142d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x8142dc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x8142dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_8142e0:
    // 0x8142e0: 0x3e00008  jr          $ra
    ctx->pc = 0x8142E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8142E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8142E8u;
}
