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

// Function: FUN_006e14e0
// Address: 0x6e14e0 - 0x6e1588
void FUN_006e14e0_0x6e14e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e14e0_0x6e14e0");
#endif

    switch (ctx->pc) {
        case 0x6e151cu: goto label_6e151c;
        case 0x6e1538u: goto label_6e1538;
        case 0x6e1554u: goto label_6e1554;
        case 0x6e1570u: goto label_6e1570;
        default: break;
    }

    ctx->pc = 0x6e14e0u;

    // 0x6e14e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e14e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e14e4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e14e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e14e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e14e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e14ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e14f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e14f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e14f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e14f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e14f8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6e14f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e14fc: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E14FCu;
    {
        const bool branch_taken_0x6e14fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E14FCu;
        // 0x6e1500: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e14fc) {
            ctx->pc = 0x6E155Cu;
            goto label_6e155c;
        }
    }
    ctx->pc = 0x6E1504u;
    // 0x6e1504: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e1504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1508: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e1508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e150c: 0x24a5c978  addiu       $a1, $a1, -0x3688
    ctx->pc = 0x6e150cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953336));
    // 0x6e1510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1514u;
    SET_GPR_U32(ctx, 31, 0x6E151Cu);
    ctx->pc = 0x6E1518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1514u;
    // 0x6e1518: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1514u, 0x6E151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E151Cu;
label_6e151c:
    // 0x6e151c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6e151cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1520: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E1520u;
    {
        const bool branch_taken_0x6e1520 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1520u;
        // 0x6e1524: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1520) {
            ctx->pc = 0x6E1540u;
            goto label_6e1540;
        }
    }
    ctx->pc = 0x6E1528u;
    // 0x6e1528: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e1528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e152c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e152cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1530: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E1530u;
    SET_GPR_U32(ctx, 31, 0x6E1538u);
    ctx->pc = 0x6E1534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1530u;
    // 0x6e1534: 0x24c69a58  addiu       $a2, $a2, -0x65A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E1530u, 0x6E1538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1538u;
label_6e1538:
    // 0x6e1538: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6E1538u;
    {
        const bool branch_taken_0x6e1538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1538u;
        // 0x6e153c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1538) {
            ctx->pc = 0x6E1574u;
            goto label_6e1574;
        }
    }
    ctx->pc = 0x6E1540u;
label_6e1540:
    // 0x6e1540: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e1540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e1544: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e1544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1548: 0x24a59c80  addiu       $a1, $a1, -0x6380
    ctx->pc = 0x6e1548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941824));
    // 0x6e154c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E154Cu;
    SET_GPR_U32(ctx, 31, 0x6E1554u);
    ctx->pc = 0x6E1550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E154Cu;
    // 0x6e1550: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E154Cu, 0x6E1554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1554u;
label_6e1554:
    // 0x6e1554: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E1554u;
    {
        const bool branch_taken_0x6e1554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1554u;
        // 0x6e1558: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1554) {
            ctx->pc = 0x6E1574u;
            goto label_6e1574;
        }
    }
    ctx->pc = 0x6E155Cu;
label_6e155c:
    // 0x6e155c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e155cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e1560: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e1560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1564: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e1564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e1568: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1568u;
    SET_GPR_U32(ctx, 31, 0x6E1570u);
    ctx->pc = 0x6E156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1568u;
    // 0x6e156c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1568u, 0x6E1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1570u;
label_6e1570:
    // 0x6e1570: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e1570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e1574:
    // 0x6e1574: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e1574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e1578: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e1578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e157c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e157cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1580: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1580u;
        // 0x6e1584: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1588u;
}
