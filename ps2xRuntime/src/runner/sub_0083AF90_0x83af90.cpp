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

// Function: sub_0083AF90
// Address: 0x83af90 - 0x83afe8
void sub_0083AF90_0x83af90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083AF90_0x83af90");
#endif

    switch (ctx->pc) {
        case 0x83afa4u: goto label_83afa4;
        case 0x83afc8u: goto label_83afc8;
        default: break;
    }

    ctx->pc = 0x83af90u;

    // 0x83af90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83af90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83af94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83af94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83af98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83af98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83af9c: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83AF9Cu;
    SET_GPR_U32(ctx, 31, 0x83AFA4u);
    ctx->pc = 0x83AFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AF9Cu;
    // 0x83afa0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83AF9Cu, 0x83AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AFA4u;
label_83afa4:
    // 0x83afa4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x83afa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83afa8: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x83AFA8u;
    {
        const bool branch_taken_0x83afa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AFA8u;
        // 0x83afac: 0x2a034001  slti        $v1, $s0, 0x4001 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16385) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83afa8) {
            ctx->pc = 0x83AFD0u;
            goto label_83afd0;
        }
    }
    ctx->pc = 0x83AFB0u;
    // 0x83afb0: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x83afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x83afb4: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x83afb4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x83afb8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x83afb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x83afbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83afbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83afc0: 0xc20ea22  jal         func_83A888
    ctx->pc = 0x83AFC0u;
    SET_GPR_U32(ctx, 31, 0x83AFC8u);
    ctx->pc = 0x83AFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AFC0u;
    // 0x83afc4: 0xa4d000f8  sh          $s0, 0xF8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 248), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A888u, 0x83AFC0u, 0x83AFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AFC8u;
label_83afc8:
    // 0x83afc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83AFC8u;
    {
        const bool branch_taken_0x83afc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AFC8u;
        // 0x83afcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83afc8) {
            ctx->pc = 0x83AFD4u;
            goto label_83afd4;
        }
    }
    ctx->pc = 0x83AFD0u;
label_83afd0:
    // 0x83afd0: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x83afd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_83afd4:
    // 0x83afd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83afd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83afd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83afd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83afdc: 0x3e00008  jr          $ra
    ctx->pc = 0x83AFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AFDCu;
        // 0x83afe0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AFE4u;
    // 0x83afe4: 0x0  nop
    ctx->pc = 0x83afe4u;
    // NOP
}
