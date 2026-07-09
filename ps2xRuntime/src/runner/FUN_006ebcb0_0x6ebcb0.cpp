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

// Function: FUN_006ebcb0
// Address: 0x6ebcb0 - 0x6ebd28
void FUN_006ebcb0_0x6ebcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ebcb0_0x6ebcb0");
#endif

    switch (ctx->pc) {
        case 0x6ebcd8u: goto label_6ebcd8;
        case 0x6ebcecu: goto label_6ebcec;
        case 0x6ebcfcu: goto label_6ebcfc;
        default: break;
    }

    ctx->pc = 0x6ebcb0u;

    // 0x6ebcb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ebcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ebcb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ebcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ebcb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ebcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ebcbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ebcbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebcc0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ebcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ebcc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ebcc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebcc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ebcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ebccc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6ebcccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebcd0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6EBCD0u;
    SET_GPR_U32(ctx, 31, 0x6EBCD8u);
    ctx->pc = 0x6EBCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBCD0u;
    // 0x6ebcd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6EBCD0u, 0x6EBCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBCD8u;
label_6ebcd8:
    // 0x6ebcd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ebcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ebcdc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6ebcdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ebce0: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x6ebce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ebce4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x6EBCE4u;
    SET_GPR_U32(ctx, 31, 0x6EBCECu);
    ctx->pc = 0x6EBCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBCE4u;
    // 0x6ebce8: 0x24a59e20  addiu       $a1, $a1, -0x61E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x6EBCE4u, 0x6EBCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBCECu;
label_6ebcec:
    // 0x6ebcec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ebcecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebcf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ebcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebcf4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6EBCF4u;
    SET_GPR_U32(ctx, 31, 0x6EBCFCu);
    ctx->pc = 0x6EBCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBCF4u;
    // 0x6ebcf8: 0xaf82c6a0  sw          $v0, -0x3960($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952608), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6EBCF4u, 0x6EBCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBCFCu;
label_6ebcfc:
    // 0x6ebcfc: 0xaf91c6a4  sw          $s1, -0x395C($gp)
    ctx->pc = 0x6ebcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952612), GPR_U32(ctx, 17));
    // 0x6ebd00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ebd00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebd04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ebd04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ebd08: 0xac3229c8  sw          $s2, 0x29C8($at)
    ctx->pc = 0x6ebd08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x9129C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9129C8u, _value); } while (0);
    // 0x6ebd0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ebd0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ebd10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ebd10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ebd14: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ebd14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ebd18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ebd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ebd1c: 0xaf80c6a8  sw          $zero, -0x3958($gp)
    ctx->pc = 0x6ebd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952616), GPR_U32(ctx, 0));
    // 0x6ebd20: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBD20u;
        // 0x6ebd24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBD28u;
}
