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

// Function: FUN_003f9398
// Address: 0x3f9398 - 0x3f9428
void FUN_003f9398_0x3f9398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f9398_0x3f9398");
#endif

    switch (ctx->pc) {
        case 0x3f93dcu: goto label_3f93dc;
        case 0x3f9410u: goto label_3f9410;
        default: break;
    }

    ctx->pc = 0x3f9398u;

    // 0x3f9398: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f9398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f939c: 0x28c21001  slti        $v0, $a2, 0x1001
    ctx->pc = 0x3f939cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x3f93a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f93a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f93a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f93a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f93a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f93a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f93ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f93acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f93b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f93b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f93b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F93B4u;
    {
        const bool branch_taken_0x3f93b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F93B4u;
        // 0x3f93b8: 0xafa60020  sw          $a2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f93b4) {
            ctx->pc = 0x3F93C4u;
            goto label_3f93c4;
        }
    }
    ctx->pc = 0x3F93BCu;
    // 0x3f93bc: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x3f93bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3f93c0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3f93c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3f93c4:
    // 0x3f93c4: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f93c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f93c8: 0x3c067365  lui         $a2, 0x7365
    ctx->pc = 0x3f93c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29541 << 16));
    // 0x3f93cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f93ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f93d0: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f93d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f93d4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F93D4u;
    SET_GPR_U32(ctx, 31, 0x3F93DCu);
    ctx->pc = 0x3F93D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F93D4u;
    // 0x3f93d8: 0x34c66e64  ori         $a2, $a2, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F93D4u, 0x3F93DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F93DCu;
label_3f93dc:
    // 0x3f93dc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3f93dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f93e0: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3f93e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f93e4: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x3f93e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f93e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f93e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f93ec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3f93ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f93f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f93f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f93f4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f93f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f93f8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f93f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f93fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f93fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9400: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f9400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9404: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9404u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9408: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9408u;
    SET_GPR_U32(ctx, 31, 0x3F9410u);
    ctx->pc = 0x3F940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9408u;
    // 0x3f940c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9408u, 0x3F9410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9410u;
label_3f9410:
    // 0x3f9410: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f9410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9414: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f9414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9418: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f9418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f941c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f941cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9420: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9420u;
        // 0x3f9424: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9428u;
}
