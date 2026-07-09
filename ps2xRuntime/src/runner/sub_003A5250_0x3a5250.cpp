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

// Function: sub_003A5250
// Address: 0x3a5250 - 0x3a5288
void sub_003A5250_0x3a5250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5250_0x3a5250");
#endif

    switch (ctx->pc) {
        case 0x3a5264u: goto label_3a5264;
        default: break;
    }

    ctx->pc = 0x3a5250u;

    // 0x3a5250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a5250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a5254: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a5254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a5258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a525c: 0xc0c9b2a  jal         func_326CA8
    ctx->pc = 0x3A525Cu;
    SET_GPR_U32(ctx, 31, 0x3A5264u);
    ctx->pc = 0x3A5260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A525Cu;
    // 0x3a5260: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326CA8u, 0x3A525Cu, 0x3A5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5264u;
label_3a5264:
    // 0x3a5264: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a5264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3a5268: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3a5268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a526c: 0x24631278  addiu       $v1, $v1, 0x1278
    ctx->pc = 0x3a526cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4728));
    // 0x3a5270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5274: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3a5274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3a5278: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a5278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a527c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A527Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A527Cu;
        // 0x3a5280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A527Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5284u;
    // 0x3a5284: 0x0  nop
    ctx->pc = 0x3a5284u;
    // NOP
}
