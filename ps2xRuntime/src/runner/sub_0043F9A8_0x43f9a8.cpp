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

// Function: sub_0043F9A8
// Address: 0x43f9a8 - 0x43fa20
void sub_0043F9A8_0x43f9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043F9A8_0x43f9a8");
#endif

    switch (ctx->pc) {
        case 0x43f9f0u: goto label_43f9f0;
        case 0x43fa04u: goto label_43fa04;
        default: break;
    }

    ctx->pc = 0x43f9a8u;

    // 0x43f9a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x43f9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x43f9ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43f9b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x43f9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x43f9b4: 0x2442a0d0  addiu       $v0, $v0, -0x5F30
    ctx->pc = 0x43f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942928));
    // 0x43f9b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x43f9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x43f9bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x43f9bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f9c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x43f9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x43f9c4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x43f9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x43f9c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x43f9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43f9cc: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x43f9ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x43f9d0: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x43f9d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88A0D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A0D4u, _value); } while (0);
    // 0x43f9d4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43f9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43f9d8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x43f9d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f9dc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x43f9dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f9e0: 0x24a5ce80  addiu       $a1, $a1, -0x3180
    ctx->pc = 0x43f9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954624));
    // 0x43f9e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43f9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f9e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43F9E8u;
    SET_GPR_U32(ctx, 31, 0x43F9F0u);
    ctx->pc = 0x43F9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F9E8u;
    // 0x43f9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43F9E8u, 0x43F9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F9F0u;
label_43f9f0:
    // 0x43f9f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43f9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f9f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x43f9f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f9f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x43f9f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f9fc: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x43F9FCu;
    SET_GPR_U32(ctx, 31, 0x43FA04u);
    ctx->pc = 0x43FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F9FCu;
    // 0x43fa00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x43F9FCu, 0x43FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FA04u;
label_43fa04:
    // 0x43fa04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x43fa04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43fa08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x43fa08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43fa0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x43fa0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43fa10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x43fa10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43fa14: 0x3e00008  jr          $ra
    ctx->pc = 0x43FA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FA14u;
        // 0x43fa18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FA1Cu;
    // 0x43fa1c: 0x0  nop
    ctx->pc = 0x43fa1cu;
    // NOP
}
