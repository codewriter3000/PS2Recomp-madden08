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

// Function: FUN_0064f880
// Address: 0x64f880 - 0x64f910
void FUN_0064f880_0x64f880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064f880_0x64f880");
#endif

    switch (ctx->pc) {
        case 0x64f8a0u: goto label_64f8a0;
        case 0x64f8a8u: goto label_64f8a8;
        case 0x64f8b0u: goto label_64f8b0;
        case 0x64f8ccu: goto label_64f8cc;
        case 0x64f8d4u: goto label_64f8d4;
        case 0x64f8e8u: goto label_64f8e8;
        case 0x64f8f4u: goto label_64f8f4;
        default: break;
    }

    ctx->pc = 0x64f880u;

    // 0x64f880: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x64f880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x64f884: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x64f884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x64f888: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x64f888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x64f88c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x64f88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f890: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x64f890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x64f894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64f894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64f898: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64F898u;
    SET_GPR_U32(ctx, 31, 0x64F8A0u);
    ctx->pc = 0x64F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F898u;
    // 0x64f89c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64F898u, 0x64F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F8A0u;
label_64f8a0:
    // 0x64f8a0: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64F8A0u;
    SET_GPR_U32(ctx, 31, 0x64F8A8u);
    ctx->pc = 0x64F8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F8A0u;
    // 0x64f8a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64F8A0u, 0x64F8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F8A8u;
label_64f8a8:
    // 0x64f8a8: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64F8A8u;
    SET_GPR_U32(ctx, 31, 0x64F8B0u);
    ctx->pc = 0x64F8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F8A8u;
    // 0x64f8ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64F8A8u, 0x64F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F8B0u;
label_64f8b0:
    // 0x64f8b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64f8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64f8b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64f8b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64f8b8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x64F8B8u;
    {
        const bool branch_taken_0x64f8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x64f8b8) {
            ctx->pc = 0x64F8ECu;
            goto label_64f8ec;
        }
    }
    ctx->pc = 0x64F8C0u;
    // 0x64f8c0: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64f8c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64f8c4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64F8C4u;
    SET_GPR_U32(ctx, 31, 0x64F8CCu);
    ctx->pc = 0x64F8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F8C4u;
    // 0x64f8c8: 0x261079e0  addiu       $s0, $s0, 0x79E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64F8C4u, 0x64F8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F8CCu;
label_64f8cc:
    // 0x64f8cc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64F8CCu;
    SET_GPR_U32(ctx, 31, 0x64F8D4u);
    ctx->pc = 0x64F8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F8CCu;
    // 0x64f8d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64F8CCu, 0x64F8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F8D4u;
label_64f8d4:
    // 0x64f8d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64f8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f8d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64f8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f8dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64f8dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f8e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F8E0u;
    SET_GPR_U32(ctx, 31, 0x64F8E8u);
    ctx->pc = 0x64F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F8E0u;
    // 0x64f8e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F8E0u, 0x64F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F8E8u;
label_64f8e8:
    // 0x64f8e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64f8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64f8ec:
    // 0x64f8ec: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64F8ECu;
    SET_GPR_U32(ctx, 31, 0x64F8F4u);
    ctx->pc = 0x64F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F8ECu;
    // 0x64f8f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64F8ECu, 0x64F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F8F4u;
label_64f8f4:
    // 0x64f8f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64f8f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f8f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x64f8f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64f8fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x64f8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64f900: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x64f900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64f904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64f904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64f908: 0x3e00008  jr          $ra
    ctx->pc = 0x64F908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F908u;
        // 0x64f90c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64F908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64F910u;
}
