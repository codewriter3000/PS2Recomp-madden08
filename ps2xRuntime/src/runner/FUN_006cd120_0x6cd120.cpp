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

// Function: FUN_006cd120
// Address: 0x6cd120 - 0x6cd190
void FUN_006cd120_0x6cd120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cd120_0x6cd120");
#endif

    switch (ctx->pc) {
        case 0x6cd138u: goto label_6cd138;
        case 0x6cd170u: goto label_6cd170;
        default: break;
    }

    ctx->pc = 0x6cd120u;

    // 0x6cd120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6cd120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6cd124: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6cd124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6cd128: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cd128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd12c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cd12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cd130: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6CD130u;
    SET_GPR_U32(ctx, 31, 0x6CD138u);
    ctx->pc = 0x6CD134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD130u;
    // 0x6cd134: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6CD130u, 0x6CD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD138u;
label_6cd138:
    // 0x6cd138: 0x3c074d41  lui         $a3, 0x4D41
    ctx->pc = 0x6cd138u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19777 << 16));
    // 0x6cd13c: 0x3c03594a  lui         $v1, 0x594A
    ctx->pc = 0x6cd13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22858 << 16));
    // 0x6cd140: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6cd140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6cd144: 0x34e74749  ori         $a3, $a3, 0x4749
    ctx->pc = 0x6cd144u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18249);
    // 0x6cd148: 0x34634e49  ori         $v1, $v1, 0x4E49
    ctx->pc = 0x6cd148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20041);
    // 0x6cd14c: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6cd14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6cd150: 0x1204000a  beq         $s0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6CD150u;
    {
        const bool branch_taken_0x6cd150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x6CD154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD150u;
        // 0x6cd154: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd150) {
            ctx->pc = 0x6CD17Cu;
            goto label_6cd17c;
        }
    }
    ctx->pc = 0x6CD158u;
    // 0x6cd158: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cd158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cd15c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6cd15cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd160: 0x24a585c0  addiu       $a1, $a1, -0x7A40
    ctx->pc = 0x6cd160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936000));
    // 0x6cd164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cd164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd168: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CD168u;
    SET_GPR_U32(ctx, 31, 0x6CD170u);
    ctx->pc = 0x6CD16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD168u;
    // 0x6cd16c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CD168u, 0x6CD170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD170u;
label_6cd170:
    // 0x6cd170: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6cd170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6cd174: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6CD174u;
    {
        const bool branch_taken_0x6cd174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6cd174) {
            ctx->pc = 0x6CD178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CD174u;
            // 0x6cd178: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CD17Cu;
            goto label_6cd17c;
        }
    }
    ctx->pc = 0x6CD17Cu;
label_6cd17c:
    // 0x6cd17c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6cd17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cd180: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6cd180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cd184: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cd184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd188: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD188u;
        // 0x6cd18c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD190u;
}
