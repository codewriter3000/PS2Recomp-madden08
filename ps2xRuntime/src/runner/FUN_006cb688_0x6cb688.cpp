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

// Function: FUN_006cb688
// Address: 0x6cb688 - 0x6cb740
void FUN_006cb688_0x6cb688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb688_0x6cb688");
#endif

    switch (ctx->pc) {
        case 0x6cb6ccu: goto label_6cb6cc;
        case 0x6cb6f4u: goto label_6cb6f4;
        case 0x6cb710u: goto label_6cb710;
        case 0x6cb728u: goto label_6cb728;
        default: break;
    }

    ctx->pc = 0x6cb688u;

    // 0x6cb688: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6cb688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6cb68c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6cb68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cb690: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6cb690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6cb694: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6cb694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6cb698: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6cb698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb69c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6cb69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6cb6a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6cb6a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb6a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cb6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cb6a8: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6CB6A8u;
    {
        const bool branch_taken_0x6cb6a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB6A8u;
        // 0x6cb6ac: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb6a8) {
            ctx->pc = 0x6CB718u;
            goto label_6cb718;
        }
    }
    ctx->pc = 0x6CB6B0u;
    // 0x6cb6b0: 0x9382bdd7  lbu         $v0, -0x4229($gp)
    ctx->pc = 0x6cb6b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950359)));
    // 0x6cb6b4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6CB6B4u;
    {
        const bool branch_taken_0x6cb6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB6B4u;
        // 0x6cb6b8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb6b4) {
            ctx->pc = 0x6CB6FCu;
            goto label_6cb6fc;
        }
    }
    ctx->pc = 0x6CB6BCu;
    // 0x6cb6bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cb6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb6c0: 0x24a57ee0  addiu       $a1, $a1, 0x7EE0
    ctx->pc = 0x6cb6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32480));
    // 0x6cb6c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CB6C4u;
    SET_GPR_U32(ctx, 31, 0x6CB6CCu);
    ctx->pc = 0x6CB6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB6C4u;
    // 0x6cb6c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CB6C4u, 0x6CB6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB6CCu;
label_6cb6cc:
    // 0x6cb6cc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6cb6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6cb6d0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x6cb6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6cb6d4: 0x2463cc90  addiu       $v1, $v1, -0x3370
    ctx->pc = 0x6cb6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954128));
    // 0x6cb6d8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6cb6d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb6dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6cb6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6cb6e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cb6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb6e4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6cb6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6cb6e8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6cb6e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb6ec: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x6CB6ECu;
    SET_GPR_U32(ctx, 31, 0x6CB6F4u);
    ctx->pc = 0x6CB6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB6ECu;
    // 0x6cb6f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x6CB6ECu, 0x6CB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB6F4u;
label_6cb6f4:
    // 0x6cb6f4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6CB6F4u;
    {
        const bool branch_taken_0x6cb6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB6F4u;
        // 0x6cb6f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb6f4) {
            ctx->pc = 0x6CB72Cu;
            goto label_6cb72c;
        }
    }
    ctx->pc = 0x6CB6FCu;
label_6cb6fc:
    // 0x6cb6fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6cb6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb700: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6cb700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb704: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6cb704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb708: 0xc1b2eea  jal         func_6CBBA8
    ctx->pc = 0x6CB708u;
    SET_GPR_U32(ctx, 31, 0x6CB710u);
    ctx->pc = 0x6CB70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB708u;
    // 0x6cb70c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBBA8u, 0x6CB708u, 0x6CB710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB710u;
label_6cb710:
    // 0x6cb710: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CB710u;
    {
        const bool branch_taken_0x6cb710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB710u;
        // 0x6cb714: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb710) {
            ctx->pc = 0x6CB72Cu;
            goto label_6cb72c;
        }
    }
    ctx->pc = 0x6CB718u;
label_6cb718:
    // 0x6cb718: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cb718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cb71c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cb71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb720: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CB720u;
    SET_GPR_U32(ctx, 31, 0x6CB728u);
    ctx->pc = 0x6CB724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB720u;
    // 0x6cb724: 0x24a593d0  addiu       $a1, $a1, -0x6C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CB720u, 0x6CB728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB728u;
label_6cb728:
    // 0x6cb728: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6cb728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6cb72c:
    // 0x6cb72c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6cb72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cb730: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6cb730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cb734: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cb734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cb738: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB738u;
        // 0x6cb73c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB740u;
}
