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

// Function: sub_006BE970
// Address: 0x6be970 - 0x6be9d0
void sub_006BE970_0x6be970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BE970_0x6be970");
#endif

    switch (ctx->pc) {
        case 0x6be9b0u: goto label_6be9b0;
        case 0x6be9bcu: goto label_6be9bc;
        default: break;
    }

    ctx->pc = 0x6be970u;

    // 0x6be970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6be970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6be974: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6be974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6be978: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6be978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6be97c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6be97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6be980: 0x2483c7f8  addiu       $v1, $a0, -0x3808
    ctx->pc = 0x6be980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952952));
    // 0x6be984: 0xac80c7f8  sw          $zero, -0x3808($a0)
    ctx->pc = 0x6be984u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C7F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86C7F8u, _value); } while (0);
    // 0x6be988: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6be988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6be98c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6be98cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6be990: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6be990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be994: 0x24a556a8  addiu       $a1, $a1, 0x56A8
    ctx->pc = 0x6be994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22184));
    // 0x6be998: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6be998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be99c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6be99cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be9a0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6be9a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86C800u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86C800u, _value); } while (0);
    // 0x6be9a4: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x6be9a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C7FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C7FCu, _value); } while (0);
    // 0x6be9a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BE9A8u;
    SET_GPR_U32(ctx, 31, 0x6BE9B0u);
    ctx->pc = 0x6BE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE9A8u;
    // 0x6be9ac: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BE9A8u, 0x6BE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE9B0u;
label_6be9b0:
    // 0x6be9b0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6be9b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6be9b4: 0xc1b7398  jal         func_6DCE60
    ctx->pc = 0x6BE9B4u;
    SET_GPR_U32(ctx, 31, 0x6BE9BCu);
    ctx->pc = 0x6BE9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE9B4u;
    // 0x6be9b8: 0xaf83ba5c  sw          $v1, -0x45A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949468), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE60u, 0x6BE9B4u, 0x6BE9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE9BCu;
label_6be9bc:
    // 0x6be9bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6be9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6be9c0: 0xaf82ba58  sw          $v0, -0x45A8($gp)
    ctx->pc = 0x6be9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949464), GPR_U32(ctx, 2));
    // 0x6be9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE9C4u;
        // 0x6be9c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE9CCu;
    // 0x6be9cc: 0x0  nop
    ctx->pc = 0x6be9ccu;
    // NOP
}
