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

// Function: FUN_006a38c8
// Address: 0x6a38c8 - 0x6a3940
void FUN_006a38c8_0x6a38c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a38c8_0x6a38c8");
#endif

    switch (ctx->pc) {
        case 0x6a38e4u: goto label_6a38e4;
        case 0x6a3908u: goto label_6a3908;
        case 0x6a3924u: goto label_6a3924;
        default: break;
    }

    ctx->pc = 0x6a38c8u;

    // 0x6a38c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a38c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a38cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a38ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a38d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a38d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a38d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a38d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a38d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6a38d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a38dc: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6A38DCu;
    SET_GPR_U32(ctx, 31, 0x6A38E4u);
    ctx->pc = 0x6A38E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A38DCu;
    // 0x6a38e0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6A38DCu, 0x6A38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A38E4u;
label_6a38e4:
    // 0x6a38e4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6a38e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a38e8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A38E8u;
    {
        const bool branch_taken_0x6a38e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A38ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A38E8u;
        // 0x6a38ec: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a38e8) {
            ctx->pc = 0x6A392Cu;
            goto label_6a392c;
        }
    }
    ctx->pc = 0x6A38F0u;
    // 0x6a38f0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6a38f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6a38f4: 0x24a50a30  addiu       $a1, $a1, 0xA30
    ctx->pc = 0x6a38f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2608));
    // 0x6a38f8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6a38f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6a38fc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6a38fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6a3900: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A3900u;
    SET_GPR_U32(ctx, 31, 0x6A3908u);
    ctx->pc = 0x6A3904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3900u;
    // 0x6a3904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A3900u, 0x6A3908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3908u;
label_6a3908:
    // 0x6a3908: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6a3908u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a390c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a390cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a3910: 0x24a50a58  addiu       $a1, $a1, 0xA58
    ctx->pc = 0x6a3910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2648));
    // 0x6a3914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a3914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3918: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x6a3918u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6a391c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A391Cu;
    SET_GPR_U32(ctx, 31, 0x6A3924u);
    ctx->pc = 0x6A3920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A391Cu;
    // 0x6a3920: 0x24070024  addiu       $a3, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A391Cu, 0x6A3924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3924u;
label_6a3924:
    // 0x6a3924: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6a3924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a3928: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x6a3928u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_6a392c:
    // 0x6a392c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a392cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3930: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a3930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a3934: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a3934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a3938: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3938u;
        // 0x6a393c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3940u;
}
