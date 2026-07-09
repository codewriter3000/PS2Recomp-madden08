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

// Function: sub_00824CE8
// Address: 0x824ce8 - 0x824de8
void sub_00824CE8_0x824ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824CE8_0x824ce8");
#endif

    switch (ctx->pc) {
        case 0x824d28u: goto label_824d28;
        case 0x824d34u: goto label_824d34;
        case 0x824d44u: goto label_824d44;
        case 0x824d58u: goto label_824d58;
        case 0x824d70u: goto label_824d70;
        case 0x824d84u: goto label_824d84;
        case 0x824da0u: goto label_824da0;
        default: break;
    }

    ctx->pc = 0x824ce8u;

    // 0x824ce8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x824ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x824cec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x824cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x824cf0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x824cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x824cf4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x824cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x824cf8: 0x3c150082  lui         $s5, 0x82
    ctx->pc = 0x824cf8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)130 << 16));
    // 0x824cfc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x824cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x824d00: 0x3c140082  lui         $s4, 0x82
    ctx->pc = 0x824d00u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)130 << 16));
    // 0x824d04: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x824d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x824d08: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x824d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x824d0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x824d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x824d10: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x824d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x824d14: 0x2450fd28  addiu       $s0, $v0, -0x2D8
    ctx->pc = 0x824d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966568));
    // 0x824d18: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x824d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x824d1c: 0x8c44fd28  lw          $a0, -0x2D8($v0)
    ctx->pc = 0x824d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x88FD28u));
    // 0x824d20: 0xc20937a  jal         func_824DE8
    ctx->pc = 0x824D20u;
    SET_GPR_U32(ctx, 31, 0x824D28u);
    ctx->pc = 0x824D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824D20u;
    // 0x824d24: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824DE8u, 0x824D20u, 0x824D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824D28u;
label_824d28:
    // 0x824d28: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x824d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x824d2c: 0xc20937a  jal         func_824DE8
    ctx->pc = 0x824D2Cu;
    SET_GPR_U32(ctx, 31, 0x824D34u);
    ctx->pc = 0x824D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824D2Cu;
    // 0x824d30: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824DE8u, 0x824D2Cu, 0x824D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824D34u;
label_824d34:
    // 0x824d34: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x824d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x824d38: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x824d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x824d3c: 0xc209334  jal         func_824CD0
    ctx->pc = 0x824D3Cu;
    SET_GPR_U32(ctx, 31, 0x824D44u);
    ctx->pc = 0x824D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824D3Cu;
    // 0x824d40: 0x26a64c90  addiu       $a2, $s5, 0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 19600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824CD0u, 0x824D3Cu, 0x824D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824D44u;
label_824d44:
    // 0x824d44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x824d44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824d48: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x824d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x824d4c: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x824d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x824d50: 0xc209334  jal         func_824CD0
    ctx->pc = 0x824D50u;
    SET_GPR_U32(ctx, 31, 0x824D58u);
    ctx->pc = 0x824D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824D50u;
    // 0x824d54: 0x26864c58  addiu       $a2, $s4, 0x4C58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 19544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824CD0u, 0x824D50u, 0x824D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824D58u;
label_824d58:
    // 0x824d58: 0x2671fdf4  addiu       $s1, $s3, -0x20C
    ctx->pc = 0x824d58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966772));
    // 0x824d5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x824d5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824d60: 0x2650fe98  addiu       $s0, $s2, -0x168
    ctx->pc = 0x824d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966936));
    // 0x824d64: 0x12300014  beq         $s1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x824D64u;
    {
        const bool branch_taken_0x824d64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x824D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824D64u;
        // 0x824d68: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824d64) {
            ctx->pc = 0x824DB8u;
            goto label_824db8;
        }
    }
    ctx->pc = 0x824D6Cu;
    // 0x824d6c: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x824d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_824d70:
    // 0x824d70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x824D70u;
    {
        const bool branch_taken_0x824d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x824D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824D70u;
        // 0x824d74: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824d70) {
            ctx->pc = 0x824D90u;
            goto label_824d90;
        }
    }
    ctx->pc = 0x824D78u;
    // 0x824d78: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x824d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x824d7c: 0xc209334  jal         func_824CD0
    ctx->pc = 0x824D7Cu;
    SET_GPR_U32(ctx, 31, 0x824D84u);
    ctx->pc = 0x824D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824D7Cu;
    // 0x824d80: 0x26a64c90  addiu       $a2, $s5, 0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 19600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824CD0u, 0x824D7Cu, 0x824D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824D84u;
label_824d84:
    // 0x824d84: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x824d84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824d88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x824D88u;
    {
        const bool branch_taken_0x824d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x824D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824D88u;
        // 0x824d8c: 0x2671fdf4  addiu       $s1, $s3, -0x20C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966772));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824d88) {
            ctx->pc = 0x824DA8u;
            goto label_824da8;
        }
    }
    ctx->pc = 0x824D90u;
label_824d90:
    // 0x824d90: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x824d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x824d94: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x824d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x824d98: 0xc209334  jal         func_824CD0
    ctx->pc = 0x824D98u;
    SET_GPR_U32(ctx, 31, 0x824DA0u);
    ctx->pc = 0x824D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824D98u;
    // 0x824d9c: 0x26864c58  addiu       $a2, $s4, 0x4C58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 19544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824CD0u, 0x824D98u, 0x824DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824DA0u;
label_824da0:
    // 0x824da0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x824da0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824da4: 0x2650fe98  addiu       $s0, $s2, -0x168
    ctx->pc = 0x824da4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966936));
label_824da8:
    // 0x824da8: 0x1630fff1  bne         $s1, $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x824DA8u;
    {
        const bool branch_taken_0x824da8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x824DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824DA8u;
        // 0x824dac: 0x230102b  sltu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x824da8) {
            ctx->pc = 0x824D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824d70;
        }
    }
    ctx->pc = 0x824DB0u;
    // 0x824db0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x824DB0u;
    {
        const bool branch_taken_0x824db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x824DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824DB0u;
        // 0x824db4: 0xaed1fd20  sw          $s1, -0x2E0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4294966560), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824db0) {
            ctx->pc = 0x824DBCu;
            goto label_824dbc;
        }
    }
    ctx->pc = 0x824DB8u;
label_824db8:
    // 0x824db8: 0xaed1fd20  sw          $s1, -0x2E0($s6)
    ctx->pc = 0x824db8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294966560), GPR_U32(ctx, 17));
label_824dbc:
    // 0x824dbc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x824dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x824dc0: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x824dc0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x824dc4: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x824dc4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x824dc8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x824dc8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x824dcc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x824dccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x824dd0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x824dd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x824dd4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x824dd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x824dd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x824dd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x824ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x824DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824DDCu;
        // 0x824de0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824DE4u;
    // 0x824de4: 0x0  nop
    ctx->pc = 0x824de4u;
    // NOP
}
