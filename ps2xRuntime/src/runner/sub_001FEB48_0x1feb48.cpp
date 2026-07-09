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

// Function: sub_001FEB48
// Address: 0x1feb48 - 0x1febc8
void sub_001FEB48_0x1feb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FEB48_0x1feb48");
#endif

    ctx->pc = 0x1feb48u;

    // 0x1feb48: 0x8ce40034  lw          $a0, 0x34($a3)
    ctx->pc = 0x1feb48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x1feb4c: 0x24a5ffc5  addiu       $a1, $a1, -0x3B
    ctx->pc = 0x1feb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967237));
    // 0x1feb50: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1feb50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1feb54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1feb54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feb58: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x1feb58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1feb5c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FEB5Cu;
    {
        const bool branch_taken_0x1feb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB5Cu;
        // 0x1feb60: 0x833023  subu        $a2, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb5c) {
            ctx->pc = 0x1FEBB4u;
            goto label_1febb4;
        }
    }
    ctx->pc = 0x1FEB64u;
    // 0x1feb64: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1feb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1feb68: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1feb68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1feb6c: 0x24423ec0  addiu       $v0, $v0, 0x3EC0
    ctx->pc = 0x1feb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16064));
    // 0x1feb70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1feb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1feb74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1feb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1feb78: 0x800008  jr          $a0
    ctx->pc = 0x1FEB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FEB80u: goto label_1feb80;
            case 0x1FEB88u: goto label_1feb88;
            case 0x1FEB94u: goto label_1feb94;
            case 0x1FEBA0u: goto label_1feba0;
            case 0x1FEBACu: goto label_1febac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEB78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FEB80u;
label_1feb80:
    // 0x1feb80: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FEB80u;
    {
        const bool branch_taken_0x1feb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB80u;
        // 0x1feb84: 0x28c7ffec  slti        $a3, $a2, -0x14 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967276) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb80) {
            ctx->pc = 0x1FEBB4u;
            goto label_1febb4;
        }
    }
    ctx->pc = 0x1FEB88u;
label_1feb88:
    // 0x1feb88: 0x24c20014  addiu       $v0, $a2, 0x14
    ctx->pc = 0x1feb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x1feb8c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FEB8Cu;
    {
        const bool branch_taken_0x1feb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB8Cu;
        // 0x1feb90: 0x2c47000a  sltiu       $a3, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb8c) {
            ctx->pc = 0x1FEBB4u;
            goto label_1febb4;
        }
    }
    ctx->pc = 0x1FEB94u;
label_1feb94:
    // 0x1feb94: 0x24c2000a  addiu       $v0, $a2, 0xA
    ctx->pc = 0x1feb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 10));
    // 0x1feb98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEB98u;
    {
        const bool branch_taken_0x1feb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB98u;
        // 0x1feb9c: 0x2c470015  sltiu       $a3, $v0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb98) {
            ctx->pc = 0x1FEBB4u;
            goto label_1febb4;
        }
    }
    ctx->pc = 0x1FEBA0u;
label_1feba0:
    // 0x1feba0: 0x24c2fff5  addiu       $v0, $a2, -0xB
    ctx->pc = 0x1feba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967285));
    // 0x1feba4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEBA4u;
    {
        const bool branch_taken_0x1feba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBA4u;
        // 0x1feba8: 0x2c47000a  sltiu       $a3, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feba4) {
            ctx->pc = 0x1FEBB4u;
            goto label_1febb4;
        }
    }
    ctx->pc = 0x1FEBACu;
label_1febac:
    // 0x1febac: 0x28c20015  slti        $v0, $a2, 0x15
    ctx->pc = 0x1febacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1febb0: 0x38470001  xori        $a3, $v0, 0x1
    ctx->pc = 0x1febb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1febb4:
    // 0x1febb4: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FEBB4u;
    {
        const bool branch_taken_0x1febb4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1febb4) {
            ctx->pc = 0x1FEBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEBB4u;
            // 0x1febb8: 0xa1070000  sb          $a3, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEBBCu;
            goto label_1febbc;
        }
    }
    ctx->pc = 0x1FEBBCu;
label_1febbc:
    // 0x1febbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBBCu;
        // 0x1febc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEBC4u;
    // 0x1febc4: 0x0  nop
    ctx->pc = 0x1febc4u;
    // NOP
}
