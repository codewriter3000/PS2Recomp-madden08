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

// Function: FUN_001d3db8
// Address: 0x1d3db8 - 0x1d3e98
void FUN_001d3db8_0x1d3db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d3db8_0x1d3db8");
#endif

    switch (ctx->pc) {
        case 0x1d3de4u: goto label_1d3de4;
        case 0x1d3e04u: goto label_1d3e04;
        case 0x1d3e10u: goto label_1d3e10;
        case 0x1d3e34u: goto label_1d3e34;
        case 0x1d3e3cu: goto label_1d3e3c;
        case 0x1d3e68u: goto label_1d3e68;
        case 0x1d3e70u: goto label_1d3e70;
        case 0x1d3e80u: goto label_1d3e80;
        default: break;
    }

    ctx->pc = 0x1d3db8u;

    // 0x1d3db8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d3db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d3dbc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d3dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1d3dc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d3dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d3dc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d3dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3dc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1d3dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1d3dcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d3dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3dd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3dd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d3dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3dd8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x1d3dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3ddc: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1D3DDCu;
    SET_GPR_U32(ctx, 31, 0x1D3DE4u);
    ctx->pc = 0x1D3DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3DDCu;
    // 0x1d3de0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1D3DDCu, 0x1D3DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3DE4u;
label_1d3de4:
    // 0x1d3de4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3de8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3DE8u;
    {
        const bool branch_taken_0x1d3de8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3DE8u;
        // 0x1d3dec: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3de8) {
            ctx->pc = 0x1D3E08u;
            goto label_1d3e08;
        }
    }
    ctx->pc = 0x1D3DF0u;
    // 0x1d3df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3df4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3DF4u;
    {
        const bool branch_taken_0x1d3df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3df4) {
            ctx->pc = 0x1D3E08u;
            goto label_1d3e08;
        }
    }
    ctx->pc = 0x1D3DFCu;
    // 0x1d3dfc: 0xc065dca  jal         func_197728
    ctx->pc = 0x1D3DFCu;
    SET_GPR_U32(ctx, 31, 0x1D3E04u);
    ctx->pc = 0x1D3E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3DFCu;
    // 0x1d3e00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197728u, 0x1D3DFCu, 0x1D3E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E04u;
label_1d3e04:
    // 0x1d3e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3e08:
    // 0x1d3e08: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x1D3E08u;
    SET_GPR_U32(ctx, 31, 0x1D3E10u);
    ctx->pc = 0x1D3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E08u;
    // 0x1d3e0c: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x1D3E08u, 0x1D3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E10u;
label_1d3e10:
    // 0x1d3e10: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x1d3e10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x1d3e14: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D3E14u;
    {
        const bool branch_taken_0x1d3e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E14u;
        // 0x1d3e18: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3e14) {
            ctx->pc = 0x1D3E68u;
            goto label_1d3e68;
        }
    }
    ctx->pc = 0x1D3E1Cu;
    // 0x1d3e1c: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x1d3e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1d3e20: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1d3e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1d3e24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d3e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3e28: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x1d3e28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3e2c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x1D3E2Cu;
    SET_GPR_U32(ctx, 31, 0x1D3E34u);
    ctx->pc = 0x1D3E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E2Cu;
    // 0x1d3e30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x1D3E2Cu, 0x1D3E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E34u;
label_1d3e34:
    // 0x1d3e34: 0xc089638  jal         func_2258E0
    ctx->pc = 0x1D3E34u;
    SET_GPR_U32(ctx, 31, 0x1D3E3Cu);
    ctx->pc = 0x1D3E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E34u;
    // 0x1d3e38: 0x37a40002  ori         $a0, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2258E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2258E0u, 0x1D3E34u, 0x1D3E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E3Cu;
label_1d3e3c:
    // 0x1d3e3c: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x1d3e3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1d3e40: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3E40u;
    {
        const bool branch_taken_0x1d3e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E40u;
        // 0x1d3e44: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3e40) {
            ctx->pc = 0x1D3E58u;
            goto label_1d3e58;
        }
    }
    ctx->pc = 0x1D3E48u;
    // 0x1d3e48: 0x14510007  bne         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3E48u;
    {
        const bool branch_taken_0x1d3e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1D3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E48u;
        // 0x1d3e4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3e48) {
            ctx->pc = 0x1D3E68u;
            goto label_1d3e68;
        }
    }
    ctx->pc = 0x1D3E50u;
    // 0x1d3e50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D3E50u;
    {
        const bool branch_taken_0x1d3e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E50u;
        // 0x1d3e54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3e50) {
            ctx->pc = 0x1D3E84u;
            goto label_1d3e84;
        }
    }
    ctx->pc = 0x1D3E58u;
label_1d3e58:
    // 0x1d3e58: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3E58u;
    {
        const bool branch_taken_0x1d3e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1d3e58) {
            ctx->pc = 0x1D3E68u;
            goto label_1d3e68;
        }
    }
    ctx->pc = 0x1D3E60u;
    // 0x1d3e60: 0xc089656  jal         func_225958
    ctx->pc = 0x1D3E60u;
    SET_GPR_U32(ctx, 31, 0x1D3E68u);
    ctx->pc = 0x225958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225958u, 0x1D3E60u, 0x1D3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E68u;
label_1d3e68:
    // 0x1d3e68: 0xc084146  jal         func_210518
    ctx->pc = 0x1D3E68u;
    SET_GPR_U32(ctx, 31, 0x1D3E70u);
    ctx->pc = 0x1D3E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E68u;
    // 0x1d3e6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210518u, 0x1D3E68u, 0x1D3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E70u;
label_1d3e70:
    // 0x1d3e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d3e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3e74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d3e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3e78: 0xc074c56  jal         func_1D3158
    ctx->pc = 0x1D3E78u;
    SET_GPR_U32(ctx, 31, 0x1D3E80u);
    ctx->pc = 0x1D3E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E78u;
    // 0x1d3e7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3158u, 0x1D3E78u, 0x1D3E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E80u;
label_1d3e80:
    // 0x1d3e80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1d3e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1d3e84:
    // 0x1d3e84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d3e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d3e88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d3e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d3e8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3e90: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E90u;
        // 0x1d3e94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3E98u;
}
