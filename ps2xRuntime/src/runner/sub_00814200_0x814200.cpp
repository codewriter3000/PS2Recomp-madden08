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

// Function: sub_00814200
// Address: 0x814200 - 0x814240
void sub_00814200_0x814200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814200_0x814200");
#endif

    ctx->pc = 0x814200u;

    // 0x814200: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x814200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x814204: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x814204u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x814208: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x814208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x81420c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x81420cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x814210: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x814210u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x814214: 0xa4660018  sh          $a2, 0x18($v1)
    ctx->pc = 0x814214u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x814218: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x814218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x81421c: 0xa467001a  sh          $a3, 0x1A($v1)
    ctx->pc = 0x81421cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 7));
    // 0x814220: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x814220u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x814224: 0xa468001c  sh          $t0, 0x1C($v1)
    ctx->pc = 0x814224u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 8));
    // 0x814228: 0xa469001e  sh          $t1, 0x1E($v1)
    ctx->pc = 0x814228u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 9));
    // 0x81422c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x81422cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x814230: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x814230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x814234: 0x3e00008  jr          $ra
    ctx->pc = 0x814234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814234u;
        // 0x814238: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81423Cu;
    // 0x81423c: 0x0  nop
    ctx->pc = 0x81423cu;
    // NOP
}
