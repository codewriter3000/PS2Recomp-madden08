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

// Function: FUN_002b5f60
// Address: 0x2b5f60 - 0x2b5fc8
void FUN_002b5f60_0x2b5f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5f60_0x2b5f60");
#endif

    switch (ctx->pc) {
        case 0x2b5f74u: goto label_2b5f74;
        case 0x2b5f8cu: goto label_2b5f8c;
        case 0x2b5fa4u: goto label_2b5fa4;
        default: break;
    }

    ctx->pc = 0x2b5f60u;

    // 0x2b5f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b5f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b5f64: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b5f64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b5f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5f6c: 0xc0ad7ac  jal         func_2B5EB0
    ctx->pc = 0x2B5F6Cu;
    SET_GPR_U32(ctx, 31, 0x2B5F74u);
    ctx->pc = 0x2B5F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5F6Cu;
    // 0x2b5f70: 0x24846368  addiu       $a0, $a0, 0x6368 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5EB0u, 0x2B5F6Cu, 0x2B5F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5F74u;
label_2b5f74:
    // 0x2b5f74: 0x938202e4  lbu         $v0, 0x2E4($gp)
    ctx->pc = 0x2b5f74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 740)));
    // 0x2b5f78: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B5F78u;
    {
        const bool branch_taken_0x2b5f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5F78u;
        // 0x2b5f7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5f78) {
            ctx->pc = 0x2B5FA4u;
            goto label_2b5fa4;
        }
    }
    ctx->pc = 0x2B5F80u;
    // 0x2b5f80: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2b5f80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2b5f84: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B5F84u;
    SET_GPR_U32(ctx, 31, 0x2B5F8Cu);
    ctx->pc = 0x2B5F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5F84u;
    // 0x2b5f88: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B5F84u, 0x2B5F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5F8Cu;
label_2b5f8c:
    // 0x2b5f8c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B5F8Cu;
    {
        const bool branch_taken_0x2b5f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5F8Cu;
        // 0x2b5f90: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5f8c) {
            ctx->pc = 0x2B5FA8u;
            goto label_2b5fa8;
        }
    }
    ctx->pc = 0x2B5F94u;
    // 0x2b5f94: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2b5f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2b5f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5f9c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B5F9Cu;
    SET_GPR_U32(ctx, 31, 0x2B5FA4u);
    ctx->pc = 0x2B5FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5F9Cu;
    // 0x2b5fa0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B5F9Cu, 0x2B5FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5FA4u;
label_2b5fa4:
    // 0x2b5fa4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b5fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_2b5fa8:
    // 0x2b5fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5fac: 0xaf8002dc  sw          $zero, 0x2DC($gp)
    ctx->pc = 0x2b5facu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 732), GPR_U32(ctx, 0));
    // 0x2b5fb0: 0xaf8202e0  sw          $v0, 0x2E0($gp)
    ctx->pc = 0x2b5fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 736), GPR_U32(ctx, 2));
    // 0x2b5fb4: 0xa38002e4  sb          $zero, 0x2E4($gp)
    ctx->pc = 0x2b5fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 740), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b5fb8: 0xaf8002d8  sw          $zero, 0x2D8($gp)
    ctx->pc = 0x2b5fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 728), GPR_U32(ctx, 0));
    // 0x2b5fbc: 0xaf8002d4  sw          $zero, 0x2D4($gp)
    ctx->pc = 0x2b5fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 724), GPR_U32(ctx, 0));
    // 0x2b5fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5FC0u;
        // 0x2b5fc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5FC8u;
}
