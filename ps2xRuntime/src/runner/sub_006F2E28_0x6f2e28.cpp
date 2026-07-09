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

// Function: sub_006F2E28
// Address: 0x6f2e28 - 0x6f2ea0
void sub_006F2E28_0x6f2e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F2E28_0x6f2e28");
#endif

    switch (ctx->pc) {
        case 0x6f2e84u: goto label_6f2e84;
        default: break;
    }

    ctx->pc = 0x6f2e28u;

    // 0x6f2e28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f2e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f2e2c: 0x34069a8c  ori         $a2, $zero, 0x9A8C
    ctx->pc = 0x6f2e2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6f2e30: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f2e30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f2e34: 0x34c684a0  ori         $a2, $a2, 0x84A0
    ctx->pc = 0x6f2e34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33952);
    // 0x6f2e38: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f2e38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f2e3c: 0x34c6a0b2  ori         $a2, $a2, 0xA0B2
    ctx->pc = 0x6f2e3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)41138);
    // 0x6f2e40: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6f2e40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6f2e44: 0x34c65446  ori         $a2, $a2, 0x5446
    ctx->pc = 0x6f2e44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    // 0x6f2e48: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6f2e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f2e4c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6f2e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6f2e50: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f2e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f2e54: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f2e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f2e58: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f2e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f2e5c: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6f2e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6f2e60: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x6f2e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x6f2e64: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f2e64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f2e68: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x6f2e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x6f2e6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f2e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2e70: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6f2e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6f2e74: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6f2e74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f2e78: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f2e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f2e7c: 0xc1fe88e  jal         func_7FA238
    ctx->pc = 0x6F2E7Cu;
    SET_GPR_U32(ctx, 31, 0x6F2E84u);
    ctx->pc = 0x6F2E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2E7Cu;
    // 0x6f2e80: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA238u, 0x6F2E7Cu, 0x6F2E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2E84u;
label_6f2e84:
    // 0x6f2e84: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F2E84u;
    {
        const bool branch_taken_0x6f2e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f2e84) {
            ctx->pc = 0x6F2E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F2E84u;
            // 0x6f2e88: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F2E8Cu;
            goto label_6f2e8c;
        }
    }
    ctx->pc = 0x6F2E8Cu;
label_6f2e8c:
    // 0x6f2e8c: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x6f2e8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f2e90: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6f2e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f2e94: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F2E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2E94u;
        // 0x6f2e98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2E9Cu;
    // 0x6f2e9c: 0x0  nop
    ctx->pc = 0x6f2e9cu;
    // NOP
}
