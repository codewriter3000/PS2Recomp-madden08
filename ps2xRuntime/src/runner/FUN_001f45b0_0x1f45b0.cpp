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

// Function: FUN_001f45b0
// Address: 0x1f45b0 - 0x1f4668
void FUN_001f45b0_0x1f45b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f45b0_0x1f45b0");
#endif

    switch (ctx->pc) {
        case 0x1f45ecu: goto label_1f45ec;
        case 0x1f4608u: goto label_1f4608;
        case 0x1f462cu: goto label_1f462c;
        case 0x1f4654u: goto label_1f4654;
        default: break;
    }

    ctx->pc = 0x1f45b0u;

    // 0x1f45b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f45b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f45b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f45b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f45b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1f45b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1f45bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f45bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f45c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45c4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1f45c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1f45c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f45c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45cc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f45ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f45d0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1f45d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1f45d4: 0x24a50708  addiu       $a1, $a1, 0x708
    ctx->pc = 0x1f45d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1800));
    // 0x1f45d8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f45d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f45dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f45dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f45e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f45e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F45E4u;
    SET_GPR_U32(ctx, 31, 0x1F45ECu);
    ctx->pc = 0x1F45E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F45E4u;
    // 0x1f45e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F45E4u, 0x1F45ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F45ECu;
label_1f45ec:
    // 0x1f45ec: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F45ECu;
    {
        const bool branch_taken_0x1f45ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f45ec) {
            ctx->pc = 0x1F45F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F45ECu;
            // 0x1f45f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4658u;
            goto label_1f4658;
        }
    }
    ctx->pc = 0x1F45F4u;
    // 0x1f45f4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f45f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1f45f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f45f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45fc: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1f45fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1f4600: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4600u;
    SET_GPR_U32(ctx, 31, 0x1F4608u);
    ctx->pc = 0x1F4604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4600u;
    // 0x1f4604: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4600u, 0x1F4608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4608u;
label_1f4608:
    // 0x1f4608: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F4608u;
    {
        const bool branch_taken_0x1f4608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4608) {
            ctx->pc = 0x1F460Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4608u;
            // 0x1f460c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4658u;
            goto label_1f4658;
        }
    }
    ctx->pc = 0x1F4610u;
    // 0x1f4610: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4614: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1f4614u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4618: 0x24a50740  addiu       $a1, $a1, 0x740
    ctx->pc = 0x1f4618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1856));
    // 0x1f461c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f461cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4624: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4624u;
    SET_GPR_U32(ctx, 31, 0x1F462Cu);
    ctx->pc = 0x1F4628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4624u;
    // 0x1f4628: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4624u, 0x1F462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F462Cu;
label_1f462c:
    // 0x1f462c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F462Cu;
    {
        const bool branch_taken_0x1f462c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F462Cu;
        // 0x1f4630: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f462c) {
            ctx->pc = 0x1F4638u;
            goto label_1f4638;
        }
    }
    ctx->pc = 0x1F4634u;
    // 0x1f4634: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1f4634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_1f4638:
    // 0x1f4638: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f463c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1f463cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f4640: 0x24a50788  addiu       $a1, $a1, 0x788
    ctx->pc = 0x1f4640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1928));
    // 0x1f4644: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f4644u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f464c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F464Cu;
    SET_GPR_U32(ctx, 31, 0x1F4654u);
    ctx->pc = 0x1F4650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F464Cu;
    // 0x1f4650: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F464Cu, 0x1F4654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4654u;
label_1f4654:
    // 0x1f4654: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1f4654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1f4658:
    // 0x1f4658: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1f4658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f465c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f465cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4660: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4660u;
        // 0x1f4664: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4668u;
}
