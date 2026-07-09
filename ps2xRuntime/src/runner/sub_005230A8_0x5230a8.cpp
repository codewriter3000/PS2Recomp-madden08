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

// Function: sub_005230A8
// Address: 0x5230a8 - 0x523108
void sub_005230A8_0x5230a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005230A8_0x5230a8");
#endif

    switch (ctx->pc) {
        case 0x5230d0u: goto label_5230d0;
        default: break;
    }

    ctx->pc = 0x5230a8u;

    // 0x5230a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5230a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5230ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5230acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5230b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5230b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5230b4: 0x8c830098  lw          $v1, 0x98($a0)
    ctx->pc = 0x5230b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x5230b8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5230B8u;
    {
        const bool branch_taken_0x5230b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5230BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5230B8u;
        // 0x5230bc: 0x2482004c  addiu       $v0, $a0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5230b8) {
            ctx->pc = 0x5230D8u;
            goto label_5230d8;
        }
    }
    ctx->pc = 0x5230C0u;
    // 0x5230c0: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5230C0u;
    {
        const bool branch_taken_0x5230c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5230C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5230C0u;
        // 0x5230c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5230c0) {
            ctx->pc = 0x5230FCu;
            goto label_5230fc;
        }
    }
    ctx->pc = 0x5230C8u;
    // 0x5230c8: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x5230C8u;
    SET_GPR_U32(ctx, 31, 0x5230D0u);
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x5230C8u, 0x5230D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5230D0u;
label_5230d0:
    // 0x5230d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5230D0u;
    {
        const bool branch_taken_0x5230d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5230D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5230D0u;
        // 0x5230d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5230d0) {
            ctx->pc = 0x5230FCu;
            goto label_5230fc;
        }
    }
    ctx->pc = 0x5230D8u;
label_5230d8:
    // 0x5230d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5230d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5230dc: 0x0  nop
    ctx->pc = 0x5230dcu;
    // NOP
    // 0x5230e0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x5230e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5230e4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5230e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5230e8: 0xe4800058  swc1        $f0, 0x58($a0)
    ctx->pc = 0x5230e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
    // 0x5230ec: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x5230ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
    // 0x5230f0: 0xe480004c  swc1        $f0, 0x4C($a0)
    ctx->pc = 0x5230f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
    // 0x5230f4: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x5230f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x5230f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5230f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5230fc:
    // 0x5230fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5230FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5230FCu;
        // 0x523100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5230FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523104u;
    // 0x523104: 0x0  nop
    ctx->pc = 0x523104u;
    // NOP
}
