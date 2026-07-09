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

// Function: FUN_0054cea8
// Address: 0x54cea8 - 0x54cf08
void FUN_0054cea8_0x54cea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054cea8_0x54cea8");
#endif

    switch (ctx->pc) {
        case 0x54cebcu: goto label_54cebc;
        case 0x54cedcu: goto label_54cedc;
        case 0x54cee8u: goto label_54cee8;
        default: break;
    }

    ctx->pc = 0x54cea8u;

    // 0x54cea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x54cea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54ceac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54ceacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54ceb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54ceb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54ceb4: 0xc147480  jal         func_51D200
    ctx->pc = 0x54CEB4u;
    SET_GPR_U32(ctx, 31, 0x54CEBCu);
    ctx->pc = 0x54CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CEB4u;
    // 0x54ceb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x54CEB4u, 0x54CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CEBCu;
label_54cebc:
    // 0x54cebc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54CEBCu;
    {
        const bool branch_taken_0x54cebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54cebc) {
            ctx->pc = 0x54CED4u;
            goto label_54ced4;
        }
    }
    ctx->pc = 0x54CEC4u;
    // 0x54cec4: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x54cec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cec8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x54cec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x54cecc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x54CECCu;
    {
        const bool branch_taken_0x54cecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CECCu;
        // 0x54ced0: 0xc44101b4  lwc1        $f1, 0x1B4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cecc) {
            ctx->pc = 0x54CEF4u;
            goto label_54cef4;
        }
    }
    ctx->pc = 0x54CED4u;
label_54ced4:
    // 0x54ced4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54CED4u;
    SET_GPR_U32(ctx, 31, 0x54CEDCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54CED4u, 0x54CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CEDCu;
label_54cedc:
    // 0x54cedc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54cedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cee0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54CEE0u;
    SET_GPR_U32(ctx, 31, 0x54CEE8u);
    ctx->pc = 0x54CEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CEE0u;
    // 0x54cee4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54CEE0u, 0x54CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CEE8u;
label_54cee8:
    // 0x54cee8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x54cee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ceec: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x54ceecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54cef0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x54cef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_54cef4:
    // 0x54cef4: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x54cef4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x54cef8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54cef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54cefc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54cefcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54cf00: 0x3e00008  jr          $ra
    ctx->pc = 0x54CF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CF00u;
        // 0x54cf04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54CF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54CF08u;
}
