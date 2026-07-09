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

// Function: sub_005A1500
// Address: 0x5a1500 - 0x5a1570
void sub_005A1500_0x5a1500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A1500_0x5a1500");
#endif

    switch (ctx->pc) {
        case 0x5a1538u: goto label_5a1538;
        case 0x5a1554u: goto label_5a1554;
        default: break;
    }

    ctx->pc = 0x5a1500u;

    // 0x5a1500: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a1500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a1504: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5a1504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a1508: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a1508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a150c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5a150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5a1510: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5a1510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1514: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a1514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a1518: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5a1518u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a151c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a1520: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a1520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1524: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5a1524u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5a1528: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x5a1528u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a152c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x5a152cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5a1530: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1530u;
    SET_GPR_U32(ctx, 31, 0x5A1538u);
    ctx->pc = 0x5A1534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1530u;
    // 0x5a1534: 0x9450009e  lhu         $s0, 0x9E($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 158)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1530u, 0x5A1538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1538u;
label_5a1538:
    // 0x5a1538: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a1538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a153c: 0x94a2001a  lhu         $v0, 0x1A($a1)
    ctx->pc = 0x5a153cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
    // 0x5a1540: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1540u;
    {
        const bool branch_taken_0x5a1540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5A1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1540u;
        // 0x5a1544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1540) {
            ctx->pc = 0x5A1554u;
            goto label_5a1554;
        }
    }
    ctx->pc = 0x5A1548u;
    // 0x5a1548: 0x9226156b  lbu         $a2, 0x156B($s1)
    ctx->pc = 0x5a1548u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5a154c: 0xc16826c  jal         func_5A09B0
    ctx->pc = 0x5A154Cu;
    SET_GPR_U32(ctx, 31, 0x5A1554u);
    ctx->pc = 0x5A1550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A154Cu;
    // 0x5a1550: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A09B0u, 0x5A154Cu, 0x5A1554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1554u;
label_5a1554:
    // 0x5a1554: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a1554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1558: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a1558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a155c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5a155cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a1560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a1560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1564: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1564u;
        // 0x5a1568: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A156Cu;
    // 0x5a156c: 0x0  nop
    ctx->pc = 0x5a156cu;
    // NOP
}
