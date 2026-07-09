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

// Function: sub_00330FA0
// Address: 0x330fa0 - 0x331010
void sub_00330FA0_0x330fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00330FA0_0x330fa0");
#endif

    switch (ctx->pc) {
        case 0x330fc4u: goto label_330fc4;
        case 0x330fe4u: goto label_330fe4;
        case 0x331004u: goto label_331004;
        default: break;
    }

    ctx->pc = 0x330fa0u;

label_330fa0:
    // 0x330fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x330fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x330fa4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x330fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x330fa8: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x330FA8u;
    {
        const bool branch_taken_0x330fa8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x330FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330FA8u;
        // 0x330fac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330fa8) {
            ctx->pc = 0x330FC4u;
            goto label_330fc4;
        }
    }
    ctx->pc = 0x330FB0u;
    // 0x330fb0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x330FB0u;
    {
        const bool branch_taken_0x330fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x330FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330FB0u;
        // 0x330fb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330fb0) {
            ctx->pc = 0x330FC8u;
            goto label_330fc8;
        }
    }
    ctx->pc = 0x330FB8u;
    // 0x330fb8: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x330fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x330fbc: 0xc0cc1f8  jal         func_3307E0
    ctx->pc = 0x330FBCu;
    SET_GPR_U32(ctx, 31, 0x330FC4u);
    ctx->pc = 0x330FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330FBCu;
    // 0x330fc0: 0x248449d0  addiu       $a0, $a0, 0x49D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3307E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3307E0u, 0x330FBCu, 0x330FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330FC4u;
label_330fc4:
    // 0x330fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_330fc8:
    // 0x330fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x330FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330FC8u;
        // 0x330fcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330FD0u;
    // 0x330fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x330fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x330fd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x330fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x330fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330fdc: 0xc0cc3e8  jal         func_330FA0
    ctx->pc = 0x330FDCu;
    SET_GPR_U32(ctx, 31, 0x330FE4u);
    ctx->pc = 0x330FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330FDCu;
    // 0x330fe0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x330FA0u;
    goto label_330fa0;
    ctx->pc = 0x330FE4u;
label_330fe4:
    // 0x330fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x330FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330FE8u;
        // 0x330fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330FF0u;
    // 0x330ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x330ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x330ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x330ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330ffc: 0xc0cc3e8  jal         func_330FA0
    ctx->pc = 0x330FFCu;
    SET_GPR_U32(ctx, 31, 0x331004u);
    ctx->pc = 0x331000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330FFCu;
    // 0x331000: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x330FA0u;
    goto label_330fa0;
    ctx->pc = 0x331004u;
label_331004:
    // 0x331004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x331004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x331008: 0x3e00008  jr          $ra
    ctx->pc = 0x331008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331008u;
        // 0x33100c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331010u;
}
