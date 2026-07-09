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

// Function: sub_00412BD8
// Address: 0x412bd8 - 0x412c30
void sub_00412BD8_0x412bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412BD8_0x412bd8");
#endif

    switch (ctx->pc) {
        case 0x412bf4u: goto label_412bf4;
        case 0x412c10u: goto label_412c10;
        default: break;
    }

    ctx->pc = 0x412bd8u;

    // 0x412bd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x412bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x412bdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x412bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x412be0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x412be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x412be4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x412be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412be8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x412be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x412bec: 0xc1048f0  jal         func_4123C0
    ctx->pc = 0x412BECu;
    SET_GPR_U32(ctx, 31, 0x412BF4u);
    ctx->pc = 0x412BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412BECu;
    // 0x412bf0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4123C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4123C0u, 0x412BECu, 0x412BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412BF4u;
label_412bf4:
    // 0x412bf4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412bf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x412bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412bfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x412bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412c00: 0x24a54af8  addiu       $a1, $a1, 0x4AF8
    ctx->pc = 0x412c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19192));
    // 0x412c04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412c08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412C08u;
    SET_GPR_U32(ctx, 31, 0x412C10u);
    ctx->pc = 0x412C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412C08u;
    // 0x412c0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412C08u, 0x412C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412C10u;
label_412c10:
    // 0x412c10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x412c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x412c14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x412c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x412c18: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x412c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x412c1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x412c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412c20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x412c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412c24: 0x3e00008  jr          $ra
    ctx->pc = 0x412C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412C24u;
        // 0x412c28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412C2Cu;
    // 0x412c2c: 0x0  nop
    ctx->pc = 0x412c2cu;
    // NOP
}
