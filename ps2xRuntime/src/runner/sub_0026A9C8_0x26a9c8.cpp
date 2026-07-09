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

// Function: sub_0026A9C8
// Address: 0x26a9c8 - 0x26aa28
void sub_0026A9C8_0x26a9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A9C8_0x26a9c8");
#endif

    switch (ctx->pc) {
        case 0x26a9e4u: goto label_26a9e4;
        case 0x26a9fcu: goto label_26a9fc;
        case 0x26aa04u: goto label_26aa04;
        case 0x26aa0cu: goto label_26aa0c;
        case 0x26aa18u: goto label_26aa18;
        default: break;
    }

    ctx->pc = 0x26a9c8u;

    // 0x26a9c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26a9cc: 0xaf80ee60  sw          $zero, -0x11A0($gp)
    ctx->pc = 0x26a9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962784), GPR_U32(ctx, 0));
    // 0x26a9d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a9d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x26a9d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x26a9d8: 0xac20c5d4  sw          $zero, -0x3A2C($at)
    ctx->pc = 0x26a9d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90C5D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90C5D4u, _value); } while (0);
    // 0x26a9dc: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A9DCu;
    SET_GPR_U32(ctx, 31, 0x26A9E4u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A9DCu, 0x26A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A9E4u;
label_26a9e4:
    // 0x26a9e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x26a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x26a9e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x26a9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x26a9ec: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x26A9ECu;
    {
        const bool branch_taken_0x26a9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x26A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A9ECu;
        // 0x26a9f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a9ec) {
            ctx->pc = 0x26AA1Cu;
            goto label_26aa1c;
        }
    }
    ctx->pc = 0x26A9F4u;
    // 0x26a9f4: 0xc09b454  jal         func_26D150
    ctx->pc = 0x26A9F4u;
    SET_GPR_U32(ctx, 31, 0x26A9FCu);
    ctx->pc = 0x26D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D150u, 0x26A9F4u, 0x26A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A9FCu;
label_26a9fc:
    // 0x26a9fc: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A9FCu;
    SET_GPR_U32(ctx, 31, 0x26AA04u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A9FCu, 0x26AA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AA04u;
label_26aa04:
    // 0x26aa04: 0xc06f38e  jal         func_1BCE38
    ctx->pc = 0x26AA04u;
    SET_GPR_U32(ctx, 31, 0x26AA0Cu);
    ctx->pc = 0x26AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AA04u;
    // 0x26aa08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCE38u, 0x26AA04u, 0x26AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AA0Cu;
label_26aa0c:
    // 0x26aa0c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x26aa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x26aa10: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x26AA10u;
    SET_GPR_U32(ctx, 31, 0x26AA18u);
    ctx->pc = 0x26AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AA10u;
    // 0x26aa14: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x26AA10u, 0x26AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AA18u;
label_26aa18:
    // 0x26aa18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26aa18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26aa1c:
    // 0x26aa1c: 0x3e00008  jr          $ra
    ctx->pc = 0x26AA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AA1Cu;
        // 0x26aa20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AA24u;
    // 0x26aa24: 0x0  nop
    ctx->pc = 0x26aa24u;
    // NOP
}
