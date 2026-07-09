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

// Function: sub_00675F70
// Address: 0x675f70 - 0x676020
void sub_00675F70_0x675f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675F70_0x675f70");
#endif

    switch (ctx->pc) {
        case 0x675f88u: goto label_675f88;
        case 0x675facu: goto label_675fac;
        case 0x675fc0u: goto label_675fc0;
        case 0x675ff8u: goto label_675ff8;
        case 0x676008u: goto label_676008;
        default: break;
    }

    ctx->pc = 0x675f70u;

label_675f70:
    // 0x675f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675f74: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675f78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x675f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675f7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675f80: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675F80u;
    SET_GPR_U32(ctx, 31, 0x675F88u);
    ctx->pc = 0x675F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675F80u;
    // 0x675f84: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675F80u, 0x675F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675F88u;
label_675f88:
    // 0x675f88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675f8c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x675F8Cu;
    {
        const bool branch_taken_0x675f8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675F8Cu;
        // 0x675f90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675f8c) {
            ctx->pc = 0x675FC4u;
            goto label_675fc4;
        }
    }
    ctx->pc = 0x675F94u;
    // 0x675f94: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675f9c: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x675f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x675fa0: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x675fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x675fa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675FA4u;
    SET_GPR_U32(ctx, 31, 0x675FACu);
    ctx->pc = 0x675FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675FA4u;
    // 0x675fa8: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675FA4u, 0x675FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675FACu;
label_675fac:
    // 0x675fac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675fb0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675FB0u;
    {
        const bool branch_taken_0x675fb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675FB0u;
        // 0x675fb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675fb0) {
            ctx->pc = 0x675FC4u;
            goto label_675fc4;
        }
    }
    ctx->pc = 0x675FB8u;
    // 0x675fb8: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x675FB8u;
    SET_GPR_U32(ctx, 31, 0x675FC0u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x675FB8u, 0x675FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675FC0u;
label_675fc0:
    // 0x675fc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x675fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_675fc4:
    // 0x675fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675fc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x675fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x675fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x675FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675FCCu;
        // 0x675fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675FD4u;
    // 0x675fd4: 0x0  nop
    ctx->pc = 0x675fd4u;
    // NOP
    // 0x675fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x675FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675FD8u;
        // 0x675fdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675FE0u;
    // 0x675fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x675FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675FE0u;
        // 0x675fe4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675FE8u;
    // 0x675fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675ff0: 0xc19d7dc  jal         func_675F70
    ctx->pc = 0x675FF0u;
    SET_GPR_U32(ctx, 31, 0x675FF8u);
    ctx->pc = 0x675F70u;
    goto label_675f70;
    ctx->pc = 0x675FF8u;
label_675ff8:
    // 0x675ff8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675FF8u;
    {
        const bool branch_taken_0x675ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675FF8u;
        // 0x675ffc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ff8) {
            ctx->pc = 0x67600Cu;
            goto label_67600c;
        }
    }
    ctx->pc = 0x676000u;
    // 0x676000: 0xc19d808  jal         func_676020
    ctx->pc = 0x676000u;
    SET_GPR_U32(ctx, 31, 0x676008u);
    ctx->pc = 0x676020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x676020u, 0x676000u, 0x676008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676008u;
label_676008:
    // 0x676008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x676008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67600c:
    // 0x67600c: 0x3e00008  jr          $ra
    ctx->pc = 0x67600Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x676010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67600Cu;
        // 0x676010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67600Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x676014u;
    // 0x676014: 0x0  nop
    ctx->pc = 0x676014u;
    // NOP
    // 0x676018: 0x3e00008  jr          $ra
    ctx->pc = 0x676018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676018u;
        // 0x67601c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x676018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x676020u;
}
