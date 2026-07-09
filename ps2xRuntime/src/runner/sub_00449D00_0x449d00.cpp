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

// Function: sub_00449D00
// Address: 0x449d00 - 0x449e48
void sub_00449D00_0x449d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00449D00_0x449d00");
#endif

    switch (ctx->pc) {
        case 0x449d00u: goto label_449d00;
        case 0x449d04u: goto label_449d04;
        case 0x449d08u: goto label_449d08;
        case 0x449d0cu: goto label_449d0c;
        case 0x449d10u: goto label_449d10;
        case 0x449d14u: goto label_449d14;
        case 0x449d18u: goto label_449d18;
        case 0x449d1cu: goto label_449d1c;
        case 0x449d20u: goto label_449d20;
        case 0x449d24u: goto label_449d24;
        case 0x449d28u: goto label_449d28;
        case 0x449d2cu: goto label_449d2c;
        case 0x449d30u: goto label_449d30;
        case 0x449d34u: goto label_449d34;
        case 0x449d38u: goto label_449d38;
        case 0x449d3cu: goto label_449d3c;
        case 0x449d40u: goto label_449d40;
        case 0x449d44u: goto label_449d44;
        case 0x449d48u: goto label_449d48;
        case 0x449d4cu: goto label_449d4c;
        case 0x449d50u: goto label_449d50;
        case 0x449d54u: goto label_449d54;
        case 0x449d58u: goto label_449d58;
        case 0x449d5cu: goto label_449d5c;
        case 0x449d60u: goto label_449d60;
        case 0x449d64u: goto label_449d64;
        case 0x449d68u: goto label_449d68;
        case 0x449d6cu: goto label_449d6c;
        case 0x449d70u: goto label_449d70;
        case 0x449d74u: goto label_449d74;
        case 0x449d78u: goto label_449d78;
        case 0x449d7cu: goto label_449d7c;
        case 0x449d80u: goto label_449d80;
        case 0x449d84u: goto label_449d84;
        case 0x449d88u: goto label_449d88;
        case 0x449d8cu: goto label_449d8c;
        case 0x449d90u: goto label_449d90;
        case 0x449d94u: goto label_449d94;
        case 0x449d98u: goto label_449d98;
        case 0x449d9cu: goto label_449d9c;
        case 0x449da0u: goto label_449da0;
        case 0x449da4u: goto label_449da4;
        case 0x449da8u: goto label_449da8;
        case 0x449dacu: goto label_449dac;
        case 0x449db0u: goto label_449db0;
        case 0x449db4u: goto label_449db4;
        case 0x449db8u: goto label_449db8;
        case 0x449dbcu: goto label_449dbc;
        case 0x449dc0u: goto label_449dc0;
        case 0x449dc4u: goto label_449dc4;
        case 0x449dc8u: goto label_449dc8;
        case 0x449dccu: goto label_449dcc;
        case 0x449dd0u: goto label_449dd0;
        case 0x449dd4u: goto label_449dd4;
        case 0x449dd8u: goto label_449dd8;
        case 0x449ddcu: goto label_449ddc;
        case 0x449de0u: goto label_449de0;
        case 0x449de4u: goto label_449de4;
        case 0x449de8u: goto label_449de8;
        case 0x449decu: goto label_449dec;
        case 0x449df0u: goto label_449df0;
        case 0x449df4u: goto label_449df4;
        case 0x449df8u: goto label_449df8;
        case 0x449dfcu: goto label_449dfc;
        case 0x449e00u: goto label_449e00;
        case 0x449e04u: goto label_449e04;
        case 0x449e08u: goto label_449e08;
        case 0x449e0cu: goto label_449e0c;
        case 0x449e10u: goto label_449e10;
        case 0x449e14u: goto label_449e14;
        case 0x449e18u: goto label_449e18;
        case 0x449e1cu: goto label_449e1c;
        case 0x449e20u: goto label_449e20;
        case 0x449e24u: goto label_449e24;
        case 0x449e28u: goto label_449e28;
        case 0x449e2cu: goto label_449e2c;
        case 0x449e30u: goto label_449e30;
        case 0x449e34u: goto label_449e34;
        case 0x449e38u: goto label_449e38;
        case 0x449e3cu: goto label_449e3c;
        case 0x449e40u: goto label_449e40;
        case 0x449e44u: goto label_449e44;
        default: break;
    }

    ctx->pc = 0x449d00u;

