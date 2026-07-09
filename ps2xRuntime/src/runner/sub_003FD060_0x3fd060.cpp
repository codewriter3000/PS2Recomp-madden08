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

// Function: sub_003FD060
// Address: 0x3fd060 - 0x3fd118
void sub_003FD060_0x3fd060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FD060_0x3fd060");
#endif

    switch (ctx->pc) {
        case 0x3fd080u: goto label_3fd080;
        case 0x3fd0acu: goto label_3fd0ac;
        case 0x3fd0ccu: goto label_3fd0cc;
        case 0x3fd0e4u: goto label_3fd0e4;
        default: break;
    }

    ctx->pc = 0x3fd060u;

    // 0x3fd060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3fd060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3fd064: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3fd064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3fd068: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3fd068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3fd06c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3fd06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3fd070: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3fd070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3fd074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fd074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fd078: 0xc0ff1d2  jal         func_3FC748
    ctx->pc = 0x3FD078u;
    SET_GPR_U32(ctx, 31, 0x3FD080u);
    ctx->pc = 0x3FD07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD078u;
    // 0x3fd07c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC748u, 0x3FD078u, 0x3FD080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD080u;
label_3fd080:
    // 0x3fd080: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3fd080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd084: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x3FD084u;
    {
        const bool branch_taken_0x3fd084 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD084u;
        // 0x3fd088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd084) {
            ctx->pc = 0x3FD0F8u;
            goto label_3fd0f8;
        }
    }
    ctx->pc = 0x3FD08Cu;
    // 0x3fd08c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3fd08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3fd090: 0x16420019  bne         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3FD090u;
    {
        const bool branch_taken_0x3fd090 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FD094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD090u;
        // 0x3fd094: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd090) {
            ctx->pc = 0x3FD0F8u;
            goto label_3fd0f8;
        }
    }
    ctx->pc = 0x3FD098u;
    // 0x3fd098: 0x3404cec0  ori         $a0, $zero, 0xCEC0
    ctx->pc = 0x3fd098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52928);
    // 0x3fd09c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fd09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fd0a0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3fd0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x3fd0a4: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FD0A4u;
    SET_GPR_U32(ctx, 31, 0x3FD0ACu);
    ctx->pc = 0x3FD0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD0A4u;
    // 0x3fd0a8: 0x24a527e8  addiu       $a1, $a1, 0x27E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FD0A4u, 0x3FD0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD0ACu;
label_3fd0ac:
    // 0x3fd0ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3fd0acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd0b0: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x3FD0B0u;
    {
        const bool branch_taken_0x3fd0b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD0B0u;
        // 0x3fd0b4: 0x34108000  ori         $s0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd0b0) {
            ctx->pc = 0x3FD0F4u;
            goto label_3fd0f4;
        }
    }
    ctx->pc = 0x3FD0B8u;
    // 0x3fd0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fd0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd0bc: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x3fd0bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3fd0c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fd0c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd0c4: 0xc0ff19c  jal         func_3FC670
    ctx->pc = 0x3FD0C4u;
    SET_GPR_U32(ctx, 31, 0x3FD0CCu);
    ctx->pc = 0x3FD0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD0C4u;
    // 0x3fd0c8: 0x8e054e40  lw          $a1, 0x4E40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20032)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC670u, 0x3FD0C4u, 0x3FD0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD0CCu;
label_3fd0cc:
    // 0x3fd0cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fd0ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd0d0: 0x8e064e40  lw          $a2, 0x4E40($s0)
    ctx->pc = 0x3fd0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20032)));
    // 0x3fd0d4: 0x8e300180  lw          $s0, 0x180($s1)
    ctx->pc = 0x3fd0d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 384)));
    // 0x3fd0d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3fd0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd0dc: 0xc0ff236  jal         func_3FC8D8
    ctx->pc = 0x3FD0DCu;
    SET_GPR_U32(ctx, 31, 0x3FD0E4u);
    ctx->pc = 0x3FD0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD0DCu;
    // 0x3fd0e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC8D8u, 0x3FD0DCu, 0x3FD0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD0E4u;
label_3fd0e4:
    // 0x3fd0e4: 0x8e220180  lw          $v0, 0x180($s1)
    ctx->pc = 0x3fd0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 384)));
    // 0x3fd0e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3fd0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fd0ec: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x3fd0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x3fd0f0: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x3fd0f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_3fd0f4:
    // 0x3fd0f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3fd0f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3fd0f8:
    // 0x3fd0f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3fd0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fd0fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3fd0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fd100: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3fd100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fd104: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3fd104u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fd108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fd108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fd10c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FD10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD10Cu;
        // 0x3fd110: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FD114u;
    // 0x3fd114: 0x0  nop
    ctx->pc = 0x3fd114u;
    // NOP
}
