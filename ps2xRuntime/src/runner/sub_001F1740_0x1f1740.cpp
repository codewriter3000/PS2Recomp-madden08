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

// Function: sub_001F1740
// Address: 0x1f1740 - 0x1f1878
void sub_001F1740_0x1f1740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1740_0x1f1740");
#endif

    switch (ctx->pc) {
        case 0x1f177cu: goto label_1f177c;
        case 0x1f17b8u: goto label_1f17b8;
        case 0x1f17e0u: goto label_1f17e0;
        case 0x1f1820u: goto label_1f1820;
        case 0x1f1848u: goto label_1f1848;
        default: break;
    }

    ctx->pc = 0x1f1740u;

    // 0x1f1740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f1740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f1744: 0x9383d868  lbu         $v1, -0x2798($gp)
    ctx->pc = 0x1f1744u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957160)));
    // 0x1f1748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f1748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1f174c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f174cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1750: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f1750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f1754: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f1754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f1758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f175c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F175Cu;
    {
        const bool branch_taken_0x1f175c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F1760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F175Cu;
        // 0x1f1760: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f175c) {
            ctx->pc = 0x1F1788u;
            goto label_1f1788;
        }
    }
    ctx->pc = 0x1F1764u;
    // 0x1f1764: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1f1764u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1f1768: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x1f1768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x1f176c: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x1f176cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x1f1770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1774: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1F1774u;
    SET_GPR_U32(ctx, 31, 0x1F177Cu);
    ctx->pc = 0x1F1778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1774u;
    // 0x1f1778: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1F1774u, 0x1F177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F177Cu;
label_1f177c:
    // 0x1f177c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f177cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1780: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F1780u;
    {
        const bool branch_taken_0x1f1780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1780) {
            ctx->pc = 0x1F1784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1780u;
            // 0x1f1784: 0xa380d868  sb          $zero, -0x2798($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957160), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1788u;
            goto label_1f1788;
        }
    }
    ctx->pc = 0x1F1788u;
label_1f1788:
    // 0x1f1788: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1f1788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1f178c: 0x9063afd9  lbu         $v1, -0x5027($v1)
    ctx->pc = 0x1f178cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AFD9u));
    // 0x1f1790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1794: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F1794u;
    {
        const bool branch_taken_0x1f1794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f1794) {
            ctx->pc = 0x1F17F0u;
            goto label_1f17f0;
        }
    }
    ctx->pc = 0x1F179Cu;
    // 0x1f179c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F179Cu;
    {
        const bool branch_taken_0x1f179c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F179Cu;
        // 0x1f17a0: 0x3c06001f  lui         $a2, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f179c) {
            ctx->pc = 0x1F17CCu;
            goto label_1f17cc;
        }
    }
    ctx->pc = 0x1F17A4u;
    // 0x1f17a4: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1f17a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1f17a8: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x1f17a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x1f17ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f17acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f17b0: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1F17B0u;
    SET_GPR_U32(ctx, 31, 0x1F17B8u);
    ctx->pc = 0x1F17B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F17B0u;
    // 0x1f17b4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1F17B0u, 0x1F17B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F17B8u;
label_1f17b8:
    // 0x1f17b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f17b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f17bc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F17BCu;
    {
        const bool branch_taken_0x1f17bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f17bc) {
            ctx->pc = 0x1F17F0u;
            goto label_1f17f0;
        }
    }
    ctx->pc = 0x1F17C4u;
    // 0x1f17c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F17C4u;
    {
        const bool branch_taken_0x1f17c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f17c4) {
            ctx->pc = 0x1F17E8u;
            goto label_1f17e8;
        }
    }
    ctx->pc = 0x1F17CCu;
label_1f17cc:
    // 0x1f17cc: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1f17ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1f17d0: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x1f17d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x1f17d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f17d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f17d8: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1F17D8u;
    SET_GPR_U32(ctx, 31, 0x1F17E0u);
    ctx->pc = 0x1F17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F17D8u;
    // 0x1f17dc: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1F17D8u, 0x1F17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F17E0u;
label_1f17e0:
    // 0x1f17e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F17E0u;
    {
        const bool branch_taken_0x1f17e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f17e0) {
            ctx->pc = 0x1F17F0u;
            goto label_1f17f0;
        }
    }
    ctx->pc = 0x1F17E8u;
label_1f17e8:
    // 0x1f17e8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f17e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f17ec: 0xa020afd9  sb          $zero, -0x5027($at)
    ctx->pc = 0x1f17ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AFD9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AFD9u, _value); } while (0);
label_1f17f0:
    // 0x1f17f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1f17f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1f17f4: 0x9063afda  lbu         $v1, -0x5026($v1)
    ctx->pc = 0x1f17f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AFDAu));
    // 0x1f17f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f17f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f17fc: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F17FCu;
    {
        const bool branch_taken_0x1f17fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17FCu;
        // 0x1f1800: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17fc) {
            ctx->pc = 0x1F185Cu;
            goto label_1f185c;
        }
    }
    ctx->pc = 0x1F1804u;
    // 0x1f1804: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1804u;
    {
        const bool branch_taken_0x1f1804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1804u;
        // 0x1f1808: 0x3c06001f  lui         $a2, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1804) {
            ctx->pc = 0x1F1834u;
            goto label_1f1834;
        }
    }
    ctx->pc = 0x1F180Cu;
    // 0x1f180c: 0x3c055353  lui         $a1, 0x5353
    ctx->pc = 0x1f180cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21331 << 16));
    // 0x1f1810: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x1f1810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x1f1814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1818: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1F1818u;
    SET_GPR_U32(ctx, 31, 0x1F1820u);
    ctx->pc = 0x1F181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1818u;
    // 0x1f181c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1F1818u, 0x1F1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1820u;
label_1f1820:
    // 0x1f1820: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f1820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1824: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F1824u;
    {
        const bool branch_taken_0x1f1824 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1824u;
        // 0x1f1828: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1824) {
            ctx->pc = 0x1F185Cu;
            goto label_1f185c;
        }
    }
    ctx->pc = 0x1F182Cu;
    // 0x1f182c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F182Cu;
    {
        const bool branch_taken_0x1f182c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f182c) {
            ctx->pc = 0x1F1850u;
            goto label_1f1850;
        }
    }
    ctx->pc = 0x1F1834u;
label_1f1834:
    // 0x1f1834: 0x3c055353  lui         $a1, 0x5353
    ctx->pc = 0x1f1834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21331 << 16));
    // 0x1f1838: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x1f1838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x1f183c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f183cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1840: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1F1840u;
    SET_GPR_U32(ctx, 31, 0x1F1848u);
    ctx->pc = 0x1F1844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1840u;
    // 0x1f1844: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1F1840u, 0x1F1848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1848u;
label_1f1848:
    // 0x1f1848: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1848u;
    {
        const bool branch_taken_0x1f1848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1848u;
        // 0x1f184c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1848) {
            ctx->pc = 0x1F185Cu;
            goto label_1f185c;
        }
    }
    ctx->pc = 0x1F1850u;
label_1f1850:
    // 0x1f1850: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f1850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f1854: 0xa020afda  sb          $zero, -0x5026($at)
    ctx->pc = 0x1f1854u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AFDAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AFDAu, _value); } while (0);
    // 0x1f1858: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f1858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f185c:
    // 0x1f185c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f185cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1860: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1f1860u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1f1864: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f1864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1868: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f1868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f186c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F186Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F186Cu;
        // 0x1f1870: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F186Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1874u;
    // 0x1f1874: 0x0  nop
    ctx->pc = 0x1f1874u;
    // NOP
}
