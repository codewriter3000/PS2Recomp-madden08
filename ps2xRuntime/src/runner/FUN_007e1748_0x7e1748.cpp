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

// Function: FUN_007e1748
// Address: 0x7e1748 - 0x7e17d4
void FUN_007e1748_0x7e1748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e1748_0x7e1748");
#endif

    switch (ctx->pc) {
        case 0x7e1778u: goto label_7e1778;
        case 0x7e17b8u: goto label_7e17b8;
        default: break;
    }

    ctx->pc = 0x7e1748u;

    // 0x7e1748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e1748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e174c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e174cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e1750: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e1750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e1754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e1754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e175c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e175cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1760: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e1760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1764: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x7e1764u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e1768: 0x9606000a  lhu         $a2, 0xA($s0)
    ctx->pc = 0x7e1768u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7e176c: 0x9607000c  lhu         $a3, 0xC($s0)
    ctx->pc = 0x7e176cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e1770: 0xc1f86d2  jal         func_7E1B48
    ctx->pc = 0x7E1770u;
    SET_GPR_U32(ctx, 31, 0x7E1778u);
    ctx->pc = 0x7E1774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1770u;
    // 0x7e1774: 0x9608000e  lhu         $t0, 0xE($s0) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1B48u, 0x7E1770u, 0x7E1778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1778u;
label_7e1778:
    // 0x7e1778: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x7e1778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e177c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e177cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1780: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e1780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1784: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x7e1784u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1788: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x7e1788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x7e178c: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x7e178cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e1790: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x7e1790u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x7e1794: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x7e1794u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1798: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x7e1798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x7e179c: 0xa224001c  sb          $a0, 0x1C($s1)
    ctx->pc = 0x7e179cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x7e17a0: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E17A0u;
    {
        const bool branch_taken_0x7e17a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E17A0u;
        // 0x7e17a4: 0xa2220007  sb          $v0, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e17a0) {
            ctx->pc = 0x7E17BCu;
            goto label_7e17bc;
        }
    }
    ctx->pc = 0x7E17A8u;
    // 0x7e17a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e17a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e17ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e17acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e17b0: 0xc1f8730  jal         func_7E1CC0
    ctx->pc = 0x7E17B0u;
    SET_GPR_U32(ctx, 31, 0x7E17B8u);
    ctx->pc = 0x7E17B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E17B0u;
    // 0x7e17b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1CC0u, 0x7E17B0u, 0x7E17B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E17B8u;
label_7e17b8:
    // 0x7e17b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e17b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e17bc:
    // 0x7e17bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e17bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e17c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7e17c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e17c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e17c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e17c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e17c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e17cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E17CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E17D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E17CCu;
        // 0x7e17d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E17CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E17D4u;
}
