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

// Function: FUN_00754be8
// Address: 0x754be8 - 0x754c30
void FUN_00754be8_0x754be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00754be8_0x754be8");
#endif

    switch (ctx->pc) {
        case 0x754c10u: goto label_754c10;
        case 0x754c20u: goto label_754c20;
        default: break;
    }

    ctx->pc = 0x754be8u;

    // 0x754be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x754be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x754bec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x754becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x754bf0: 0x8c842d50  lw          $a0, 0x2D50($a0)
    ctx->pc = 0x754bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D50u));
    // 0x754bf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x754bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x754bf8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x754bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x754bfc: 0xc42c2d54  lwc1        $f12, 0x2D54($at)
    ctx->pc = 0x754bfcu;
    { uint32_t bits = FAST_READ32(0x912D54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x754c00: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x754c00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x754c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x754c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x754c08: 0xc1d5104  jal         func_754410
    ctx->pc = 0x754C08u;
    SET_GPR_U32(ctx, 31, 0x754C10u);
    ctx->pc = 0x754C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754C08u;
    // 0x754c0c: 0x26107218  addiu       $s0, $s0, 0x7218 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754410u, 0x754C08u, 0x754C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754C10u;
label_754c10:
    // 0x754c10: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x754c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x754c14: 0x3c050075  lui         $a1, 0x75
    ctx->pc = 0x754c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
    // 0x754c18: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x754C18u;
    SET_GPR_U32(ctx, 31, 0x754C20u);
    ctx->pc = 0x754C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754C18u;
    // 0x754c1c: 0x24a54be8  addiu       $a1, $a1, 0x4BE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x754C18u, 0x754C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754C20u;
label_754c20:
    // 0x754c20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x754c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x754c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x754c28: 0x3e00008  jr          $ra
    ctx->pc = 0x754C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C28u;
        // 0x754c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754C30u;
}
