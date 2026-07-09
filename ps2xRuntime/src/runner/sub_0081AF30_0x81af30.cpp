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

// Function: sub_0081AF30
// Address: 0x81af30 - 0x81afc8
void sub_0081AF30_0x81af30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081AF30_0x81af30");
#endif

    switch (ctx->pc) {
        case 0x81af44u: goto label_81af44;
        default: break;
    }

    ctx->pc = 0x81af30u;

    // 0x81af30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81af30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81af34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x81af34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81af38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81af38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x81af3c: 0xc20c69c  jal         func_831A70
    ctx->pc = 0x81AF3Cu;
    SET_GPR_U32(ctx, 31, 0x81AF44u);
    ctx->pc = 0x81AF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AF3Cu;
    // 0x81af40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831A70u, 0x81AF3Cu, 0x81AF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AF44u;
label_81af44:
    // 0x81af44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x81af44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81af48: 0x14e0001a  bnez        $a3, . + 4 + (0x1A << 2)
    ctx->pc = 0x81AF48u;
    {
        const bool branch_taken_0x81af48 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x81AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AF48u;
        // 0x81af4c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81af48) {
            ctx->pc = 0x81AFB4u;
            goto label_81afb4;
        }
    }
    ctx->pc = 0x81AF50u;
    // 0x81af50: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81af50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x81af54: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x81af54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x81af58: 0x2466e4b8  addiu       $a2, $v1, -0x1B48
    ctx->pc = 0x81af58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960312));
    // 0x81af5c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x81af5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81af60: 0x8cc200a4  lw          $v0, 0xA4($a2)
    ctx->pc = 0x81af60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95E55Cu));
    // 0x81af64: 0x8cc400a8  lw          $a0, 0xA8($a2)
    ctx->pc = 0x81af64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95E560u));
    // 0x81af68: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x81af68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x81af6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x81af6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x81af70: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x81af70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x81af74: 0x1c600009  bgtz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x81AF74u;
    {
        const bool branch_taken_0x81af74 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x81AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AF74u;
        // 0x81af78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81af74) {
            ctx->pc = 0x81AF9Cu;
            goto label_81af9c;
        }
    }
    ctx->pc = 0x81AF7Cu;
    // 0x81af7c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x81af7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x81af80: 0x8cc200b0  lw          $v0, 0xB0($a2)
    ctx->pc = 0x81af80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 176)));
    // 0x81af84: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81AF84u;
    {
        const bool branch_taken_0x81af84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x81AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AF84u;
        // 0x81af88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81af84) {
            ctx->pc = 0x81AF9Cu;
            goto label_81af9c;
        }
    }
    ctx->pc = 0x81AF8Cu;
    // 0x81af8c: 0x8cc300ac  lw          $v1, 0xAC($a2)
    ctx->pc = 0x81af8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
    // 0x81af90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x81af90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81af94: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x81AF94u;
    {
        const bool branch_taken_0x81af94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x81AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AF94u;
        // 0x81af98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81af94) {
            ctx->pc = 0x81AFA0u;
            goto label_81afa0;
        }
    }
    ctx->pc = 0x81AF9Cu;
label_81af9c:
    // 0x81af9c: 0xa0820088  sb          $v0, 0x88($a0)
    ctx->pc = 0x81af9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 136), (uint8_t)GPR_U32(ctx, 2));
label_81afa0:
    // 0x81afa0: 0x2503e4b8  addiu       $v1, $t0, -0x1B48
    ctx->pc = 0x81afa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960312));
    // 0x81afa4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x81afa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81afa8: 0xac60009c  sw          $zero, 0x9C($v1)
    ctx->pc = 0x81afa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 0));
    // 0x81afac: 0xa06000a0  sb          $zero, 0xA0($v1)
    ctx->pc = 0x81afacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 160), (uint8_t)GPR_U32(ctx, 0));
    // 0x81afb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81afb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_81afb4:
    // 0x81afb4: 0x3e00008  jr          $ra
    ctx->pc = 0x81AFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AFB4u;
        // 0x81afb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AFBCu;
    // 0x81afbc: 0x0  nop
    ctx->pc = 0x81afbcu;
    // NOP
    // 0x81afc0: 0x3e00008  jr          $ra
    ctx->pc = 0x81AFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AFC0u;
        // 0x81afc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AFC8u;
}
