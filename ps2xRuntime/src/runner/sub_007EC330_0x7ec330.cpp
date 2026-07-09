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

// Function: sub_007EC330
// Address: 0x7ec330 - 0x7ec388
void sub_007EC330_0x7ec330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC330_0x7ec330");
#endif

    switch (ctx->pc) {
        case 0x7ec358u: goto label_7ec358;
        case 0x7ec370u: goto label_7ec370;
        case 0x7ec378u: goto label_7ec378;
        default: break;
    }

    ctx->pc = 0x7ec330u;

    // 0x7ec330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ec330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ec334: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x7ec334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x7ec338: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7EC338u;
    {
        const bool branch_taken_0x7ec338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EC33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC338u;
        // 0x7ec33c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec338) {
            ctx->pc = 0x7EC370u;
            goto label_7ec370;
        }
    }
    ctx->pc = 0x7EC340u;
    // 0x7ec340: 0x30a20008  andi        $v0, $a1, 0x8
    ctx->pc = 0x7ec340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x7ec344: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EC344u;
    {
        const bool branch_taken_0x7ec344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC344u;
        // 0x7ec348: 0x30a20002  andi        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec344) {
            ctx->pc = 0x7EC360u;
            goto label_7ec360;
        }
    }
    ctx->pc = 0x7EC34Cu;
    // 0x7ec34c: 0x62c00  sll         $a1, $a2, 16
    ctx->pc = 0x7ec34cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ec350: 0xc1fcb7e  jal         func_7F2DF8
    ctx->pc = 0x7EC350u;
    SET_GPR_U32(ctx, 31, 0x7EC358u);
    ctx->pc = 0x7EC354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC350u;
    // 0x7ec354: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F2DF8u, 0x7EC350u, 0x7EC358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC358u;
label_7ec358:
    // 0x7ec358: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7EC358u;
    {
        const bool branch_taken_0x7ec358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec358) {
            ctx->pc = 0x7EC370u;
            goto label_7ec370;
        }
    }
    ctx->pc = 0x7EC360u;
label_7ec360:
    // 0x7ec360: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EC360u;
    {
        const bool branch_taken_0x7ec360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec360) {
            ctx->pc = 0x7EC370u;
            goto label_7ec370;
        }
    }
    ctx->pc = 0x7EC368u;
    // 0x7ec368: 0xc1fa722  jal         func_7E9C88
    ctx->pc = 0x7EC368u;
    SET_GPR_U32(ctx, 31, 0x7EC370u);
    ctx->pc = 0x7EC36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC368u;
    // 0x7ec36c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9C88u, 0x7EC368u, 0x7EC370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC370u;
label_7ec370:
    // 0x7ec370: 0xc1fb79c  jal         func_7EDE70
    ctx->pc = 0x7EC370u;
    SET_GPR_U32(ctx, 31, 0x7EC378u);
    ctx->pc = 0x7EDE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE70u, 0x7EC370u, 0x7EC378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC378u;
label_7ec378:
    // 0x7ec378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ec37c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC37Cu;
        // 0x7ec380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC384u;
    // 0x7ec384: 0x0  nop
    ctx->pc = 0x7ec384u;
    // NOP
}
