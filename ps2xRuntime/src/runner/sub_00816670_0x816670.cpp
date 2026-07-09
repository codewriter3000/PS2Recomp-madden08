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

// Function: sub_00816670
// Address: 0x816670 - 0x8166a8
void sub_00816670_0x816670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00816670_0x816670");
#endif

    ctx->pc = 0x816670u;

    // 0x816670: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x816670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x816674: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x816674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x816678: 0x3c066c08  lui         $a2, 0x6C08
    ctx->pc = 0x816678u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27656 << 16));
    // 0x81667c: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x81667cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x816680: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x816680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x816684: 0x34c68000  ori         $a2, $a2, 0x8000
    ctx->pc = 0x816684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
    // 0x816688: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x816688u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x81668c: 0xa0a70003  sb          $a3, 0x3($a1)
    ctx->pc = 0x81668cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x816690: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x816690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x816694: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x816694u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x816698: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x816698u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x81669c: 0x3e00008  jr          $ra
    ctx->pc = 0x81669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8166A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81669Cu;
        // 0x8166a0: 0xaca6000c  sw          $a2, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81669Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8166A4u;
    // 0x8166a4: 0x0  nop
    ctx->pc = 0x8166a4u;
    // NOP
}
