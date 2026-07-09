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

// Function: sub_004BDA00
// Address: 0x4bda00 - 0x4bdaa8
void sub_004BDA00_0x4bda00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BDA00_0x4bda00");
#endif

    switch (ctx->pc) {
        case 0x4bda18u: goto label_4bda18;
        case 0x4bda24u: goto label_4bda24;
        case 0x4bda6cu: goto label_4bda6c;
        case 0x4bda84u: goto label_4bda84;
        default: break;
    }

    ctx->pc = 0x4bda00u;

label_4bda00:
    // 0x4bda00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bda00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bda04: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4bda04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bda08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bda08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bda0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bda0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bda10: 0xc13a3f6  jal         func_4E8FD8
    ctx->pc = 0x4BDA10u;
    SET_GPR_U32(ctx, 31, 0x4BDA18u);
    ctx->pc = 0x4BDA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDA10u;
    // 0x4bda14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8FD8u, 0x4BDA10u, 0x4BDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDA18u;
label_4bda18:
    // 0x4bda18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bda18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda1c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BDA1Cu;
    SET_GPR_U32(ctx, 31, 0x4BDA24u);
    ctx->pc = 0x4BDA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDA1Cu;
    // 0x4bda20: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BDA1Cu, 0x4BDA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDA24u;
label_4bda24:
    // 0x4bda24: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x4bda24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x4bda28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bda28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bda2c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x4bda2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4bda30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bda30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bda34: 0x3e00008  jr          $ra
    ctx->pc = 0x4BDA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BDA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDA34u;
        // 0x4bda38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BDA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BDA3Cu;
    // 0x4bda3c: 0x0  nop
    ctx->pc = 0x4bda3cu;
    // NOP
    // 0x4bda40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bda40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bda44: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4bda44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bda48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bda48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bda4c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4bda4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bda50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bda50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bda54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bda58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4bda58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4bda5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bda5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4bda60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda64: 0xc12f7a2  jal         func_4BDE88
    ctx->pc = 0x4BDA64u;
    SET_GPR_U32(ctx, 31, 0x4BDA6Cu);
    ctx->pc = 0x4BDA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDA64u;
    // 0x4bda68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BDE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BDE88u, 0x4BDA64u, 0x4BDA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDA6Cu;
label_4bda6c:
    // 0x4bda6c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4bda6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bda70: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x4bda70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bda74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bda74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bda78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda7c: 0xc12f680  jal         func_4BDA00
    ctx->pc = 0x4BDA7Cu;
    SET_GPR_U32(ctx, 31, 0x4BDA84u);
    ctx->pc = 0x4BDA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDA7Cu;
    // 0x4bda80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BDA00u;
    goto label_4bda00;
    ctx->pc = 0x4BDA84u;
label_4bda84:
    // 0x4bda84: 0xa2000032  sb          $zero, 0x32($s0)
    ctx->pc = 0x4bda84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bda88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bda88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda8c: 0xa2000030  sb          $zero, 0x30($s0)
    ctx->pc = 0x4bda8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bda90: 0xa2000031  sb          $zero, 0x31($s0)
    ctx->pc = 0x4bda90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bda94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bda94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bda98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bda98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bda9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4bda9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bdaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BDAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDAA0u;
        // 0x4bdaa4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BDAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BDAA8u;
}
