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

// Function: FUN_0055fa18
// Address: 0x55fa18 - 0x55fa98
void FUN_0055fa18_0x55fa18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055fa18_0x55fa18");
#endif

    switch (ctx->pc) {
        case 0x55fa28u: goto label_55fa28;
        case 0x55fa38u: goto label_55fa38;
        case 0x55fa58u: goto label_55fa58;
        case 0x55fa74u: goto label_55fa74;
        case 0x55fa8cu: goto label_55fa8c;
        default: break;
    }

    ctx->pc = 0x55fa18u;

    // 0x55fa18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55fa18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55fa1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55fa1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55fa20: 0xc157144  jal         func_55C510
    ctx->pc = 0x55FA20u;
    SET_GPR_U32(ctx, 31, 0x55FA28u);
    ctx->pc = 0x55FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FA20u;
    // 0x55fa24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55FA20u, 0x55FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FA28u;
label_55fa28:
    // 0x55fa28: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x55FA28u;
    {
        const bool branch_taken_0x55fa28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FA28u;
        // 0x55fa2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fa28) {
            ctx->pc = 0x55FA90u;
            goto label_55fa90;
        }
    }
    ctx->pc = 0x55FA30u;
    // 0x55fa30: 0xc157144  jal         func_55C510
    ctx->pc = 0x55FA30u;
    SET_GPR_U32(ctx, 31, 0x55FA38u);
    ctx->pc = 0x55FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FA30u;
    // 0x55fa34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55FA30u, 0x55FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FA38u;
label_55fa38:
    // 0x55fa38: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55FA38u;
    {
        const bool branch_taken_0x55fa38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FA38u;
        // 0x55fa3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fa38) {
            ctx->pc = 0x55FA90u;
            goto label_55fa90;
        }
    }
    ctx->pc = 0x55FA40u;
    // 0x55fa40: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55fa40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55fa44: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55fa44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55fa48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55FA48u;
    {
        const bool branch_taken_0x55fa48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FA48u;
        // 0x55fa4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fa48) {
            ctx->pc = 0x55FA60u;
            goto label_55fa60;
        }
    }
    ctx->pc = 0x55FA50u;
    // 0x55fa50: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55FA50u;
    SET_GPR_U32(ctx, 31, 0x55FA58u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55FA50u, 0x55FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FA58u;
label_55fa58:
    // 0x55fa58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55FA58u;
    {
        const bool branch_taken_0x55fa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FA58u;
        // 0x55fa5c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fa58) {
            ctx->pc = 0x55FA64u;
            goto label_55fa64;
        }
    }
    ctx->pc = 0x55FA60u;
label_55fa60:
    // 0x55fa60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55fa60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55fa64:
    // 0x55fa64: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55FA64u;
    {
        const bool branch_taken_0x55fa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FA64u;
        // 0x55fa68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fa64) {
            ctx->pc = 0x55FA90u;
            goto label_55fa90;
        }
    }
    ctx->pc = 0x55FA6Cu;
    // 0x55fa6c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x55FA6Cu;
    SET_GPR_U32(ctx, 31, 0x55FA74u);
    ctx->pc = 0x55FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FA6Cu;
    // 0x55fa70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x55FA6Cu, 0x55FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FA74u;
label_55fa74:
    // 0x55fa74: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55fa78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x55fa78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x55fa7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x55fa7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x55fa80: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x55fa80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x55fa84: 0xc149406  jal         func_525018
    ctx->pc = 0x55FA84u;
    SET_GPR_U32(ctx, 31, 0x55FA8Cu);
    ctx->pc = 0x55FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FA84u;
    // 0x55fa88: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525018u, 0x55FA84u, 0x55FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FA8Cu;
label_55fa8c:
    // 0x55fa8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55fa8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55fa90:
    // 0x55fa90: 0x3e00008  jr          $ra
    ctx->pc = 0x55FA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FA90u;
        // 0x55fa94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FA98u;
}
