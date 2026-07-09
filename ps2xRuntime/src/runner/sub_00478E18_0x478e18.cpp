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

// Function: sub_00478E18
// Address: 0x478e18 - 0x478e98
void sub_00478E18_0x478e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00478E18_0x478e18");
#endif

    switch (ctx->pc) {
        case 0x478e40u: goto label_478e40;
        case 0x478e88u: goto label_478e88;
        default: break;
    }

    ctx->pc = 0x478e18u;

    // 0x478e18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x478e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x478e1c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x478e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x478e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x478e24: 0x8cc21c30  lw          $v0, 0x1C30($a2)
    ctx->pc = 0x478e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7216)));
    // 0x478e28: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x478e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x478e2c: 0x2862003c  slti        $v0, $v1, 0x3C
    ctx->pc = 0x478e2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x478e30: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x478E30u;
    {
        const bool branch_taken_0x478e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478E30u;
        // 0x478e34: 0xacc31c30  sw          $v1, 0x1C30($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 7216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478e30) {
            ctx->pc = 0x478E64u;
            goto label_478e64;
        }
    }
    ctx->pc = 0x478E38u;
    // 0x478e38: 0x8cc41c2c  lw          $a0, 0x1C2C($a2)
    ctx->pc = 0x478e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
    // 0x478e3c: 0x0  nop
    ctx->pc = 0x478e3cu;
    // NOP
label_478e40:
    // 0x478e40: 0x2463ffc4  addiu       $v1, $v1, -0x3C
    ctx->pc = 0x478e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
    // 0x478e44: 0x2862003c  slti        $v0, $v1, 0x3C
    ctx->pc = 0x478e44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x478e48: 0x0  nop
    ctx->pc = 0x478e48u;
    // NOP
    // 0x478e4c: 0x0  nop
    ctx->pc = 0x478e4cu;
    // NOP
    // 0x478e50: 0x0  nop
    ctx->pc = 0x478e50u;
    // NOP
    // 0x478e54: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x478E54u;
    {
        const bool branch_taken_0x478e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478E54u;
        // 0x478e58: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478e54) {
            ctx->pc = 0x478E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_478e40;
        }
    }
    ctx->pc = 0x478E5Cu;
    // 0x478e5c: 0xacc41c2c  sw          $a0, 0x1C2C($a2)
    ctx->pc = 0x478e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7212), GPR_U32(ctx, 4));
    // 0x478e60: 0xacc31c30  sw          $v1, 0x1C30($a2)
    ctx->pc = 0x478e60u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7216), GPR_U32(ctx, 3));
label_478e64:
    // 0x478e64: 0x8cc21c2c  lw          $v0, 0x1C2C($a2)
    ctx->pc = 0x478e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
    // 0x478e68: 0x8cc31c34  lw          $v1, 0x1C34($a2)
    ctx->pc = 0x478e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7220)));
    // 0x478e6c: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x478e6cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x478e70: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x478e70u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x478e74: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x478E74u;
    {
        const bool branch_taken_0x478e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x478E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478E74u;
        // 0x478e78: 0xacc21c2c  sw          $v0, 0x1C2C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 7212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478e74) {
            ctx->pc = 0x478E80u;
            goto label_478e80;
        }
    }
    ctx->pc = 0x478E7Cu;
    // 0x478e7c: 0xacc01c30  sw          $zero, 0x1C30($a2)
    ctx->pc = 0x478e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7216), GPR_U32(ctx, 0));
label_478e80:
    // 0x478e80: 0xc11e350  jal         func_478D40
    ctx->pc = 0x478E80u;
    SET_GPR_U32(ctx, 31, 0x478E88u);
    ctx->pc = 0x478E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478E80u;
    // 0x478e84: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478D40u, 0x478E80u, 0x478E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478E88u;
label_478e88:
    // 0x478e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x478e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x478e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x478E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x478E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478E8Cu;
        // 0x478e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x478E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x478E94u;
    // 0x478e94: 0x0  nop
    ctx->pc = 0x478e94u;
    // NOP
}
