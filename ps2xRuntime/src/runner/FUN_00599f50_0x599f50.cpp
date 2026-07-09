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

// Function: FUN_00599f50
// Address: 0x599f50 - 0x599fa0
void FUN_00599f50_0x599f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00599f50_0x599f50");
#endif

    switch (ctx->pc) {
        case 0x599f60u: goto label_599f60;
        case 0x599f94u: goto label_599f94;
        default: break;
    }

    ctx->pc = 0x599f50u;

    // 0x599f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x599f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x599f54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599f58: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x599F58u;
    SET_GPR_U32(ctx, 31, 0x599F60u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x599F58u, 0x599F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599F60u;
label_599f60:
    // 0x599f60: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x599f60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x599f64: 0x27859758  addiu       $a1, $gp, -0x68A8
    ctx->pc = 0x599f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940504));
    // 0x599f68: 0xa3829760  sb          $v0, -0x68A0($gp)
    ctx->pc = 0x599f68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940512), (uint8_t)GPR_U32(ctx, 2));
    // 0x599f6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x599f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599f70: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x599f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x599f74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x599f74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x599f78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x599f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x599f7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x599f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x599f80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x599f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x599f84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x599f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x599f88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x599f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x599f8c: 0xc11db34  jal         func_476CD0
    ctx->pc = 0x599F8Cu;
    SET_GPR_U32(ctx, 31, 0x599F94u);
    ctx->pc = 0x599F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599F8Cu;
    // 0x599f90: 0xe46000b8  swc1        $f0, 0xB8($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x476CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476CD0u, 0x599F8Cu, 0x599F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599F94u;
label_599f94:
    // 0x599f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599f98: 0x3e00008  jr          $ra
    ctx->pc = 0x599F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599F98u;
        // 0x599f9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599FA0u;
}
