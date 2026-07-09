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

// Function: sub_00776738
// Address: 0x776738 - 0x776830
void sub_00776738_0x776738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00776738_0x776738");
#endif

    ctx->pc = 0x776738u;

    // 0x776738: 0x30a6ff00  andi        $a2, $a1, 0xFF00
    ctx->pc = 0x776738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x77673c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x77673cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776740: 0x24020300  addiu       $v0, $zero, 0x300
    ctx->pc = 0x776740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x776744: 0x10c20028  beq         $a2, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x776744u;
    {
        const bool branch_taken_0x776744 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x776748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776744u;
        // 0x776748: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x776744) {
            ctx->pc = 0x7767E8u;
            goto label_7767e8;
        }
    }
    ctx->pc = 0x77674Cu;
    // 0x77674c: 0x2cc20301  sltiu       $v0, $a2, 0x301
    ctx->pc = 0x77674cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)769) ? 1 : 0);
    // 0x776750: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x776750u;
    {
        const bool branch_taken_0x776750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x776754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776750u;
        // 0x776754: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776750) {
            ctx->pc = 0x776788u;
            goto label_776788;
        }
    }
    ctx->pc = 0x776758u;
    // 0x776758: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x776758u;
    {
        const bool branch_taken_0x776758 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x77675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776758u;
        // 0x77675c: 0x2cc20101  sltiu       $v0, $a2, 0x101 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x776758) {
            ctx->pc = 0x7767D0u;
            goto label_7767d0;
        }
    }
    ctx->pc = 0x776760u;
    // 0x776760: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x776760u;
    {
        const bool branch_taken_0x776760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x776760) {
            ctx->pc = 0x776764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x776760u;
            // 0x776764: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
            ctx->in_delay_slot = false;
            ctx->pc = 0x776778u;
            goto label_776778;
        }
    }
    ctx->pc = 0x776768u;
    // 0x776768: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x776768u;
    {
        const bool branch_taken_0x776768 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x77676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776768u;
        // 0x77676c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776768) {
            ctx->pc = 0x7767C4u;
            goto label_7767c4;
        }
    }
    ctx->pc = 0x776770u;
    // 0x776770: 0x3e00008  jr          $ra
    ctx->pc = 0x776770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776770u;
        // 0x776774: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776778u;
label_776778:
    // 0x776778: 0x10c20018  beq         $a2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x776778u;
    {
        const bool branch_taken_0x776778 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x77677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776778u;
        // 0x77677c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776778) {
            ctx->pc = 0x7767DCu;
            goto label_7767dc;
        }
    }
    ctx->pc = 0x776780u;
    // 0x776780: 0x3e00008  jr          $ra
    ctx->pc = 0x776780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776780u;
        // 0x776784: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776788u;
label_776788:
    // 0x776788: 0x34029000  ori         $v0, $zero, 0x9000
    ctx->pc = 0x776788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    // 0x77678c: 0x50c2001d  beql        $a2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x77678Cu;
    {
        const bool branch_taken_0x77678c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x77678c) {
            ctx->pc = 0x776790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77678Cu;
            // 0x776790: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x776804u;
            goto label_776804;
        }
    }
    ctx->pc = 0x776794u;
    // 0x776794: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x776794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x776798: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x776798u;
    {
        const bool branch_taken_0x776798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776798u;
        // 0x77679c: 0x3402a000  ori         $v0, $zero, 0xA000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
        ctx->in_delay_slot = false;
        if (branch_taken_0x776798) {
            ctx->pc = 0x7767B4u;
            goto label_7767b4;
        }
    }
    ctx->pc = 0x7767A0u;
    // 0x7767a0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7767a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7767a4: 0x10c20014  beq         $a2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7767A4u;
    {
        const bool branch_taken_0x7767a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7767A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7767A4u;
        // 0x7767a8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7767a4) {
            ctx->pc = 0x7767F8u;
            goto label_7767f8;
        }
    }
    ctx->pc = 0x7767ACu;
    // 0x7767ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7767ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7767B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7767ACu;
        // 0x7767b0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7767ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7767B4u;
label_7767b4:
    // 0x7767b4: 0x10c20016  beq         $a2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7767B4u;
    {
        const bool branch_taken_0x7767b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7767B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7767B4u;
        // 0x7767b8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7767b4) {
            ctx->pc = 0x776810u;
            goto label_776810;
        }
    }
    ctx->pc = 0x7767BCu;
    // 0x7767bc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7767BCu;
    {
        const bool branch_taken_0x7767bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7767bc) {
            ctx->pc = 0x776824u;
            goto label_776824;
        }
    }
    ctx->pc = 0x7767C4u;
label_7767c4:
    // 0x7767c4: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x7767c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x7767c8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7767C8u;
    {
        const bool branch_taken_0x7767c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7767CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7767C8u;
        // 0x7767cc: 0x24429880  addiu       $v0, $v0, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7767c8) {
            ctx->pc = 0x77681Cu;
            goto label_77681c;
        }
    }
    ctx->pc = 0x7767D0u;
label_7767d0:
    // 0x7767d0: 0x8c8301c4  lw          $v1, 0x1C4($a0)
    ctx->pc = 0x7767d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 452)));
    // 0x7767d4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7767D4u;
    {
        const bool branch_taken_0x7767d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7767D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7767D4u;
        // 0x7767d8: 0x511c0  sll         $v0, $a1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7767d4) {
            ctx->pc = 0x77681Cu;
            goto label_77681c;
        }
    }
    ctx->pc = 0x7767DCu;
label_7767dc:
    // 0x7767dc: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x7767dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x7767e0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7767E0u;
    {
        const bool branch_taken_0x7767e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7767E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7767E0u;
        // 0x7767e4: 0x2442b380  addiu       $v0, $v0, -0x4C80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7767e0) {
            ctx->pc = 0x77681Cu;
            goto label_77681c;
        }
    }
    ctx->pc = 0x7767E8u;
label_7767e8:
    // 0x7767e8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7767e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7767ec: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x7767ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x7767f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7767F0u;
    {
        const bool branch_taken_0x7767f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7767F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7767F0u;
        // 0x7767f4: 0x2442c490  addiu       $v0, $v0, -0x3B70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7767f0) {
            ctx->pc = 0x77681Cu;
            goto label_77681c;
        }
    }
    ctx->pc = 0x7767F8u;
label_7767f8:
    // 0x7767f8: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x7767f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x7767fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7767FCu;
    {
        const bool branch_taken_0x7767fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x776800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7767FCu;
        // 0x776800: 0x2442c5b8  addiu       $v0, $v0, -0x3A48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7767fc) {
            ctx->pc = 0x77681Cu;
            goto label_77681c;
        }
    }
    ctx->pc = 0x776804u;
label_776804:
    // 0x776804: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x776804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x776808: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x776808u;
    {
        const bool branch_taken_0x776808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776808u;
        // 0x77680c: 0x2442e6b8  addiu       $v0, $v0, -0x1948 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776808) {
            ctx->pc = 0x77681Cu;
            goto label_77681c;
        }
    }
    ctx->pc = 0x776810u;
label_776810:
    // 0x776810: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x776810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x776814: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x776814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x776818: 0x244207b8  addiu       $v0, $v0, 0x7B8
    ctx->pc = 0x776818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1976));
label_77681c:
    // 0x77681c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77681cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x776820: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x776820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_776824:
    // 0x776824: 0x3e00008  jr          $ra
    ctx->pc = 0x776824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77682Cu;
    // 0x77682c: 0x0  nop
    ctx->pc = 0x77682cu;
    // NOP
}
