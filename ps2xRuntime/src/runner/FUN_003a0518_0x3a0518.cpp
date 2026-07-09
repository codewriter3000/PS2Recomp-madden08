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

// Function: FUN_003a0518
// Address: 0x3a0518 - 0x3a05b4
void FUN_003a0518_0x3a0518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0518_0x3a0518");
#endif

    switch (ctx->pc) {
        case 0x3a053cu: goto label_3a053c;
        case 0x3a054cu: goto label_3a054c;
        case 0x3a0558u: goto label_3a0558;
        case 0x3a0564u: goto label_3a0564;
        case 0x3a0574u: goto label_3a0574;
        case 0x3a0584u: goto label_3a0584;
        case 0x3a0594u: goto label_3a0594;
        case 0x3a059cu: goto label_3a059c;
        default: break;
    }

    ctx->pc = 0x3a0518u;

    // 0x3a0518: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a0518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3a051c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a051cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0520: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a0520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3a0524: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a0524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3a0528: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3a0528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3a052c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3A052Cu;
    {
        const bool branch_taken_0x3a052c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A052Cu;
        // 0x3a0530: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a052c) {
            ctx->pc = 0x3A0594u;
            goto label_3a0594;
        }
    }
    ctx->pc = 0x3A0534u;
    // 0x3a0534: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A0534u;
    SET_GPR_U32(ctx, 31, 0x3A053Cu);
    ctx->pc = 0x3A0538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0534u;
    // 0x3a0538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A0534u, 0x3A053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A053Cu;
label_3a053c:
    // 0x3a053c: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a053cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a0540: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a0540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0544: 0xc0e384e  jal         func_38E138
    ctx->pc = 0x3A0544u;
    SET_GPR_U32(ctx, 31, 0x3A054Cu);
    ctx->pc = 0x3A0548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0544u;
    // 0x3a0548: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A0544u, 0x3A054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A054Cu;
label_3a054c:
    // 0x3a054c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a054cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a0550: 0xc0e384e  jal         func_38E138
    ctx->pc = 0x3A0550u;
    SET_GPR_U32(ctx, 31, 0x3A0558u);
    ctx->pc = 0x3A0554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0550u;
    // 0x3a0554: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A0550u, 0x3A0558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0558u;
label_3a0558:
    // 0x3a0558: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a055c: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x3A055Cu;
    SET_GPR_U32(ctx, 31, 0x3A0564u);
    ctx->pc = 0x3A0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A055Cu;
    // 0x3a0560: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A055Cu, 0x3A0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0564u;
label_3a0564:
    // 0x3a0564: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0568: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a0568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a056c: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x3A056Cu;
    SET_GPR_U32(ctx, 31, 0x3A0574u);
    ctx->pc = 0x3A0570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A056Cu;
    // 0x3a0570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x3A056Cu, 0x3A0574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0574u;
label_3a0574:
    // 0x3a0574: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A0574u;
    {
        const bool branch_taken_0x3a0574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0574) {
            ctx->pc = 0x3A0594u;
            goto label_3a0594;
        }
    }
    ctx->pc = 0x3A057Cu;
    // 0x3a057c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3A057Cu;
    SET_GPR_U32(ctx, 31, 0x3A0584u);
    ctx->pc = 0x3A0580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A057Cu;
    // 0x3a0580: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3A057Cu, 0x3A0584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0584u;
label_3a0584:
    // 0x3a0584: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a0584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0588: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a058c: 0xc0e3774  jal         func_38DDD0
    ctx->pc = 0x3A058Cu;
    SET_GPR_U32(ctx, 31, 0x3A0594u);
    ctx->pc = 0x3A0590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A058Cu;
    // 0x3a0590: 0x242280b  movn        $a1, $s2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DDD0u, 0x3A058Cu, 0x3A0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0594u;
label_3a0594:
    // 0x3a0594: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0594u;
    SET_GPR_U32(ctx, 31, 0x3A059Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0594u, 0x3A059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A059Cu;
label_3a059c:
    // 0x3a059c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a059cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a05a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a05a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a05a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3a05a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a05a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a05a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a05ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3A05ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05ACu;
        // 0x3a05b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A05ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A05B4u;
}
