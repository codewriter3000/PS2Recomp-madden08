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

// Function: FUN_0035d4e0
// Address: 0x35d4e0 - 0x35d564
void FUN_0035d4e0_0x35d4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d4e0_0x35d4e0");
#endif

    switch (ctx->pc) {
        case 0x35d514u: goto label_35d514;
        case 0x35d534u: goto label_35d534;
        case 0x35d54cu: goto label_35d54c;
        default: break;
    }

    ctx->pc = 0x35d4e0u;

    // 0x35d4e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35d4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x35d4e4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35d4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35d4e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35d4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x35d4ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35d4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x35d4f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35d4f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d4f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35d4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x35d4f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x35d4f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d4fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d500: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35d500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x35d504: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35d504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x35d508: 0x8c7000ac  lw          $s0, 0xAC($v1)
    ctx->pc = 0x35d508u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    // 0x35d50c: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x35D50Cu;
    SET_GPR_U32(ctx, 31, 0x35D514u);
    ctx->pc = 0x35D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D50Cu;
    // 0x35d510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x35D50Cu, 0x35D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D514u;
label_35d514:
    // 0x35d514: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x35d514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x35d518: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x35D518u;
    {
        const bool branch_taken_0x35d518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x35D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D518u;
        // 0x35d51c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d518) {
            ctx->pc = 0x35D53Cu;
            goto label_35d53c;
        }
    }
    ctx->pc = 0x35D520u;
    // 0x35d520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35d520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d524: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x35d524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d528: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x35d528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d52c: 0xc0fab5e  jal         func_3EAD78
    ctx->pc = 0x35D52Cu;
    SET_GPR_U32(ctx, 31, 0x35D534u);
    ctx->pc = 0x35D530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D52Cu;
    // 0x35d530: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAD78u, 0x35D52Cu, 0x35D534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D534u;
label_35d534:
    // 0x35d534: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x35D534u;
    {
        const bool branch_taken_0x35d534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D534u;
        // 0x35d538: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d534) {
            ctx->pc = 0x35D550u;
            goto label_35d550;
        }
    }
    ctx->pc = 0x35D53Cu;
label_35d53c:
    // 0x35d53c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35d53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d540: 0x24a5ff70  addiu       $a1, $a1, -0x90
    ctx->pc = 0x35d540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967152));
    // 0x35d544: 0xc117104  jal         func_45C410
    ctx->pc = 0x35D544u;
    SET_GPR_U32(ctx, 31, 0x35D54Cu);
    ctx->pc = 0x35D548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D544u;
    // 0x35d548: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x35D544u, 0x35D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D54Cu;
label_35d54c:
    // 0x35d54c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35d54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35d550:
    // 0x35d550: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35d550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35d554: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35d554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35d558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d55c: 0x3e00008  jr          $ra
    ctx->pc = 0x35D55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D55Cu;
        // 0x35d560: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D564u;
}
