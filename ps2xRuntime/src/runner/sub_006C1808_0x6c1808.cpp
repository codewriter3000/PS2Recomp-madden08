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

// Function: sub_006C1808
// Address: 0x6c1808 - 0x6c18a8
void sub_006C1808_0x6c1808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C1808_0x6c1808");
#endif

    switch (ctx->pc) {
        case 0x6c1834u: goto label_6c1834;
        case 0x6c1840u: goto label_6c1840;
        case 0x6c1870u: goto label_6c1870;
        case 0x6c1880u: goto label_6c1880;
        default: break;
    }

    ctx->pc = 0x6c1808u;

    // 0x6c1808: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c1808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c180c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6c180cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6c1810: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c1810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c1814: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6c1814u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6c1818: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c1818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c181c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6c181cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1820: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6c1820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6c1824: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6c1824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c182c: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6C182Cu;
    SET_GPR_U32(ctx, 31, 0x6C1834u);
    ctx->pc = 0x6C1830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C182Cu;
    // 0x6c1830: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6C182Cu, 0x6C1834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1834u;
label_6c1834:
    // 0x6c1834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c1834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1838: 0xc1b08dc  jal         func_6C2370
    ctx->pc = 0x6C1838u;
    SET_GPR_U32(ctx, 31, 0x6C1840u);
    ctx->pc = 0x6C183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1838u;
    // 0x6c183c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2370u, 0x6C1838u, 0x6C1840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1840u;
label_6c1840:
    // 0x6c1840: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c1840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1844: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x6c1844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x6c1848: 0x8f83baf4  lw          $v1, -0x450C($gp)
    ctx->pc = 0x6c1848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949620)));
    // 0x6c184c: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x6c184cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6c1850: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C1850u;
    {
        const bool branch_taken_0x6c1850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1850u;
        // 0x6c1854: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1850) {
            ctx->pc = 0x6C1878u;
            goto label_6c1878;
        }
    }
    ctx->pc = 0x6C1858u;
    // 0x6c1858: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6c1858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6c185c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6c185cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1860: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x6c1860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x6c1864: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c1864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1868: 0xc1b0640  jal         func_6C1900
    ctx->pc = 0x6C1868u;
    SET_GPR_U32(ctx, 31, 0x6C1870u);
    ctx->pc = 0x6C186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1868u;
    // 0x6c186c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1900u, 0x6C1868u, 0x6C1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1870u;
label_6c1870:
    // 0x6c1870: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C1870u;
    {
        const bool branch_taken_0x6c1870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1870u;
        // 0x6c1874: 0x8f82baf4  lw          $v0, -0x450C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1870) {
            ctx->pc = 0x6C1884u;
            goto label_6c1884;
        }
    }
    ctx->pc = 0x6C1878u;
label_6c1878:
    // 0x6c1878: 0xc1b0640  jal         func_6C1900
    ctx->pc = 0x6C1878u;
    SET_GPR_U32(ctx, 31, 0x6C1880u);
    ctx->pc = 0x6C187Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1878u;
    // 0x6c187c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1900u, 0x6C1878u, 0x6C1880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1880u;
label_6c1880:
    // 0x6c1880: 0x8f82baf4  lw          $v0, -0x450C($gp)
    ctx->pc = 0x6c1880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949620)));
label_6c1884:
    // 0x6c1884: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c1884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c1888: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6c1888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6c188c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6c188cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c1890: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6c1890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6c1894: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c1894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c1898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c189c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C189Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C189Cu;
        // 0x6c18a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C189Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C18A4u;
    // 0x6c18a4: 0x0  nop
    ctx->pc = 0x6c18a4u;
    // NOP
}
