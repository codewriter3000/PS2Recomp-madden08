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

// Function: sub_00435728
// Address: 0x435728 - 0x435770
void sub_00435728_0x435728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435728_0x435728");
#endif

    ctx->pc = 0x435728u;

    // 0x435728: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x435728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43572c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43572cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435730: 0x94a40016  lhu         $a0, 0x16($a1)
    ctx->pc = 0x435730u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x435734: 0x244286a0  addiu       $v0, $v0, -0x7960
    ctx->pc = 0x435734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936224));
    // 0x435738: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x435738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43573c: 0x9043008c  lbu         $v1, 0x8C($v0)
    ctx->pc = 0x43573cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x435740: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x435740u;
    {
        const bool branch_taken_0x435740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x435740) {
            ctx->pc = 0x435744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x435740u;
            // 0x435744: 0x8ca20018  lw          $v0, 0x18($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x435760u;
            goto label_435760;
        }
    }
    ctx->pc = 0x435748u;
    // 0x435748: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x435748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x43574c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43574cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x435750: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x435750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x435754: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x435754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x435758: 0x3e00008  jr          $ra
    ctx->pc = 0x435758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435758u;
        // 0x43575c: 0xaca30018  sw          $v1, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435760u;
label_435760:
    // 0x435760: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x435760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x435764: 0x3e00008  jr          $ra
    ctx->pc = 0x435764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435764u;
        // 0x435768: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43576Cu;
    // 0x43576c: 0x0  nop
    ctx->pc = 0x43576cu;
    // NOP
}
