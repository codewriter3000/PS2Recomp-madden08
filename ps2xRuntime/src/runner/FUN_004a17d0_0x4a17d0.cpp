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

// Function: FUN_004a17d0
// Address: 0x4a17d0 - 0x4a18c8
void FUN_004a17d0_0x4a17d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a17d0_0x4a17d0");
#endif

    switch (ctx->pc) {
        case 0x4a180cu: goto label_4a180c;
        case 0x4a181cu: goto label_4a181c;
        case 0x4a1848u: goto label_4a1848;
        case 0x4a185cu: goto label_4a185c;
        case 0x4a1878u: goto label_4a1878;
        case 0x4a1884u: goto label_4a1884;
        default: break;
    }

    ctx->pc = 0x4a17d0u;

    // 0x4a17d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a17d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a17d4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x4a17d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x4a17d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a17d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a17dc: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x4a17dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4a17e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a17e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a17e4: 0x24841ff8  addiu       $a0, $a0, 0x1FF8
    ctx->pc = 0x4a17e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8184));
    // 0x4a17e8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a17e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a17ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a17ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a17f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a17f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a17f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a17f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a17f8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a17f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a17fc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4a17fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4a1800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a1800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1804: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x4A1804u;
    SET_GPR_U32(ctx, 31, 0x4A180Cu);
    ctx->pc = 0x4A1808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1804u;
    // 0x4a1808: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x4A1804u, 0x4A180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A180Cu;
label_4a180c:
    // 0x4a180c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a180cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1810: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4a1810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a1814: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x4A1814u;
    SET_GPR_U32(ctx, 31, 0x4A181Cu);
    ctx->pc = 0x4A1818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1814u;
    // 0x4a1818: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x4A1814u, 0x4A181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A181Cu;
label_4a181c:
    // 0x4a181c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x4a181cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x4a1820: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a1820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a1824: 0x8c839f30  lw          $v1, -0x60D0($a0)
    ctx->pc = 0x4a1824u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F30u));
    // 0x4a1828: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a1828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a182c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4A182Cu;
    {
        const bool branch_taken_0x4a182c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A1830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A182Cu;
        // 0x4a1830: 0x24959f30  addiu       $s5, $a0, -0x60D0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a182c) {
            ctx->pc = 0x4A18A0u;
            goto label_4a18a0;
        }
    }
    ctx->pc = 0x4A1834u;
    // 0x4a1834: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x4a1834u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x4a1838: 0x3c160070  lui         $s6, 0x70
    ctx->pc = 0x4a1838u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)112 << 16));
    // 0x4a183c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x4a183cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x4a1840: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x4a1840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x4a1844: 0x0  nop
    ctx->pc = 0x4a1844u;
    // NOP
label_4a1848:
    // 0x4a1848: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a1848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a184c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x4a184cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4a1850: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4a1850u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a1854: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x4A1854u;
    SET_GPR_U32(ctx, 31, 0x4A185Cu);
    ctx->pc = 0x4A1858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1854u;
    // 0x4a1858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x4A1854u, 0x4A185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A185Cu;
label_4a185c:
    // 0x4a185c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x4a185cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4a1860: 0x2d1102b  sltu        $v0, $s6, $s1
    ctx->pc = 0x4a1860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x4a1864: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A1864u;
    {
        const bool branch_taken_0x4a1864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A1868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1864u;
        // 0x4a1868: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1864) {
            ctx->pc = 0x4A18A0u;
            goto label_4a18a0;
        }
    }
    ctx->pc = 0x4A186Cu;
    // 0x4a186c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a186cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1870: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x4A1870u;
    SET_GPR_U32(ctx, 31, 0x4A1878u);
    ctx->pc = 0x4A1874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1870u;
    // 0x4a1874: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x4A1870u, 0x4A1878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1878u;
label_4a1878:
    // 0x4a1878: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a1878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a187c: 0xc1f64c0  jal         func_7D9300
    ctx->pc = 0x4A187Cu;
    SET_GPR_U32(ctx, 31, 0x4A1884u);
    ctx->pc = 0x4A1880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A187Cu;
    // 0x4a1880: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9300u, 0x4A187Cu, 0x4A1884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1884u;
label_4a1884:
    // 0x4a1884: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x4a1884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x4a1888: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x4a1888u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a188c: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x4a188cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x4a1890: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x4a1890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x4a1894: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a1894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a1898: 0x1453ffeb  bne         $v0, $s3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x4A1898u;
    {
        const bool branch_taken_0x4a1898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4A189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1898u;
        // 0x4a189c: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1898) {
            ctx->pc = 0x4A1848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1848;
        }
    }
    ctx->pc = 0x4A18A0u;
label_4a18a0:
    // 0x4a18a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a18a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a18a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a18a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a18a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a18a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a18ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a18acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a18b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a18b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a18b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a18b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a18b8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4a18b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a18bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a18bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a18c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A18C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A18C0u;
        // 0x4a18c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A18C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A18C8u;
}
