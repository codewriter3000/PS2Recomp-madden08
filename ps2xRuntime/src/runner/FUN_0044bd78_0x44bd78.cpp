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

// Function: FUN_0044bd78
// Address: 0x44bd78 - 0x44bdf8
void FUN_0044bd78_0x44bd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044bd78_0x44bd78");
#endif

    switch (ctx->pc) {
        case 0x44bda0u: goto label_44bda0;
        case 0x44bdb0u: goto label_44bdb0;
        case 0x44bdc0u: goto label_44bdc0;
        case 0x44bddcu: goto label_44bddc;
        default: break;
    }

    ctx->pc = 0x44bd78u;

    // 0x44bd78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x44bd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x44bd7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x44bd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x44bd80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x44bd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x44bd84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44bd84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bd88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x44bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x44bd8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44bd8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bd90: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x44bd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x44bd94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44bd98: 0xc112dc2  jal         func_44B708
    ctx->pc = 0x44BD98u;
    SET_GPR_U32(ctx, 31, 0x44BDA0u);
    ctx->pc = 0x44BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BD98u;
    // 0x44bd9c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B708u, 0x44BD98u, 0x44BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BDA0u;
label_44bda0:
    // 0x44bda0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x44bda0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x44bda4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x44bda4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bda8: 0xc112de4  jal         func_44B790
    ctx->pc = 0x44BDA8u;
    SET_GPR_U32(ctx, 31, 0x44BDB0u);
    ctx->pc = 0x44BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BDA8u;
    // 0x44bdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B790u, 0x44BDA8u, 0x44BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BDB0u;
label_44bdb0:
    // 0x44bdb0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x44bdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x44bdb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x44bdb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bdb8: 0xc112de4  jal         func_44B790
    ctx->pc = 0x44BDB8u;
    SET_GPR_U32(ctx, 31, 0x44BDC0u);
    ctx->pc = 0x44BDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BDB8u;
    // 0x44bdbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B790u, 0x44BDB8u, 0x44BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BDC0u;
label_44bdc0:
    // 0x44bdc0: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x44bdc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x44bdc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x44bdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bdc8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x44bdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x44bdcc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x44bdccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bdd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44bdd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bdd4: 0xc0f0b9e  jal         func_3C2E78
    ctx->pc = 0x44BDD4u;
    SET_GPR_U32(ctx, 31, 0x44BDDCu);
    ctx->pc = 0x44BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BDD4u;
    // 0x44bdd8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2E78u, 0x44BDD4u, 0x44BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BDDCu;
label_44bddc:
    // 0x44bddc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x44bddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44bde0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44bde0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44bde4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x44bde4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44bde8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x44bde8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44bdec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bdecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44bdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x44BDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BDF0u;
        // 0x44bdf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BDF8u;
}
