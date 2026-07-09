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

// Function: sub_00677380
// Address: 0x677380 - 0x6773f0
void sub_00677380_0x677380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00677380_0x677380");
#endif

    switch (ctx->pc) {
        case 0x6773acu: goto label_6773ac;
        case 0x6773d0u: goto label_6773d0;
        default: break;
    }

    ctx->pc = 0x677380u;

    // 0x677380: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x677380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x677384: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x677384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x677388: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x677388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x67738c: 0x24a57328  addiu       $a1, $a1, 0x7328
    ctx->pc = 0x67738cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29480));
    // 0x677390: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x677390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x677394: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x677394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677398: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x677398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x67739c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67739cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6773a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6773a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6773a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6773A4u;
    SET_GPR_U32(ctx, 31, 0x6773ACu);
    ctx->pc = 0x6773A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6773A4u;
    // 0x6773a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6773A4u, 0x6773ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6773ACu;
label_6773ac:
    // 0x6773ac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6773ACu;
    {
        const bool branch_taken_0x6773ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6773B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6773ACu;
        // 0x6773b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6773ac) {
            ctx->pc = 0x6773DCu;
            goto label_6773dc;
        }
    }
    ctx->pc = 0x6773B4u;
    // 0x6773b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6773b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6773b8: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6773b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6773bc: 0x24a57350  addiu       $a1, $a1, 0x7350
    ctx->pc = 0x6773bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29520));
    // 0x6773c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6773c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6773c4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6773c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6773c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6773C8u;
    SET_GPR_U32(ctx, 31, 0x6773D0u);
    ctx->pc = 0x6773CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6773C8u;
    // 0x6773cc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6773C8u, 0x6773D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6773D0u;
label_6773d0:
    // 0x6773d0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6773d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6773d4: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x6773d4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6773d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6773d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6773dc:
    // 0x6773dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6773dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6773e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6773e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6773e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6773E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6773E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6773E4u;
        // 0x6773e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6773E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6773ECu;
    // 0x6773ec: 0x0  nop
    ctx->pc = 0x6773ecu;
    // NOP
}
