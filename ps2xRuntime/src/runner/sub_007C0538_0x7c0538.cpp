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

// Function: sub_007C0538
// Address: 0x7c0538 - 0x7c0598
void sub_007C0538_0x7c0538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0538_0x7c0538");
#endif

    ctx->pc = 0x7c0538u;

    // 0x7c0538: 0xdc8a0010  ld          $t2, 0x10($a0)
    ctx->pc = 0x7c0538u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7c053c: 0x2402fe00  addiu       $v0, $zero, -0x200
    ctx->pc = 0x7c053cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x7c0540: 0xdc890020  ld          $t1, 0x20($a0)
    ctx->pc = 0x7c0540u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7c0544: 0x54142  srl         $t0, $a1, 5
    ctx->pc = 0x7c0544u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
    // 0x7c0548: 0xdc870090  ld          $a3, 0x90($a0)
    ctx->pc = 0x7c0548u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x7c054c: 0x63142  srl         $a2, $a2, 5
    ctx->pc = 0x7c054cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 5));
    // 0x7c0550: 0xdc8300a0  ld          $v1, 0xA0($a0)
    ctx->pc = 0x7c0550u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x7c0554: 0x310801ff  andi        $t0, $t0, 0x1FF
    ctx->pc = 0x7c0554u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)511);
    // 0x7c0558: 0x30c601ff  andi        $a2, $a2, 0x1FF
    ctx->pc = 0x7c0558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)511);
    // 0x7c055c: 0x1425024  and         $t2, $t2, $v0
    ctx->pc = 0x7c055cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x7c0560: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7c0560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7c0564: 0x1224824  and         $t1, $t1, $v0
    ctx->pc = 0x7c0564u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
    // 0x7c0568: 0xe23824  and         $a3, $a3, $v0
    ctx->pc = 0x7c0568u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x7c056c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7c056cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7c0570: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x7c0570u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x7c0574: 0x1485025  or          $t2, $t2, $t0
    ctx->pc = 0x7c0574u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 8));
    // 0x7c0578: 0x1264825  or          $t1, $t1, $a2
    ctx->pc = 0x7c0578u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 6));
    // 0x7c057c: 0xfc8300a0  sd          $v1, 0xA0($a0)
    ctx->pc = 0x7c057cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 160), GPR_U64(ctx, 3));
    // 0x7c0580: 0xfc8a0010  sd          $t2, 0x10($a0)
    ctx->pc = 0x7c0580u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 10));
    // 0x7c0584: 0xfc890020  sd          $t1, 0x20($a0)
    ctx->pc = 0x7c0584u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 9));
    // 0x7c0588: 0xfc870090  sd          $a3, 0x90($a0)
    ctx->pc = 0x7c0588u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 144), GPR_U64(ctx, 7));
    // 0x7c058c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C058Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C058Cu;
        // 0x7c0590: 0xac850150  sw          $a1, 0x150($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 336), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C058Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0594u;
    // 0x7c0594: 0x0  nop
    ctx->pc = 0x7c0594u;
    // NOP
}
