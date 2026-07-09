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

// Function: sub_004481A8
// Address: 0x4481a8 - 0x448208
void sub_004481A8_0x4481a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004481A8_0x4481a8");
#endif

    switch (ctx->pc) {
        case 0x4481ccu: goto label_4481cc;
        default: break;
    }

    ctx->pc = 0x4481a8u;

    // 0x4481a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4481a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4481ac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4481acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4481b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4481b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4481b4: 0x24420f78  addiu       $v0, $v0, 0xF78
    ctx->pc = 0x4481b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3960));
    // 0x4481b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4481b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4481bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4481bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4481c0: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x4481c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4481c4: 0xc0d767c  jal         func_35D9F0
    ctx->pc = 0x4481C4u;
    SET_GPR_U32(ctx, 31, 0x4481CCu);
    ctx->pc = 0x4481C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4481C4u;
    // 0x4481c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D9F0u, 0x4481C4u, 0x4481CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4481CCu;
label_4481cc:
    // 0x4481cc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4481ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4481d0: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x4481d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x4481d4: 0x246302c0  addiu       $v1, $v1, 0x2C0
    ctx->pc = 0x4481d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 704));
    // 0x4481d8: 0x248402e8  addiu       $a0, $a0, 0x2E8
    ctx->pc = 0x4481d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 744));
    // 0x4481dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4481dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x4481e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4481e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4481e4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x4481e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x4481e8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x4481e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x4481ec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4481ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4481f0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x4481f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x4481f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4481f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4481f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4481f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4481fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4481FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4481FCu;
        // 0x448200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4481FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448204u;
    // 0x448204: 0x0  nop
    ctx->pc = 0x448204u;
    // NOP
}
