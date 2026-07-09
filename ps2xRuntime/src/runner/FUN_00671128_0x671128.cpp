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

// Function: FUN_00671128
// Address: 0x671128 - 0x6711b0
void FUN_00671128_0x671128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00671128_0x671128");
#endif

    switch (ctx->pc) {
        case 0x671150u: goto label_671150;
        case 0x671170u: goto label_671170;
        case 0x67119cu: goto label_67119c;
        default: break;
    }

    ctx->pc = 0x671128u;

    // 0x671128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x671128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67112c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67112cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x671130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x671130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x671134: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x671134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x671138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67113c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x67113cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x671140: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x671140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x671144: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x671144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x671148: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x671148u;
    SET_GPR_U32(ctx, 31, 0x671150u);
    ctx->pc = 0x67114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671148u;
    // 0x67114c: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x671148u, 0x671150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671150u;
label_671150:
    // 0x671150: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x671150u;
    {
        const bool branch_taken_0x671150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x671150) {
            ctx->pc = 0x671154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x671150u;
            // 0x671154: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6711A0u;
            goto label_6711a0;
        }
    }
    ctx->pc = 0x671158u;
    // 0x671158: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x671158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x67115c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x67115cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x671160: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x671160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x671164: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x671164u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x671168: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x671168u;
    SET_GPR_U32(ctx, 31, 0x671170u);
    ctx->pc = 0x67116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671168u;
    // 0x67116c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x671168u, 0x671170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671170u;
label_671170:
    // 0x671170: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x671170u;
    {
        const bool branch_taken_0x671170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x671174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671170u;
        // 0x671174: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671170) {
            ctx->pc = 0x6711A0u;
            goto label_6711a0;
        }
    }
    ctx->pc = 0x671178u;
    // 0x671178: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x671178u;
    {
        const bool branch_taken_0x671178 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671178u;
        // 0x67117c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671178) {
            ctx->pc = 0x6711A4u;
            goto label_6711a4;
        }
    }
    ctx->pc = 0x671180u;
    // 0x671180: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x671180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x671184: 0x3c054c42  lui         $a1, 0x4C42
    ctx->pc = 0x671184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19522 << 16));
    // 0x671188: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x671188u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x67118c: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x67118cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x671190: 0x34a54154  ori         $a1, $a1, 0x4154
    ctx->pc = 0x671190u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
    // 0x671194: 0xc19ba84  jal         func_66EA10
    ctx->pc = 0x671194u;
    SET_GPR_U32(ctx, 31, 0x67119Cu);
    ctx->pc = 0x671198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671194u;
    // 0x671198: 0x34c64654  ori         $a2, $a2, 0x4654 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18004);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EA10u, 0x671194u, 0x67119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67119Cu;
label_67119c:
    // 0x67119c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x67119cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6711a0:
    // 0x6711a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6711a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6711a4:
    // 0x6711a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6711a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6711a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6711A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6711ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6711A8u;
        // 0x6711ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6711A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6711B0u;
}
