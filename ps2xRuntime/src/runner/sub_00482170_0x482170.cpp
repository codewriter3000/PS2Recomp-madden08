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

// Function: sub_00482170
// Address: 0x482170 - 0x4821e0
void sub_00482170_0x482170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00482170_0x482170");
#endif

    switch (ctx->pc) {
        case 0x4821a4u: goto label_4821a4;
        case 0x4821d4u: goto label_4821d4;
        default: break;
    }

    ctx->pc = 0x482170u;

label_482170:
    // 0x482170: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x482170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x482174: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x482174u;
    {
        const bool branch_taken_0x482174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x482174) {
            ctx->pc = 0x482188u;
            goto label_482188;
        }
    }
    ctx->pc = 0x48217Cu;
    // 0x48217c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x48217Cu;
    {
        const bool branch_taken_0x48217c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x482180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48217Cu;
        // 0x482180: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48217c) {
            ctx->pc = 0x482188u;
            goto label_482188;
        }
    }
    ctx->pc = 0x482184u;
    // 0x482184: 0xaf824f24  sw          $v0, 0x4F24($gp)
    ctx->pc = 0x482184u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20260), GPR_U32(ctx, 2));
label_482188:
    // 0x482188: 0x3e00008  jr          $ra
    ctx->pc = 0x482188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482190u;
    // 0x482190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x482194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48219c: 0xc12085c  jal         func_482170
    ctx->pc = 0x48219Cu;
    SET_GPR_U32(ctx, 31, 0x4821A4u);
    ctx->pc = 0x4821A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48219Cu;
    // 0x4821a0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x482170u;
    goto label_482170;
    ctx->pc = 0x4821A4u;
label_4821a4:
    // 0x4821a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4821a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4821a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4821A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4821ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4821A8u;
        // 0x4821ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4821A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4821B0u;
    // 0x4821b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4821b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4821b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4821b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4821b8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4821b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4821bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4821bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4821c0: 0x248440b8  addiu       $a0, $a0, 0x40B8
    ctx->pc = 0x4821c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16568));
    // 0x4821c4: 0x24428938  addiu       $v0, $v0, -0x76C8
    ctx->pc = 0x4821c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936888));
    // 0x4821c8: 0xac8200dc  sw          $v0, 0xDC($a0)
    ctx->pc = 0x4821c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x914194u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x914194u, _value); } while (0);
    // 0x4821cc: 0xc1eecca  jal         func_7BB328
    ctx->pc = 0x4821CCu;
    SET_GPR_U32(ctx, 31, 0x4821D4u);
    ctx->pc = 0x4821D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4821CCu;
    // 0x4821d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB328u, 0x4821CCu, 0x4821D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4821D4u;
label_4821d4:
    // 0x4821d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4821d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4821d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4821D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4821DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4821D8u;
        // 0x4821dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4821D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4821E0u;
}
