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

// Function: sub_005F3560
// Address: 0x5f3560 - 0x5f35c0
void sub_005F3560_0x5f3560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F3560_0x5f3560");
#endif

    switch (ctx->pc) {
        case 0x5f3578u: goto label_5f3578;
        case 0x5f35acu: goto label_5f35ac;
        default: break;
    }

    ctx->pc = 0x5f3560u;

    // 0x5f3560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f3560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f3564: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5f3564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3568: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f3568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f356c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f356cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f3570: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x5F3570u;
    SET_GPR_U32(ctx, 31, 0x5F3578u);
    ctx->pc = 0x5F3574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3570u;
    // 0x5f3574: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x5F3570u, 0x5F3578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3578u;
label_5f3578:
    // 0x5f3578: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x5f3578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5f357c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f357cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3580: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f3580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f3584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f3584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f3588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f358c: 0x34630102  ori         $v1, $v1, 0x102
    ctx->pc = 0x5f358cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)258);
    // 0x5f3590: 0xa0450030  sb          $a1, 0x30($v0)
    ctx->pc = 0x5f3590u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x5f3594: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5f3594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5f3598: 0xac5000c4  sw          $s0, 0xC4($v0)
    ctx->pc = 0x5f3598u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 16));
    // 0x5f359c: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x5f359cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x5f35a0: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x5f35a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x5f35a4: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x5F35A4u;
    SET_GPR_U32(ctx, 31, 0x5F35ACu);
    ctx->pc = 0x5F35A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F35A4u;
    // 0x5f35a8: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x5F35A4u, 0x5F35ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F35ACu;
label_5f35ac:
    // 0x5f35ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f35acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f35b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f35b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f35b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F35B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F35B4u;
        // 0x5f35b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F35B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F35BCu;
    // 0x5f35bc: 0x0  nop
    ctx->pc = 0x5f35bcu;
    // NOP
}
