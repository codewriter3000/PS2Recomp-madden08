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

// Function: FUN_00412320
// Address: 0x412320 - 0x4123c0
void FUN_00412320_0x412320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00412320_0x412320");
#endif

    switch (ctx->pc) {
        case 0x412354u: goto label_412354;
        case 0x412390u: goto label_412390;
        case 0x412398u: goto label_412398;
        case 0x4123a8u: goto label_4123a8;
        default: break;
    }

    ctx->pc = 0x412320u;

    // 0x412320: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x412320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x412324: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x412324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x412328: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x412328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x41232c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x41232cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x412330: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x412330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412334: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x412334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x412338: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x412338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41233c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41233cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412340: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x412340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x412344: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x412344u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412348: 0x24a54b30  addiu       $a1, $a1, 0x4B30
    ctx->pc = 0x412348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19248));
    // 0x41234c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41234Cu;
    SET_GPR_U32(ctx, 31, 0x412354u);
    ctx->pc = 0x412350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41234Cu;
    // 0x412350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41234Cu, 0x412354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412354u;
label_412354:
    // 0x412354: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x412354u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412358: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x412358u;
    {
        const bool branch_taken_0x412358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412358u;
        // 0x41235c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412358) {
            ctx->pc = 0x412378u;
            goto label_412378;
        }
    }
    ctx->pc = 0x412360u;
    // 0x412360: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x412360u;
    {
        const bool branch_taken_0x412360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412360u;
        // 0x412364: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412360) {
            ctx->pc = 0x412378u;
            goto label_412378;
        }
    }
    ctx->pc = 0x412368u;
    // 0x412368: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x412368u;
    {
        const bool branch_taken_0x412368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x41236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412368u;
        // 0x41236c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412368) {
            ctx->pc = 0x412378u;
            goto label_412378;
        }
    }
    ctx->pc = 0x412370u;
    // 0x412370: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x412370u;
    {
        const bool branch_taken_0x412370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x412370) {
            ctx->pc = 0x412390u;
            goto label_412390;
        }
    }
    ctx->pc = 0x412378u;
label_412378:
    // 0x412378: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41237c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41237cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412380: 0x24a54c48  addiu       $a1, $a1, 0x4C48
    ctx->pc = 0x412380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19528));
    // 0x412384: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x412384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412388: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412388u;
    SET_GPR_U32(ctx, 31, 0x412390u);
    ctx->pc = 0x41238Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412388u;
    // 0x41238c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412388u, 0x412390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412390u;
label_412390:
    // 0x412390: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x412390u;
    SET_GPR_U32(ctx, 31, 0x412398u);
    ctx->pc = 0x412394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412390u;
    // 0x412394: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x412390u, 0x412398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412398u;
label_412398:
    // 0x412398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x412398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41239c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x41239cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4123a0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x4123A0u;
    SET_GPR_U32(ctx, 31, 0x4123A8u);
    ctx->pc = 0x4123A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4123A0u;
    // 0x4123a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x4123A0u, 0x4123A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4123A8u;
label_4123a8:
    // 0x4123a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4123a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4123ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4123acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4123b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4123b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4123b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4123b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4123b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4123B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4123BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4123B8u;
        // 0x4123bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4123B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4123C0u;
}
