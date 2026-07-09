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

// Function: sub_005A1438
// Address: 0x5a1438 - 0x5a1500
void sub_005A1438_0x5a1438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A1438_0x5a1438");
#endif

    switch (ctx->pc) {
        case 0x5a1478u: goto label_5a1478;
        case 0x5a1490u: goto label_5a1490;
        case 0x5a14acu: goto label_5a14ac;
        case 0x5a14c0u: goto label_5a14c0;
        default: break;
    }

    ctx->pc = 0x5a1438u;

    // 0x5a1438: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5a1438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5a143c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5a143cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5a1440: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5a1440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5a1444: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5a1444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1448: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5a1448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5a144c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a144cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1450: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5a1450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5a1454: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x5a1454u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a1458: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5a1458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5a145c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5a145cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1460: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5a1460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5a1464: 0x2416002c  addiu       $s6, $zero, 0x2C
    ctx->pc = 0x5a1464u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a1468: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5a1468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5a146c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a146cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a1470: 0x2561818  mult        $v1, $s2, $s6
    ctx->pc = 0x5a1470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a1474: 0x0  nop
    ctx->pc = 0x5a1474u;
    // NOP
label_5a1478:
    // 0x5a1478: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a1478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a147c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a147cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1480: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5a1480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1484: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x5a1484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5a1488: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1488u;
    SET_GPR_U32(ctx, 31, 0x5A1490u);
    ctx->pc = 0x5A148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1488u;
    // 0x5a148c: 0x9450009e  lhu         $s0, 0x9E($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 158)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1488u, 0x5A1490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1490u;
label_5a1490:
    // 0x5a1490: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5a1490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1494: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a1494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1498: 0x9622001a  lhu         $v0, 0x1A($s1)
    ctx->pc = 0x5a1498u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x5a149c: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A149Cu;
    {
        const bool branch_taken_0x5a149c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5A14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A149Cu;
        // 0x5a14a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a149c) {
            ctx->pc = 0x5A14C0u;
            goto label_5a14c0;
        }
    }
    ctx->pc = 0x5A14A4u;
    // 0x5a14a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A14A4u;
    SET_GPR_U32(ctx, 31, 0x5A14ACu);
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A14A4u, 0x5A14ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A14ACu;
label_5a14ac:
    // 0x5a14ac: 0x9266156b  lbu         $a2, 0x156B($s3)
    ctx->pc = 0x5a14acu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5a14b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a14b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a14b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a14b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a14b8: 0xc16826c  jal         func_5A09B0
    ctx->pc = 0x5A14B8u;
    SET_GPR_U32(ctx, 31, 0x5A14C0u);
    ctx->pc = 0x5A14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A14B8u;
    // 0x5a14bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A09B0u, 0x5A14B8u, 0x5A14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A14C0u;
label_5a14c0:
    // 0x5a14c0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5a14c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5a14c4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5a14c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a14c8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5a14c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a14cc: 0x5460ffea  bnel        $v1, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5A14CCu;
    {
        const bool branch_taken_0x5a14cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a14cc) {
            ctx->pc = 0x5A14D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A14CCu;
            // 0x5a14d0: 0x2561818  mult        $v1, $s2, $s6 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a1478;
        }
    }
    ctx->pc = 0x5A14D4u;
    // 0x5a14d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5a14d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a14d8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5a14d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a14dc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5a14dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a14e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5a14e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a14e4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5a14e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a14e8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5a14e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a14ec: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5a14ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a14f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a14f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a14f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A14F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A14F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A14F4u;
        // 0x5a14f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A14F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A14FCu;
    // 0x5a14fc: 0x0  nop
    ctx->pc = 0x5a14fcu;
    // NOP
}
