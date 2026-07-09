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

// Function: sub_006758B8
// Address: 0x6758b8 - 0x675958
void sub_006758B8_0x6758b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006758B8_0x6758b8");
#endif

    switch (ctx->pc) {
        case 0x6758d0u: goto label_6758d0;
        case 0x6758e8u: goto label_6758e8;
        case 0x6758fcu: goto label_6758fc;
        case 0x675930u: goto label_675930;
        case 0x675940u: goto label_675940;
        default: break;
    }

    ctx->pc = 0x6758b8u;

label_6758b8:
    // 0x6758b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6758b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6758bc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6758bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6758c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6758c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6758c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6758c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6758c8: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x6758C8u;
    SET_GPR_U32(ctx, 31, 0x6758D0u);
    ctx->pc = 0x6758CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6758C8u;
    // 0x6758cc: 0x240400af  addiu       $a0, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x6758C8u, 0x6758D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6758D0u;
label_6758d0:
    // 0x6758d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6758d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6758d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6758d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6758d8: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x6758d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x6758dc: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6758dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6758e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6758E0u;
    SET_GPR_U32(ctx, 31, 0x6758E8u);
    ctx->pc = 0x6758E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6758E0u;
    // 0x6758e4: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6758E0u, 0x6758E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6758E8u;
label_6758e8:
    // 0x6758e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6758e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6758ec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6758ECu;
    {
        const bool branch_taken_0x6758ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6758F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6758ECu;
        // 0x6758f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6758ec) {
            ctx->pc = 0x675900u;
            goto label_675900;
        }
    }
    ctx->pc = 0x6758F4u;
    // 0x6758f4: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x6758F4u;
    SET_GPR_U32(ctx, 31, 0x6758FCu);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x6758F4u, 0x6758FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6758FCu;
label_6758fc:
    // 0x6758fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6758fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_675900:
    // 0x675900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675904: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x675904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x675908: 0x3e00008  jr          $ra
    ctx->pc = 0x675908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675908u;
        // 0x67590c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675910u;
    // 0x675910: 0x3e00008  jr          $ra
    ctx->pc = 0x675910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675910u;
        // 0x675914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675918u;
    // 0x675918: 0x3e00008  jr          $ra
    ctx->pc = 0x675918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675918u;
        // 0x67591c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675920u;
    // 0x675920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675928: 0xc19d62e  jal         func_6758B8
    ctx->pc = 0x675928u;
    SET_GPR_U32(ctx, 31, 0x675930u);
    ctx->pc = 0x6758B8u;
    goto label_6758b8;
    ctx->pc = 0x675930u;
label_675930:
    // 0x675930: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675930u;
    {
        const bool branch_taken_0x675930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675930u;
        // 0x675934: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675930) {
            ctx->pc = 0x675944u;
            goto label_675944;
        }
    }
    ctx->pc = 0x675938u;
    // 0x675938: 0xc19d656  jal         func_675958
    ctx->pc = 0x675938u;
    SET_GPR_U32(ctx, 31, 0x675940u);
    ctx->pc = 0x675958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675958u, 0x675938u, 0x675940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675940u;
label_675940:
    // 0x675940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675944:
    // 0x675944: 0x3e00008  jr          $ra
    ctx->pc = 0x675944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675944u;
        // 0x675948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67594Cu;
    // 0x67594c: 0x0  nop
    ctx->pc = 0x67594cu;
    // NOP
    // 0x675950: 0x3e00008  jr          $ra
    ctx->pc = 0x675950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675950u;
        // 0x675954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675958u;
}
