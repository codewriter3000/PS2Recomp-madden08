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

// Function: FUN_00592ce0
// Address: 0x592ce0 - 0x592d78
void FUN_00592ce0_0x592ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592ce0_0x592ce0");
#endif

    switch (ctx->pc) {
        case 0x592d28u: goto label_592d28;
        case 0x592d48u: goto label_592d48;
        case 0x592d54u: goto label_592d54;
        case 0x592d60u: goto label_592d60;
        default: break;
    }

    ctx->pc = 0x592ce0u;

    // 0x592ce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x592ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x592ce4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x592ce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x592ce8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x592ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x592cec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x592cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x592cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x592cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x592cf4: 0x24424ab8  addiu       $v0, $v0, 0x4AB8
    ctx->pc = 0x592cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19128));
    // 0x592cf8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x592cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x592cfc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x592cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x592d00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x592d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x592d04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x592d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x592d08: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x592d08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x592d0c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x592d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x592d10: 0x24638fc8  addiu       $v1, $v1, -0x7038
    ctx->pc = 0x592d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938568));
    // 0x592d14: 0x92300030  lbu         $s0, 0x30($s1)
    ctx->pc = 0x592d14u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x592d18: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x592d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x592d1c: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x592d1cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x592d20: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x592D20u;
    SET_GPR_U32(ctx, 31, 0x592D28u);
    ctx->pc = 0x592D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592D20u;
    // 0x592d24: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x592D20u, 0x592D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592D28u;
label_592d28:
    // 0x592d28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x592d28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592d2c: 0xc60f000c  lwc1        $f15, 0xC($s0)
    ctx->pc = 0x592d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x592d30: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x592d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x592d34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x592d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592d38: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x592d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x592d3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x592d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592d40: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x592D40u;
    SET_GPR_U32(ctx, 31, 0x592D48u);
    ctx->pc = 0x592D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592D40u;
    // 0x592d44: 0xc60e0008  lwc1        $f14, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x592D40u, 0x592D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592D48u;
label_592d48:
    // 0x592d48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x592d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592d4c: 0xc206010  jal         func_818040
    ctx->pc = 0x592D4Cu;
    SET_GPR_U32(ctx, 31, 0x592D54u);
    ctx->pc = 0x592D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592D4Cu;
    // 0x592d50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x592D4Cu, 0x592D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592D54u;
label_592d54:
    // 0x592d54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x592d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592d58: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x592D58u;
    SET_GPR_U32(ctx, 31, 0x592D60u);
    ctx->pc = 0x592D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592D58u;
    // 0x592d5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x592D58u, 0x592D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592D60u;
label_592d60:
    // 0x592d60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x592d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x592d64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x592d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x592d68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x592d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x592d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x592d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x592d70: 0x3e00008  jr          $ra
    ctx->pc = 0x592D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592D70u;
        // 0x592d74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592D78u;
}
