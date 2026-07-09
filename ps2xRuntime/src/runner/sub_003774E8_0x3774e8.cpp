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

// Function: sub_003774E8
// Address: 0x3774e8 - 0x377520
void sub_003774E8_0x3774e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003774E8_0x3774e8");
#endif

    switch (ctx->pc) {
        case 0x3774fcu: goto label_3774fc;
        default: break;
    }

    ctx->pc = 0x3774e8u;

    // 0x3774e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3774e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3774ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3774ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3774f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3774f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3774f4: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3774F4u;
    SET_GPR_U32(ctx, 31, 0x3774FCu);
    ctx->pc = 0x3774F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3774F4u;
    // 0x3774f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3774F4u, 0x3774FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3774FCu;
label_3774fc:
    // 0x3774fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3774fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x377500: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x377500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377504: 0x2463d2b8  addiu       $v1, $v1, -0x2D48
    ctx->pc = 0x377504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955704));
    // 0x377508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37750c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x37750cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x377510: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x377510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377514: 0x3e00008  jr          $ra
    ctx->pc = 0x377514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377514u;
        // 0x377518: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37751Cu;
    // 0x37751c: 0x0  nop
    ctx->pc = 0x37751cu;
    // NOP
}
