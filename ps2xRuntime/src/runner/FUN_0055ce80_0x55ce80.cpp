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

// Function: FUN_0055ce80
// Address: 0x55ce80 - 0x55cf18
void FUN_0055ce80_0x55ce80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055ce80_0x55ce80");
#endif

    switch (ctx->pc) {
        case 0x55ce94u: goto label_55ce94;
        case 0x55cea8u: goto label_55cea8;
        case 0x55ceb8u: goto label_55ceb8;
        case 0x55cec4u: goto label_55cec4;
        case 0x55ced4u: goto label_55ced4;
        case 0x55cedcu: goto label_55cedc;
        case 0x55cee4u: goto label_55cee4;
        case 0x55cef0u: goto label_55cef0;
        case 0x55cf00u: goto label_55cf00;
        case 0x55cf08u: goto label_55cf08;
        default: break;
    }

    ctx->pc = 0x55ce80u;

    // 0x55ce80: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x55ce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x55ce84: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x55ce84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x55ce88: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x55ce88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x55ce8c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55CE8Cu;
    SET_GPR_U32(ctx, 31, 0x55CE94u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55CE8Cu, 0x55CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CE94u;
label_55ce94:
    // 0x55ce94: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x55ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x55ce98: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x55CE98u;
    {
        const bool branch_taken_0x55ce98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CE98u;
        // 0x55ce9c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ce98) {
            ctx->pc = 0x55CF0Cu;
            goto label_55cf0c;
        }
    }
    ctx->pc = 0x55CEA0u;
    // 0x55cea0: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x55CEA0u;
    SET_GPR_U32(ctx, 31, 0x55CEA8u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x55CEA0u, 0x55CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CEA8u;
label_55cea8:
    // 0x55cea8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x55CEA8u;
    {
        const bool branch_taken_0x55cea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CEA8u;
        // 0x55ceac: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cea8) {
            ctx->pc = 0x55CF0Cu;
            goto label_55cf0c;
        }
    }
    ctx->pc = 0x55CEB0u;
    // 0x55ceb0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55CEB0u;
    SET_GPR_U32(ctx, 31, 0x55CEB8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55CEB0u, 0x55CEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CEB8u;
label_55ceb8:
    // 0x55ceb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55ceb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cebc: 0xc157144  jal         func_55C510
    ctx->pc = 0x55CEBCu;
    SET_GPR_U32(ctx, 31, 0x55CEC4u);
    ctx->pc = 0x55CEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CEBCu;
    // 0x55cec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55CEBCu, 0x55CEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CEC4u;
label_55cec4:
    // 0x55cec4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55CEC4u;
    {
        const bool branch_taken_0x55cec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CEC4u;
        // 0x55cec8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cec4) {
            ctx->pc = 0x55CED4u;
            goto label_55ced4;
        }
    }
    ctx->pc = 0x55CECCu;
    // 0x55cecc: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x55CECCu;
    SET_GPR_U32(ctx, 31, 0x55CED4u);
    ctx->pc = 0x55CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CECCu;
    // 0x55ced0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x55CECCu, 0x55CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CED4u;
label_55ced4:
    // 0x55ced4: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x55CED4u;
    SET_GPR_U32(ctx, 31, 0x55CEDCu);
    ctx->pc = 0x55CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CED4u;
    // 0x55ced8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x55CED4u, 0x55CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CEDCu;
label_55cedc:
    // 0x55cedc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55CEDCu;
    SET_GPR_U32(ctx, 31, 0x55CEE4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55CEDCu, 0x55CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CEE4u;
label_55cee4:
    // 0x55cee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55cee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cee8: 0xc157144  jal         func_55C510
    ctx->pc = 0x55CEE8u;
    SET_GPR_U32(ctx, 31, 0x55CEF0u);
    ctx->pc = 0x55CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CEE8u;
    // 0x55ceec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55CEE8u, 0x55CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CEF0u;
label_55cef0:
    // 0x55cef0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55CEF0u;
    {
        const bool branch_taken_0x55cef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CEF0u;
        // 0x55cef4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cef0) {
            ctx->pc = 0x55CF00u;
            goto label_55cf00;
        }
    }
    ctx->pc = 0x55CEF8u;
    // 0x55cef8: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x55CEF8u;
    SET_GPR_U32(ctx, 31, 0x55CF00u);
    ctx->pc = 0x55CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CEF8u;
    // 0x55cefc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x55CEF8u, 0x55CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF00u;
label_55cf00:
    // 0x55cf00: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x55CF00u;
    SET_GPR_U32(ctx, 31, 0x55CF08u);
    ctx->pc = 0x55CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CF00u;
    // 0x55cf04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x55CF00u, 0x55CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF08u;
label_55cf08:
    // 0x55cf08: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x55cf08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_55cf0c:
    // 0x55cf0c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x55cf0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x55cf10: 0x3e00008  jr          $ra
    ctx->pc = 0x55CF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CF10u;
        // 0x55cf14: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55CF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55CF18u;
}
