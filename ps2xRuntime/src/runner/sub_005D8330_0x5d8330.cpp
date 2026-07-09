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

// Function: sub_005D8330
// Address: 0x5d8330 - 0x5d8380
void sub_005D8330_0x5d8330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D8330_0x5d8330");
#endif

    switch (ctx->pc) {
        case 0x5d8370u: goto label_5d8370;
        default: break;
    }

    ctx->pc = 0x5d8330u;

    // 0x5d8330: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8334: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8334u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8338: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x5d8338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d833c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d833cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d8340: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d8340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d8344: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5d8344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8348: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d8348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d834c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d8350: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x5d8350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d8354: 0x94a20286  lhu         $v0, 0x286($a1)
    ctx->pc = 0x5d8354u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 646)));
    // 0x5d8358: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D8358u;
    {
        const bool branch_taken_0x5d8358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8358u;
        // 0x5d835c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8358) {
            ctx->pc = 0x5D8370u;
            goto label_5d8370;
        }
    }
    ctx->pc = 0x5D8360u;
    // 0x5d8360: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5d8360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5d8364: 0xa4a20286  sh          $v0, 0x286($a1)
    ctx->pc = 0x5d8364u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 646), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d8368: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5D8368u;
    SET_GPR_U32(ctx, 31, 0x5D8370u);
    ctx->pc = 0x5D836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8368u;
    // 0x5d836c: 0x34844447  ori         $a0, $a0, 0x4447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5D8368u, 0x5D8370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8370u;
label_5d8370:
    // 0x5d8370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8374: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D8378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8374u;
        // 0x5d8378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D837Cu;
    // 0x5d837c: 0x0  nop
    ctx->pc = 0x5d837cu;
    // NOP
}
