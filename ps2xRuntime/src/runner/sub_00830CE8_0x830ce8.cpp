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

// Function: sub_00830CE8
// Address: 0x830ce8 - 0x830e10
void sub_00830CE8_0x830ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00830CE8_0x830ce8");
#endif

    switch (ctx->pc) {
        case 0x830d38u: goto label_830d38;
        case 0x830d5cu: goto label_830d5c;
        case 0x830d98u: goto label_830d98;
        case 0x830dbcu: goto label_830dbc;
        case 0x830dccu: goto label_830dcc;
        case 0x830de4u: goto label_830de4;
        default: break;
    }

    ctx->pc = 0x830ce8u;

    // 0x830ce8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x830ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x830cec: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x830cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x830cf0: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x830cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x830cf4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x830cf4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x830cf8: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x830cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x830cfc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x830cfcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x830d00: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x830d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x830d04: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x830d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x830d08: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x830d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x830d0c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x830d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x830d10: 0x16800016  bnez        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x830D10u;
    {
        const bool branch_taken_0x830d10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x830D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830D10u;
        // 0x830d14: 0x8e511598  lw          $s1, 0x1598($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830d10) {
            ctx->pc = 0x830D6Cu;
            goto label_830d6c;
        }
    }
    ctx->pc = 0x830D18u;
    // 0x830d18: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x830d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x830d1c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x830d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x830d20: 0xac621200  sw          $v0, 0x1200($v1)
    ctx->pc = 0x830d20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x971200u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x971200u, _value); } while (0);
    // 0x830d24: 0x24701200  addiu       $s0, $v1, 0x1200
    ctx->pc = 0x830d24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4608));
    // 0x830d28: 0xae401598  sw          $zero, 0x1598($s2)
    ctx->pc = 0x830d28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 5528), GPR_U32(ctx, 0));
    // 0x830d2c: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x830d2cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
    // 0x830d30: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x830d30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x971204u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x971204u, _value); } while (0);
    // 0x830d34: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x830d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_830d38:
    // 0x830d38: 0x26640fc0  addiu       $a0, $s3, 0xFC0
    ctx->pc = 0x830d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4032));
    // 0x830d3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x830d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x830d40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x830d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x830d44: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x830d44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x830d48: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x830d48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x830d4c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x830d4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x830d50: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x830d50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x830d54: 0xc208794  jal         func_821E50
    ctx->pc = 0x830D54u;
    SET_GPR_U32(ctx, 31, 0x830D5Cu);
    ctx->pc = 0x830D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x830D54u;
    // 0x830d58: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x830D54u, 0x830D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830D5Cu;
label_830d5c:
    // 0x830d5c: 0x442fff6  bltzl       $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x830D5Cu;
    {
        const bool branch_taken_0x830d5c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x830d5c) {
            ctx->pc = 0x830D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x830D5Cu;
            // 0x830d60: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x830D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_830d38;
        }
    }
    ctx->pc = 0x830D64u;
    // 0x830d64: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x830D64u;
    {
        const bool branch_taken_0x830d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x830D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830D64u;
        // 0x830d68: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830d64) {
            ctx->pc = 0x830DE8u;
            goto label_830de8;
        }
    }
    ctx->pc = 0x830D6Cu;
label_830d6c:
    // 0x830d6c: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x830D6Cu;
    {
        const bool branch_taken_0x830d6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x830D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830D6Cu;
        // 0x830d70: 0x3c150097  lui         $s5, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830d6c) {
            ctx->pc = 0x830DC4u;
            goto label_830dc4;
        }
    }
    ctx->pc = 0x830D74u;
    // 0x830d74: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x830d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x830d78: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x830d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x830d7c: 0xac431200  sw          $v1, 0x1200($v0)
    ctx->pc = 0x830d7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x971200u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x971200u, _value); } while (0);
    // 0x830d80: 0x24501200  addiu       $s0, $v0, 0x1200
    ctx->pc = 0x830d80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4608));
    // 0x830d84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x830d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x830d88: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x830d88u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
    // 0x830d8c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x830d8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x971204u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x971204u, _value); } while (0);
    // 0x830d90: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x830d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x830d94: 0x0  nop
    ctx->pc = 0x830d94u;
    // NOP
label_830d98:
    // 0x830d98: 0x26640fc0  addiu       $a0, $s3, 0xFC0
    ctx->pc = 0x830d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4032));
    // 0x830d9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x830d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x830da0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x830da0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x830da4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x830da4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x830da8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x830da8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x830dac: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x830dacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x830db0: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x830db0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x830db4: 0xc208794  jal         func_821E50
    ctx->pc = 0x830DB4u;
    SET_GPR_U32(ctx, 31, 0x830DBCu);
    ctx->pc = 0x830DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x830DB4u;
    // 0x830db8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x830DB4u, 0x830DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830DBCu;
label_830dbc:
    // 0x830dbc: 0x442fff6  bltzl       $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x830DBCu;
    {
        const bool branch_taken_0x830dbc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x830dbc) {
            ctx->pc = 0x830DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x830DBCu;
            // 0x830dc0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x830D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_830d98;
        }
    }
    ctx->pc = 0x830DC4u;
label_830dc4:
    // 0x830dc4: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x830DC4u;
    SET_GPR_U32(ctx, 31, 0x830DCCu);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x830DC4u, 0x830DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830DCCu;
label_830dcc:
    // 0x830dcc: 0xaebc1280  sw          $gp, 0x1280($s5)
    ctx->pc = 0x830dccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4736), GPR_U32(ctx, 28));
    // 0x830dd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x830dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x830dd4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x830DD4u;
    {
        const bool branch_taken_0x830dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x830DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830DD4u;
        // 0x830dd8: 0xae541598  sw          $s4, 0x1598($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 5528), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830dd4) {
            ctx->pc = 0x830DE4u;
            goto label_830de4;
        }
    }
    ctx->pc = 0x830DDCu;
    // 0x830ddc: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x830DDCu;
    SET_GPR_U32(ctx, 31, 0x830DE4u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x830DDCu, 0x830DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830DE4u;
label_830de4:
    // 0x830de4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x830de4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_830de8:
    // 0x830de8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x830de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x830dec: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x830decu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x830df0: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x830df0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x830df4: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x830df4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x830df8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x830df8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x830dfc: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x830dfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x830e00: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x830e00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x830e04: 0x3e00008  jr          $ra
    ctx->pc = 0x830E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x830E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830E04u;
        // 0x830e08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x830E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x830E0Cu;
    // 0x830e0c: 0x0  nop
    ctx->pc = 0x830e0cu;
    // NOP
}
