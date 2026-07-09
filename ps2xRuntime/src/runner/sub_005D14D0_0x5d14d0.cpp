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

// Function: sub_005D14D0
// Address: 0x5d14d0 - 0x5d1558
void sub_005D14D0_0x5d14d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D14D0_0x5d14d0");
#endif

    switch (ctx->pc) {
        case 0x5d14fcu: goto label_5d14fc;
        case 0x5d1510u: goto label_5d1510;
        case 0x5d1524u: goto label_5d1524;
        default: break;
    }

    ctx->pc = 0x5d14d0u;

    // 0x5d14d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d14d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d14d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d14d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d14d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d14d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d14dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5d14dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d14e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5d14e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5d14e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5d14e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d14e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d14e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d14ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5d14ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d14f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d14f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d14f4: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D14F4u;
    SET_GPR_U32(ctx, 31, 0x5D14FCu);
    ctx->pc = 0x5D14F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D14F4u;
    // 0x5d14f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D14F4u, 0x5D14FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D14FCu;
label_5d14fc:
    // 0x5d14fc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d14fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d1500: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5D1500u;
    {
        const bool branch_taken_0x5d1500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d1500) {
            ctx->pc = 0x5D1538u;
            goto label_5d1538;
        }
    }
    ctx->pc = 0x5D1508u;
    // 0x5d1508: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5D1508u;
    SET_GPR_U32(ctx, 31, 0x5D1510u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5D1508u, 0x5D1510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1510u;
label_5d1510:
    // 0x5d1510: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5d1510u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d1514: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D1514u;
    {
        const bool branch_taken_0x5d1514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d1514) {
            ctx->pc = 0x5D1538u;
            goto label_5d1538;
        }
    }
    ctx->pc = 0x5D151Cu;
    // 0x5d151c: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x5D151Cu;
    SET_GPR_U32(ctx, 31, 0x5D1524u);
    ctx->pc = 0x5D1520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D151Cu;
    // 0x5d1520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x5D151Cu, 0x5D1524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1524u;
label_5d1524:
    // 0x5d1524: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x5d1524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x5d1528: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D1528u;
    {
        const bool branch_taken_0x5d1528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d1528) {
            ctx->pc = 0x5D1538u;
            goto label_5d1538;
        }
    }
    ctx->pc = 0x5D1530u;
    // 0x5d1530: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D1530u;
    {
        const bool branch_taken_0x5d1530 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d1530) {
            ctx->pc = 0x5D1534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D1530u;
            // 0x5d1534: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D1538u;
            goto label_5d1538;
        }
    }
    ctx->pc = 0x5D1538u;
label_5d1538:
    // 0x5d1538: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d1538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d153c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d153cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d1540: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d1540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d1544: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5d1544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d1548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d1548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d154c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D154Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D1550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D154Cu;
        // 0x5d1550: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D154Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1554u;
    // 0x5d1554: 0x0  nop
    ctx->pc = 0x5d1554u;
    // NOP
}
