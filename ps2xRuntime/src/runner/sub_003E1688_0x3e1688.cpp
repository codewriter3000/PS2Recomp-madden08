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

// Function: sub_003E1688
// Address: 0x3e1688 - 0x3e16f8
void sub_003E1688_0x3e1688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1688_0x3e1688");
#endif

    switch (ctx->pc) {
        case 0x3e16bcu: goto label_3e16bc;
        case 0x3e16d4u: goto label_3e16d4;
        default: break;
    }

    ctx->pc = 0x3e1688u;

    // 0x3e1688: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e1688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e168c: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x3e168cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x3e1690: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e1690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e1694: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e1694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e1698: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e1698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e169c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e169cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e16a0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e16a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e16a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3e16a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e16a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e16a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e16ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e16acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e16b0: 0x72e03  sra         $a1, $a3, 24
    ctx->pc = 0x3e16b0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 7), 24));
    // 0x3e16b4: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3E16B4u;
    SET_GPR_U32(ctx, 31, 0x3E16BCu);
    ctx->pc = 0x3E16B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E16B4u;
    // 0x3e16b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3E16B4u, 0x3E16BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E16BCu;
label_3e16bc:
    // 0x3e16bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e16bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e16c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e16c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e16c4: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x3e16c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e16c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e16c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e16cc: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E16CCu;
    SET_GPR_U32(ctx, 31, 0x3E16D4u);
    ctx->pc = 0x3E16D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E16CCu;
    // 0x3e16d0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E16CCu, 0x3E16D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E16D4u;
label_3e16d4:
    // 0x3e16d4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x3e16d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3e16d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e16d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e16dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e16dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e16e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e16e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e16e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e16e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e16e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e16e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e16ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3E16ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E16ECu;
        // 0x3e16f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E16ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E16F4u;
    // 0x3e16f4: 0x0  nop
    ctx->pc = 0x3e16f4u;
    // NOP
}
