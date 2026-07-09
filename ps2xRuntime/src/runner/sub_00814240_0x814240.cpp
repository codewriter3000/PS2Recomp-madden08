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

// Function: sub_00814240
// Address: 0x814240 - 0x814280
void sub_00814240_0x814240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814240_0x814240");
#endif

    ctx->pc = 0x814240u;

    // 0x814240: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x814240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x814244: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x814244u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x814248: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x814248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x81424c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x81424cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x814250: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x814250u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x814254: 0xa4660020  sh          $a2, 0x20($v1)
    ctx->pc = 0x814254u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x814258: 0x34420098  ori         $v0, $v0, 0x98
    ctx->pc = 0x814258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)152);
    // 0x81425c: 0xa4670022  sh          $a3, 0x22($v1)
    ctx->pc = 0x81425cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 7));
    // 0x814260: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x814260u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x814264: 0xa4680024  sh          $t0, 0x24($v1)
    ctx->pc = 0x814264u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x814268: 0xa4690026  sh          $t1, 0x26($v1)
    ctx->pc = 0x814268u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 9));
    // 0x81426c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x81426cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x814270: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x814270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x814274: 0x3e00008  jr          $ra
    ctx->pc = 0x814274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814274u;
        // 0x814278: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81427Cu;
    // 0x81427c: 0x0  nop
    ctx->pc = 0x81427cu;
    // NOP
}
