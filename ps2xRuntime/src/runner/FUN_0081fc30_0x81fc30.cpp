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

// Function: FUN_0081fc30
// Address: 0x81fc30 - 0x81fcc0
void FUN_0081fc30_0x81fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081fc30_0x81fc30");
#endif

    switch (ctx->pc) {
        case 0x81fc40u: goto label_81fc40;
        case 0x81fc64u: goto label_81fc64;
        case 0x81fc70u: goto label_81fc70;
        case 0x81fc94u: goto label_81fc94;
        default: break;
    }

    ctx->pc = 0x81fc30u;

    // 0x81fc30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81fc34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81fc38: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x81FC38u;
    SET_GPR_U32(ctx, 31, 0x81FC40u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81FC38u, 0x81FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FC40u;
label_81fc40:
    // 0x81fc40: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x81fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x81fc44: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x81fc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81fc48: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x81fc48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x81fc4c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x81fc4cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x81fc50: 0xf  sync
    ctx->pc = 0x81fc50u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x81fc54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81FC54u;
    {
        const bool branch_taken_0x81fc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FC54u;
        // 0x81fc58: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fc54) {
            ctx->pc = 0x81FC68u;
            goto label_81fc68;
        }
    }
    ctx->pc = 0x81FC5Cu;
    // 0x81fc5c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x81FC5Cu;
    SET_GPR_U32(ctx, 31, 0x81FC64u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x81FC5Cu, 0x81FC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FC64u;
label_81fc64:
    // 0x81fc64: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x81fc64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_81fc68:
    // 0x81fc68: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x81fc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x81fc6c: 0x0  nop
    ctx->pc = 0x81fc6cu;
    // NOP
label_81fc70:
    // 0x81fc70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x81fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x81fc74: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x81fc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x81fc78: 0x0  nop
    ctx->pc = 0x81fc78u;
    // NOP
    // 0x81fc7c: 0x0  nop
    ctx->pc = 0x81fc7cu;
    // NOP
    // 0x81fc80: 0x0  nop
    ctx->pc = 0x81fc80u;
    // NOP
    // 0x81fc84: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81FC84u;
    {
        const bool branch_taken_0x81fc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81fc84) {
            ctx->pc = 0x81FC70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81fc70;
        }
    }
    ctx->pc = 0x81FC8Cu;
    // 0x81fc8c: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x81FC8Cu;
    SET_GPR_U32(ctx, 31, 0x81FC94u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81FC8Cu, 0x81FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FC94u;
label_81fc94:
    // 0x81fc94: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x81fc94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x81fc98: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x81fc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81fc9c: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x81fc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x81fca0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x81fca0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x81fca4: 0xf  sync
    ctx->pc = 0x81fca4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x81fca8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81FCA8u;
    {
        const bool branch_taken_0x81fca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FCA8u;
        // 0x81fcac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fca8) {
            ctx->pc = 0x81FCB8u;
            goto label_81fcb8;
        }
    }
    ctx->pc = 0x81FCB0u;
    // 0x81fcb0: 0x82092f6  j           func_824BD8
    ctx->pc = 0x81FCB0u;
    ctx->pc = 0x81FCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81FCB0u;
    // 0x81fcb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x81FCB8u;
label_81fcb8:
    // 0x81fcb8: 0x3e00008  jr          $ra
    ctx->pc = 0x81FCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FCB8u;
        // 0x81fcbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FCC0u;
}
