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

// Function: FUN_0079d9a0
// Address: 0x79d9a0 - 0x79da70
void FUN_0079d9a0_0x79d9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d9a0_0x79d9a0");
#endif

    switch (ctx->pc) {
        case 0x79d9d0u: goto label_79d9d0;
        case 0x79d9dcu: goto label_79d9dc;
        case 0x79da28u: goto label_79da28;
        case 0x79da4cu: goto label_79da4c;
        default: break;
    }

    ctx->pc = 0x79d9a0u;

    // 0x79d9a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x79d9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x79d9a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79d9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x79d9a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x79d9ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79d9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d9b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x79d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x79d9b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d9b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d9b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79d9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x79d9bc: 0x1a200025  blez        $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x79D9BCu;
    {
        const bool branch_taken_0x79d9bc = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D9BCu;
        // 0x79d9c0: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d9bc) {
            ctx->pc = 0x79DA54u;
            goto label_79da54;
        }
    }
    ctx->pc = 0x79D9C4u;
    // 0x79d9c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x79d9c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79d9c8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79d9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79d9cc: 0x0  nop
    ctx->pc = 0x79d9ccu;
    // NOP
label_79d9d0:
    // 0x79d9d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79d9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d9d4: 0xc1e80ca  jal         func_7A0328
    ctx->pc = 0x79D9D4u;
    SET_GPR_U32(ctx, 31, 0x79D9DCu);
    ctx->pc = 0x79D9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D9D4u;
    // 0x79d9d8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0328u, 0x79D9D4u, 0x79D9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D9DCu;
label_79d9dc:
    // 0x79d9dc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x79d9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79d9e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x79d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x79d9e4: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x79d9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79d9e8: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x79d9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x79d9ec: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x79d9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x79d9f0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x79d9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x79d9f4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x79d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x79d9f8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x79d9f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79d9fc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x79D9FCu;
    {
        const bool branch_taken_0x79d9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D9FCu;
        // 0x79da00: 0xae050020  sw          $a1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d9fc) {
            ctx->pc = 0x79DA4Cu;
            goto label_79da4c;
        }
    }
    ctx->pc = 0x79DA04u;
    // 0x79da04: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79da04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79da08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x79da08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79da0c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79da0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79da10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79da10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79da14: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79da14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x79da18: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x79da18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x79da1c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x79da1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x79da20: 0xc1e8160  jal         func_7A0580
    ctx->pc = 0x79DA20u;
    SET_GPR_U32(ctx, 31, 0x79DA28u);
    ctx->pc = 0x79DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DA20u;
    // 0x79da24: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DA20u, 0x79DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DA28u;
label_79da28:
    // 0x79da28: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x79da28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79da2c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79da30: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79da30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79da34: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x79da34u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x79da38: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x79da38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x79da3c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x79da3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x79da40: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79da40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79da44: 0xc1e80aa  jal         func_7A02A8
    ctx->pc = 0x79DA44u;
    SET_GPR_U32(ctx, 31, 0x79DA4Cu);
    ctx->pc = 0x79DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DA44u;
    // 0x79da48: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A02A8u, 0x79DA44u, 0x79DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DA4Cu;
label_79da4c:
    // 0x79da4c: 0x5e20ffe0  bgtzl       $s1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x79DA4Cu;
    {
        const bool branch_taken_0x79da4c = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x79da4c) {
            ctx->pc = 0x79DA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DA4Cu;
            // 0x79da50: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79D9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79d9d0;
        }
    }
    ctx->pc = 0x79DA54u;
label_79da54:
    // 0x79da54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79da54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79da58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79da58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79da5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79da5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79da60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x79da60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79da64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79da64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79da68: 0x3e00008  jr          $ra
    ctx->pc = 0x79DA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA68u;
        // 0x79da6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DA70u;
}
