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

// Function: FUN_0037c440
// Address: 0x37c440 - 0x37c4c0
void FUN_0037c440_0x37c440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c440_0x37c440");
#endif

    switch (ctx->pc) {
        case 0x37c480u: goto label_37c480;
        case 0x37c48cu: goto label_37c48c;
        case 0x37c498u: goto label_37c498;
        case 0x37c4acu: goto label_37c4ac;
        default: break;
    }

    ctx->pc = 0x37c440u;

    // 0x37c440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c444: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c448: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c44c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37c44cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37c450: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37c454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c45c: 0x2442a9c0  addiu       $v0, $v0, -0x5640
    ctx->pc = 0x37c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945216));
    // 0x37c460: 0x2463a9f0  addiu       $v1, $v1, -0x5610
    ctx->pc = 0x37c460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945264));
    // 0x37c464: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37c464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c468: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x37c468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x37c46c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x37c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x37c470: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37C470u;
    {
        const bool branch_taken_0x37c470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C470u;
        // 0x37c474: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c470) {
            ctx->pc = 0x37C480u;
            goto label_37c480;
        }
    }
    ctx->pc = 0x37C478u;
    // 0x37c478: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37C478u;
    SET_GPR_U32(ctx, 31, 0x37C480u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37C478u, 0x37C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C480u;
label_37c480:
    // 0x37c480: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x37c480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x37c484: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x37C484u;
    SET_GPR_U32(ctx, 31, 0x37C48Cu);
    ctx->pc = 0x37C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C484u;
    // 0x37c488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x37C484u, 0x37C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C48Cu;
label_37c48c:
    // 0x37c48c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37c48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c490: 0xc115cda  jal         func_457368
    ctx->pc = 0x37C490u;
    SET_GPR_U32(ctx, 31, 0x37C498u);
    ctx->pc = 0x37C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C490u;
    // 0x37c494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37C490u, 0x37C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C498u;
label_37c498:
    // 0x37c498: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37c498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37c49c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37C49Cu;
    {
        const bool branch_taken_0x37c49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c49c) {
            ctx->pc = 0x37C4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37C49Cu;
            // 0x37c4a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37C4B0u;
            goto label_37c4b0;
        }
    }
    ctx->pc = 0x37C4A4u;
    // 0x37c4a4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37C4A4u;
    SET_GPR_U32(ctx, 31, 0x37C4ACu);
    ctx->pc = 0x37C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C4A4u;
    // 0x37c4a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37C4A4u, 0x37C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C4ACu;
label_37c4ac:
    // 0x37c4ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c4acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c4b0:
    // 0x37c4b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c4b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x37C4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C4B8u;
        // 0x37c4bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C4C0u;
}
