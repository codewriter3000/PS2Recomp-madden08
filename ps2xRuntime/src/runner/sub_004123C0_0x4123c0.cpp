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

// Function: sub_004123C0
// Address: 0x4123c0 - 0x412448
void sub_004123C0_0x4123c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004123C0_0x4123c0");
#endif

    switch (ctx->pc) {
        case 0x4123d0u: goto label_4123d0;
        case 0x4123f0u: goto label_4123f0;
        case 0x41242cu: goto label_41242c;
        case 0x412434u: goto label_412434;
        default: break;
    }

    ctx->pc = 0x4123c0u;

    // 0x4123c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4123c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4123c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4123c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4123c8: 0xc104380  jal         func_410E00
    ctx->pc = 0x4123C8u;
    SET_GPR_U32(ctx, 31, 0x4123D0u);
    ctx->pc = 0x4123CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4123C8u;
    // 0x4123cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x4123C8u, 0x4123D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4123D0u;
label_4123d0:
    // 0x4123d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4123d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4123d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4123d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4123d8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4123d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4123dc: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x4123dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x4123e0: 0x24a54b90  addiu       $a1, $a1, 0x4B90
    ctx->pc = 0x4123e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19344));
    // 0x4123e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4123e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4123e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4123E8u;
    SET_GPR_U32(ctx, 31, 0x4123F0u);
    ctx->pc = 0x4123ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4123E8u;
    // 0x4123ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4123E8u, 0x4123F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4123F0u;
label_4123f0:
    // 0x4123f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4123f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4123f4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4123F4u;
    {
        const bool branch_taken_0x4123f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4123F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4123F4u;
        // 0x4123f8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4123f4) {
            ctx->pc = 0x412414u;
            goto label_412414;
        }
    }
    ctx->pc = 0x4123FCu;
    // 0x4123fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4123FCu;
    {
        const bool branch_taken_0x4123fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4123FCu;
        // 0x412400: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4123fc) {
            ctx->pc = 0x412414u;
            goto label_412414;
        }
    }
    ctx->pc = 0x412404u;
    // 0x412404: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x412404u;
    {
        const bool branch_taken_0x412404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412404u;
        // 0x412408: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412404) {
            ctx->pc = 0x412414u;
            goto label_412414;
        }
    }
    ctx->pc = 0x41240Cu;
    // 0x41240c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41240Cu;
    {
        const bool branch_taken_0x41240c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41240c) {
            ctx->pc = 0x41242Cu;
            goto label_41242c;
        }
    }
    ctx->pc = 0x412414u;
label_412414:
    // 0x412414: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41241c: 0x24a54bf0  addiu       $a1, $a1, 0x4BF0
    ctx->pc = 0x41241cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19440));
    // 0x412420: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x412420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412424u;
    SET_GPR_U32(ctx, 31, 0x41242Cu);
    ctx->pc = 0x412428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412424u;
    // 0x412428: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412424u, 0x41242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41242Cu;
label_41242c:
    // 0x41242c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x41242Cu;
    SET_GPR_U32(ctx, 31, 0x412434u);
    ctx->pc = 0x412430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41242Cu;
    // 0x412430: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x41242Cu, 0x412434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412434u;
label_412434:
    // 0x412434: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x412434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412438: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x412438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41243c: 0x3e00008  jr          $ra
    ctx->pc = 0x41243Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41243Cu;
        // 0x412440: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41243Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412444u;
    // 0x412444: 0x0  nop
    ctx->pc = 0x412444u;
    // NOP
}
