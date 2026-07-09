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

// Function: sub_006751B0
// Address: 0x6751b0 - 0x675248
void sub_006751B0_0x6751b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006751B0_0x6751b0");
#endif

    switch (ctx->pc) {
        case 0x6751d4u: goto label_6751d4;
        case 0x6751e8u: goto label_6751e8;
        case 0x675220u: goto label_675220;
        case 0x675230u: goto label_675230;
        default: break;
    }

    ctx->pc = 0x6751b0u;

label_6751b0:
    // 0x6751b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6751b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6751b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6751b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6751b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6751b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6751bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6751bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6751c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6751c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6751c4: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x6751c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x6751c8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x6751c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6751cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6751CCu;
    SET_GPR_U32(ctx, 31, 0x6751D4u);
    ctx->pc = 0x6751D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6751CCu;
    // 0x6751d0: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6751CCu, 0x6751D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6751D4u;
label_6751d4:
    // 0x6751d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6751d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6751d8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6751D8u;
    {
        const bool branch_taken_0x6751d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6751DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6751D8u;
        // 0x6751dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6751d8) {
            ctx->pc = 0x6751ECu;
            goto label_6751ec;
        }
    }
    ctx->pc = 0x6751E0u;
    // 0x6751e0: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x6751E0u;
    SET_GPR_U32(ctx, 31, 0x6751E8u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x6751E0u, 0x6751E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6751E8u;
label_6751e8:
    // 0x6751e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6751e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6751ec:
    // 0x6751ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6751ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6751f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6751f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6751f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6751F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6751F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6751F4u;
        // 0x6751f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6751F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6751FCu;
    // 0x6751fc: 0x0  nop
    ctx->pc = 0x6751fcu;
    // NOP
    // 0x675200: 0x3e00008  jr          $ra
    ctx->pc = 0x675200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675200u;
        // 0x675204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675208u;
    // 0x675208: 0x3e00008  jr          $ra
    ctx->pc = 0x675208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675208u;
        // 0x67520c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675210u;
    // 0x675210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675218: 0xc19d46c  jal         func_6751B0
    ctx->pc = 0x675218u;
    SET_GPR_U32(ctx, 31, 0x675220u);
    ctx->pc = 0x6751B0u;
    goto label_6751b0;
    ctx->pc = 0x675220u;
label_675220:
    // 0x675220: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675220u;
    {
        const bool branch_taken_0x675220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675220u;
        // 0x675224: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675220) {
            ctx->pc = 0x675234u;
            goto label_675234;
        }
    }
    ctx->pc = 0x675228u;
    // 0x675228: 0xc19d492  jal         func_675248
    ctx->pc = 0x675228u;
    SET_GPR_U32(ctx, 31, 0x675230u);
    ctx->pc = 0x675248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675248u, 0x675228u, 0x675230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675230u;
label_675230:
    // 0x675230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675234:
    // 0x675234: 0x3e00008  jr          $ra
    ctx->pc = 0x675234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675234u;
        // 0x675238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67523Cu;
    // 0x67523c: 0x0  nop
    ctx->pc = 0x67523cu;
    // NOP
    // 0x675240: 0x3e00008  jr          $ra
    ctx->pc = 0x675240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675240u;
        // 0x675244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675248u;
}
