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

// Function: FUN_005b1100
// Address: 0x5b1100 - 0x5b1140
void FUN_005b1100_0x5b1100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b1100_0x5b1100");
#endif

    switch (ctx->pc) {
        case 0x5b1124u: goto label_5b1124;
        default: break;
    }

    ctx->pc = 0x5b1100u;

    // 0x5b1100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b1100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b1104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b1104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b1108: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b1108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b110c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b110cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b1110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b1114: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5b1114u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5b1118: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5b1118u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5b111c: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x5B111Cu;
    SET_GPR_U32(ctx, 31, 0x5B1124u);
    ctx->pc = 0x5B1120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B111Cu;
    // 0x5b1120: 0xa20200ac  sb          $v0, 0xAC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x5B111Cu, 0x5B1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1124u;
label_5b1124:
    // 0x5b1124: 0xe61400b4  swc1        $f20, 0xB4($s0)
    ctx->pc = 0x5b1124u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 180), bits); }
    // 0x5b1128: 0xae0200b0  sw          $v0, 0xB0($s0)
    ctx->pc = 0x5b1128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 2));
    // 0x5b112c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b112cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b1130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b1130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b1134: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5b1134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b1138: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1138u;
        // 0x5b113c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1140u;
}
