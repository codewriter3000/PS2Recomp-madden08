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

// Function: sub_0040CF40
// Address: 0x40cf40 - 0x40cfa8
void sub_0040CF40_0x40cf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040CF40_0x40cf40");
#endif

    switch (ctx->pc) {
        case 0x40cf50u: goto label_40cf50;
        case 0x40cf88u: goto label_40cf88;
        default: break;
    }

    ctx->pc = 0x40cf40u;

    // 0x40cf40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40cf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40cf44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40cf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40cf48: 0xc158650  jal         func_561940
    ctx->pc = 0x40CF48u;
    SET_GPR_U32(ctx, 31, 0x40CF50u);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x40CF48u, 0x40CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF50u;
label_40cf50:
    // 0x40cf50: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x40cf50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x40cf54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40cf54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40cf58: 0x3c030041  lui         $v1, 0x41
    ctx->pc = 0x40cf58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65 << 16));
    // 0x40cf5c: 0x3c050041  lui         $a1, 0x41
    ctx->pc = 0x40cf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65 << 16));
    // 0x40cf60: 0x3c060041  lui         $a2, 0x41
    ctx->pc = 0x40cf60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65 << 16));
    // 0x40cf64: 0x2463ce10  addiu       $v1, $v1, -0x31F0
    ctx->pc = 0x40cf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954512));
    // 0x40cf68: 0x24a5ce38  addiu       $a1, $a1, -0x31C8
    ctx->pc = 0x40cf68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954552));
    // 0x40cf6c: 0x24c6ced0  addiu       $a2, $a2, -0x3130
    ctx->pc = 0x40cf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954704));
    // 0x40cf70: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x40cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x40cf74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40cf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cf78: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x40cf78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x40cf7c: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x40cf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x40cf80: 0xc158658  jal         func_561960
    ctx->pc = 0x40CF80u;
    SET_GPR_U32(ctx, 31, 0x40CF88u);
    ctx->pc = 0x40CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF80u;
    // 0x40cf84: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x40CF80u, 0x40CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF88u;
label_40cf88:
    // 0x40cf88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40cf88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40cf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x40CF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CF8Cu;
        // 0x40cf90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40CF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40CF94u;
    // 0x40cf94: 0x0  nop
    ctx->pc = 0x40cf94u;
    // NOP
    // 0x40cf98: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40cf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x40CF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CF9Cu;
        // 0x40cfa0: 0x9062011a  lbu         $v0, 0x11A($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 282)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40CF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40CFA4u;
    // 0x40cfa4: 0x0  nop
    ctx->pc = 0x40cfa4u;
    // NOP
}
