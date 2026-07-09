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

// Function: sub_0046B420
// Address: 0x46b420 - 0x46b4d0
void sub_0046B420_0x46b420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046B420_0x46b420");
#endif

    switch (ctx->pc) {
        case 0x46b440u: goto label_46b440;
        case 0x46b450u: goto label_46b450;
        case 0x46b48cu: goto label_46b48c;
        case 0x46b4b8u: goto label_46b4b8;
        default: break;
    }

    ctx->pc = 0x46b420u;

    // 0x46b420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46b420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46b424: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46b424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46b428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46b428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46b42c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b430: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46b430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b438: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x46B438u;
    SET_GPR_U32(ctx, 31, 0x46B440u);
    ctx->pc = 0x46B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B438u;
    // 0x46b43c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x46B438u, 0x46B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B440u;
label_46b440:
    // 0x46b440: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46B440u;
    {
        const bool branch_taken_0x46b440 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x46B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B440u;
        // 0x46b444: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b440) {
            ctx->pc = 0x46B454u;
            goto label_46b454;
        }
    }
    ctx->pc = 0x46B448u;
    // 0x46b448: 0xc1f46d8  jal         func_7D1B60
    ctx->pc = 0x46B448u;
    SET_GPR_U32(ctx, 31, 0x46B450u);
    ctx->pc = 0x46B44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B448u;
    // 0x46b44c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x46B448u, 0x46B450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B450u;
label_46b450:
    // 0x46b450: 0x21c02  srl         $v1, $v0, 16
    ctx->pc = 0x46b450u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_46b454:
    // 0x46b454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46b454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b458: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x46B458u;
    {
        const bool branch_taken_0x46b458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x46B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B458u;
        // 0x46b45c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b458) {
            ctx->pc = 0x46B494u;
            goto label_46b494;
        }
    }
    ctx->pc = 0x46B460u;
    // 0x46b460: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x46B460u;
    {
        const bool branch_taken_0x46b460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x46B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B460u;
        // 0x46b464: 0x3c020085  lui         $v0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b460) {
            ctx->pc = 0x46B498u;
            goto label_46b498;
        }
    }
    ctx->pc = 0x46B468u;
    // 0x46b468: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46b468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46b46c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x46b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x46b470: 0x24421e90  addiu       $v0, $v0, 0x1E90
    ctx->pc = 0x46b470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7824));
    // 0x46b474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46b474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b478: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46b478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46b47c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46b47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b480: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x46b480u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46b484: 0xc1f4ec6  jal         func_7D3B18
    ctx->pc = 0x46B484u;
    SET_GPR_U32(ctx, 31, 0x46B48Cu);
    ctx->pc = 0x46B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B484u;
    // 0x46b488: 0x24060026  addiu       $a2, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3B18u, 0x46B484u, 0x46B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B48Cu;
label_46b48c:
    // 0x46b48c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x46B48Cu;
    {
        const bool branch_taken_0x46b48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B48Cu;
        // 0x46b490: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b48c) {
            ctx->pc = 0x46B4BCu;
            goto label_46b4bc;
        }
    }
    ctx->pc = 0x46B494u;
label_46b494:
    // 0x46b494: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46b494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
label_46b498:
    // 0x46b498: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x46b498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x46b49c: 0x24421e80  addiu       $v0, $v0, 0x1E80
    ctx->pc = 0x46b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7808));
    // 0x46b4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46b4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b4a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46b4a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46b4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b4ac: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x46b4acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46b4b0: 0xc1f4ec6  jal         func_7D3B18
    ctx->pc = 0x46B4B0u;
    SET_GPR_U32(ctx, 31, 0x46B4B8u);
    ctx->pc = 0x46B4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B4B0u;
    // 0x46b4b4: 0x24060026  addiu       $a2, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3B18u, 0x46B4B0u, 0x46B4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B4B8u;
label_46b4b8:
    // 0x46b4b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46b4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_46b4bc:
    // 0x46b4bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46b4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46b4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x46B4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B4C4u;
        // 0x46b4c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B4CCu;
    // 0x46b4cc: 0x0  nop
    ctx->pc = 0x46b4ccu;
    // NOP
}
