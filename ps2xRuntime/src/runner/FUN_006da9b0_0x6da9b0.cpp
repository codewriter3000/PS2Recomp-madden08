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

// Function: FUN_006da9b0
// Address: 0x6da9b0 - 0x6daa78
void FUN_006da9b0_0x6da9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006da9b0_0x6da9b0");
#endif

    switch (ctx->pc) {
        case 0x6da9dcu: goto label_6da9dc;
        case 0x6daa00u: goto label_6daa00;
        case 0x6daa18u: goto label_6daa18;
        case 0x6daa24u: goto label_6daa24;
        case 0x6daa54u: goto label_6daa54;
        default: break;
    }

    ctx->pc = 0x6da9b0u;

    // 0x6da9b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6da9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6da9b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6da9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6da9b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6da9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6da9bc: 0x9392c1c4  lbu         $s2, -0x3E3C($gp)
    ctx->pc = 0x6da9bcu;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
    // 0x6da9c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6da9c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da9c4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6da9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6da9c8: 0x2518021  addu        $s0, $s2, $s1
    ctx->pc = 0x6da9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x6da9cc: 0x600000e  bltz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x6DA9CCu;
    {
        const bool branch_taken_0x6da9cc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6DA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA9CCu;
        // 0x6da9d0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da9cc) {
            ctx->pc = 0x6DAA08u;
            goto label_6daa08;
        }
    }
    ctx->pc = 0x6DA9D4u;
    // 0x6da9d4: 0xc182a9a  jal         func_60AA68
    ctx->pc = 0x6DA9D4u;
    SET_GPR_U32(ctx, 31, 0x6DA9DCu);
    ctx->pc = 0x6DA9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA9D4u;
    // 0x6da9d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AA68u, 0x6DA9D4u, 0x6DA9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA9DCu;
label_6da9dc:
    // 0x6da9dc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x6da9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x6da9e0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6da9e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6da9e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DA9E4u;
    {
        const bool branch_taken_0x6da9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6da9e4) {
            ctx->pc = 0x6DA9F8u;
            goto label_6da9f8;
        }
    }
    ctx->pc = 0x6DA9ECu;
    // 0x6da9ec: 0x9382c1c4  lbu         $v0, -0x3E3C($gp)
    ctx->pc = 0x6da9ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
    // 0x6da9f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DA9F0u;
    {
        const bool branch_taken_0x6da9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA9F0u;
        // 0x6da9f4: 0x511021  addu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da9f0) {
            ctx->pc = 0x6DAA0Cu;
            goto label_6daa0c;
        }
    }
    ctx->pc = 0x6DA9F8u;
label_6da9f8:
    // 0x6da9f8: 0xc182a9a  jal         func_60AA68
    ctx->pc = 0x6DA9F8u;
    SET_GPR_U32(ctx, 31, 0x6DAA00u);
    ctx->pc = 0x6DA9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA9F8u;
    // 0x6da9fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AA68u, 0x6DA9F8u, 0x6DAA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAA00u;
label_6daa00:
    // 0x6daa00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DAA00u;
    {
        const bool branch_taken_0x6daa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAA00u;
        // 0x6daa04: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daa00) {
            ctx->pc = 0x6DAA0Cu;
            goto label_6daa0c;
        }
    }
    ctx->pc = 0x6DAA08u;
label_6daa08:
    // 0x6daa08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6daa08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6daa0c:
    // 0x6daa0c: 0xa382c1c4  sb          $v0, -0x3E3C($gp)
    ctx->pc = 0x6daa0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951364), (uint8_t)GPR_U32(ctx, 2));
    // 0x6daa10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6daa10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6daa14: 0x9385c1c4  lbu         $a1, -0x3E3C($gp)
    ctx->pc = 0x6daa14u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
label_6daa18:
    // 0x6daa18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6daa18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6daa1c: 0xc182aaa  jal         func_60AAA8
    ctx->pc = 0x6DAA1Cu;
    SET_GPR_U32(ctx, 31, 0x6DAA24u);
    ctx->pc = 0x6DAA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAA1Cu;
    // 0x6daa20: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60AAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AAA8u, 0x6DAA1Cu, 0x6DAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAA24u;
label_6daa24:
    // 0x6daa24: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6daa24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6daa28: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x6daa28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6daa2c: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x6daa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x6daa30: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6daa30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6daa34: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6daa34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6daa38: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x6daa38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6daa3c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6DAA3Cu;
    {
        const bool branch_taken_0x6daa3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DAA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAA3Cu;
        // 0x6daa40: 0x9385c1c4  lbu         $a1, -0x3E3C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daa3c) {
            ctx->pc = 0x6DAA18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6daa18;
        }
    }
    ctx->pc = 0x6DAA44u;
    // 0x6daa44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6daa44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6daa48: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6daa48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6daa4c: 0xc1695ec  jal         func_5A57B0
    ctx->pc = 0x6DAA4Cu;
    SET_GPR_U32(ctx, 31, 0x6DAA54u);
    ctx->pc = 0x6DAA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAA4Cu;
    // 0x6daa50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A57B0u, 0x6DAA4Cu, 0x6DAA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAA54u;
label_6daa54:
    // 0x6daa54: 0x9382c1c4  lbu         $v0, -0x3E3C($gp)
    ctx->pc = 0x6daa54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
    // 0x6daa58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6daa58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6daa5c: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x6daa5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x6daa60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6daa60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6daa64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6daa64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6daa68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6daa68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6daa6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6daa6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6daa70: 0x3e00008  jr          $ra
    ctx->pc = 0x6DAA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DAA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAA70u;
        // 0x6daa74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DAA78u;
}
