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

// Function: sub_006EA2A8
// Address: 0x6ea2a8 - 0x6ea300
void sub_006EA2A8_0x6ea2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA2A8_0x6ea2a8");
#endif

    switch (ctx->pc) {
        case 0x6ea2c0u: goto label_6ea2c0;
        case 0x6ea2c8u: goto label_6ea2c8;
        case 0x6ea2d8u: goto label_6ea2d8;
        case 0x6ea2ecu: goto label_6ea2ec;
        default: break;
    }

    ctx->pc = 0x6ea2a8u;

    // 0x6ea2a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ea2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ea2ac: 0x2405048d  addiu       $a1, $zero, 0x48D
    ctx->pc = 0x6ea2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1165));
    // 0x6ea2b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ea2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ea2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ea2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ea2b8: 0xc148b6c  jal         func_522DB0
    ctx->pc = 0x6EA2B8u;
    SET_GPR_U32(ctx, 31, 0x6EA2C0u);
    ctx->pc = 0x6EA2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA2B8u;
    // 0x6ea2bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522DB0u, 0x6EA2B8u, 0x6EA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA2C0u;
label_6ea2c0:
    // 0x6ea2c0: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x6EA2C0u;
    SET_GPR_U32(ctx, 31, 0x6EA2C8u);
    ctx->pc = 0x6EA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA2C0u;
    // 0x6ea2c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x6EA2C0u, 0x6EA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA2C8u;
label_6ea2c8:
    // 0x6ea2c8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6ea2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6ea2cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ea2ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6ea2d0: 0xc1ebcfe  jal         func_7AF3F8
    ctx->pc = 0x6EA2D0u;
    SET_GPR_U32(ctx, 31, 0x6EA2D8u);
    ctx->pc = 0x6EA2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA2D0u;
    // 0x6ea2d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3F8u, 0x6EA2D0u, 0x6EA2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA2D8u;
label_6ea2d8:
    // 0x6ea2d8: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x6ea2d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x6ea2dc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6ea2dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6ea2e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ea2e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6ea2e4: 0xc1ebcee  jal         func_7AF3B8
    ctx->pc = 0x6EA2E4u;
    SET_GPR_U32(ctx, 31, 0x6EA2ECu);
    ctx->pc = 0x6EA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA2E4u;
    // 0x6ea2e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3B8u, 0x6EA2E4u, 0x6EA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA2ECu;
label_6ea2ec:
    // 0x6ea2ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ea2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ea2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA2F4u;
        // 0x6ea2f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA2FCu;
    // 0x6ea2fc: 0x0  nop
    ctx->pc = 0x6ea2fcu;
    // NOP
}
