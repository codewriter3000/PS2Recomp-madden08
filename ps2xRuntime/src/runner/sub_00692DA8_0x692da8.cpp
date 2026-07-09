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

// Function: sub_00692DA8
// Address: 0x692da8 - 0x692e68
void sub_00692DA8_0x692da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692DA8_0x692da8");
#endif

    switch (ctx->pc) {
        case 0x692e14u: goto label_692e14;
        case 0x692e28u: goto label_692e28;
        case 0x692e38u: goto label_692e38;
        case 0x692e48u: goto label_692e48;
        default: break;
    }

    ctx->pc = 0x692da8u;

    // 0x692da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x692dac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692db0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x692db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x692db4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x692db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x692db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692dbc: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x692DBCu;
    {
        const bool branch_taken_0x692dbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692DBCu;
        // 0x692dc0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692dbc) {
            ctx->pc = 0x692E1Cu;
            goto label_692e1c;
        }
    }
    ctx->pc = 0x692DC4u;
    // 0x692dc4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x692dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x692dc8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x692DC8u;
    {
        const bool branch_taken_0x692dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x692dc8) {
            ctx->pc = 0x692DE4u;
            goto label_692de4;
        }
    }
    ctx->pc = 0x692DD0u;
    // 0x692dd0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692dd4: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x692DD4u;
    {
        const bool branch_taken_0x692dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692DD4u;
        // 0x692dd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692dd4) {
            ctx->pc = 0x692E0Cu;
            goto label_692e0c;
        }
    }
    ctx->pc = 0x692DDCu;
    // 0x692ddc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x692DDCu;
    {
        const bool branch_taken_0x692ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692DDCu;
        // 0x692de0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692ddc) {
            ctx->pc = 0x692E58u;
            goto label_692e58;
        }
    }
    ctx->pc = 0x692DE4u;
label_692de4:
    // 0x692de4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692de8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x692de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x692dec: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x692DECu;
    {
        const bool branch_taken_0x692dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x692dec) {
            ctx->pc = 0x692E30u;
            goto label_692e30;
        }
    }
    ctx->pc = 0x692DF4u;
    // 0x692df4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692df8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x692df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x692dfc: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x692DFCu;
    {
        const bool branch_taken_0x692dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692DFCu;
        // 0x692e00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692dfc) {
            ctx->pc = 0x692E40u;
            goto label_692e40;
        }
    }
    ctx->pc = 0x692E04u;
    // 0x692e04: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x692E04u;
    {
        const bool branch_taken_0x692e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692E04u;
        // 0x692e08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692e04) {
            ctx->pc = 0x692E58u;
            goto label_692e58;
        }
    }
    ctx->pc = 0x692E0Cu;
label_692e0c:
    // 0x692e0c: 0xc19feca  jal         func_67FB28
    ctx->pc = 0x692E0Cu;
    SET_GPR_U32(ctx, 31, 0x692E14u);
    ctx->pc = 0x67FB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FB28u, 0x692E0Cu, 0x692E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692E14u;
label_692e14:
    // 0x692e14: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x692E14u;
    {
        const bool branch_taken_0x692e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692E14u;
        // 0x692e18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692e14) {
            ctx->pc = 0x692E50u;
            goto label_692e50;
        }
    }
    ctx->pc = 0x692E1Cu;
label_692e1c:
    // 0x692e1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x692e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x692e20: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x692E20u;
    SET_GPR_U32(ctx, 31, 0x692E28u);
    ctx->pc = 0x692E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692E20u;
    // 0x692e24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x692E20u, 0x692E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692E28u;
label_692e28:
    // 0x692e28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x692E28u;
    {
        const bool branch_taken_0x692e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692E28u;
        // 0x692e2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692e28) {
            ctx->pc = 0x692E50u;
            goto label_692e50;
        }
    }
    ctx->pc = 0x692E30u;
label_692e30:
    // 0x692e30: 0xc19fed4  jal         func_67FB50
    ctx->pc = 0x692E30u;
    SET_GPR_U32(ctx, 31, 0x692E38u);
    ctx->pc = 0x692E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692E30u;
    // 0x692e34: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FB50u, 0x692E30u, 0x692E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692E38u;
label_692e38:
    // 0x692e38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x692E38u;
    {
        const bool branch_taken_0x692e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692E38u;
        // 0x692e3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692e38) {
            ctx->pc = 0x692E54u;
            goto label_692e54;
        }
    }
    ctx->pc = 0x692E40u;
label_692e40:
    // 0x692e40: 0xc19fed8  jal         func_67FB60
    ctx->pc = 0x692E40u;
    SET_GPR_U32(ctx, 31, 0x692E48u);
    ctx->pc = 0x692E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692E40u;
    // 0x692e44: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FB60u, 0x692E40u, 0x692E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692E48u;
label_692e48:
    // 0x692e48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x692E48u;
    {
        const bool branch_taken_0x692e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692E48u;
        // 0x692e4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692e48) {
            ctx->pc = 0x692E54u;
            goto label_692e54;
        }
    }
    ctx->pc = 0x692E50u;
label_692e50:
    // 0x692e50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x692e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_692e54:
    // 0x692e54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x692e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_692e58:
    // 0x692e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x692E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692E5Cu;
        // 0x692e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692E64u;
    // 0x692e64: 0x0  nop
    ctx->pc = 0x692e64u;
    // NOP
}
