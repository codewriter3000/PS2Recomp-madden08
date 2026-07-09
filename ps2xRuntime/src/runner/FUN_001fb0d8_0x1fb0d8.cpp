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

// Function: FUN_001fb0d8
// Address: 0x1fb0d8 - 0x1fb168
void FUN_001fb0d8_0x1fb0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fb0d8_0x1fb0d8");
#endif

    switch (ctx->pc) {
        case 0x1fb114u: goto label_1fb114;
        case 0x1fb134u: goto label_1fb134;
        case 0x1fb154u: goto label_1fb154;
        default: break;
    }

    ctx->pc = 0x1fb0d8u;

    // 0x1fb0d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fb0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fb0dc: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1fb0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fb0e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1fb0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1fb0e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1fb0e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb0e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fb0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb0ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1fb0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1fb0f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1fb0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb0f4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fb0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fb0f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fb0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fb0fc: 0x24a52680  addiu       $a1, $a1, 0x2680
    ctx->pc = 0x1fb0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9856));
    // 0x1fb100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb104: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fb104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fb108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fb10c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB10Cu;
    SET_GPR_U32(ctx, 31, 0x1FB114u);
    ctx->pc = 0x1FB110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB10Cu;
    // 0x1fb110: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB10Cu, 0x1FB114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB114u;
label_1fb114:
    // 0x1fb114: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FB114u;
    {
        const bool branch_taken_0x1fb114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb114) {
            ctx->pc = 0x1FB118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB114u;
            // 0x1fb118: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB158u;
            goto label_1fb158;
        }
    }
    ctx->pc = 0x1FB11Cu;
    // 0x1fb11c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fb11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fb120: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1fb120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb124: 0x24a52d88  addiu       $a1, $a1, 0x2D88
    ctx->pc = 0x1fb124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11656));
    // 0x1fb128: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1fb128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb12c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB12Cu;
    SET_GPR_U32(ctx, 31, 0x1FB134u);
    ctx->pc = 0x1FB130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB12Cu;
    // 0x1fb130: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB12Cu, 0x1FB134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB134u;
label_1fb134:
    // 0x1fb134: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB134u;
    {
        const bool branch_taken_0x1fb134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB134u;
        // 0x1fb138: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb134) {
            ctx->pc = 0x1FB158u;
            goto label_1fb158;
        }
    }
    ctx->pc = 0x1FB13Cu;
    // 0x1fb13c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fb13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fb140: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1fb140u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb144: 0x24a52dc0  addiu       $a1, $a1, 0x2DC0
    ctx->pc = 0x1fb144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11712));
    // 0x1fb148: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fb148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb14c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB14Cu;
    SET_GPR_U32(ctx, 31, 0x1FB154u);
    ctx->pc = 0x1FB150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB14Cu;
    // 0x1fb150: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB14Cu, 0x1FB154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB154u;
label_1fb154:
    // 0x1fb154: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1fb154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1fb158:
    // 0x1fb158: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fb158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb15c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fb15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb160: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB160u;
        // 0x1fb164: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB168u;
}
