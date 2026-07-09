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

// Function: sub_0023E5C8
// Address: 0x23e5c8 - 0x23e640
void sub_0023E5C8_0x23e5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E5C8_0x23e5c8");
#endif

    switch (ctx->pc) {
        case 0x23e610u: goto label_23e610;
        case 0x23e624u: goto label_23e624;
        default: break;
    }

    ctx->pc = 0x23e5c8u;

    // 0x23e5c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23e5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23e5cc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23e5d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x23e5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x23e5d4: 0x244249f8  addiu       $v0, $v0, 0x49F8
    ctx->pc = 0x23e5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18936));
    // 0x23e5d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23e5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x23e5dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23e5dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e5e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x23e5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x23e5e4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x23e5e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23e5e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23e5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23e5ec: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x23e5ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x23e5f0: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x23e5f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8849FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8849FCu, _value); } while (0);
    // 0x23e5f4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e5f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x23e5f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e5fc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x23e5fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e600: 0x24a5cc60  addiu       $a1, $a1, -0x33A0
    ctx->pc = 0x23e600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954080));
    // 0x23e604: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23e604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e608: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E608u;
    SET_GPR_U32(ctx, 31, 0x23E610u);
    ctx->pc = 0x23E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E608u;
    // 0x23e60c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E608u, 0x23E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E610u;
label_23e610:
    // 0x23e610: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23e610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e614: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23e614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e618: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23e618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e61c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x23E61Cu;
    SET_GPR_U32(ctx, 31, 0x23E624u);
    ctx->pc = 0x23E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E61Cu;
    // 0x23e620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x23E61Cu, 0x23E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E624u;
label_23e624:
    // 0x23e624: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23e624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23e628: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x23e628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e62c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x23e62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e630: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23e630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e634: 0x3e00008  jr          $ra
    ctx->pc = 0x23E634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E634u;
        // 0x23e638: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E63Cu;
    // 0x23e63c: 0x0  nop
    ctx->pc = 0x23e63cu;
    // NOP
}
