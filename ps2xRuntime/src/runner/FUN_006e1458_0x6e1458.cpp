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

// Function: FUN_006e1458
// Address: 0x6e1458 - 0x6e14e0
void FUN_006e1458_0x6e1458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1458_0x6e1458");
#endif

    switch (ctx->pc) {
        case 0x6e1494u: goto label_6e1494;
        case 0x6e14acu: goto label_6e14ac;
        case 0x6e14c8u: goto label_6e14c8;
        default: break;
    }

    ctx->pc = 0x6e1458u;

    // 0x6e1458: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e1458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e145c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e1460: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e1460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e1464: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e1464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e1468: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e1468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e146c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e146cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1470: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6e1470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1474: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E1474u;
    {
        const bool branch_taken_0x6e1474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1474u;
        // 0x6e1478: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1474) {
            ctx->pc = 0x6E14B4u;
            goto label_6e14b4;
        }
    }
    ctx->pc = 0x6E147Cu;
    // 0x6e147c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e147cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1480: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e1480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e1484: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e1484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1488: 0x24a5c940  addiu       $a1, $a1, -0x36C0
    ctx->pc = 0x6e1488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953280));
    // 0x6e148c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E148Cu;
    SET_GPR_U32(ctx, 31, 0x6E1494u);
    ctx->pc = 0x6E1490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E148Cu;
    // 0x6e1490: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E148Cu, 0x6E1494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1494u;
label_6e1494:
    // 0x6e1494: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6e1494u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6e1498: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6e1498u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e149c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e149cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e14a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e14a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e14a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E14A4u;
    SET_GPR_U32(ctx, 31, 0x6E14ACu);
    ctx->pc = 0x6E14A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E14A4u;
    // 0x6e14a8: 0x24c69a58  addiu       $a2, $a2, -0x65A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E14A4u, 0x6E14ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E14ACu;
label_6e14ac:
    // 0x6e14ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E14ACu;
    {
        const bool branch_taken_0x6e14ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E14ACu;
        // 0x6e14b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e14ac) {
            ctx->pc = 0x6E14CCu;
            goto label_6e14cc;
        }
    }
    ctx->pc = 0x6E14B4u;
label_6e14b4:
    // 0x6e14b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e14b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e14b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e14b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e14bc: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e14bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e14c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E14C0u;
    SET_GPR_U32(ctx, 31, 0x6E14C8u);
    ctx->pc = 0x6E14C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E14C0u;
    // 0x6e14c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E14C0u, 0x6E14C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E14C8u;
label_6e14c8:
    // 0x6e14c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e14c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e14cc:
    // 0x6e14cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e14ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e14d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e14d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e14d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e14d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e14d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E14D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E14DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E14D8u;
        // 0x6e14dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E14D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E14E0u;
}
