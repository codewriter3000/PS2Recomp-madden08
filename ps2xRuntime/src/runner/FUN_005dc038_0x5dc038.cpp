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

// Function: FUN_005dc038
// Address: 0x5dc038 - 0x5dc070
void FUN_005dc038_0x5dc038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc038_0x5dc038");
#endif

    switch (ctx->pc) {
        case 0x5dc05cu: goto label_5dc05c;
        default: break;
    }

    ctx->pc = 0x5dc038u;

    // 0x5dc038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc03c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc040: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc044: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc04c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc050: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc054: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC054u;
    SET_GPR_U32(ctx, 31, 0x5DC05Cu);
    ctx->pc = 0x5DC058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC054u;
    // 0x5dc058: 0x90840021  lbu         $a0, 0x21($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC054u, 0x5DC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC05Cu;
label_5dc05c:
    // 0x5dc05c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc060: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc068: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC068u;
        // 0x5dc06c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC070u;
}
