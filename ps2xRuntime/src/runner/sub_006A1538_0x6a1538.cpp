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

// Function: sub_006A1538
// Address: 0x6a1538 - 0x6a15a8
void sub_006A1538_0x6a1538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1538_0x6a1538");
#endif

    switch (ctx->pc) {
        case 0x6a1558u: goto label_6a1558;
        case 0x6a1564u: goto label_6a1564;
        case 0x6a156cu: goto label_6a156c;
        case 0x6a1580u: goto label_6a1580;
        default: break;
    }

    ctx->pc = 0x6a1538u;

    // 0x6a1538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a1538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a153c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a153cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a1540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a1540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1544: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a1544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a1548: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a1548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a154c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a154cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1550: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x6A1550u;
    SET_GPR_U32(ctx, 31, 0x6A1558u);
    ctx->pc = 0x6A1554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1550u;
    // 0x6a1554: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x6A1550u, 0x6A1558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1558u;
label_6a1558:
    // 0x6a1558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a1558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a155c: 0xc1f32a8  jal         func_7CCAA0
    ctx->pc = 0x6A155Cu;
    SET_GPR_U32(ctx, 31, 0x6A1564u);
    ctx->pc = 0x6A1560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A155Cu;
    // 0x6a1560: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCAA0u, 0x6A155Cu, 0x6A1564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1564u;
label_6a1564:
    // 0x6a1564: 0xc1f29d2  jal         func_7CA748
    ctx->pc = 0x6A1564u;
    SET_GPR_U32(ctx, 31, 0x6A156Cu);
    ctx->pc = 0x6A1568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1564u;
    // 0x6a1568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA748u, 0x6A1564u, 0x6A156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A156Cu;
label_6a156c:
    // 0x6a156c: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x6a156cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6a1570: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A1570u;
    {
        const bool branch_taken_0x6a1570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A1574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1570u;
        // 0x6a1574: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1570) {
            ctx->pc = 0x6A158Cu;
            goto label_6a158c;
        }
    }
    ctx->pc = 0x6A1578u;
    // 0x6a1578: 0xc1f29d6  jal         func_7CA758
    ctx->pc = 0x6A1578u;
    SET_GPR_U32(ctx, 31, 0x6A1580u);
    ctx->pc = 0x7CA758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA758u, 0x6A1578u, 0x6A1580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1580u;
label_6a1580:
    // 0x6a1580: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6a1580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6a1584: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x6a1584u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6a1588: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6a1588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6a158c:
    // 0x6a158c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a158cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a1590: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a1590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a1594: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a1594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a159c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A159Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A15A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A159Cu;
        // 0x6a15a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A159Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A15A4u;
    // 0x6a15a4: 0x0  nop
    ctx->pc = 0x6a15a4u;
    // NOP
}