label_449d00:
    // 0x449d00: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x449d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_449d04:
    // 0x449d04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x449d04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_449d08:
    // 0x449d08: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x449d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
label_449d0c:
    // 0x449d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_449d10:
    // 0x449d10: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x449d10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_449d14:
    // 0x449d14: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_449d18:
    if (ctx->pc == 0x449D18u) {
        ctx->pc = 0x449D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D14u;
        // 0x449d18: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D1Cu;
        goto label_449d1c;
    }
    ctx->pc = 0x449D14u;
    {
        const bool branch_taken_0x449d14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x449D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D14u;
        // 0x449d18: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449d14) {
            ctx->pc = 0x449D24u;
            goto label_449d24;
        }
    }
    ctx->pc = 0x449D1Cu;
label_449d1c:
    // 0x449d1c: 0xc1f203e  jal         func_7C80F8
label_449d20:
    if (ctx->pc == 0x449D20u) {
        ctx->pc = 0x449D24u;
        goto label_449d24;
    }
    ctx->pc = 0x449D1Cu;
    SET_GPR_U32(ctx, 31, 0x449D24u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x449D1Cu, 0x449D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449D24u;
label_449d24:
    // 0x449d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449d28:
    // 0x449d28: 0x3e00008  jr          $ra
label_449d2c:
    if (ctx->pc == 0x449D2Cu) {
        ctx->pc = 0x449D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D28u;
        // 0x449d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D30u;
        goto label_449d30;
    }
    ctx->pc = 0x449D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D28u;
        // 0x449d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449D30u;
label_449d30:
    // 0x449d30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x449d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_449d34:
    // 0x449d34: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x449d34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_449d38:
    // 0x449d38: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x449d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_449d3c:
    // 0x449d3c: 0x11000013  beqz        $t0, . + 4 + (0x13 << 2)
label_449d40:
    if (ctx->pc == 0x449D40u) {
        ctx->pc = 0x449D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D3Cu;
        // 0x449d40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D44u;
        goto label_449d44;
    }
    ctx->pc = 0x449D3Cu;
    {
        const bool branch_taken_0x449d3c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x449D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D3Cu;
        // 0x449d40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449d3c) {
            ctx->pc = 0x449D8Cu;
            goto label_449d8c;
        }
    }
    ctx->pc = 0x449D44u;
label_449d44:
    // 0x449d44: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x449d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_449d48:
    // 0x449d48: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x449d48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_449d4c:
    // 0x449d4c: 0x24e7e9b8  addiu       $a3, $a3, -0x1648
    ctx->pc = 0x449d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961592));
label_449d50:
    // 0x449d50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x449d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449d54:
    // 0x449d54: 0x84640240  lh          $a0, 0x240($v1)
    ctx->pc = 0x449d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 576)));
label_449d58:
    // 0x449d58: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x449d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_449d5c:
    // 0x449d5c: 0x8c620244  lw          $v0, 0x244($v1)
    ctx->pc = 0x449d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 580)));
label_449d60:
    // 0x449d60: 0x40f809  jalr        $v0
label_449d64:
    if (ctx->pc == 0x449D64u) {
        ctx->pc = 0x449D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D60u;
        // 0x449d64: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D68u;
        goto label_449d68;
    }
    ctx->pc = 0x449D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449D68u);
        ctx->pc = 0x449D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D60u;
        // 0x449d64: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449D60u, 0x449D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449D68u;
