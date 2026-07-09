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

// Function: FUN_002723f0
// Address: 0x2723f0 - 0x272488
void FUN_002723f0_0x2723f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002723f0_0x2723f0");
#endif

    switch (ctx->pc) {
        case 0x272454u: goto label_272454;
        case 0x27247cu: goto label_27247c;
        default: break;
    }

    ctx->pc = 0x2723f0u;

    // 0x2723f0: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x2723f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x2723f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2723f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2723f8: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x2723f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2723fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2723FCu;
    {
        const bool branch_taken_0x2723fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2723FCu;
        // 0x272400: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2723fc) {
            ctx->pc = 0x272420u;
            goto label_272420;
        }
    }
    ctx->pc = 0x272404u;
    // 0x272404: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x272404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x272408: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272408u;
    {
        const bool branch_taken_0x272408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272408u;
        // 0x27240c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272408) {
            ctx->pc = 0x272434u;
            goto label_272434;
        }
    }
    ctx->pc = 0x272410u;
    // 0x272410: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272410u;
    {
        const bool branch_taken_0x272410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272410u;
        // 0x272414: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272410) {
            ctx->pc = 0x272434u;
            goto label_272434;
        }
    }
    ctx->pc = 0x272418u;
    // 0x272418: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x272418u;
    {
        const bool branch_taken_0x272418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272418) {
            ctx->pc = 0x272480u;
            goto label_272480;
        }
    }
    ctx->pc = 0x272420u;
label_272420:
    // 0x272420: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x272424: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x272424u;
    {
        const bool branch_taken_0x272424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272424u;
        // 0x272428: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272424) {
            ctx->pc = 0x27245Cu;
            goto label_27245c;
        }
    }
    ctx->pc = 0x27242Cu;
    // 0x27242c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x27242Cu;
    {
        const bool branch_taken_0x27242c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27242c) {
            ctx->pc = 0x272480u;
            goto label_272480;
        }
    }
    ctx->pc = 0x272434u;
label_272434:
    // 0x272434: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x272434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x272438: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x272438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27243c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x27243cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x272440: 0x24421620  addiu       $v0, $v0, 0x1620
    ctx->pc = 0x272440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5664));
    // 0x272444: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x272444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272448: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x272448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27244c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x27244Cu;
    SET_GPR_U32(ctx, 31, 0x272454u);
    ctx->pc = 0x272450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27244Cu;
    // 0x272450: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x27244Cu, 0x272454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272454u;
label_272454:
    // 0x272454: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x272454u;
    {
        const bool branch_taken_0x272454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272454u;
        // 0x272458: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272454) {
            ctx->pc = 0x272480u;
            goto label_272480;
        }
    }
    ctx->pc = 0x27245Cu;
label_27245c:
    // 0x27245c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x27245cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x272460: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x272460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x272464: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x272464u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x272468: 0x24421740  addiu       $v0, $v0, 0x1740
    ctx->pc = 0x272468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5952));
    // 0x27246c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x27246cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272470: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x272470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x272474: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x272474u;
    SET_GPR_U32(ctx, 31, 0x27247Cu);
    ctx->pc = 0x272478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272474u;
    // 0x272478: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x272474u, 0x27247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27247Cu;
label_27247c:
    // 0x27247c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27247cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_272480:
    // 0x272480: 0x3e00008  jr          $ra
    ctx->pc = 0x272480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272480u;
        // 0x272484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272488u;
}
