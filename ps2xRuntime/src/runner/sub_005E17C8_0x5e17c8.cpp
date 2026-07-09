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

// Function: sub_005E17C8
// Address: 0x5e17c8 - 0x5e18f8
void sub_005E17C8_0x5e17c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E17C8_0x5e17c8");
#endif

    switch (ctx->pc) {
        case 0x5e1838u: goto label_5e1838;
        case 0x5e1848u: goto label_5e1848;
        case 0x5e1858u: goto label_5e1858;
        case 0x5e1868u: goto label_5e1868;
        case 0x5e1878u: goto label_5e1878;
        case 0x5e1888u: goto label_5e1888;
        case 0x5e189cu: goto label_5e189c;
        case 0x5e18acu: goto label_5e18ac;
        case 0x5e18c0u: goto label_5e18c0;
        case 0x5e18d4u: goto label_5e18d4;
        default: break;
    }

    ctx->pc = 0x5e17c8u;

    // 0x5e17c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e17c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e17cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e17ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e17d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e17d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e17d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5e17d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5e17d8: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x5e17d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x5e17dc: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5E17DCu;
    {
        const bool branch_taken_0x5e17dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E17DCu;
        // 0x5e17e0: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e17dc) {
            ctx->pc = 0x5E18E0u;
            goto label_5e18e0;
        }
    }
    ctx->pc = 0x5E17E4u;
    // 0x5e17e4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5e17e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5e17e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5e17e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5e17ec: 0x2442d730  addiu       $v0, $v0, -0x28D0
    ctx->pc = 0x5e17ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956848));
    // 0x5e17f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5e17f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5e17f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5e17f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5e17f8: 0x800008  jr          $a0
    ctx->pc = 0x5E17F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5E1800u: goto label_5e1800;
            case 0x5E1808u: goto label_5e1808;
            case 0x5E1810u: goto label_5e1810;
            case 0x5E1830u: goto label_5e1830;
            case 0x5E1840u: goto label_5e1840;
            case 0x5E1850u: goto label_5e1850;
            case 0x5E1860u: goto label_5e1860;
            case 0x5E1870u: goto label_5e1870;
            case 0x5E1880u: goto label_5e1880;
            case 0x5E1894u: goto label_5e1894;
            case 0x5E18A4u: goto label_5e18a4;
            case 0x5E18B8u: goto label_5e18b8;
            case 0x5E18E0u: goto label_5e18e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E17F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5E1800u;
