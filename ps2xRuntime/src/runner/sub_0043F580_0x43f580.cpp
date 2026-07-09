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

// Function: sub_0043F580
// Address: 0x43f580 - 0x43f5d8
void sub_0043F580_0x43f580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043F580_0x43f580");
#endif

    switch (ctx->pc) {
        case 0x43f5c8u: goto label_43f5c8;
        default: break;
    }

    ctx->pc = 0x43f580u;

    // 0x43f580: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x43f580u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x43f584: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43f584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x43f588: 0x2483a0c0  addiu       $v1, $a0, -0x5F40
    ctx->pc = 0x43f588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942912));
    // 0x43f58c: 0xac80a0c0  sw          $zero, -0x5F40($a0)
    ctx->pc = 0x43f58cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88A0C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88A0C0u, _value); } while (0);
    // 0x43f590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43f590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43f594: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43f594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43f598: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43f598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43f59c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43f59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43f5a0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x43f5a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88A0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88A0C8u, _value); } while (0);
    // 0x43f5a4: 0x24a5cd08  addiu       $a1, $a1, -0x32F8
    ctx->pc = 0x43f5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954248));
    // 0x43f5a8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x43f5a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f5ac: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x43f5acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88A0C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A0C4u, _value); } while (0);
    // 0x43f5b0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x43f5b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88A0CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88A0CCu, _value); } while (0);
    // 0x43f5b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43f5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f5b8: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x43f5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x43f5bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x43f5bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f5c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43F5C0u;
    SET_GPR_U32(ctx, 31, 0x43F5C8u);
    ctx->pc = 0x43F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F5C0u;
    // 0x43f5c4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43F5C0u, 0x43F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F5C8u;
label_43f5c8:
    // 0x43f5c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43f5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43f5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x43F5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F5CCu;
        // 0x43f5d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F5D4u;
    // 0x43f5d4: 0x0  nop
    ctx->pc = 0x43f5d4u;
    // NOP
}
