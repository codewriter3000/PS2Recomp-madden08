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

// Function: sub_00232D70
// Address: 0x232d70 - 0x232e50
void sub_00232D70_0x232d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232D70_0x232d70");
#endif

    switch (ctx->pc) {
        case 0x232d84u: goto label_232d84;
        case 0x232dd0u: goto label_232dd0;
        case 0x232de4u: goto label_232de4;
        case 0x232decu: goto label_232dec;
        case 0x232df4u: goto label_232df4;
        case 0x232e0cu: goto label_232e0c;
        case 0x232e14u: goto label_232e14;
        case 0x232e24u: goto label_232e24;
        case 0x232e38u: goto label_232e38;
        default: break;
    }

    ctx->pc = 0x232d70u;

    // 0x232d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x232d74: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x232d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x232d78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x232d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x232d7c: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x232D7Cu;
    SET_GPR_U32(ctx, 31, 0x232D84u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x232D7Cu, 0x232D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D84u;
label_232d84:
    // 0x232d84: 0x8f84dce0  lw          $a0, -0x2320($gp)
    ctx->pc = 0x232d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958304)));
    // 0x232d88: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x232d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x232d8c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x232d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x232d90: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x232d90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x232d94: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x232D94u;
    {
        const bool branch_taken_0x232d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x232D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D94u;
        // 0x232d98: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d94) {
            ctx->pc = 0x232E38u;
            goto label_232e38;
        }
    }
    ctx->pc = 0x232D9Cu;
    // 0x232d9c: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x232d9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x232da0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x232da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x232da4: 0x244247e8  addiu       $v0, $v0, 0x47E8
    ctx->pc = 0x232da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18408));
    // 0x232da8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x232da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x232dac: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x232dacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x232db0: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x232db0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x232db4: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x232db4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8847ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ECu, _value); } while (0);
    // 0x232db8: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x232db8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x232dbc: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x232dbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x232dc0: 0x24a571f8  addiu       $a1, $a1, 0x71F8
    ctx->pc = 0x232dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29176));
    // 0x232dc4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x232dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232dc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x232DC8u;
    SET_GPR_U32(ctx, 31, 0x232DD0u);
    ctx->pc = 0x232DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232DC8u;
    // 0x232dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x232DC8u, 0x232DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232DD0u;
label_232dd0:
    // 0x232dd0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x232dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x232dd4: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x232dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x232dd8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x232dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x232ddc: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x232DDCu;
    SET_GPR_U32(ctx, 31, 0x232DE4u);
    ctx->pc = 0x232DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232DDCu;
    // 0x232de0: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x232DDCu, 0x232DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232DE4u;
label_232de4:
    // 0x232de4: 0xc08cdb2  jal         func_2336C8
    ctx->pc = 0x232DE4u;
    SET_GPR_U32(ctx, 31, 0x232DECu);
    ctx->pc = 0x232DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232DE4u;
    // 0x232de8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2336C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2336C8u, 0x232DE4u, 0x232DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232DECu;
label_232dec:
    // 0x232dec: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x232DECu;
    SET_GPR_U32(ctx, 31, 0x232DF4u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x232DECu, 0x232DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232DF4u;
label_232df4:
    // 0x232df4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x232df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x232df8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232dfc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x232dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x232e00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x232e00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e04: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x232E04u;
    SET_GPR_U32(ctx, 31, 0x232E0Cu);
    ctx->pc = 0x232E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E04u;
    // 0x232e08: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x232E04u, 0x232E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E0Cu;
label_232e0c:
    // 0x232e0c: 0xc08cdb4  jal         func_2336D0
    ctx->pc = 0x232E0Cu;
    SET_GPR_U32(ctx, 31, 0x232E14u);
    ctx->pc = 0x2336D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2336D0u, 0x232E0Cu, 0x232E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E14u;
label_232e14:
    // 0x232e14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x232E14u;
    {
        const bool branch_taken_0x232e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E14u;
        // 0x232e18: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e14) {
            ctx->pc = 0x232E28u;
            goto label_232e28;
        }
    }
    ctx->pc = 0x232E1Cu;
    // 0x232e1c: 0xc08cdb2  jal         func_2336C8
    ctx->pc = 0x232E1Cu;
    SET_GPR_U32(ctx, 31, 0x232E24u);
    ctx->pc = 0x232E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E1Cu;
    // 0x232e20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2336C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2336C8u, 0x232E1Cu, 0x232E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E24u;
label_232e24:
    // 0x232e24: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x232e24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_232e28:
    // 0x232e28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x232E28u;
    {
        const bool branch_taken_0x232e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E28u;
        // 0x232e2c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e28) {
            ctx->pc = 0x232E3Cu;
            goto label_232e3c;
        }
    }
    ctx->pc = 0x232E30u;
    // 0x232e30: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x232E30u;
    SET_GPR_U32(ctx, 31, 0x232E38u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x232E30u, 0x232E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E38u;
label_232e38:
    // 0x232e38: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x232e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_232e3c:
    // 0x232e3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x232e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232e40: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x232e40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x232e44: 0x3e00008  jr          $ra
    ctx->pc = 0x232E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E44u;
        // 0x232e48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232E4Cu;
    // 0x232e4c: 0x0  nop
    ctx->pc = 0x232e4cu;
    // NOP
}
