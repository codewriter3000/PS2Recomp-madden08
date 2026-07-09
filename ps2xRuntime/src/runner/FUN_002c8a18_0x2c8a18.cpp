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

// Function: FUN_002c8a18
// Address: 0x2c8a18 - 0x2c8a88
void FUN_002c8a18_0x2c8a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c8a18_0x2c8a18");
#endif

    switch (ctx->pc) {
        case 0x2c8a2cu: goto label_2c8a2c;
        case 0x2c8a4cu: goto label_2c8a4c;
        case 0x2c8a64u: goto label_2c8a64;
        case 0x2c8a78u: goto label_2c8a78;
        default: break;
    }

    ctx->pc = 0x2c8a18u;

    // 0x2c8a18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c8a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c8a1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c8a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c8a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c8a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c8a24: 0xc1c2ad0  jal         func_70AB40
    ctx->pc = 0x2C8A24u;
    SET_GPR_U32(ctx, 31, 0x2C8A2Cu);
    ctx->pc = 0x2C8A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A24u;
    // 0x2c8a28: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AB40u, 0x2C8A24u, 0x2C8A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A2Cu;
label_2c8a2c:
    // 0x2c8a2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c8a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8a30: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C8A30u;
    {
        const bool branch_taken_0x2c8a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2C8A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A30u;
        // 0x2c8a34: 0xaf820778  sw          $v0, 0x778($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1912), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8a30) {
            ctx->pc = 0x2C8A78u;
            goto label_2c8a78;
        }
    }
    ctx->pc = 0x2C8A38u;
    // 0x2c8a38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c8a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c8a3c: 0x24050c00  addiu       $a1, $zero, 0xC00
    ctx->pc = 0x2c8a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x2c8a40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c8a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8a44: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x2C8A44u;
    SET_GPR_U32(ctx, 31, 0x2C8A4Cu);
    ctx->pc = 0x2C8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A44u;
    // 0x2c8a48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x2C8A44u, 0x2C8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A4Cu;
label_2c8a4c:
    // 0x2c8a4c: 0xaf820774  sw          $v0, 0x774($gp)
    ctx->pc = 0x2c8a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1908), GPR_U32(ctx, 2));
    // 0x2c8a50: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C8A50u;
    {
        const bool branch_taken_0x2c8a50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A50u;
        // 0x2c8a54: 0xaf820770  sw          $v0, 0x770($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1904), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8a50) {
            ctx->pc = 0x2C8A6Cu;
            goto label_2c8a6c;
        }
    }
    ctx->pc = 0x2C8A58u;
    // 0x2c8a58: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8a58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8a5c: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8A5Cu;
    SET_GPR_U32(ctx, 31, 0x2C8A64u);
    ctx->pc = 0x2C8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A5Cu;
    // 0x2c8a60: 0x24846180  addiu       $a0, $a0, 0x6180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8A5Cu, 0x2C8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A64u;
label_2c8a64:
    // 0x2c8a64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C8A64u;
    {
        const bool branch_taken_0x2c8a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A64u;
        // 0x2c8a68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8a64) {
            ctx->pc = 0x2C8A7Cu;
            goto label_2c8a7c;
        }
    }
    ctx->pc = 0x2C8A6Cu;
label_2c8a6c:
    // 0x2c8a6c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8a70: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8A70u;
    SET_GPR_U32(ctx, 31, 0x2C8A78u);
    ctx->pc = 0x2C8A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A70u;
    // 0x2c8a74: 0x24846190  addiu       $a0, $a0, 0x6190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8A70u, 0x2C8A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A78u;
label_2c8a78:
    // 0x2c8a78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c8a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c8a7c:
    // 0x2c8a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c8a80: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A80u;
        // 0x2c8a84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8A88u;
}
