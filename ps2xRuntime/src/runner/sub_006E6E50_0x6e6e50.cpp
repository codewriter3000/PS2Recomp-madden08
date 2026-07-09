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

// Function: sub_006E6E50
// Address: 0x6e6e50 - 0x6e6fa0
void sub_006E6E50_0x6e6e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E6E50_0x6e6e50");
#endif

    switch (ctx->pc) {
        case 0x6e6e88u: goto label_6e6e88;
        case 0x6e6eb4u: goto label_6e6eb4;
        case 0x6e6ec4u: goto label_6e6ec4;
        case 0x6e6edcu: goto label_6e6edc;
        case 0x6e6ee8u: goto label_6e6ee8;
        case 0x6e6f04u: goto label_6e6f04;
        case 0x6e6f14u: goto label_6e6f14;
        case 0x6e6f20u: goto label_6e6f20;
        case 0x6e6f30u: goto label_6e6f30;
        case 0x6e6f38u: goto label_6e6f38;
        case 0x6e6f40u: goto label_6e6f40;
        case 0x6e6f54u: goto label_6e6f54;
        case 0x6e6f6cu: goto label_6e6f6c;
        default: break;
    }

    ctx->pc = 0x6e6e50u;

    // 0x6e6e50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6e6e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6e6e54: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e6e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e6e58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6e6e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6e6e5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6e6e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6e6e60: 0x2450d6c0  addiu       $s0, $v0, -0x2940
    ctx->pc = 0x6e6e60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e6e64: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6e6e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6e6e68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6e6e68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6e6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6e6e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6e6e70: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6e6e70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e6e74: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6e6e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6e6e78: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6e6e78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e6e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e6e80: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6e6e80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6e84: 0x0  nop
    ctx->pc = 0x6e6e84u;
    // NOP
label_6e6e88:
    // 0x6e6e88: 0x2622fffe  addiu       $v0, $s1, -0x2
    ctx->pc = 0x6e6e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x6e6e8c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6e6e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6e6e90: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6e6e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6e6e94: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E6E94u;
    {
        const bool branch_taken_0x6e6e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E6E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6E94u;
        // 0x6e6e98: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6e94) {
            ctx->pc = 0x6E6EC4u;
            goto label_6e6ec4;
        }
    }
    ctx->pc = 0x6E6E9Cu;
    // 0x6e6e9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6e6e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6e6ea0: 0xa452000c  sh          $s2, 0xC($v0)
    ctx->pc = 0x6e6ea0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 18));
    // 0x6e6ea4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6e6ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6e6ea8: 0xa472001c  sh          $s2, 0x1C($v1)
    ctx->pc = 0x6e6ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 18));
    // 0x6e6eac: 0xc1fb7a4  jal         func_7EDE90
    ctx->pc = 0x6E6EACu;
    SET_GPR_U32(ctx, 31, 0x6E6EB4u);
    ctx->pc = 0x6E6EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6EACu;
    // 0x6e6eb0: 0x9205000c  lbu         $a1, 0xC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE90u, 0x6E6EACu, 0x6E6EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6EB4u;
label_6e6eb4:
    // 0x6e6eb4: 0x9205000c  lbu         $a1, 0xC($s0)
    ctx->pc = 0x6e6eb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6e6eb8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6e6eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6e6ebc: 0xc1fb7a4  jal         func_7EDE90
    ctx->pc = 0x6E6EBCu;
    SET_GPR_U32(ctx, 31, 0x6E6EC4u);
    ctx->pc = 0x6E6EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6EBCu;
    // 0x6e6ec0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE90u, 0x6E6EBCu, 0x6E6EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6EC4u;
label_6e6ec4:
    // 0x6e6ec4: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x6e6ec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6e6ec8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6E6EC8u;
    {
        const bool branch_taken_0x6e6ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E6ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6EC8u;
        // 0x6e6ecc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6ec8) {
            ctx->pc = 0x6E6E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e6e88;
        }
    }
    ctx->pc = 0x6E6ED0u;
    // 0x6e6ed0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e6ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e6ed4: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E6ED4u;
    SET_GPR_U32(ctx, 31, 0x6E6EDCu);
    ctx->pc = 0x6E6ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6ED4u;
    // 0x6e6ed8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E6ED4u, 0x6E6EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6EDCu;