label_5e1800:
    // 0x5e1800: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5E1800u;
    {
        const bool branch_taken_0x5e1800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1800u;
        // 0x5e1804: 0xb0102a  slt         $v0, $a1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1800) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1808u;
label_5e1808:
    // 0x5e1808: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x5E1808u;
    {
        const bool branch_taken_0x5e1808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1808u;
        // 0x5e180c: 0x205102a  slt         $v0, $s0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1808) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1810u;
label_5e1810:
    // 0x5e1810: 0x10a00034  beqz        $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x5E1810u;
    {
        const bool branch_taken_0x5e1810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1810u;
        // 0x5e1814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1810) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1818u;
    // 0x5e1818: 0xb0001a  div         $zero, $a1, $s0
    ctx->pc = 0x5e1818u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5e181c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5E181Cu;
    {
        const bool branch_taken_0x5e181c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e181c) {
            ctx->pc = 0x5E1820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E181Cu;
            // 0x5e1820: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E1824u;
            goto label_5e1824;
        }
    }
    ctx->pc = 0x5E1824u;
label_5e1824:
    // 0x5e1824: 0x1010  mfhi        $v0
    ctx->pc = 0x5e1824u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x5e1828: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5E1828u;
    {
        const bool branch_taken_0x5e1828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1828u;
        // 0x5e182c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1828) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1830u;
label_5e1830:
    // 0x5e1830: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E1830u;
    SET_GPR_U32(ctx, 31, 0x5E1838u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E1830u, 0x5E1838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1838u;
label_5e1838:
    // 0x5e1838: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5E1838u;
    {
        const bool branch_taken_0x5e1838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1838u;
        // 0x5e183c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1838) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1840u;
label_5e1840:
    // 0x5e1840: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E1840u;
    SET_GPR_U32(ctx, 31, 0x5E1848u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E1840u, 0x5E1848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1848u;
label_5e1848:
    // 0x5e1848: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5E1848u;
    {
        const bool branch_taken_0x5e1848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1848u;
        // 0x5e184c: 0x202102b  sltu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1848) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1850u;
label_5e1850:
    // 0x5e1850: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E1850u;
    SET_GPR_U32(ctx, 31, 0x5E1858u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E1850u, 0x5E1858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1858u;
label_5e1858:
    // 0x5e1858: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5E1858u;
    {
        const bool branch_taken_0x5e1858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1858u;
        // 0x5e185c: 0x501026  xor         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1858) {
            ctx->pc = 0x5E188Cu;
            goto label_5e188c;
        }
    }
    ctx->pc = 0x5E1860u;
label_5e1860:
    // 0x5e1860: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E1860u;
    SET_GPR_U32(ctx, 31, 0x5E1868u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E1860u, 0x5E1868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1868u;
label_5e1868:
    // 0x5e1868: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5E1868u;
    {
        const bool branch_taken_0x5e1868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1868u;
        // 0x5e186c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1868) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1870u;
label_5e1870:
    // 0x5e1870: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E1870u;
    SET_GPR_U32(ctx, 31, 0x5E1878u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E1870u, 0x5E1878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1878u;
label_5e1878:
    // 0x5e1878: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5E1878u;
    {
        const bool branch_taken_0x5e1878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1878u;
        // 0x5e187c: 0x202102b  sltu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1878) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1880u;
label_5e1880:
    // 0x5e1880: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E1880u;
    SET_GPR_U32(ctx, 31, 0x5E1888u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E1880u, 0x5E1888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1888u;
label_5e1888:
    // 0x5e1888: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x5e1888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_5e188c:
    // 0x5e188c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5E188Cu;
    {
        const bool branch_taken_0x5e188c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E188Cu;
        // 0x5e1890: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e188c) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E1894u;
label_5e1894:
    // 0x5e1894: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E1894u;
    SET_GPR_U32(ctx, 31, 0x5E189Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E1894u, 0x5E189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E189Cu;
label_5e189c:
    // 0x5e189c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5E189Cu;
    {
        const bool branch_taken_0x5e189c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E189Cu;
        // 0x5e18a0: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e189c) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E18A4u;
label_5e18a4:
    // 0x5e18a4: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E18A4u;
    SET_GPR_U32(ctx, 31, 0x5E18ACu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E18A4u, 0x5E18ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E18ACu;
label_5e18ac:
    // 0x5e18ac: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x5e18acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x5e18b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5E18B0u;
    {
        const bool branch_taken_0x5e18b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E18B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E18B0u;
        // 0x5e18b4: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e18b0) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E18B8u;
label_5e18b8:
    // 0x5e18b8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E18B8u;
    SET_GPR_U32(ctx, 31, 0x5E18C0u);
    ctx->pc = 0x5E18BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E18B8u;
    // 0x5e18bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E18B8u, 0x5E18C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E18C0u;
label_5e18c0:
    // 0x5e18c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5e18c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e18c4: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E18C4u;
    {
        const bool branch_taken_0x5e18c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e18c4) {
            ctx->pc = 0x5E18C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E18C4u;
            // 0x5e18c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E18CCu;
    // 0x5e18cc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5E18CCu;
    SET_GPR_U32(ctx, 31, 0x5E18D4u);
    ctx->pc = 0x5E18D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E18CCu;
    // 0x5e18d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5E18CCu, 0x5E18D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E18D4u;
label_5e18d4:
    // 0x5e18d4: 0x2c50002d  sltiu       $s0, $v0, 0x2D
    ctx->pc = 0x5e18d4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x5e18d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E18D8u;
    {
        const bool branch_taken_0x5e18d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E18DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E18D8u;
        // 0x5e18dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e18d8) {
            ctx->pc = 0x5E18E4u;
            goto label_5e18e4;
        }
    }
    ctx->pc = 0x5E18E0u;
label_5e18e0:
    // 0x5e18e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e18e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e18e4:
    // 0x5e18e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e18e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e18e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e18e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e18ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5E18ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E18F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E18ECu;
        // 0x5e18f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E18ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E18F4u;
    // 0x5e18f4: 0x0  nop
    ctx->pc = 0x5e18f4u;
    // NOP
}
