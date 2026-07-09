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

// Function: FUN_007e17d8
// Address: 0x7e17d8 - 0x7e18dc
void FUN_007e17d8_0x7e17d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e17d8_0x7e17d8");
#endif

    switch (ctx->pc) {
        case 0x7e1810u: goto label_7e1810;
        case 0x7e1820u: goto label_7e1820;
        case 0x7e183cu: goto label_7e183c;
        case 0x7e1874u: goto label_7e1874;
        case 0x7e18b4u: goto label_7e18b4;
        default: break;
    }

    ctx->pc = 0x7e17d8u;

    // 0x7e17d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e17d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7e17dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e17dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7e17e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e17e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7e17e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e17e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e17e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e17e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7e17ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e17ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7e17f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e17f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7e17f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e17f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e17f8: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7e17f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7e17fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7e17fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7e1800: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E1800u;
    {
        const bool branch_taken_0x7e1800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1800u;
        // 0x7e1804: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1800) {
            ctx->pc = 0x7E1810u;
            goto label_7e1810;
        }
    }
    ctx->pc = 0x7E1808u;
    // 0x7e1808: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7E1808u;
    SET_GPR_U32(ctx, 31, 0x7E1810u);
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7E1808u, 0x7E1810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1810u;
label_7e1810:
    // 0x7e1810: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x7e1810u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7e1814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e1814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1818: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7E1818u;
    SET_GPR_U32(ctx, 31, 0x7E1820u);
    ctx->pc = 0x7E181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1818u;
    // 0x7e181c: 0x96050004  lhu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7E1818u, 0x7E1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1820u;
label_7e1820:
    // 0x7e1820: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7e1820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1824: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7e1824u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e1828: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E1828u;
    {
        const bool branch_taken_0x7e1828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1828u;
        // 0x7e182c: 0x96540004  lhu         $s4, 0x4($s2) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1828) {
            ctx->pc = 0x7E184Cu;
            goto label_7e184c;
        }
    }
    ctx->pc = 0x7E1830u;
    // 0x7e1830: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x7e1830u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e1834: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7E1834u;
    SET_GPR_U32(ctx, 31, 0x7E183Cu);
    ctx->pc = 0x7E1838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1834u;
    // 0x7e1838: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7E1834u, 0x7E183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E183Cu;
label_7e183c:
    // 0x7e183c: 0x96430004  lhu         $v1, 0x4($s2)
    ctx->pc = 0x7e183cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7e1840: 0x94480002  lhu         $t0, 0x2($v0)
    ctx->pc = 0x7e1840u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7e1844: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E1844u;
    {
        const bool branch_taken_0x7e1844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1844u;
        // 0x7e1848: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1844) {
            ctx->pc = 0x7E1860u;
            goto label_7e1860;
        }
    }
    ctx->pc = 0x7E184Cu;
label_7e184c:
    // 0x7e184c: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x7e184cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7e1850: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7e1850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e1854: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e1854u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1858: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x7e1858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x7e185c: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x7e185cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_7e1860:
    // 0x7e1860: 0x96450000  lhu         $a1, 0x0($s2)
    ctx->pc = 0x7e1860u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e1864: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7e1864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1868: 0x96460002  lhu         $a2, 0x2($s2)
    ctx->pc = 0x7e1868u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7e186c: 0xc1f86d2  jal         func_7E1B48
    ctx->pc = 0x7E186Cu;
    SET_GPR_U32(ctx, 31, 0x7E1874u);
    ctx->pc = 0x7E1870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E186Cu;
    // 0x7e1870: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1B48u, 0x7E186Cu, 0x7E1874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1874u;
label_7e1874:
    // 0x7e1874: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x7e1874u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7e1878: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e1878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e187c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e187cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1880: 0xa2630004  sb          $v1, 0x4($s3)
    ctx->pc = 0x7e1880u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1884: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x7e1884u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x7e1888: 0xa2620005  sb          $v0, 0x5($s3)
    ctx->pc = 0x7e1888u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e188c: 0x9223000a  lbu         $v1, 0xA($s1)
    ctx->pc = 0x7e188cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7e1890: 0xa2630006  sb          $v1, 0x6($s3)
    ctx->pc = 0x7e1890u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1894: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x7e1894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x7e1898: 0xa264001c  sb          $a0, 0x1C($s3)
    ctx->pc = 0x7e1898u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x7e189c: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E189Cu;
    {
        const bool branch_taken_0x7e189c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E189Cu;
        // 0x7e18a0: 0xa2620007  sb          $v0, 0x7($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e189c) {
            ctx->pc = 0x7E18B8u;
            goto label_7e18b8;
        }
    }
    ctx->pc = 0x7E18A4u;
    // 0x7e18a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e18a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e18a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e18a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e18ac: 0xc1f8730  jal         func_7E1CC0
    ctx->pc = 0x7E18ACu;
    SET_GPR_U32(ctx, 31, 0x7E18B4u);
    ctx->pc = 0x7E18B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E18ACu;
    // 0x7e18b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1CC0u, 0x7E18ACu, 0x7E18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E18B4u;
label_7e18b4:
    // 0x7e18b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e18b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e18b8:
    // 0x7e18b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e18b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e18bc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7e18bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e18c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e18c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e18c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e18c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e18c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e18c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e18cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e18ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e18d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e18d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e18d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E18D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E18D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E18D4u;
        // 0x7e18d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E18D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E18DCu;
}
