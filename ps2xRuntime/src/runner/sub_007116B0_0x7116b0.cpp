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

// Function: sub_007116B0
// Address: 0x7116b0 - 0x711730
void sub_007116B0_0x7116b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007116B0_0x7116b0");
#endif

    switch (ctx->pc) {
        case 0x7116f4u: goto label_7116f4;
        case 0x711704u: goto label_711704;
        default: break;
    }

    ctx->pc = 0x7116b0u;

    // 0x7116b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7116b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7116b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7116b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7116b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7116b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7116bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7116bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7116c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7116c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7116c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7116c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7116c8: 0x24518748  addiu       $s1, $v0, -0x78B8
    ctx->pc = 0x7116c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x7116cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7116ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7116d0: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x7116d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93876Cu));
    // 0x7116d4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7116D4u;
    {
        const bool branch_taken_0x7116d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7116D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7116D4u;
        // 0x7116d8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7116d4) {
            ctx->pc = 0x711714u;
            goto label_711714;
        }
    }
    ctx->pc = 0x7116DCu;
    // 0x7116dc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7116dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7116e0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7116e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7116e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7116E4u;
    {
        const bool branch_taken_0x7116e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7116E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7116E4u;
        // 0x7116e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7116e4) {
            ctx->pc = 0x711714u;
            goto label_711714;
        }
    }
    ctx->pc = 0x7116ECu;
    // 0x7116ec: 0xc1c43e6  jal         func_710F98
    ctx->pc = 0x7116ECu;
    SET_GPR_U32(ctx, 31, 0x7116F4u);
    ctx->pc = 0x7116F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7116ECu;
    // 0x7116f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710F98u, 0x7116ECu, 0x7116F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7116F4u;
label_7116f4:
    // 0x7116f4: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x7116f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7116f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7116f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7116fc: 0xc1f6f9a  jal         func_7DBE68
    ctx->pc = 0x7116FCu;
    SET_GPR_U32(ctx, 31, 0x711704u);
    ctx->pc = 0x711700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7116FCu;
    // 0x711700: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE68u, 0x7116FCu, 0x711704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711704u;
label_711704:
    // 0x711704: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x711704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x711708: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x711708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x71170c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x71170cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x711710: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x711710u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_711714:
    // 0x711714: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x711714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x711718: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x711718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71171c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x71171cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711724: 0x3e00008  jr          $ra
    ctx->pc = 0x711724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711724u;
        // 0x711728: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71172Cu;
    // 0x71172c: 0x0  nop
    ctx->pc = 0x71172cu;
    // NOP
}