label_6e6edc:
    // 0x6e6edc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6e6edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6ee0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e6ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e6ee4: 0x2450d6c0  addiu       $s0, $v0, -0x2940
    ctx->pc = 0x6e6ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
label_6e6ee8:
    // 0x6e6ee8: 0x2622fffe  addiu       $v0, $s1, -0x2
    ctx->pc = 0x6e6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x6e6eec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e6eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6ef0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6e6ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6e6ef4: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6E6EF4u;
    {
        const bool branch_taken_0x6e6ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E6EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6EF4u;
        // 0x6e6ef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6ef4) {
            ctx->pc = 0x6E6F6Cu;
            goto label_6e6f6c;
        }
    }
    ctx->pc = 0x6E6EFCu;
    // 0x6e6efc: 0xc1b9b1e  jal         func_6E6C78
    ctx->pc = 0x6E6EFCu;
    SET_GPR_U32(ctx, 31, 0x6E6F04u);
    ctx->pc = 0x6E6C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6C78u, 0x6E6EFCu, 0x6E6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6F04u;
label_6e6f04:
    // 0x6e6f04: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6e6f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6e6f08: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x6e6f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e6f0c: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x6E6F0Cu;
    SET_GPR_U32(ctx, 31, 0x6E6F14u);
    ctx->pc = 0x6E6F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6F0Cu;
    // 0x6e6f10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x6E6F0Cu, 0x6E6F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6F14u;
label_6e6f14:
    // 0x6e6f14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e6f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6f18: 0xc1b9b1e  jal         func_6E6C78
    ctx->pc = 0x6E6F18u;
    SET_GPR_U32(ctx, 31, 0x6E6F20u);
    ctx->pc = 0x6E6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6F18u;
    // 0x6e6f1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6C78u, 0x6E6F18u, 0x6E6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6F20u;
label_6e6f20:
    // 0x6e6f20: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6e6f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6e6f24: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x6e6f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e6f28: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x6E6F28u;
    SET_GPR_U32(ctx, 31, 0x6E6F30u);
    ctx->pc = 0x6E6F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6F28u;
    // 0x6e6f2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x6E6F28u, 0x6E6F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6F30u;
label_6e6f30:
    // 0x6e6f30: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x6E6F30u;
    SET_GPR_U32(ctx, 31, 0x6E6F38u);
    ctx->pc = 0x6E6F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6F30u;
    // 0x6e6f34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x6E6F30u, 0x6E6F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6F38u;
label_6e6f38:
    // 0x6e6f38: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x6E6F38u;
    SET_GPR_U32(ctx, 31, 0x6E6F40u);
    ctx->pc = 0x6E6F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6F38u;
    // 0x6e6f3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x6E6F38u, 0x6E6F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6F40u;
label_6e6f40:
    // 0x6e6f40: 0x9204000c  lbu         $a0, 0xC($s0)
    ctx->pc = 0x6e6f40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6e6f44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e6f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6f48: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6e6f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6f4c: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x6E6F4Cu;
    SET_GPR_U32(ctx, 31, 0x6E6F54u);
    ctx->pc = 0x6E6F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6F4Cu;
    // 0x6e6f50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x6E6F4Cu, 0x6E6F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6F54u;
label_6e6f54:
    // 0x6e6f54: 0x9204000c  lbu         $a0, 0xC($s0)
    ctx->pc = 0x6e6f54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6e6f58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e6f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6f5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6e6f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6f60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e6f60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6f64: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x6E6F64u;
    SET_GPR_U32(ctx, 31, 0x6E6F6Cu);
    ctx->pc = 0x6E6F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6F64u;
    // 0x6e6f68: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x6E6F64u, 0x6E6F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6F6Cu;
label_6e6f6c:
    // 0x6e6f6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6e6f6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6e6f70: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x6e6f70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6e6f74: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x6E6F74u;
    {
        const bool branch_taken_0x6e6f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6F74u;
        // 0x6e6f78: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6f74) {
            ctx->pc = 0x6E6EE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e6ee8;
        }
    }
    ctx->pc = 0x6E6F7Cu;
    // 0x6e6f7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6e6f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e6f80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6e6f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e6f84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6e6f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e6f88: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6e6f88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e6f8c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6e6f8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e6f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e6f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e6f94: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6F94u;
        // 0x6e6f98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6F9Cu;
    // 0x6e6f9c: 0x0  nop
    ctx->pc = 0x6e6f9cu;
    // NOP
}
