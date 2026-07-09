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

// Function: sub_00574E40
// Address: 0x574e40 - 0x574e98
void sub_00574E40_0x574e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00574E40_0x574e40");
#endif

    switch (ctx->pc) {
        case 0x574e54u: goto label_574e54;
        default: break;
    }

    ctx->pc = 0x574e40u;

    // 0x574e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x574e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x574e44: 0x24a401b0  addiu       $a0, $a1, 0x1B0
    ctx->pc = 0x574e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x574e48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x574e4c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x574E4Cu;
    SET_GPR_U32(ctx, 31, 0x574E54u);
    ctx->pc = 0x574E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574E4Cu;
    // 0x574e50: 0x24c501b0  addiu       $a1, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x574E4Cu, 0x574E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574E54u;
label_574e54:
    // 0x574e54: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x574e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x574e58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x574e58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x574e5c: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x574e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x574e60: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x574e60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x574e64: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x574e64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x574e68: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x574e68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x574e6c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x574e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x574e70: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x574e70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x574e74: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x574e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x574e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x574e7c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x574e7cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x574e80: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x574e80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x574e84: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x574e84u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x574e88: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x574e88u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x574e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x574E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574E8Cu;
        // 0x574e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574E94u;
    // 0x574e94: 0x0  nop
    ctx->pc = 0x574e94u;
    // NOP
}
