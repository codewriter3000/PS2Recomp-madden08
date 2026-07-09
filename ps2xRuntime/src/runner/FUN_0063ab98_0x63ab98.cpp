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

// Function: FUN_0063ab98
// Address: 0x63ab98 - 0x63ac20
void FUN_0063ab98_0x63ab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063ab98_0x63ab98");
#endif

    switch (ctx->pc) {
        case 0x63abc8u: goto label_63abc8;
        case 0x63abe4u: goto label_63abe4;
        case 0x63ac00u: goto label_63ac00;
        default: break;
    }

    ctx->pc = 0x63ab98u;

    // 0x63ab98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x63ab98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x63ab9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63ab9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63aba0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x63aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x63aba4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x63aba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x63aba8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x63aba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63abac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63abacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63abb0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x63abb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x63abb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x63abb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x63abb8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x63abb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x63abbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63abbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63abc0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x63ABC0u;
    SET_GPR_U32(ctx, 31, 0x63ABC8u);
    ctx->pc = 0x63ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63ABC0u;
    // 0x63abc4: 0x24a57630  addiu       $a1, $a1, 0x7630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x63ABC0u, 0x63ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63ABC8u;
label_63abc8:
    // 0x63abc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63abc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63abcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63abccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63abd0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x63abd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x63abd4: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x63abd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x63abd8: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x63abd8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x63abdc: 0xc18d9f4  jal         func_6367D0
    ctx->pc = 0x63ABDCu;
    SET_GPR_U32(ctx, 31, 0x63ABE4u);
    ctx->pc = 0x63ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63ABDCu;
    // 0x63abe0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367D0u, 0x63ABDCu, 0x63ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63ABE4u;
label_63abe4:
    // 0x63abe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63abe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63abe8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63ABE8u;
    {
        const bool branch_taken_0x63abe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x63abe8) {
            ctx->pc = 0x63ABF8u;
            goto label_63abf8;
        }
    }
    ctx->pc = 0x63ABF0u;
    // 0x63abf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x63ABF0u;
    {
        const bool branch_taken_0x63abf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ABF0u;
        // 0x63abf4: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63abf0) {
            ctx->pc = 0x63AC04u;
            goto label_63ac04;
        }
    }
    ctx->pc = 0x63ABF8u;
label_63abf8:
    // 0x63abf8: 0xc18ecf2  jal         func_63B3C8
    ctx->pc = 0x63ABF8u;
    SET_GPR_U32(ctx, 31, 0x63AC00u);
    ctx->pc = 0x63ABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63ABF8u;
    // 0x63abfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B3C8u, 0x63ABF8u, 0x63AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AC00u;
label_63ac00:
    // 0x63ac00: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x63ac00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_63ac04:
    // 0x63ac04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63ac04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ac08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x63ac08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63ac0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x63ac0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63ac10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x63ac10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63ac14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63ac14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63ac18: 0x3e00008  jr          $ra
    ctx->pc = 0x63AC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AC18u;
        // 0x63ac1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63AC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63AC20u;
}
