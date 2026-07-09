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

// Function: sub_00551268
// Address: 0x551268 - 0x5512e0
void sub_00551268_0x551268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00551268_0x551268");
#endif

    switch (ctx->pc) {
        case 0x5512a8u: goto label_5512a8;
        case 0x5512b4u: goto label_5512b4;
        default: break;
    }

    ctx->pc = 0x551268u;

    // 0x551268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x551268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55126c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55126cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x551270: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x551270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551278: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x551278u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x55127c: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x55127cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x551280: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x551280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x551284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551288: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x551288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x55128c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x55128cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x551290: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x551290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x551294: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x551294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x551298: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x551298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x55129c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x55129cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x5512a0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5512A0u;
    SET_GPR_U32(ctx, 31, 0x5512A8u);
    ctx->pc = 0x5512A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5512A0u;
    // 0x5512a4: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5512A0u, 0x5512A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5512A8u;
label_5512a8:
    // 0x5512a8: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x5512a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x5512ac: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5512ACu;
    SET_GPR_U32(ctx, 31, 0x5512B4u);
    ctx->pc = 0x5512B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5512ACu;
    // 0x5512b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5512ACu, 0x5512B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5512B4u;
label_5512b4:
    // 0x5512b4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5512b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5512b8: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x5512b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5512bc: 0xa2020037  sb          $v0, 0x37($s0)
    ctx->pc = 0x5512bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 2));
    // 0x5512c0: 0xa2000034  sb          $zero, 0x34($s0)
    ctx->pc = 0x5512c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x5512c4: 0xa2000035  sb          $zero, 0x35($s0)
    ctx->pc = 0x5512c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x5512c8: 0xa2020036  sb          $v0, 0x36($s0)
    ctx->pc = 0x5512c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 2));
    // 0x5512cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5512ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5512d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5512d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5512d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5512D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5512D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5512D4u;
        // 0x5512d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5512D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5512DCu;
    // 0x5512dc: 0x0  nop
    ctx->pc = 0x5512dcu;
    // NOP
}
