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

// Function: FUN_005d96c0
// Address: 0x5d96c0 - 0x5d9728
void FUN_005d96c0_0x5d96c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d96c0_0x5d96c0");
#endif

    switch (ctx->pc) {
        case 0x5d9700u: goto label_5d9700;
        default: break;
    }

    ctx->pc = 0x5d96c0u;

    // 0x5d96c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d96c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d96c4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5d96c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d96c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d96c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d96cc: 0x3c070093  lui         $a3, 0x93
    ctx->pc = 0x5d96ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)147 << 16));
    // 0x5d96d0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D96D0u;
    {
        const bool branch_taken_0x5d96d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D96D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D96D0u;
        // 0x5d96d4: 0x8f8650e8  lw          $a2, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d96d0) {
            ctx->pc = 0x5D9708u;
            goto label_5d9708;
        }
    }
    ctx->pc = 0x5D96D8u;
    // 0x5d96d8: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d96d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d96dc: 0x24e4e5e0  addiu       $a0, $a3, -0x1A20
    ctx->pc = 0x5d96dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960608));
    // 0x5d96e0: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x5d96e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d96e4: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x5d96e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d96e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5d96e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5d96ec: 0x94430284  lhu         $v1, 0x284($v0)
    ctx->pc = 0x5d96ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 644)));
    // 0x5d96f0: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D96F0u;
    {
        const bool branch_taken_0x5d96f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x5D96F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D96F0u;
        // 0x5d96f4: 0x24020290  addiu       $v0, $zero, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d96f0) {
            ctx->pc = 0x5D970Cu;
            goto label_5d970c;
        }
    }
    ctx->pc = 0x5D96F8u;
    // 0x5d96f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D96F8u;
    SET_GPR_U32(ctx, 31, 0x5D9700u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D96F8u, 0x5D9700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9700u;
label_5d9700:
    // 0x5d9700: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5D9700u;
    {
        const bool branch_taken_0x5d9700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9700u;
        // 0x5d9704: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9700) {
            ctx->pc = 0x5D9720u;
            goto label_5d9720;
        }
    }
    ctx->pc = 0x5D9708u;
label_5d9708:
    // 0x5d9708: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d9708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
label_5d970c:
    // 0x5d970c: 0x24e3e5e0  addiu       $v1, $a3, -0x1A20
    ctx->pc = 0x5d970cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960608));
    // 0x5d9710: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x5d9710u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d9714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d9714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d9718: 0x90420284  lbu         $v0, 0x284($v0)
    ctx->pc = 0x5d9718u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 644)));
    // 0x5d971c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d971cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5d9720:
    // 0x5d9720: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9720u;
        // 0x5d9724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9728u;
}
