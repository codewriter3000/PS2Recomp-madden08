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

// Function: FUN_00437f18
// Address: 0x437f18 - 0x437f80
void FUN_00437f18_0x437f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437f18_0x437f18");
#endif

    switch (ctx->pc) {
        case 0x437f38u: goto label_437f38;
        case 0x437f54u: goto label_437f54;
        case 0x437f74u: goto label_437f74;
        default: break;
    }

    ctx->pc = 0x437f18u;

    // 0x437f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x437f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x437f1c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x437f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x437f20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x437f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437f24: 0x24a5aeb8  addiu       $a1, $a1, -0x5148
    ctx->pc = 0x437f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946488));
    // 0x437f28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x437f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437f2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x437f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x437f30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x437F30u;
    SET_GPR_U32(ctx, 31, 0x437F38u);
    ctx->pc = 0x437F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437F30u;
    // 0x437f34: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x437F30u, 0x437F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437F38u;
label_437f38:
    // 0x437f38: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x437F38u;
    {
        const bool branch_taken_0x437f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x437F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437F38u;
        // 0x437f3c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437f38) {
            ctx->pc = 0x437F78u;
            goto label_437f78;
        }
    }
    ctx->pc = 0x437F40u;
    // 0x437f40: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x437f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x437f44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x437f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437f48: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x437f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
    // 0x437f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x437F4Cu;
    SET_GPR_U32(ctx, 31, 0x437F54u);
    ctx->pc = 0x437F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437F4Cu;
    // 0x437f50: 0x240600cd  addiu       $a2, $zero, 0xCD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x437F4Cu, 0x437F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437F54u;
label_437f54:
    // 0x437f54: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x437F54u;
    {
        const bool branch_taken_0x437f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x437F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437F54u;
        // 0x437f58: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437f54) {
            ctx->pc = 0x437F78u;
            goto label_437f78;
        }
    }
    ctx->pc = 0x437F5Cu;
    // 0x437f5c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x437f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x437f60: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x437f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x437f64: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x437f64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437f68: 0x24a5af18  addiu       $a1, $a1, -0x50E8
    ctx->pc = 0x437f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946584));
    // 0x437f6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x437F6Cu;
    SET_GPR_U32(ctx, 31, 0x437F74u);
    ctx->pc = 0x437F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437F6Cu;
    // 0x437f70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x437F6Cu, 0x437F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437F74u;
label_437f74:
    // 0x437f74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x437f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_437f78:
    // 0x437f78: 0x3e00008  jr          $ra
    ctx->pc = 0x437F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437F78u;
        // 0x437f7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437F80u;
}
