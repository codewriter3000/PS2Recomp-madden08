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

// Function: FUN_0064f7f0
// Address: 0x64f7f0 - 0x64f880
void FUN_0064f7f0_0x64f7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064f7f0_0x64f7f0");
#endif

    switch (ctx->pc) {
        case 0x64f810u: goto label_64f810;
        case 0x64f818u: goto label_64f818;
        case 0x64f820u: goto label_64f820;
        case 0x64f83cu: goto label_64f83c;
        case 0x64f844u: goto label_64f844;
        case 0x64f858u: goto label_64f858;
        case 0x64f864u: goto label_64f864;
        default: break;
    }

    ctx->pc = 0x64f7f0u;

    // 0x64f7f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x64f7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x64f7f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x64f7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x64f7f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x64f7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x64f7fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x64f7fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f800: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x64f800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x64f804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64f804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64f808: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64F808u;
    SET_GPR_U32(ctx, 31, 0x64F810u);
    ctx->pc = 0x64F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F808u;
    // 0x64f80c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64F808u, 0x64F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F810u;
label_64f810:
    // 0x64f810: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64F810u;
    SET_GPR_U32(ctx, 31, 0x64F818u);
    ctx->pc = 0x64F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F810u;
    // 0x64f814: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64F810u, 0x64F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F818u;
label_64f818:
    // 0x64f818: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64F818u;
    SET_GPR_U32(ctx, 31, 0x64F820u);
    ctx->pc = 0x64F81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F818u;
    // 0x64f81c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64F818u, 0x64F820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F820u;
label_64f820:
    // 0x64f820: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64f820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64f824: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64f824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64f828: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x64F828u;
    {
        const bool branch_taken_0x64f828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x64f828) {
            ctx->pc = 0x64F85Cu;
            goto label_64f85c;
        }
    }
    ctx->pc = 0x64F830u;
    // 0x64f830: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64f830u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64f834: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64F834u;
    SET_GPR_U32(ctx, 31, 0x64F83Cu);
    ctx->pc = 0x64F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F834u;
    // 0x64f838: 0x261079b8  addiu       $s0, $s0, 0x79B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64F834u, 0x64F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F83Cu;
label_64f83c:
    // 0x64f83c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64F83Cu;
    SET_GPR_U32(ctx, 31, 0x64F844u);
    ctx->pc = 0x64F840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F83Cu;
    // 0x64f840: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64F83Cu, 0x64F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F844u;
label_64f844:
    // 0x64f844: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64f844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f848: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64f848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f84c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64f84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F850u;
    SET_GPR_U32(ctx, 31, 0x64F858u);
    ctx->pc = 0x64F854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F850u;
    // 0x64f854: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F850u, 0x64F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F858u;
label_64f858:
    // 0x64f858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64f858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64f85c:
    // 0x64f85c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64F85Cu;
    SET_GPR_U32(ctx, 31, 0x64F864u);
    ctx->pc = 0x64F860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F85Cu;
    // 0x64f860: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64F85Cu, 0x64F864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F864u;
label_64f864:
    // 0x64f864: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64f864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f868: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x64f868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64f86c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x64f86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64f870: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x64f870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64f874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64f874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64f878: 0x3e00008  jr          $ra
    ctx->pc = 0x64F878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F878u;
        // 0x64f87c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64F878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64F880u;
}
