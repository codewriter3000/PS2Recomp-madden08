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

// Function: sub_008166A8
// Address: 0x8166a8 - 0x8166f0
void sub_008166A8_0x8166a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008166A8_0x8166a8");
#endif

    ctx->pc = 0x8166a8u;

    // 0x8166a8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x8166a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8166ac: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x8166acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x8166b0: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x8166b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x8166b4: 0x3c066c00  lui         $a2, 0x6C00
    ctx->pc = 0x8166b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27648 << 16));
    // 0x8166b8: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x8166b8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x8166bc: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x8166bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x8166c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x8166c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x8166c4: 0x34c68002  ori         $a2, $a2, 0x8002
    ctx->pc = 0x8166c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32770);
    // 0x8166c8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x8166c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8166cc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x8166ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8166d0: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x8166d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x8166d4: 0x34e70101  ori         $a3, $a3, 0x101
    ctx->pc = 0x8166d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)257);
    // 0x8166d8: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x8166d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x8166dc: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x8166dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x8166e0: 0xaca70008  sw          $a3, 0x8($a1)
    ctx->pc = 0x8166e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 7));
    // 0x8166e4: 0x3e00008  jr          $ra
    ctx->pc = 0x8166E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8166E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8166E4u;
        // 0x8166e8: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8166E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8166ECu;
    // 0x8166ec: 0x0  nop
    ctx->pc = 0x8166ecu;
    // NOP
}
