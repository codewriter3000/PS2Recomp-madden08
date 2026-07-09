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

// Function: FUN_0058e040
// Address: 0x58e040 - 0x58e094
void FUN_0058e040_0x58e040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058e040_0x58e040");
#endif

    switch (ctx->pc) {
        case 0x58e088u: goto label_58e088;
        default: break;
    }

    ctx->pc = 0x58e040u;

    // 0x58e040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58e044: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x58e044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x58e048: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x58e048u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x58e04c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e04cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58e050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58e054: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x58e054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e058: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x58e058u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x58e05c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x58e05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e060: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x58e060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x58e064: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x58e064u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x58e068: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x58e068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58e06c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x58e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x58e070: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x58e070u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x58e074: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x58e074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x58e078: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x58e078u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
    // 0x58e07c: 0x90e30008  lbu         $v1, 0x8($a3)
    ctx->pc = 0x58e07cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x58e080: 0xc163ab8  jal         func_58EAE0
    ctx->pc = 0x58E080u;
    SET_GPR_U32(ctx, 31, 0x58E088u);
    ctx->pc = 0x58E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E080u;
    // 0x58e084: 0xa043002c  sb          $v1, 0x2C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EAE0u, 0x58E080u, 0x58E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E088u;
label_58e088:
    // 0x58e088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58e088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58e08c: 0x3e00008  jr          $ra
    ctx->pc = 0x58E08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E08Cu;
        // 0x58e090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58E08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58E094u;
}