label_449d68:
    // 0x449d68: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x449d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_449d6c:
    // 0x449d6c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x449d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_449d70:
    // 0x449d70: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_449d74:
    if (ctx->pc == 0x449D74u) {
        ctx->pc = 0x449D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D70u;
        // 0x449d74: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D78u;
        goto label_449d78;
    }
    ctx->pc = 0x449D70u;
    {
        const bool branch_taken_0x449d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x449D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D70u;
        // 0x449d74: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449d70) {
            ctx->pc = 0x449D90u;
            goto label_449d90;
        }
    }
    ctx->pc = 0x449D78u;
label_449d78:
    // 0x449d78: 0xc1bd160  jal         func_6F4580
label_449d7c:
    if (ctx->pc == 0x449D7Cu) {
        ctx->pc = 0x449D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D78u;
        // 0x449d7c: 0x24040087  addiu       $a0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D80u;
        goto label_449d80;
    }
    ctx->pc = 0x449D78u;
    SET_GPR_U32(ctx, 31, 0x449D80u);
    ctx->pc = 0x449D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449D78u;
    // 0x449d7c: 0x24040087  addiu       $a0, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x449D78u, 0x449D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449D80u;
label_449d80:
    // 0x449d80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x449d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_449d84:
    // 0x449d84: 0x384303ff  xori        $v1, $v0, 0x3FF
    ctx->pc = 0x449d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
label_449d88:
    // 0x449d88: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x449d88u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_449d8c:
    // 0x449d8c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x449d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_449d90:
    // 0x449d90: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x449d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_449d94:
    // 0x449d94: 0x3e00008  jr          $ra
label_449d98:
    if (ctx->pc == 0x449D98u) {
        ctx->pc = 0x449D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D94u;
        // 0x449d98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D9Cu;
        goto label_449d9c;
    }
    ctx->pc = 0x449D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D94u;
        // 0x449d98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449D9Cu;
label_449d9c:
    // 0x449d9c: 0x0  nop
    ctx->pc = 0x449d9cu;
    // NOP
label_449da0:
    // 0x449da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x449da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_449da4:
    // 0x449da4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x449da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_449da8:
    // 0x449da8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x449da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_449dac:
    // 0x449dac: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_449db0:
    if (ctx->pc == 0x449DB0u) {
        ctx->pc = 0x449DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DACu;
        // 0x449db0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449DB4u;
        goto label_449db4;
    }
    ctx->pc = 0x449DACu;
    {
        const bool branch_taken_0x449dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x449DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DACu;
        // 0x449db0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449dac) {
            ctx->pc = 0x449DC8u;
            goto label_449dc8;
        }
    }
    ctx->pc = 0x449DB4u;
label_449db4:
    // 0x449db4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x449db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_449db8:
    // 0x449db8: 0xc1b8f54  jal         func_6E3D50
label_449dbc:
    if (ctx->pc == 0x449DBCu) {
        ctx->pc = 0x449DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DB8u;
        // 0x449dbc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449DC0u;
        goto label_449dc0;
    }
    ctx->pc = 0x449DB8u;
    SET_GPR_U32(ctx, 31, 0x449DC0u);
    ctx->pc = 0x449DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449DB8u;
    // 0x449dbc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x449DB8u, 0x449DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449DC0u;
label_449dc0:
    // 0x449dc0: 0x10000007  b           . + 4 + (0x7 << 2)
label_449dc4:
    if (ctx->pc == 0x449DC4u) {
        ctx->pc = 0x449DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DC0u;
        // 0x449dc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449DC8u;
        goto label_449dc8;
    }
    ctx->pc = 0x449DC0u;
    {
        const bool branch_taken_0x449dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DC0u;
        // 0x449dc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449dc0) {
            ctx->pc = 0x449DE0u;
            goto label_449de0;
        }
    }
    ctx->pc = 0x449DC8u;
