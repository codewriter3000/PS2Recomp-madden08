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

// Function: FUN_001f1668
// Address: 0x1f1668 - 0x1f1740
void FUN_001f1668_0x1f1668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f1668_0x1f1668");
#endif

    switch (ctx->pc) {
        case 0x1f1694u: goto label_1f1694;
        case 0x1f16d4u: goto label_1f16d4;
        case 0x1f171cu: goto label_1f171c;
        default: break;
    }

    ctx->pc = 0x1f1668u;

    // 0x1f1668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f1668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f166c: 0x9382d868  lbu         $v0, -0x2798($gp)
    ctx->pc = 0x1f166cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957160)));
    // 0x1f1670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f1670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f1674: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F1674u;
    {
        const bool branch_taken_0x1f1674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1674u;
        // 0x1f1678: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1674) {
            ctx->pc = 0x1F16A8u;
            goto label_1f16a8;
        }
    }
    ctx->pc = 0x1F167Cu;
    // 0x1f167c: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1f167cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1f1680: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x1f1680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x1f1684: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x1f1684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x1f1688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f168c: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1F168Cu;
    SET_GPR_U32(ctx, 31, 0x1F1694u);
    ctx->pc = 0x1F1690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F168Cu;
    // 0x1f1690: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1F168Cu, 0x1F1694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1694u;
label_1f1694:
    // 0x1f1694: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f1694u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1698: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F1698u;
    {
        const bool branch_taken_0x1f1698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1698u;
        // 0x1f169c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1698) {
            ctx->pc = 0x1F1734u;
            goto label_1f1734;
        }
    }
    ctx->pc = 0x1F16A0u;
    // 0x1f16a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f16a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f16a4: 0xa382d868  sb          $v0, -0x2798($gp)
    ctx->pc = 0x1f16a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957160), (uint8_t)GPR_U32(ctx, 2));
label_1f16a8:
    // 0x1f16a8: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F16A8u;
    {
        const bool branch_taken_0x1f16a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16A8u;
        // 0x1f16ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16a8) {
            ctx->pc = 0x1F1734u;
            goto label_1f1734;
        }
    }
    ctx->pc = 0x1F16B0u;
    // 0x1f16b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1f16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1f16b4: 0x9042afd9  lbu         $v0, -0x5027($v0)
    ctx->pc = 0x1f16b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AFD9u));
    // 0x1f16b8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F16B8u;
    {
        const bool branch_taken_0x1f16b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16B8u;
        // 0x1f16bc: 0x3c06001f  lui         $a2, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16b8) {
            ctx->pc = 0x1F16ECu;
            goto label_1f16ec;
        }
    }
    ctx->pc = 0x1F16C0u;
    // 0x1f16c0: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1f16c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1f16c4: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x1f16c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x1f16c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f16c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f16cc: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1F16CCu;
    SET_GPR_U32(ctx, 31, 0x1F16D4u);
    ctx->pc = 0x1F16D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F16CCu;
    // 0x1f16d0: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1F16CCu, 0x1F16D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F16D4u;
label_1f16d4:
    // 0x1f16d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f16d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f16d8: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F16D8u;
    {
        const bool branch_taken_0x1f16d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16D8u;
        // 0x1f16dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16d8) {
            ctx->pc = 0x1F1734u;
            goto label_1f1734;
        }
    }
    ctx->pc = 0x1F16E0u;
    // 0x1f16e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f16e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f16e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f16e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f16e8: 0xa022afd9  sb          $v0, -0x5027($at)
    ctx->pc = 0x1f16e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AFD9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AFD9u, _value); } while (0);
label_1f16ec:
    // 0x1f16ec: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F16ECu;
    {
        const bool branch_taken_0x1f16ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16ECu;
        // 0x1f16f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16ec) {
            ctx->pc = 0x1F1734u;
            goto label_1f1734;
        }
    }
    ctx->pc = 0x1F16F4u;
    // 0x1f16f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1f16f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1f16f8: 0x9042afda  lbu         $v0, -0x5026($v0)
    ctx->pc = 0x1f16f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AFDAu));
    // 0x1f16fc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F16FCu;
    {
        const bool branch_taken_0x1f16fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16FCu;
        // 0x1f1700: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16fc) {
            ctx->pc = 0x1F1738u;
            goto label_1f1738;
        }
    }
    ctx->pc = 0x1F1704u;
    // 0x1f1704: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1f1704u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1f1708: 0x3c055353  lui         $a1, 0x5353
    ctx->pc = 0x1f1708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21331 << 16));
    // 0x1f170c: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x1f170cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x1f1710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1714: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1F1714u;
    SET_GPR_U32(ctx, 31, 0x1F171Cu);
    ctx->pc = 0x1F1718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1714u;
    // 0x1f1718: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1F1714u, 0x1F171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F171Cu;
label_1f171c:
    // 0x1f171c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f171cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1720: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1720u;
    {
        const bool branch_taken_0x1f1720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1720u;
        // 0x1f1724: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1720) {
            ctx->pc = 0x1F1734u;
            goto label_1f1734;
        }
    }
    ctx->pc = 0x1F1728u;
    // 0x1f1728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f172c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f172cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f1730: 0xa022afda  sb          $v0, -0x5026($at)
    ctx->pc = 0x1f1730u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AFDAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AFDAu, _value); } while (0);
label_1f1734:
    // 0x1f1734: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f1734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1f1738:
    // 0x1f1738: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1738u;
        // 0x1f173c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1740u;
}
