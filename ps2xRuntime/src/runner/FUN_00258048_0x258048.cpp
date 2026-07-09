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

// Function: FUN_00258048
// Address: 0x258048 - 0x2580d0
void FUN_00258048_0x258048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258048_0x258048");
#endif

    switch (ctx->pc) {
        case 0x25806cu: goto label_25806c;
        case 0x2580bcu: goto label_2580bc;
        default: break;
    }

    ctx->pc = 0x258048u;

    // 0x258048: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25804c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25804cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258050: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258054: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258058: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x258058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25805c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25805cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258060: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x258060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258064: 0xc063156  jal         func_18C558
    ctx->pc = 0x258064u;
    SET_GPR_U32(ctx, 31, 0x25806Cu);
    ctx->pc = 0x258068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258064u;
    // 0x258068: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x258064u, 0x25806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25806Cu;
label_25806c:
    // 0x25806c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25806cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258070: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x258070u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x258074: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x258074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x258078: 0x3c035342  lui         $v1, 0x5342
    ctx->pc = 0x258078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21314 << 16));
    // 0x25807c: 0x24427390  addiu       $v0, $v0, 0x7390
    ctx->pc = 0x25807cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29584));
    // 0x258080: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x258080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x258084: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x258084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x258088: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x258088u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25808c: 0x14e30004  bne         $a3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25808Cu;
    {
        const bool branch_taken_0x25808c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x258090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25808Cu;
        // 0x258090: 0x3c024c56  lui         $v0, 0x4C56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19542 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25808c) {
            ctx->pc = 0x2580A0u;
            goto label_2580a0;
        }
    }
    ctx->pc = 0x258094u;
    // 0x258094: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x258094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x258098: 0x518823  subu        $s1, $v0, $s1
    ctx->pc = 0x258098u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x25809c: 0x3c024c56  lui         $v0, 0x4C56
    ctx->pc = 0x25809cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19542 << 16));
label_2580a0:
    // 0x2580a0: 0x34424e49  ori         $v0, $v0, 0x4E49
    ctx->pc = 0x2580a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20041);
    // 0x2580a4: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2580A4u;
    {
        const bool branch_taken_0x2580a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2580A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580A4u;
        // 0x2580a8: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2580a4) {
            ctx->pc = 0x2580BCu;
            goto label_2580bc;
        }
    }
    ctx->pc = 0x2580ACu;
    // 0x2580ac: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2580acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2580b0: 0x24a553f8  addiu       $a1, $a1, 0x53F8
    ctx->pc = 0x2580b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21496));
    // 0x2580b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2580B4u;
    SET_GPR_U32(ctx, 31, 0x2580BCu);
    ctx->pc = 0x2580B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2580B4u;
    // 0x2580b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2580B4u, 0x2580BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2580BCu;
label_2580bc:
    // 0x2580bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2580bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2580c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2580c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2580c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2580c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2580c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2580C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2580CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580C8u;
        // 0x2580cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2580C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2580D0u;
}
