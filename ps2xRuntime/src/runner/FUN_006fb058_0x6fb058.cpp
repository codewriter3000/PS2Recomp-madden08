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

// Function: FUN_006fb058
// Address: 0x6fb058 - 0x6fb0fc
void FUN_006fb058_0x6fb058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb058_0x6fb058");
#endif

    switch (ctx->pc) {
        case 0x6fb074u: goto label_6fb074;
        case 0x6fb0a4u: goto label_6fb0a4;
        default: break;
    }

    ctx->pc = 0x6fb058u;

    // 0x6fb058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fb058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fb05c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fb05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fb060: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6fb060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb064: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fb064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fb068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb06c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FB06Cu;
    SET_GPR_U32(ctx, 31, 0x6FB074u);
    ctx->pc = 0x6FB070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB06Cu;
    // 0x6fb070: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FB06Cu, 0x6FB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB074u;
label_6fb074:
    // 0x6fb074: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6FB074u;
    {
        const bool branch_taken_0x6fb074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB074u;
        // 0x6fb078: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb074) {
            ctx->pc = 0x6FB0E4u;
            goto label_6fb0e4;
        }
    }
    ctx->pc = 0x6FB07Cu;
    // 0x6fb07c: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x6fb07cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6fb080: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x6FB080u;
    {
        const bool branch_taken_0x6fb080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB080u;
        // 0x6fb084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb080) {
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB088u;
    // 0x6fb088: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fb088u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fb08c: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6FB08Cu;
    {
        const bool branch_taken_0x6fb08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6fb08c) {
            ctx->pc = 0x6FB090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB08Cu;
            // 0x6fb090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB094u;
    // 0x6fb094: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6FB094u;
    {
        const bool branch_taken_0x6fb094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FB098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB094u;
        // 0x6fb098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb094) {
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB09Cu;
    // 0x6fb09c: 0xc1beca0  jal         func_6FB280
    ctx->pc = 0x6FB09Cu;
    SET_GPR_U32(ctx, 31, 0x6FB0A4u);
    ctx->pc = 0x6FB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB280u, 0x6FB09Cu, 0x6FB0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB0A4u;
label_6fb0a4:
    // 0x6fb0a4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fb0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fb0a8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fb0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fb0ac: 0x8c842a28  lw          $a0, 0x2A28($a0)
    ctx->pc = 0x6fb0acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A28u));
    // 0x6fb0b0: 0x24428198  addiu       $v0, $v0, -0x7E68
    ctx->pc = 0x6fb0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934936));
    // 0x6fb0b4: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x6fb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9381A8u));
    // 0x6fb0b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fb0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fb0bc: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x6fb0bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fb0c0: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FB0C0u;
    {
        const bool branch_taken_0x6fb0c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fb0c0) {
            ctx->pc = 0x6FB0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB0C0u;
            // 0x6fb0c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB0C8u;
    // 0x6fb0c8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x6fb0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x6fb0cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fb0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fb0d0: 0x8c842a2c  lw          $a0, 0x2A2C($a0)
    ctx->pc = 0x6fb0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A2Cu));
    // 0x6fb0d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fb0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fb0d8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x6fb0d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fb0dc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FB0DCu;
    {
        const bool branch_taken_0x6fb0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB0DCu;
        // 0x6fb0e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb0dc) {
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB0E4u;
label_6fb0e4:
    // 0x6fb0e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fb0e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fb0e8:
    // 0x6fb0e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fb0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb0ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fb0ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fb0f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB0F4u;
        // 0x6fb0f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB0FCu;
}
