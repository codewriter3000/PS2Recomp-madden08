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

// Function: sub_00719018
// Address: 0x719018 - 0x7190a0
void sub_00719018_0x719018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00719018_0x719018");
#endif

    switch (ctx->pc) {
        case 0x719068u: goto label_719068;
        case 0x71907cu: goto label_71907c;
        case 0x719084u: goto label_719084;
        default: break;
    }

    ctx->pc = 0x719018u;

    // 0x719018: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x719018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x71901c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71901cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x719020: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x719020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x719024: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x719024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x719028: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x719028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71902c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x71902cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x719030: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x719030u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x719034: 0x90438b60  lbu         $v1, -0x74A0($v0)
    ctx->pc = 0x719034u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x938B60u));
    // 0x719038: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x719038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71903c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71903cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x719040: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x719040u;
    {
        const bool branch_taken_0x719040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x719044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719040u;
        // 0x719044: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719040) {
            ctx->pc = 0x719084u;
            goto label_719084;
        }
    }
    ctx->pc = 0x719048u;
    // 0x719048: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x719048u;
    {
        const bool branch_taken_0x719048 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x71904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719048u;
        // 0x71904c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719048) {
            ctx->pc = 0x719068u;
            goto label_719068;
        }
    }
    ctx->pc = 0x719050u;
    // 0x719050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x719050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719054: 0x24a562a0  addiu       $a1, $a1, 0x62A0
    ctx->pc = 0x719054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25248));
    // 0x719058: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x719058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71905c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x71905cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x719060u;
    SET_GPR_U32(ctx, 31, 0x719068u);
    ctx->pc = 0x719064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719060u;
    // 0x719064: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x719060u, 0x719068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719068u;
label_719068:
    // 0x719068: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x719068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71906c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x71906cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719070: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x719070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719074: 0xc1c439c  jal         func_710E70
    ctx->pc = 0x719074u;
    SET_GPR_U32(ctx, 31, 0x71907Cu);
    ctx->pc = 0x719078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719074u;
    // 0x719078: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710E70u, 0x719074u, 0x71907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71907Cu;
label_71907c:
    // 0x71907c: 0xc1c4220  jal         func_710880
    ctx->pc = 0x71907Cu;
    SET_GPR_U32(ctx, 31, 0x719084u);
    ctx->pc = 0x710880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710880u, 0x71907Cu, 0x719084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719084u;
label_719084:
    // 0x719084: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x719084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x719088: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x719088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71908c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x71908cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x719090: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x719090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x719094: 0x3e00008  jr          $ra
    ctx->pc = 0x719094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719094u;
        // 0x719098: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71909Cu;
    // 0x71909c: 0x0  nop
    ctx->pc = 0x71909cu;
    // NOP
}
