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

// Function: FUN_004a73e8
// Address: 0x4a73e8 - 0x4a7454
void FUN_004a73e8_0x4a73e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a73e8_0x4a73e8");
#endif

    switch (ctx->pc) {
        case 0x4a741cu: goto label_4a741c;
        case 0x4a7430u: goto label_4a7430;
        case 0x4a7440u: goto label_4a7440;
        default: break;
    }

    ctx->pc = 0x4a73e8u;

    // 0x4a73e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a73e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a73ec: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x4a73ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x4a73f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a73f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a73f4: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x4a73f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x4a73f8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A73F8u;
    {
        const bool branch_taken_0x4a73f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A73FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A73F8u;
        // 0x4a73fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a73f8) {
            ctx->pc = 0x4A7414u;
            goto label_4a7414;
        }
    }
    ctx->pc = 0x4A7400u;
    // 0x4a7400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a7400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a7404: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A7404u;
    {
        const bool branch_taken_0x4a7404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7404u;
        // 0x4a7408: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7404) {
            ctx->pc = 0x4A7438u;
            goto label_4a7438;
        }
    }
    ctx->pc = 0x4A740Cu;
    // 0x4a740c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4A740Cu;
    {
        const bool branch_taken_0x4a740c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A740Cu;
        // 0x4a7410: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a740c) {
            ctx->pc = 0x4A744Cu;
            goto label_4a744c;
        }
    }
    ctx->pc = 0x4A7414u;
label_4a7414:
    // 0x4a7414: 0xc129f22  jal         func_4A7C88
    ctx->pc = 0x4A7414u;
    SET_GPR_U32(ctx, 31, 0x4A741Cu);
    ctx->pc = 0x4A7418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7414u;
    // 0x4a7418: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7C88u, 0x4A7414u, 0x4A741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A741Cu;
label_4a741c:
    // 0x4a741c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4a741cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4a7420: 0x8c842708  lw          $a0, 0x2708($a0)
    ctx->pc = 0x4a7420u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912708u));
    // 0x4a7424: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4a7424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7428: 0xc12ab48  jal         func_4AAD20
    ctx->pc = 0x4A7428u;
    SET_GPR_U32(ctx, 31, 0x4A7430u);
    ctx->pc = 0x4A742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7428u;
    // 0x4a742c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAD20u, 0x4A7428u, 0x4A7430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7430u;
label_4a7430:
    // 0x4a7430: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A7430u;
    {
        const bool branch_taken_0x4a7430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7430u;
        // 0x4a7434: 0x2182b  sltu        $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7430) {
            ctx->pc = 0x4A7444u;
            goto label_4a7444;
        }
    }
    ctx->pc = 0x4A7438u;
label_4a7438:
    // 0x4a7438: 0xc129ce8  jal         func_4A73A0
    ctx->pc = 0x4A7438u;
    SET_GPR_U32(ctx, 31, 0x4A7440u);
    ctx->pc = 0x4A743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7438u;
    // 0x4a743c: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A73A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A73A0u, 0x4A7438u, 0x4A7440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7440u;
label_4a7440:
    // 0x4a7440: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a7440u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4a7444:
    // 0x4a7444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a7444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7448: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4a7448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4a744c:
    // 0x4a744c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A744Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A744Cu;
        // 0x4a7450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A744Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7454u;
}
