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

// Function: FUN_001e49c0
// Address: 0x1e49c0 - 0x1e4a70
void FUN_001e49c0_0x1e49c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e49c0_0x1e49c0");
#endif

    switch (ctx->pc) {
        case 0x1e49ecu: goto label_1e49ec;
        default: break;
    }

    ctx->pc = 0x1e49c0u;

    // 0x1e49c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e49c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e49c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1e49c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1e49c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1e49c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1e49cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e49ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e49d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e49d4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1e49d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49d8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1e49d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e49dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e49e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1e49e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49e4: 0xc067cd8  jal         func_19F360
    ctx->pc = 0x1E49E4u;
    SET_GPR_U32(ctx, 31, 0x1E49ECu);
    ctx->pc = 0x1E49E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49E4u;
    // 0x1e49e8: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F360u, 0x1E49E4u, 0x1E49ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49ECu;
label_1e49ec:
    // 0x1e49ec: 0x2e05003c  sltiu       $a1, $s0, 0x3C
    ctx->pc = 0x1e49ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x1e49f0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E49F0u;
    {
        const bool branch_taken_0x1e49f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E49F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E49F0u;
        // 0x1e49f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e49f0) {
            ctx->pc = 0x1E4A08u;
            goto label_1e4a08;
        }
    }
    ctx->pc = 0x1E49F8u;
    // 0x1e49f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e49f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e49fc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e49fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e4a00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e4a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e4a04: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1e4a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_1e4a08:
    // 0x1e4a08: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1e4a08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4a0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e4a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4a10: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E4A10u;
    {
        const bool branch_taken_0x1e4a10 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E4A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A10u;
        // 0x1e4a14: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a10) {
            ctx->pc = 0x1E4A40u;
            goto label_1e4a40;
        }
    }
    ctx->pc = 0x1E4A18u;
    // 0x1e4a18: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e4a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e4a1c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4A1Cu;
    {
        const bool branch_taken_0x1e4a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e4a1c) {
            ctx->pc = 0x1E4A40u;
            goto label_1e4a40;
        }
    }
    ctx->pc = 0x1E4A24u;
    // 0x1e4a24: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4A24u;
    {
        const bool branch_taken_0x1e4a24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A24u;
        // 0x1e4a28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a24) {
            ctx->pc = 0x1E4A40u;
            goto label_1e4a40;
        }
    }
    ctx->pc = 0x1E4A2Cu;
    // 0x1e4a2c: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x1e4a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x1e4a30: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e4a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e4a34: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1e4a34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1e4a38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e4a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4a3c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x1e4a3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_1e4a40:
    // 0x1e4a40: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E4A40u;
    {
        const bool branch_taken_0x1e4a40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a40) {
            ctx->pc = 0x1E4A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4A40u;
            // 0x1e4a44: 0xae260000  sw          $a2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4A48u;
            goto label_1e4a48;
        }
    }
    ctx->pc = 0x1E4A48u;
label_1e4a48:
    // 0x1e4a48: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4A48u;
    {
        const bool branch_taken_0x1e4a48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A48u;
        // 0x1e4a4c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a48) {
            ctx->pc = 0x1E4A54u;
            goto label_1e4a54;
        }
    }
    ctx->pc = 0x1E4A50u;
    // 0x1e4a50: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1e4a50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1e4a54:
    // 0x1e4a54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e4a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e4a58: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e4a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4a5c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1e4a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e4a60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e4a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4a64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4a68: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A68u;
        // 0x1e4a6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4A70u;
}
