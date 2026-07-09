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

// Function: sub_007D0BE0
// Address: 0x7d0be0 - 0x7d0c28
void sub_007D0BE0_0x7d0be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D0BE0_0x7d0be0");
#endif

    switch (ctx->pc) {
        case 0x7d0c0cu: goto label_7d0c0c;
        default: break;
    }

    ctx->pc = 0x7d0be0u;

    // 0x7d0be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d0be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d0be4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7d0be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d0be8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d0be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d0bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d0becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d0bf0: 0x8c820204  lw          $v0, 0x204($a0)
    ctx->pc = 0x7d0bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 516)));
    // 0x7d0bf4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D0BF4u;
    {
        const bool branch_taken_0x7d0bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7D0BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0BF4u;
        // 0x7d0bf8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0bf4) {
            ctx->pc = 0x7D0C18u;
            goto label_7d0c18;
        }
    }
    ctx->pc = 0x7D0BFCu;
    // 0x7d0bfc: 0x24900208  addiu       $s0, $a0, 0x208
    ctx->pc = 0x7d0bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 520));
    // 0x7d0c00: 0x24850214  addiu       $a1, $a0, 0x214
    ctx->pc = 0x7d0c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 532));
    // 0x7d0c04: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x7D0C04u;
    SET_GPR_U32(ctx, 31, 0x7D0C0Cu);
    ctx->pc = 0x7D0C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0C04u;
    // 0x7d0c08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x7D0C04u, 0x7D0C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0C0Cu;
label_7d0c0c:
    // 0x7d0c0c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7d0c0cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7d0c10: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x7d0c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x7d0c14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d0c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d0c18:
    // 0x7d0c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d0c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d0c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0C1Cu;
        // 0x7d0c20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0C24u;
    // 0x7d0c24: 0x0  nop
    ctx->pc = 0x7d0c24u;
    // NOP
}
