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

// Function: sub_001BD920
// Address: 0x1bd920 - 0x1bd968
void sub_001BD920_0x1bd920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD920_0x1bd920");
#endif

    switch (ctx->pc) {
        case 0x1bd948u: goto label_1bd948;
        default: break;
    }

    ctx->pc = 0x1bd920u;

    // 0x1bd920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bd920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bd924: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bd924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bd928: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bd928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bd92c: 0x24a5ebd8  addiu       $a1, $a1, -0x1428
    ctx->pc = 0x1bd92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962136));
    // 0x1bd930: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bd930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd934: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bd934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bd938: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bd938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1bd93c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD940u;
    SET_GPR_U32(ctx, 31, 0x1BD948u);
    ctx->pc = 0x1BD944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD940u;
    // 0x1bd944: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD940u, 0x1BD948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD948u;
label_1bd948:
    // 0x1bd948: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1bd948u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd94c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1bd94cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1bd950: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x1bd950u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bd954: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bd954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd95c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD95Cu;
        // 0x1bd960: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD964u;
    // 0x1bd964: 0x0  nop
    ctx->pc = 0x1bd964u;
    // NOP
}
