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

// Function: FUN_007f3080
// Address: 0x7f3080 - 0x7f3128
void FUN_007f3080_0x7f3080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3080_0x7f3080");
#endif

    switch (ctx->pc) {
        case 0x7f30d4u: goto label_7f30d4;
        case 0x7f30ecu: goto label_7f30ec;
        case 0x7f30fcu: goto label_7f30fc;
        case 0x7f310cu: goto label_7f310c;
        default: break;
    }

    ctx->pc = 0x7f3080u;

    // 0x7f3080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f3080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f3084: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f3084u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7f3088: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f3088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f308c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7f308cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7f3090: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f3090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f3094: 0x58403  sra         $s0, $a1, 16
    ctx->pc = 0x7f3094u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7f3098: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f3098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f309c: 0x68c03  sra         $s1, $a2, 16
    ctx->pc = 0x7f309cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7f30a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f30a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f30a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f30a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f30a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f30a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f30ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f30acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f30b0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F30B0u;
    {
        const bool branch_taken_0x7f30b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F30B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F30B0u;
        // 0x7f30b4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f30b0) {
            ctx->pc = 0x7F30C0u;
            goto label_7f30c0;
        }
    }
    ctx->pc = 0x7F30B8u;
    // 0x7f30b8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F30B8u;
    {
        const bool branch_taken_0x7f30b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F30B8u;
        // 0x7f30bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f30b8) {
            ctx->pc = 0x7F30C8u;
            goto label_7f30c8;
        }
    }
    ctx->pc = 0x7F30C0u;
label_7f30c0:
    // 0x7f30c0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7F30C0u;
    {
        const bool branch_taken_0x7f30c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F30C0u;
        // 0x7f30c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f30c0) {
            ctx->pc = 0x7F310Cu;
            goto label_7f310c;
        }
    }
    ctx->pc = 0x7F30C8u;
label_7f30c8:
    // 0x7f30c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f30c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f30cc: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7F30CCu;
    SET_GPR_U32(ctx, 31, 0x7F30D4u);
    ctx->pc = 0x7F30D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F30CCu;
    // 0x7f30d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7F30CCu, 0x7F30D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F30D4u;
label_7f30d4:
    // 0x7f30d4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7F30D4u;
    {
        const bool branch_taken_0x7f30d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f30d4) {
            ctx->pc = 0x7F30D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F30D4u;
            // 0x7f30d8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3100u;
            goto label_7f3100;
        }
    }
    ctx->pc = 0x7F30DCu;
    // 0x7f30dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f30dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f30e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f30e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f30e4: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7F30E4u;
    SET_GPR_U32(ctx, 31, 0x7F30ECu);
    ctx->pc = 0x7F30E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F30E4u;
    // 0x7f30e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7F30E4u, 0x7F30ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F30ECu;
label_7f30ec:
    // 0x7f30ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f30ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f30f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f30f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f30f4: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7F30F4u;
    SET_GPR_U32(ctx, 31, 0x7F30FCu);
    ctx->pc = 0x7F30F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F30F4u;
    // 0x7f30f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7F30F4u, 0x7F30FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F30FCu;
label_7f30fc:
    // 0x7f30fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7f30fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7f3100:
    // 0x7f3100: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7f3100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3104: 0xc1ef364  jal         func_7BCD90
    ctx->pc = 0x7F3104u;
    SET_GPR_U32(ctx, 31, 0x7F310Cu);
    ctx->pc = 0x7F3108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3104u;
    // 0x7f3108: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCD90u, 0x7F3104u, 0x7F310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F310Cu;
label_7f310c:
    // 0x7f310c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f310cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f3110: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f3110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f3114: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f3114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f3118: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f3118u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f311c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f311cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f3120: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3120u;
        // 0x7f3124: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3128u;
}
