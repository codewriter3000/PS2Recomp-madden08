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

// Function: FUN_002be780
// Address: 0x2be780 - 0x2be808
void FUN_002be780_0x2be780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002be780_0x2be780");
#endif

    switch (ctx->pc) {
        case 0x2be798u: goto label_2be798;
        case 0x2be7a0u: goto label_2be7a0;
        case 0x2be7a8u: goto label_2be7a8;
        case 0x2be7b4u: goto label_2be7b4;
        case 0x2be7bcu: goto label_2be7bc;
        case 0x2be7d4u: goto label_2be7d4;
        default: break;
    }

    ctx->pc = 0x2be780u;

    // 0x2be780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2be780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2be784: 0x8384048c  lb          $a0, 0x48C($gp)
    ctx->pc = 0x2be784u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1164)));
    // 0x2be788: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2be788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2be78c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2be78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2be790: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BE790u;
    SET_GPR_U32(ctx, 31, 0x2BE798u);
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BE790u, 0x2BE798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE798u;
label_2be798:
    // 0x2be798: 0xc0afa02  jal         func_2BE808
    ctx->pc = 0x2BE798u;
    SET_GPR_U32(ctx, 31, 0x2BE7A0u);
    ctx->pc = 0x2BE79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE798u;
    // 0x2be79c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE808u, 0x2BE798u, 0x2BE7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE7A0u;
label_2be7a0:
    // 0x2be7a0: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x2BE7A0u;
    SET_GPR_U32(ctx, 31, 0x2BE7A8u);
    ctx->pc = 0x2BE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE7A0u;
    // 0x2be7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x2BE7A0u, 0x2BE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE7A8u;
label_2be7a8:
    // 0x2be7a8: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2be7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2be7ac: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BE7ACu;
    SET_GPR_U32(ctx, 31, 0x2BE7B4u);
    ctx->pc = 0x2BE7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE7ACu;
    // 0x2be7b0: 0x26105718  addiu       $s0, $s0, 0x5718 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BE7ACu, 0x2BE7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE7B4u;
label_2be7b4:
    // 0x2be7b4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BE7B4u;
    SET_GPR_U32(ctx, 31, 0x2BE7BCu);
    ctx->pc = 0x2BE7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE7B4u;
    // 0x2be7b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BE7B4u, 0x2BE7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE7BCu;
label_2be7bc:
    // 0x2be7bc: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x2be7bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x2be7c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2be7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be7c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2be7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be7c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2be7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be7cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BE7CCu;
    SET_GPR_U32(ctx, 31, 0x2BE7D4u);
    ctx->pc = 0x2BE7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE7CCu;
    // 0x2be7d0: 0x24e76450  addiu       $a3, $a3, 0x6450 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 25680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BE7CCu, 0x2BE7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE7D4u;
label_2be7d4:
    // 0x2be7d4: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x2be7d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be7d8: 0x8382048d  lb          $v0, 0x48D($gp)
    ctx->pc = 0x2be7d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1165)));
    // 0x2be7dc: 0x41e00  sll         $v1, $a0, 24
    ctx->pc = 0x2be7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2be7e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2be7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2be7e4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x2be7e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2be7e8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2be7e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2be7ec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BE7ECu;
    {
        const bool branch_taken_0x2be7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE7ECu;
        // 0x2be7f0: 0xa384049c  sb          $a0, 0x49C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 1180), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be7ec) {
            ctx->pc = 0x2BE7F8u;
            goto label_2be7f8;
        }
    }
    ctx->pc = 0x2BE7F4u;
    // 0x2be7f4: 0xa380048d  sb          $zero, 0x48D($gp)
    ctx->pc = 0x2be7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1165), (uint8_t)GPR_U32(ctx, 0));
label_2be7f8:
    // 0x2be7f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2be7f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be7fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2be7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be800: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE800u;
        // 0x2be804: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE808u;
}
