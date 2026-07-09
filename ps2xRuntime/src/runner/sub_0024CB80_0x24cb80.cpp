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

// Function: sub_0024CB80
// Address: 0x24cb80 - 0x24cbd0
void sub_0024CB80_0x24cb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CB80_0x24cb80");
#endif

    switch (ctx->pc) {
        case 0x24cb98u: goto label_24cb98;
        case 0x24cba4u: goto label_24cba4;
        case 0x24cbb8u: goto label_24cbb8;
        default: break;
    }

    ctx->pc = 0x24cb80u;

    // 0x24cb80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24cb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24cb84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24cb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24cb88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24cb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24cb8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24cb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24cb90: 0xc0932be  jal         func_24CAF8
    ctx->pc = 0x24CB90u;
    SET_GPR_U32(ctx, 31, 0x24CB98u);
    ctx->pc = 0x24CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB90u;
    // 0x24cb94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CAF8u, 0x24CB90u, 0x24CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CB98u;
label_24cb98:
    // 0x24cb98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24cb98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cb9c: 0xc0932d2  jal         func_24CB48
    ctx->pc = 0x24CB9Cu;
    SET_GPR_U32(ctx, 31, 0x24CBA4u);
    ctx->pc = 0x24CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB9Cu;
    // 0x24cba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CB48u, 0x24CB9Cu, 0x24CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CBA4u;
label_24cba4:
    // 0x24cba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24cba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cba8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24cba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cbac: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x24cbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x24cbb0: 0xc0a13c6  jal         func_284F18
    ctx->pc = 0x24CBB0u;
    SET_GPR_U32(ctx, 31, 0x24CBB8u);
    ctx->pc = 0x24CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CBB0u;
    // 0x24cbb4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F18u, 0x24CBB0u, 0x24CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CBB8u;
label_24cbb8:
    // 0x24cbb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24cbb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24cbbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24cbbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24cbc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24cbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24cbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x24CBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CBC4u;
        // 0x24cbc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CBCCu;
    // 0x24cbcc: 0x0  nop
    ctx->pc = 0x24cbccu;
    // NOP
}
