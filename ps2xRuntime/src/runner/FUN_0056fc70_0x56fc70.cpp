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

// Function: FUN_0056fc70
// Address: 0x56fc70 - 0x56fcd8
void FUN_0056fc70_0x56fc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056fc70_0x56fc70");
#endif

    switch (ctx->pc) {
        case 0x56fca8u: goto label_56fca8;
        case 0x56fcbcu: goto label_56fcbc;
        default: break;
    }

    ctx->pc = 0x56fc70u;

    // 0x56fc70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x56fc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x56fc74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x56fc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x56fc78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x56fc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x56fc7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x56fc7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fc80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x56fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x56fc84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x56fc84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fc88: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56FC88u;
    {
        const bool branch_taken_0x56fc88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FC88u;
        // 0x56fc8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fc88) {
            ctx->pc = 0x56FC98u;
            goto label_56fc98;
        }
    }
    ctx->pc = 0x56FC90u;
    // 0x56fc90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56FC90u;
    {
        const bool branch_taken_0x56fc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FC90u;
        // 0x56fc94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fc90) {
            ctx->pc = 0x56FCC0u;
            goto label_56fcc0;
        }
    }
    ctx->pc = 0x56FC98u;
label_56fc98:
    // 0x56fc98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56fc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fc9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56fc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fca0: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x56FCA0u;
    SET_GPR_U32(ctx, 31, 0x56FCA8u);
    ctx->pc = 0x56FCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FCA0u;
    // 0x56fca4: 0x2406016c  addiu       $a2, $zero, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x56FCA0u, 0x56FCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FCA8u;
label_56fca8:
    // 0x56fca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56fca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fcac: 0x2644025a  addiu       $a0, $s2, 0x25A
    ctx->pc = 0x56fcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 602));
    // 0x56fcb0: 0x2625025a  addiu       $a1, $s1, 0x25A
    ctx->pc = 0x56fcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 602));
    // 0x56fcb4: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x56FCB4u;
    SET_GPR_U32(ctx, 31, 0x56FCBCu);
    ctx->pc = 0x56FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FCB4u;
    // 0x56fcb8: 0x24060042  addiu       $a2, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x56FCB4u, 0x56FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FCBCu;
label_56fcbc:
    // 0x56fcbc: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x56fcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_56fcc0:
    // 0x56fcc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x56fcc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56fcc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x56fcc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56fcc8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x56fcc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56fccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56fcccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56fcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x56FCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FCD0u;
        // 0x56fcd4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FCD8u;
}
