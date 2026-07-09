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

// Function: sub_005C7EB0
// Address: 0x5c7eb0 - 0x5c7f88
void sub_005C7EB0_0x5c7eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C7EB0_0x5c7eb0");
#endif

    switch (ctx->pc) {
        case 0x5c7ee0u: goto label_5c7ee0;
        case 0x5c7ef0u: goto label_5c7ef0;
        case 0x5c7f04u: goto label_5c7f04;
        case 0x5c7f14u: goto label_5c7f14;
        case 0x5c7f24u: goto label_5c7f24;
        case 0x5c7f34u: goto label_5c7f34;
        case 0x5c7f48u: goto label_5c7f48;
        case 0x5c7f50u: goto label_5c7f50;
        default: break;
    }

    ctx->pc = 0x5c7eb0u;

    // 0x5c7eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c7eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c7eb4: 0x3c086872  lui         $t0, 0x6872
    ctx->pc = 0x5c7eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26738 << 16));
    // 0x5c7eb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c7eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c7ebc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5c7ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ec0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c7ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c7ec4: 0x35086466  ori         $t0, $t0, 0x6466
    ctx->pc = 0x5c7ec4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25702);
    // 0x5c7ec8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c7ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c7ecc: 0x27859908  addiu       $a1, $gp, -0x66F8
    ctx->pc = 0x5c7eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940936));
    // 0x5c7ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c7ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c7ed4: 0x240601f8  addiu       $a2, $zero, 0x1F8
    ctx->pc = 0x5c7ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 504));
    // 0x5c7ed8: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5C7ED8u;
    SET_GPR_U32(ctx, 31, 0x5C7EE0u);
    ctx->pc = 0x5C7EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7ED8u;
    // 0x5c7edc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5C7ED8u, 0x5C7EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7EE0u;
label_5c7ee0:
    // 0x5c7ee0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c7ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ee4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c7ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ee8: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5C7EE8u;
    SET_GPR_U32(ctx, 31, 0x5C7EF0u);
    ctx->pc = 0x5C7EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7EE8u;
    // 0x5c7eec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5C7EE8u, 0x5C7EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7EF0u;
label_5c7ef0:
    // 0x5c7ef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c7ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ef4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5c7ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c7ef8: 0x260401c8  addiu       $a0, $s0, 0x1C8
    ctx->pc = 0x5c7ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    // 0x5c7efc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7EFCu;
    SET_GPR_U32(ctx, 31, 0x5C7F04u);
    ctx->pc = 0x5C7F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7EFCu;
    // 0x5c7f00: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7EFCu, 0x5C7F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7F04u;
label_5c7f04:
    // 0x5c7f04: 0x260401e0  addiu       $a0, $s0, 0x1E0
    ctx->pc = 0x5c7f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    // 0x5c7f08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5c7f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c7f0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7F0Cu;
    SET_GPR_U32(ctx, 31, 0x5C7F14u);
    ctx->pc = 0x5C7F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7F0Cu;
    // 0x5c7f10: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7F0Cu, 0x5C7F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7F14u;
label_5c7f14:
    // 0x5c7f14: 0x260401eb  addiu       $a0, $s0, 0x1EB
    ctx->pc = 0x5c7f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 491));
    // 0x5c7f18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7f1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7F1Cu;
    SET_GPR_U32(ctx, 31, 0x5C7F24u);
    ctx->pc = 0x5C7F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7F1Cu;
    // 0x5c7f20: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7F1Cu, 0x5C7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7F24u;
label_5c7f24:
    // 0x5c7f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7f28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7f2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7F2Cu;
    SET_GPR_U32(ctx, 31, 0x5C7F34u);
    ctx->pc = 0x5C7F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7F2Cu;
    // 0x5c7f30: 0x240601b8  addiu       $a2, $zero, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7F2Cu, 0x5C7F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7F34u;
label_5c7f34:
    // 0x5c7f34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5c7f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c7f38: 0xa20001df  sb          $zero, 0x1DF($s0)
    ctx->pc = 0x5c7f38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 479), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c7f3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c7f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7f40: 0xc206862  jal         func_81A188
    ctx->pc = 0x5C7F40u;
    SET_GPR_U32(ctx, 31, 0x5C7F48u);
    ctx->pc = 0x5C7F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7F40u;
    // 0x5c7f44: 0xa20201de  sb          $v0, 0x1DE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 478), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5C7F40u, 0x5C7F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7F48u;
label_5c7f48:
    // 0x5c7f48: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5c7f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c7f4c: 0x0  nop
    ctx->pc = 0x5c7f4cu;
    // NOP
label_5c7f50:
    // 0x5c7f50: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c7f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c7f54: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x5c7f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c7f58: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5c7f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5c7f5c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x5c7f5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c7f60: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5c7f60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c7f64: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5C7F64u;
    {
        const bool branch_taken_0x5c7f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C7F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7F64u;
        // 0x5c7f68: 0xa04401b8  sb          $a0, 0x1B8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 440), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7f64) {
            ctx->pc = 0x5C7F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c7f50;
        }
    }
    ctx->pc = 0x5C7F6Cu;
    // 0x5c7f6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c7f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c7f70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c7f70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c7f74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c7f74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c7f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c7f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c7f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7F7Cu;
        // 0x5c7f80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C7F84u;
    // 0x5c7f84: 0x0  nop
    ctx->pc = 0x5c7f84u;
    // NOP
}
