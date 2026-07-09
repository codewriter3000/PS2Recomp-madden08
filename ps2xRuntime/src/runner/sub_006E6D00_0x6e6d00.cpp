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

// Function: sub_006E6D00
// Address: 0x6e6d00 - 0x6e6e50
void sub_006E6D00_0x6e6d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E6D00_0x6e6d00");
#endif

    switch (ctx->pc) {
        case 0x6e6d14u: goto label_6e6d14;
        case 0x6e6d28u: goto label_6e6d28;
        case 0x6e6d3cu: goto label_6e6d3c;
        case 0x6e6d50u: goto label_6e6d50;
        case 0x6e6d64u: goto label_6e6d64;
        case 0x6e6d78u: goto label_6e6d78;
        case 0x6e6db0u: goto label_6e6db0;
        case 0x6e6de8u: goto label_6e6de8;
        case 0x6e6e20u: goto label_6e6e20;
        default: break;
    }

    ctx->pc = 0x6e6d00u;

    // 0x6e6d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e6d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e6d04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e6d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e6d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e6d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e6d0c: 0xc1d9b66  jal         func_766D98
    ctx->pc = 0x6E6D0Cu;
    SET_GPR_U32(ctx, 31, 0x6E6D14u);
    ctx->pc = 0x6E6D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6D0Cu;
    // 0x6e6d10: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766D98u, 0x6E6D0Cu, 0x6E6D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6D14u;
label_6e6d14:
    // 0x6e6d14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e6d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6d18: 0x2610d660  addiu       $s0, $s0, -0x29A0
    ctx->pc = 0x6e6d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956640));
    // 0x6e6d1c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6e6d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6e6d20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E6D20u;
    SET_GPR_U32(ctx, 31, 0x6E6D28u);
    ctx->pc = 0x6E6D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6D20u;
    // 0x6e6d24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E6D20u, 0x6E6D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6D28u;
label_6e6d28:
    // 0x6e6d28: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6e6d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6e6d2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e6d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6d30: 0x2484d680  addiu       $a0, $a0, -0x2980
    ctx->pc = 0x6e6d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956672));
    // 0x6e6d34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E6D34u;
    SET_GPR_U32(ctx, 31, 0x6E6D3Cu);
    ctx->pc = 0x6E6D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6D34u;
    // 0x6e6d38: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E6D34u, 0x6E6D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6D3Cu;
label_6e6d3c:
    // 0x6e6d3c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6e6d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6e6d40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e6d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6d44: 0x2484d6a0  addiu       $a0, $a0, -0x2960
    ctx->pc = 0x6e6d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    // 0x6e6d48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E6D48u;
    SET_GPR_U32(ctx, 31, 0x6E6D50u);
    ctx->pc = 0x6E6D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6D48u;
    // 0x6e6d4c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E6D48u, 0x6E6D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6D50u;
label_6e6d50:
    // 0x6e6d50: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6e6d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6e6d54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e6d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6d58: 0x2484d6b0  addiu       $a0, $a0, -0x2950
    ctx->pc = 0x6e6d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956720));
    // 0x6e6d5c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E6D5Cu;
    SET_GPR_U32(ctx, 31, 0x6E6D64u);
    ctx->pc = 0x6E6D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6D5Cu;
    // 0x6e6d60: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E6D5Cu, 0x6E6D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6D64u;
label_6e6d64:
    // 0x6e6d64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e6d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e6d68: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6e6d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e6d6c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x6e6d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6e6d70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e6d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6e6d74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6e6d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6e6d78:
    // 0x6e6d78: 0xa6040004  sh          $a0, 0x4($s0)
    ctx->pc = 0x6e6d78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x6e6d7c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6e6d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6e6d80: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6e6d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6e6d84: 0x0  nop
    ctx->pc = 0x6e6d84u;
    // NOP
    // 0x6e6d88: 0x0  nop
    ctx->pc = 0x6e6d88u;
    // NOP
    // 0x6e6d8c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6E6D8Cu;
    {
        const bool branch_taken_0x6e6d8c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6E6D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6D8Cu;
        // 0x6e6d90: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6d8c) {
            ctx->pc = 0x6E6D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e6d78;
        }
    }
    ctx->pc = 0x6E6D94u;
    // 0x6e6d94: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e6d98: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e6d98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e6d9c: 0x2442d680  addiu       $v0, $v0, -0x2980
    ctx->pc = 0x6e6d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956672));
    // 0x6e6da0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6e6da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e6da4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6e6da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6e6da8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6e6da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6e6dac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6e6dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6e6db0:
    // 0x6e6db0: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x6e6db0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x6e6db4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6e6db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6e6db8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6e6db8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6e6dbc: 0x0  nop
    ctx->pc = 0x6e6dbcu;
    // NOP
    // 0x6e6dc0: 0x0  nop
    ctx->pc = 0x6e6dc0u;
    // NOP
    // 0x6e6dc4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6E6DC4u;
    {
        const bool branch_taken_0x6e6dc4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6E6DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6DC4u;
        // 0x6e6dc8: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6dc4) {
            ctx->pc = 0x6E6DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e6db0;
        }
    }
    ctx->pc = 0x6E6DCCu;
    // 0x6e6dcc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e6dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e6dd0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e6dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e6dd4: 0x2442d6a0  addiu       $v0, $v0, -0x2960
    ctx->pc = 0x6e6dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956704));
    // 0x6e6dd8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6e6dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e6ddc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6e6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6e6de0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6e6de0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6e6de4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6e6de4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6e6de8:
    // 0x6e6de8: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x6e6de8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x6e6dec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6e6decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6e6df0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6e6df0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6e6df4: 0x0  nop
    ctx->pc = 0x6e6df4u;
    // NOP
    // 0x6e6df8: 0x0  nop
    ctx->pc = 0x6e6df8u;
    // NOP
    // 0x6e6dfc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6E6DFCu;
    {
        const bool branch_taken_0x6e6dfc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6E6E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6DFCu;
        // 0x6e6e00: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6dfc) {
            ctx->pc = 0x6E6DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e6de8;
        }
    }
    ctx->pc = 0x6E6E04u;
    // 0x6e6e04: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e6e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e6e08: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e6e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e6e0c: 0x2442d6b0  addiu       $v0, $v0, -0x2950
    ctx->pc = 0x6e6e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956720));
    // 0x6e6e10: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6e6e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e6e14: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6e6e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6e6e18: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6e6e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6e6e1c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6e6e1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6e6e20:
    // 0x6e6e20: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x6e6e20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x6e6e24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6e6e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6e6e28: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6e6e28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6e6e2c: 0x0  nop
    ctx->pc = 0x6e6e2cu;
    // NOP
    // 0x6e6e30: 0x0  nop
    ctx->pc = 0x6e6e30u;
    // NOP
    // 0x6e6e34: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6E6E34u;
    {
        const bool branch_taken_0x6e6e34 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6E6E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6E34u;
        // 0x6e6e38: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6e34) {
            ctx->pc = 0x6E6E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e6e20;
        }
    }
    ctx->pc = 0x6E6E3Cu;
    // 0x6e6e3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e6e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e6e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e6e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e6e44: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6E44u;
        // 0x6e6e48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6E4Cu;
    // 0x6e6e4c: 0x0  nop
    ctx->pc = 0x6e6e4cu;
    // NOP
}
