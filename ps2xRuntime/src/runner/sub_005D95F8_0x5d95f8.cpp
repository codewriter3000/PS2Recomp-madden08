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

// Function: sub_005D95F8
// Address: 0x5d95f8 - 0x5d9650
void sub_005D95F8_0x5d95f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D95F8_0x5d95f8");
#endif

    switch (ctx->pc) {
        case 0x5d9638u: goto label_5d9638;
        default: break;
    }

    ctx->pc = 0x5d95f8u;

    // 0x5d95f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5d95f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5d95fc: 0x8ca52858  lw          $a1, 0x2858($a1)
    ctx->pc = 0x5d95fcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912858u));
    // 0x5d9600: 0x24030290  addiu       $v1, $zero, 0x290
    ctx->pc = 0x5d9600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9604: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d9604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d9608: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d9608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d960c: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x5d960cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5d9610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d9610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d9614: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d9614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d9618: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5d9618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5d961c: 0x90a3028b  lbu         $v1, 0x28B($a1)
    ctx->pc = 0x5d961cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 651)));
    // 0x5d9620: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D9620u;
    {
        const bool branch_taken_0x5d9620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9620u;
        // 0x5d9624: 0x308600ff  andi        $a2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9620) {
            ctx->pc = 0x5D9640u;
            goto label_5d9640;
        }
    }
    ctx->pc = 0x5D9628u;
    // 0x5d9628: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5d9628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5d962c: 0xa0a6028b  sb          $a2, 0x28B($a1)
    ctx->pc = 0x5d962cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 651), (uint8_t)GPR_U32(ctx, 6));
    // 0x5d9630: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5D9630u;
    SET_GPR_U32(ctx, 31, 0x5D9638u);
    ctx->pc = 0x5D9634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9630u;
    // 0x5d9634: 0x34844447  ori         $a0, $a0, 0x4447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5D9630u, 0x5D9638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9638u;
label_5d9638:
    // 0x5d9638: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d9638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d963c: 0xa38399c4  sb          $v1, -0x663C($gp)
    ctx->pc = 0x5d963cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941124), (uint8_t)GPR_U32(ctx, 3));
label_5d9640:
    // 0x5d9640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d9640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d9644: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9644u;
        // 0x5d9648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D964Cu;
    // 0x5d964c: 0x0  nop
    ctx->pc = 0x5d964cu;
    // NOP
}
