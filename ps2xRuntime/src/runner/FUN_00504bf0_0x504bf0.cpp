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

// Function: FUN_00504bf0
// Address: 0x504bf0 - 0x504ca4
void FUN_00504bf0_0x504bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00504bf0_0x504bf0");
#endif

    switch (ctx->pc) {
        case 0x504c30u: goto label_504c30;
        case 0x504c40u: goto label_504c40;
        default: break;
    }

    ctx->pc = 0x504bf0u;

    // 0x504bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x504bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x504bf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x504bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x504bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x504bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x504bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x504c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x504c04: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x504c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x504c08: 0xa2000150  sb          $zero, 0x150($s0)
    ctx->pc = 0x504c08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 0));
    // 0x504c0c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504c10: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x504c10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x504c14: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x504c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x504c18: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504c1c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x504c1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x504c20: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x504c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x504c24: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504c28: 0xc14104e  jal         func_504138
    ctx->pc = 0x504C28u;
    SET_GPR_U32(ctx, 31, 0x504C30u);
    ctx->pc = 0x504C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504C28u;
    // 0x504c2c: 0x90440003  lbu         $a0, 0x3($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x504138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x504138u, 0x504C28u, 0x504C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504C30u;
label_504c30:
    // 0x504c30: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x504c30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x504c34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504c38: 0xc14df54  jal         func_537D50
    ctx->pc = 0x504C38u;
    SET_GPR_U32(ctx, 31, 0x504C40u);
    ctx->pc = 0x504C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504C38u;
    // 0x504c3c: 0x26050168  addiu       $a1, $s0, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x504C38u, 0x504C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504C40u;
label_504c40:
    // 0x504c40: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x504c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x504c44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x504c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504c48: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x504C48u;
    {
        const bool branch_taken_0x504c48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x504C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504C48u;
        // 0x504c4c: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504c48) {
            ctx->pc = 0x504C70u;
            goto label_504c70;
        }
    }
    ctx->pc = 0x504C50u;
    // 0x504c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x504c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504c54: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x504C54u;
    {
        const bool branch_taken_0x504c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x504C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504C54u;
        // 0x504c58: 0x8e0201c8  lw          $v0, 0x1C8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504c54) {
            ctx->pc = 0x504C74u;
            goto label_504c74;
        }
    }
    ctx->pc = 0x504C5Cu;
    // 0x504c5c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x504c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x504c60: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x504c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x504c64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x504c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x504c68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x504C68u;
    {
        const bool branch_taken_0x504c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504C68u;
        // 0x504c6c: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504c68) {
            ctx->pc = 0x504C84u;
            goto label_504c84;
        }
    }
    ctx->pc = 0x504C70u;
label_504c70:
    // 0x504c70: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x504c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_504c74:
    // 0x504c74: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x504c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x504c78: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x504c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x504c7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x504c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x504c80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x504c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_504c84:
    // 0x504c84: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x504c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x504c88: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x504c88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x504c8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x504c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504c90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x504c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x504c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x504c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x504c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x504C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504C9Cu;
        // 0x504ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504CA4u;
}
