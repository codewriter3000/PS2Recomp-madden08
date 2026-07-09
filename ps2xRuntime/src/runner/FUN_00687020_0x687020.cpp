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

// Function: FUN_00687020
// Address: 0x687020 - 0x687060
void FUN_00687020_0x687020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00687020_0x687020");
#endif

    ctx->pc = 0x687020u;

    // 0x687020: 0x3c0145ee  lui         $at, 0x45EE
    ctx->pc = 0x687020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17902 << 16));
    // 0x687024: 0x34212000  ori         $at, $at, 0x2000
    ctx->pc = 0x687024u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8192);
    // 0x687028: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x687028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68702c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68702Cu;
    {
        const bool branch_taken_0x68702c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x68702c) {
            ctx->pc = 0x68703Cu;
            goto label_68703c;
        }
    }
    ctx->pc = 0x687034u;
    // 0x687034: 0x3c0144d2  lui         $at, 0x44D2
    ctx->pc = 0x687034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17618 << 16));
    // 0x687038: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x687038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_68703c:
    // 0x68703c: 0x3c0144a2  lui         $at, 0x44A2
    ctx->pc = 0x68703cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17570 << 16));
    // 0x687040: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x687040u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x687044: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x687044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x687048: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x687048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x68704c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x68704cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x687050: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x687050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x687054: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x687054u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x687058: 0x3e00008  jr          $ra
    ctx->pc = 0x687058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687058u;
        // 0x68705c: 0xe4a20004  swc1        $f2, 0x4($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687060u;
}
