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

// Function: sub_00356BC0
// Address: 0x356bc0 - 0x356c18
void sub_00356BC0_0x356bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00356BC0_0x356bc0");
#endif

    switch (ctx->pc) {
        case 0x356bfcu: goto label_356bfc;
        case 0x356c04u: goto label_356c04;
        default: break;
    }

    ctx->pc = 0x356bc0u;

    // 0x356bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x356bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x356bc4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x356bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x356bc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x356bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x356bcc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x356bccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x356bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x356bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x356bd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x356bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356bd8: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x356bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x356bdc: 0x24c6fdf0  addiu       $a2, $a2, -0x210
    ctx->pc = 0x356bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966768));
    // 0x356be0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x356be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x356be4: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x356be4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
    // 0x356be8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x356be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356bec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x356becu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356bf0: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x356bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x356bf4: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x356BF4u;
    SET_GPR_U32(ctx, 31, 0x356BFCu);
    ctx->pc = 0x356BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356BF4u;
    // 0x356bf8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x356BF4u, 0x356BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356BFCu;
label_356bfc:
    // 0x356bfc: 0xc0fc894  jal         func_3F2250
    ctx->pc = 0x356BFCu;
    SET_GPR_U32(ctx, 31, 0x356C04u);
    ctx->pc = 0x356C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356BFCu;
    // 0x356c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2250u, 0x356BFCu, 0x356C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356C04u;
label_356c04:
    // 0x356c04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x356c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x356c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x356c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x356c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x356C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x356C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356C0Cu;
        // 0x356c10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x356C14u;
    // 0x356c14: 0x0  nop
    ctx->pc = 0x356c14u;
    // NOP
}
