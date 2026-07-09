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

// Function: FUN_0043fda8
// Address: 0x43fda8 - 0x43fe20
void FUN_0043fda8_0x43fda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043fda8_0x43fda8");
#endif

    switch (ctx->pc) {
        case 0x43fdd4u: goto label_43fdd4;
        case 0x43fde0u: goto label_43fde0;
        case 0x43fe00u: goto label_43fe00;
        default: break;
    }

    ctx->pc = 0x43fda8u;

    // 0x43fda8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43fda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43fdac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x43fdacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43fdb0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43fdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43fdb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x43fdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x43fdb8: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x43fdb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x43fdbc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x43fdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x43fdc0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x43fdc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fdc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43fdc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43fdc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43fdc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43fdcc: 0xc10ff04  jal         func_43FC10
    ctx->pc = 0x43FDCCu;
    SET_GPR_U32(ctx, 31, 0x43FDD4u);
    ctx->pc = 0x43FDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FDCCu;
    // 0x43fdd0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FC10u, 0x43FDCCu, 0x43FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FDD4u;
label_43fdd4:
    // 0x43fdd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43fdd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fdd8: 0xc10ff42  jal         func_43FD08
    ctx->pc = 0x43FDD8u;
    SET_GPR_U32(ctx, 31, 0x43FDE0u);
    ctx->pc = 0x43FDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FDD8u;
    // 0x43fddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FD08u, 0x43FDD8u, 0x43FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FDE0u;
label_43fde0:
    // 0x43fde0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x43fde0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fde4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43fde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fde8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x43fde8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fdec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x43fdecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fdf0: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x43fdf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fdf4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x43fdf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43fdf8: 0xc109202  jal         func_424808
    ctx->pc = 0x43FDF8u;
    SET_GPR_U32(ctx, 31, 0x43FE00u);
    ctx->pc = 0x43FDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FDF8u;
    // 0x43fdfc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424808u, 0x43FDF8u, 0x43FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FE00u;
label_43fe00:
    // 0x43fe00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43fe00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43fe04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43fe04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43fe08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43fe08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43fe0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x43fe0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43fe10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43fe10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fe14: 0xa3800e48  sb          $zero, 0xE48($gp)
    ctx->pc = 0x43fe14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 3656), (uint8_t)GPR_U32(ctx, 0));
    // 0x43fe18: 0x3e00008  jr          $ra
    ctx->pc = 0x43FE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FE18u;
        // 0x43fe1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FE20u;
}
