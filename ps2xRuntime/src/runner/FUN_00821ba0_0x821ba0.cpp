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

// Function: FUN_00821ba0
// Address: 0x821ba0 - 0x821c6c
void FUN_00821ba0_0x821ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00821ba0_0x821ba0");
#endif

    switch (ctx->pc) {
        case 0x821bc4u: goto label_821bc4;
        case 0x821bf0u: goto label_821bf0;
        case 0x821c2cu: goto label_821c2c;
        default: break;
    }

    ctx->pc = 0x821ba0u;

    // 0x821ba0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x821ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x821ba4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x821ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x821ba8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x821ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x821bac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x821bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821bb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x821bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821bb4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x821bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x821bb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x821bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x821bbc: 0xc20862e  jal         func_8218B8
    ctx->pc = 0x821BBCu;
    SET_GPR_U32(ctx, 31, 0x821BC4u);
    ctx->pc = 0x821BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821BBCu;
    // 0x821bc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8218B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8218B8u, 0x821BBCu, 0x821BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821BC4u;
label_821bc4:
    // 0x821bc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x821bc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821bc8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x821bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x821bcc: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x821bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x821bd0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x821bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x821bd4: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x821bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x821bd8: 0xae44001c  sw          $a0, 0x1C($s2)
    ctx->pc = 0x821bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
    // 0x821bdc: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x821bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x821be0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x821be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821be4: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x821be4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x821be8: 0xc2086c4  jal         func_821B10
    ctx->pc = 0x821BE8u;
    SET_GPR_U32(ctx, 31, 0x821BF0u);
    ctx->pc = 0x821BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821BE8u;
    // 0x821bec: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821B10u, 0x821BE8u, 0x821BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821BF0u;
label_821bf0:
    // 0x821bf0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x821BF0u;
    {
        const bool branch_taken_0x821bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x821bf0) {
            ctx->pc = 0x821BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x821BF0u;
            // 0x821bf4: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x821C04u;
            goto label_821c04;
        }
    }
    ctx->pc = 0x821BF8u;
    // 0x821bf8: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x821bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x821bfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x821BFCu;
    {
        const bool branch_taken_0x821bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x821C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821BFCu;
        // 0x821c00: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821bfc) {
            ctx->pc = 0x821C0Cu;
            goto label_821c0c;
        }
    }
    ctx->pc = 0x821C04u;
label_821c04:
    // 0x821c04: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x821c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x821c08: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x821c08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_821c0c:
    // 0x821c0c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x821c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x821c10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x821c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821c14: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x821c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x821c18: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x821c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x821c1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x821c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821c20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x821c20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821c24: 0xc2084fc  jal         func_8213F0
    ctx->pc = 0x821C24u;
    SET_GPR_U32(ctx, 31, 0x821C2Cu);
    ctx->pc = 0x821C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821C24u;
    // 0x821c28: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213F0u, 0x821C24u, 0x821C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821C2Cu;
label_821c2c:
    // 0x821c2c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x821C2Cu;
    {
        const bool branch_taken_0x821c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x821C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821C2Cu;
        // 0x821c30: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821c2c) {
            ctx->pc = 0x821C58u;
            goto label_821c58;
        }
    }
    ctx->pc = 0x821C34u;
    // 0x821c34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x821c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821c38: 0x3c050082  lui         $a1, 0x82
    ctx->pc = 0x821c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)130 << 16));
    // 0x821c3c: 0x24a51b60  addiu       $a1, $a1, 0x1B60
    ctx->pc = 0x821c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7008));
    // 0x821c40: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x821c40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x821c44: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x821c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x821c48: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x821c48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x821c4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x821c4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x821c50: 0x8209866  j           func_826198
    ctx->pc = 0x821C50u;
    ctx->pc = 0x821C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821C50u;
    // 0x821c54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826198u;
    FUN_00826198_0x826198(rdram, ctx, runtime); return;
    ctx->pc = 0x821C58u;
label_821c58:
    // 0x821c58: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x821c58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x821c5c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x821c5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x821c60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x821c60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x821c64: 0x3e00008  jr          $ra
    ctx->pc = 0x821C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x821C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821C64u;
        // 0x821c68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x821C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x821C6Cu;
}
