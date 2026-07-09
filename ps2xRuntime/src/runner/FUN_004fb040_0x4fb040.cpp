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

// Function: FUN_004fb040
// Address: 0x4fb040 - 0x4fb0f0
void FUN_004fb040_0x4fb040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fb040_0x4fb040");
#endif

    switch (ctx->pc) {
        case 0x4fb06cu: goto label_4fb06c;
        case 0x4fb0acu: goto label_4fb0ac;
        case 0x4fb0bcu: goto label_4fb0bc;
        default: break;
    }

    ctx->pc = 0x4fb040u;

    // 0x4fb040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4fb040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4fb044: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4fb044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4fb048: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4fb048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4fb04c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4fb04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb050: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4fb050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4fb054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fb054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb058: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4fb058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4fb05c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4fb05cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fb060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fb064: 0xc13ec92  jal         func_4FB248
    ctx->pc = 0x4FB064u;
    SET_GPR_U32(ctx, 31, 0x4FB06Cu);
    ctx->pc = 0x4FB068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB064u;
    // 0x4fb068: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FB248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FB248u, 0x4FB064u, 0x4FB06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB06Cu;
label_4fb06c:
    // 0x4fb06c: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4FB06Cu;
    {
        const bool branch_taken_0x4fb06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb06c) {
            ctx->pc = 0x4FB070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB06Cu;
            // 0x4fb070: 0xa2320215  sb          $s2, 0x215($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FB0D4u;
            goto label_4fb0d4;
        }
    }
    ctx->pc = 0x4FB074u;
    // 0x4fb074: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x4fb074u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x4fb078: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FB078u;
    {
        const bool branch_taken_0x4fb078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb078) {
            ctx->pc = 0x4FB09Cu;
            goto label_4fb09c;
        }
    }
    ctx->pc = 0x4FB080u;
    // 0x4fb080: 0x96020024  lhu         $v0, 0x24($s0)
    ctx->pc = 0x4fb080u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4fb084: 0x2442fff2  addiu       $v0, $v0, -0xE
    ctx->pc = 0x4fb084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967282));
    // 0x4fb088: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fb088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fb08c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FB08Cu;
    {
        const bool branch_taken_0x4fb08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb08c) {
            ctx->pc = 0x4FB09Cu;
            goto label_4fb09c;
        }
    }
    ctx->pc = 0x4FB094u;
    // 0x4fb094: 0x92120024  lbu         $s2, 0x24($s0)
    ctx->pc = 0x4fb094u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4fb098: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4fb098u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fb09c:
    // 0x4fb09c: 0x5660000d  bnel        $s3, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4FB09Cu;
    {
        const bool branch_taken_0x4fb09c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fb09c) {
            ctx->pc = 0x4FB0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB09Cu;
            // 0x4fb0a0: 0xa2320215  sb          $s2, 0x215($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FB0D4u;
            goto label_4fb0d4;
        }
    }
    ctx->pc = 0x4FB0A4u;
    // 0x4fb0a4: 0xc13ec3c  jal         func_4FB0F0
    ctx->pc = 0x4FB0A4u;
    SET_GPR_U32(ctx, 31, 0x4FB0ACu);
    ctx->pc = 0x4FB0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB0A4u;
    // 0x4fb0a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FB0F0u, 0x4FB0A4u, 0x4FB0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB0ACu;
label_4fb0ac:
    // 0x4fb0ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FB0ACu;
    {
        const bool branch_taken_0x4fb0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB0ACu;
        // 0x4fb0b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb0ac) {
            ctx->pc = 0x4FB0C8u;
            goto label_4fb0c8;
        }
    }
    ctx->pc = 0x4FB0B4u;
    // 0x4fb0b4: 0xc13ec76  jal         func_4FB1D8
    ctx->pc = 0x4FB0B4u;
    SET_GPR_U32(ctx, 31, 0x4FB0BCu);
    ctx->pc = 0x4FB0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB0B4u;
    // 0x4fb0b8: 0x24120029  addiu       $s2, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FB1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FB1D8u, 0x4FB0B4u, 0x4FB0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB0BCu;
label_4fb0bc:
    // 0x4fb0bc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4fb0bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fb0c0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x4fb0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4fb0c4: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x4fb0c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_4fb0c8:
    // 0x4fb0c8: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4FB0C8u;
    {
        const bool branch_taken_0x4fb0c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb0c8) {
            ctx->pc = 0x4FB0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB0C8u;
            // 0x4fb0cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FB0D0u;
            goto label_4fb0d0;
        }
    }
    ctx->pc = 0x4FB0D0u;
label_4fb0d0:
    // 0x4fb0d0: 0xa2320215  sb          $s2, 0x215($s1)
    ctx->pc = 0x4fb0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 18));
label_4fb0d4:
    // 0x4fb0d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4fb0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fb0d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4fb0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fb0dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4fb0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fb0e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4fb0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fb0e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fb0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fb0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4FB0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FB0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB0E8u;
        // 0x4fb0ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FB0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FB0F0u;
}
