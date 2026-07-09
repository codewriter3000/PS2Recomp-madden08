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

// Function: FUN_00466fd0
// Address: 0x466fd0 - 0x467048
void FUN_00466fd0_0x466fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466fd0_0x466fd0");
#endif

    switch (ctx->pc) {
        case 0x467004u: goto label_467004;
        case 0x467010u: goto label_467010;
        case 0x46701cu: goto label_46701c;
        case 0x467030u: goto label_467030;
        default: break;
    }

    ctx->pc = 0x466fd0u;

    // 0x466fd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466fd4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466fd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466fdc: 0x24425ba0  addiu       $v0, $v0, 0x5BA0
    ctx->pc = 0x466fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23456));
    // 0x466fe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466fe4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466fe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466fe8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466fec: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466ff4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ff8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466ffc: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466FFCu;
    SET_GPR_U32(ctx, 31, 0x467004u);
    ctx->pc = 0x467000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466FFCu;
    // 0x467000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466FFCu, 0x467004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467004u;
label_467004:
    // 0x467004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467008: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467008u;
    SET_GPR_U32(ctx, 31, 0x467010u);
    ctx->pc = 0x46700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467008u;
    // 0x46700c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467008u, 0x467010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467010u;
label_467010:
    // 0x467010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467014: 0xc115cda  jal         func_457368
    ctx->pc = 0x467014u;
    SET_GPR_U32(ctx, 31, 0x46701Cu);
    ctx->pc = 0x467018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467014u;
    // 0x467018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467014u, 0x46701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46701Cu;
label_46701c:
    // 0x46701c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x46701cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467020: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467020u;
    {
        const bool branch_taken_0x467020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467020u;
        // 0x467024: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467020) {
            ctx->pc = 0x467034u;
            goto label_467034;
        }
    }
    ctx->pc = 0x467028u;
    // 0x467028: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467028u;
    SET_GPR_U32(ctx, 31, 0x467030u);
    ctx->pc = 0x46702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467028u;
    // 0x46702c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467028u, 0x467030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467030u;
label_467030:
    // 0x467030: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467034:
    // 0x467034: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467038: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46703c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46703cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467040: 0x3e00008  jr          $ra
    ctx->pc = 0x467040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467040u;
        // 0x467044: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467048u;
}
