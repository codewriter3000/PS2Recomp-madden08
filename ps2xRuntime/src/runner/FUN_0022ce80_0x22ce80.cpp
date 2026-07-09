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

// Function: FUN_0022ce80
// Address: 0x22ce80 - 0x22cf20
void FUN_0022ce80_0x22ce80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022ce80_0x22ce80");
#endif

    switch (ctx->pc) {
        case 0x22cebcu: goto label_22cebc;
        case 0x22ced4u: goto label_22ced4;
        case 0x22cee4u: goto label_22cee4;
        case 0x22cef8u: goto label_22cef8;
        case 0x22cf08u: goto label_22cf08;
        default: break;
    }

    ctx->pc = 0x22ce80u;

    // 0x22ce80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22ce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22ce84: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22ce88: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x22ce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x22ce8c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x22ce8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x22ce90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22ce90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ce94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x22ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x22ce98: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x22ce98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22ce9c: 0x90437170  lbu         $v1, 0x7170($v0)
    ctx->pc = 0x22ce9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x147170u));
    // 0x22cea0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x22cea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cea4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22cea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22cea8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22cea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ceac: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x22ceacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22ceb0: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x22ceb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x22ceb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22CEB4u;
    SET_GPR_U32(ctx, 31, 0x22CEBCu);
    ctx->pc = 0x22CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CEB4u;
    // 0x22ceb8: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22CEB4u, 0x22CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CEBCu;
label_22cebc:
    // 0x22cebc: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x22CEBCu;
    {
        const bool branch_taken_0x22cebc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x22CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CEBCu;
        // 0x22cec0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cebc) {
            ctx->pc = 0x22CEFCu;
            goto label_22cefc;
        }
    }
    ctx->pc = 0x22CEC4u;
    // 0x22cec4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22CEC4u;
    {
        const bool branch_taken_0x22cec4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cec4) {
            ctx->pc = 0x22CEDCu;
            goto label_22cedc;
        }
    }
    ctx->pc = 0x22CECCu;
    // 0x22cecc: 0xc0874ac  jal         func_21D2B0
    ctx->pc = 0x22CECCu;
    SET_GPR_U32(ctx, 31, 0x22CED4u);
    ctx->pc = 0x22CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CECCu;
    // 0x22ced0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2B0u, 0x22CECCu, 0x22CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CED4u;
label_22ced4:
    // 0x22ced4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22CED4u;
    {
        const bool branch_taken_0x22ced4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CED4u;
        // 0x22ced8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ced4) {
            ctx->pc = 0x22CEE8u;
            goto label_22cee8;
        }
    }
    ctx->pc = 0x22CEDCu;
label_22cedc:
    // 0x22cedc: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x22CEDCu;
    SET_GPR_U32(ctx, 31, 0x22CEE4u);
    ctx->pc = 0x22CEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CEDCu;
    // 0x22cee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x22CEDCu, 0x22CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CEE4u;
label_22cee4:
    // 0x22cee4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22cee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_22cee8:
    // 0x22cee8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22cee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ceec: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50
    ctx->pc = 0x22ceecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    // 0x22cef0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22CEF0u;
    SET_GPR_U32(ctx, 31, 0x22CEF8u);
    ctx->pc = 0x22CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CEF0u;
    // 0x22cef4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22CEF0u, 0x22CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CEF8u;
label_22cef8:
    // 0x22cef8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22cef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22cefc:
    // 0x22cefc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22cefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cf00: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22CF00u;
    SET_GPR_U32(ctx, 31, 0x22CF08u);
    ctx->pc = 0x22CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CF00u;
    // 0x22cf04: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22CF00u, 0x22CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CF08u;
label_22cf08:
    // 0x22cf08: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x22cf08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22cf0c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x22cf0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22cf10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x22cf10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22cf14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22cf14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cf18: 0x3e00008  jr          $ra
    ctx->pc = 0x22CF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF18u;
        // 0x22cf1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CF20u;
}