label_449dc8:
    // 0x449dc8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_449dcc:
    // 0x449dcc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x449dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_449dd0:
    // 0x449dd0: 0x24a5f720  addiu       $a1, $a1, -0x8E0
    ctx->pc = 0x449dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965024));
label_449dd4:
    // 0x449dd4: 0xc1eb8e2  jal         func_7AE388
label_449dd8:
    if (ctx->pc == 0x449DD8u) {
        ctx->pc = 0x449DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DD4u;
        // 0x449dd8: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449DDCu;
        goto label_449ddc;
    }
    ctx->pc = 0x449DD4u;
    SET_GPR_U32(ctx, 31, 0x449DDCu);
    ctx->pc = 0x449DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449DD4u;
    // 0x449dd8: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x449DD4u, 0x449DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449DDCu;
label_449ddc:
    // 0x449ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449de0:
    // 0x449de0: 0x3e00008  jr          $ra
label_449de4:
    if (ctx->pc == 0x449DE4u) {
        ctx->pc = 0x449DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DE0u;
        // 0x449de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449DE8u;
        goto label_449de8;
    }
    ctx->pc = 0x449DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DE0u;
        // 0x449de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449DE8u;
label_449de8:
    // 0x449de8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x449de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_449dec:
    // 0x449dec: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x449decu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_449df0:
    // 0x449df0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x449df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_449df4:
    // 0x449df4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x449df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_449df8:
    // 0x449df8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x449df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_449dfc:
    // 0x449dfc: 0x1100000d  beqz        $t0, . + 4 + (0xD << 2)
label_449e00:
    if (ctx->pc == 0x449E00u) {
        ctx->pc = 0x449E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DFCu;
        // 0x449e00: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449E04u;
        goto label_449e04;
    }
    ctx->pc = 0x449DFCu;
    {
        const bool branch_taken_0x449dfc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x449E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DFCu;
        // 0x449e00: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449dfc) {
            ctx->pc = 0x449E34u;
            goto label_449e34;
        }
    }
    ctx->pc = 0x449E04u;
label_449e04:
    // 0x449e04: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x449e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_449e08:
    // 0x449e08: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x449e08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_449e0c:
    // 0x449e0c: 0x24e7e9b8  addiu       $a3, $a3, -0x1648
    ctx->pc = 0x449e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961592));
label_449e10:
    // 0x449e10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x449e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449e14:
    // 0x449e14: 0x84640240  lh          $a0, 0x240($v1)
    ctx->pc = 0x449e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 576)));
label_449e18:
    // 0x449e18: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x449e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_449e1c:
    // 0x449e1c: 0x8c620244  lw          $v0, 0x244($v1)
    ctx->pc = 0x449e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 580)));
label_449e20:
    // 0x449e20: 0x40f809  jalr        $v0
label_449e24:
    if (ctx->pc == 0x449E24u) {
        ctx->pc = 0x449E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E20u;
        // 0x449e24: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449E28u;
        goto label_449e28;
    }
    ctx->pc = 0x449E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449E28u);
        ctx->pc = 0x449E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E20u;
        // 0x449e24: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449E20u, 0x449E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449E28u;
label_449e28:
    // 0x449e28: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x449e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_449e2c:
    // 0x449e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x449e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_449e30:
    // 0x449e30: 0x70100a  movz        $v0, $v1, $s0
    ctx->pc = 0x449e30u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_449e34:
    // 0x449e34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x449e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_449e38:
    // 0x449e38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x449e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_449e3c:
    // 0x449e3c: 0x3e00008  jr          $ra
label_449e40:
    if (ctx->pc == 0x449E40u) {
        ctx->pc = 0x449E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E3Cu;
        // 0x449e40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449E44u;
        goto label_449e44;
    }
    ctx->pc = 0x449E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E3Cu;
        // 0x449e40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449E44u;
label_449e44:
    // 0x449e44: 0x0  nop
    ctx->pc = 0x449e44u;
    // NOP
}
