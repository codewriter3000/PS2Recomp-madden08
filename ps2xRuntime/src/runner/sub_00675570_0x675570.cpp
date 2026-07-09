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

// Function: sub_00675570
// Address: 0x675570 - 0x675630
void sub_00675570_0x675570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675570_0x675570");
#endif

    switch (ctx->pc) {
        case 0x675584u: goto label_675584;
        case 0x67559cu: goto label_67559c;
        case 0x6755c0u: goto label_6755c0;
        case 0x6755d4u: goto label_6755d4;
        case 0x675608u: goto label_675608;
        case 0x675618u: goto label_675618;
        default: break;
    }

    ctx->pc = 0x675570u;

label_675570:
    // 0x675570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675574: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x675574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67557c: 0xc0730be  jal         func_1CC2F8
    ctx->pc = 0x67557Cu;
    SET_GPR_U32(ctx, 31, 0x675584u);
    ctx->pc = 0x1CC2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC2F8u, 0x67557Cu, 0x675584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675584u;
label_675584:
    // 0x675584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675588: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x675588u;
    {
        const bool branch_taken_0x675588 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675588u;
        // 0x67558c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675588) {
            ctx->pc = 0x6755D8u;
            goto label_6755d8;
        }
    }
    ctx->pc = 0x675590u;
    // 0x675590: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675594: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675594u;
    SET_GPR_U32(ctx, 31, 0x67559Cu);
    ctx->pc = 0x675598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675594u;
    // 0x675598: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675594u, 0x67559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67559Cu;
label_67559c:
    // 0x67559c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67559cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6755a0: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6755A0u;
    {
        const bool branch_taken_0x6755a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6755A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6755A0u;
        // 0x6755a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6755a0) {
            ctx->pc = 0x6755D8u;
            goto label_6755d8;
        }
    }
    ctx->pc = 0x6755A8u;
    // 0x6755a8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6755a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6755ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6755acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6755b0: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x6755b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x6755b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6755b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6755b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6755B8u;
    SET_GPR_U32(ctx, 31, 0x6755C0u);
    ctx->pc = 0x6755BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6755B8u;
    // 0x6755bc: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6755B8u, 0x6755C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6755C0u;
label_6755c0:
    // 0x6755c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6755c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6755c4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6755C4u;
    {
        const bool branch_taken_0x6755c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6755C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6755C4u;
        // 0x6755c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6755c4) {
            ctx->pc = 0x6755D8u;
            goto label_6755d8;
        }
    }
    ctx->pc = 0x6755CCu;
    // 0x6755cc: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x6755CCu;
    SET_GPR_U32(ctx, 31, 0x6755D4u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x6755CCu, 0x6755D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6755D4u;
label_6755d4:
    // 0x6755d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6755d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6755d8:
    // 0x6755d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6755d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6755dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6755dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6755e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6755E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6755E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6755E0u;
        // 0x6755e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6755E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6755E8u;
    // 0x6755e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6755E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6755ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6755E8u;
        // 0x6755ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6755E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6755F0u;
    // 0x6755f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6755F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6755F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6755F0u;
        // 0x6755f4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6755F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6755F8u;
    // 0x6755f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6755f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6755fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6755fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675600: 0xc19d55c  jal         func_675570
    ctx->pc = 0x675600u;
    SET_GPR_U32(ctx, 31, 0x675608u);
    ctx->pc = 0x675570u;
    goto label_675570;
    ctx->pc = 0x675608u;
label_675608:
    // 0x675608: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675608u;
    {
        const bool branch_taken_0x675608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675608u;
        // 0x67560c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675608) {
            ctx->pc = 0x67561Cu;
            goto label_67561c;
        }
    }
    ctx->pc = 0x675610u;
    // 0x675610: 0xc19d58c  jal         func_675630
    ctx->pc = 0x675610u;
    SET_GPR_U32(ctx, 31, 0x675618u);
    ctx->pc = 0x675630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675630u, 0x675610u, 0x675618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675618u;
label_675618:
    // 0x675618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67561c:
    // 0x67561c: 0x3e00008  jr          $ra
    ctx->pc = 0x67561Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67561Cu;
        // 0x675620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67561Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675624u;
    // 0x675624: 0x0  nop
    ctx->pc = 0x675624u;
    // NOP
    // 0x675628: 0x3e00008  jr          $ra
    ctx->pc = 0x675628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675628u;
        // 0x67562c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675630u;
}
