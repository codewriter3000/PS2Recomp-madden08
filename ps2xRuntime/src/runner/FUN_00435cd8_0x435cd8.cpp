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

// Function: FUN_00435cd8
// Address: 0x435cd8 - 0x435d20
void FUN_00435cd8_0x435cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435cd8_0x435cd8");
#endif

    switch (ctx->pc) {
        case 0x435cfcu: goto label_435cfc;
        case 0x435d04u: goto label_435d04;
        default: break;
    }

    ctx->pc = 0x435cd8u;

    // 0x435cd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x435cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x435cdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x435cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x435ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435ce4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x435ce4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x435ce8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x435ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435cec: 0x8e0487c0  lw          $a0, -0x7840($s0)
    ctx->pc = 0x435cecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8887C0u));
    // 0x435cf0: 0x261087c0  addiu       $s0, $s0, -0x7840
    ctx->pc = 0x435cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936512));
    // 0x435cf4: 0xc10d68e  jal         func_435A38
    ctx->pc = 0x435CF4u;
    SET_GPR_U32(ctx, 31, 0x435CFCu);
    ctx->pc = 0x435CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435CF4u;
    // 0x435cf8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435A38u, 0x435CF4u, 0x435CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435CFCu;
label_435cfc:
    // 0x435cfc: 0xc10d68e  jal         func_435A38
    ctx->pc = 0x435CFCu;
    SET_GPR_U32(ctx, 31, 0x435D04u);
    ctx->pc = 0x435D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435CFCu;
    // 0x435d00: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435A38u, 0x435CFCu, 0x435D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435D04u;
label_435d04:
    // 0x435d04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x435d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x435d08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x435d08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x435d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435d10: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x435d10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x435d14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x435d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x435d18: 0x3e00008  jr          $ra
    ctx->pc = 0x435D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435D18u;
        // 0x435d1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435D20u;
}
