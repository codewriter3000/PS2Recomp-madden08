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

// Function: sub_00251CD0
// Address: 0x251cd0 - 0x251f68
void sub_00251CD0_0x251cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251CD0_0x251cd0");
#endif

    switch (ctx->pc) {
        case 0x251d2cu: goto label_251d2c;
        case 0x251d40u: goto label_251d40;
        case 0x251d58u: goto label_251d58;
        case 0x251d6cu: goto label_251d6c;
        case 0x251d7cu: goto label_251d7c;
        case 0x251dc8u: goto label_251dc8;
        case 0x251dd8u: goto label_251dd8;
        case 0x251decu: goto label_251dec;
        case 0x251e1cu: goto label_251e1c;
        case 0x251e34u: goto label_251e34;
        case 0x251e64u: goto label_251e64;
        case 0x251e78u: goto label_251e78;
        case 0x251e90u: goto label_251e90;
        case 0x251e94u: goto label_251e94;
        case 0x251ec4u: goto label_251ec4;
        case 0x251ef4u: goto label_251ef4;
        case 0x251f10u: goto label_251f10;
        case 0x251f2cu: goto label_251f2c;
        default: break;
    }

    ctx->pc = 0x251cd0u;

    // 0x251cd0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x251cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x251cd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x251cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251cd8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x251cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x251cdc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x251cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x251ce0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x251ce0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ce4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x251ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x251ce8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x251ce8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251cec: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x251cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x251cf0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x251cf0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251cf4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x251cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x251cf8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x251cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x251cfc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x251cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x251d00: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x251d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x251d04: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x251d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x251d08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x251d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x251d0c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x251d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x251d10: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x251d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x251d14: 0x12600023  beqz        $s3, . + 4 + (0x23 << 2)
    ctx->pc = 0x251D14u;
    {
        const bool branch_taken_0x251d14 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x251D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251D14u;
        // 0x251d18: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251d14) {
            ctx->pc = 0x251DA4u;
            goto label_251da4;
        }
    }
    ctx->pc = 0x251D1Cu;
    // 0x251d1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x251d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x251d20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x251d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d24: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x251D24u;
    SET_GPR_U32(ctx, 31, 0x251D2Cu);
    ctx->pc = 0x251D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D24u;
    // 0x251d28: 0x24a5bda0  addiu       $a1, $a1, -0x4260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x251D24u, 0x251D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D2Cu;
label_251d2c:
    // 0x251d2c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251d30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x251d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d34: 0x24a533a0  addiu       $a1, $a1, 0x33A0
    ctx->pc = 0x251d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13216));
    // 0x251d38: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x251D38u;
    SET_GPR_U32(ctx, 31, 0x251D40u);
    ctx->pc = 0x251D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D38u;
    // 0x251d3c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x251D38u, 0x251D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D40u;
label_251d40:
    // 0x251d40: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x251d40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x251d44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x251d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d48: 0x261033b0  addiu       $s0, $s0, 0x33B0
    ctx->pc = 0x251d48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13232));
    // 0x251d4c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x251d4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d50: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x251D50u;
    SET_GPR_U32(ctx, 31, 0x251D58u);
    ctx->pc = 0x251D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D50u;
    // 0x251d54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x251D50u, 0x251D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D58u;
label_251d58:
    // 0x251d58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x251d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x251d5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x251d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d60: 0x24a5bda8  addiu       $a1, $a1, -0x4258
    ctx->pc = 0x251d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950312));
    // 0x251d64: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x251D64u;
    SET_GPR_U32(ctx, 31, 0x251D6Cu);
    ctx->pc = 0x251D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D64u;
    // 0x251d68: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x251D64u, 0x251D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D6Cu;
label_251d6c:
    // 0x251d6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x251d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x251d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d74: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x251D74u;
    SET_GPR_U32(ctx, 31, 0x251D7Cu);
    ctx->pc = 0x251D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D74u;
    // 0x251d78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x251D74u, 0x251D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D7Cu;
label_251d7c:
    // 0x251d7c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x251D7Cu;
    {
        const bool branch_taken_0x251d7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x251D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251D7Cu;
        // 0x251d80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251d7c) {
            ctx->pc = 0x251DA4u;
            goto label_251da4;
        }
    }
    ctx->pc = 0x251D84u;
    // 0x251d84: 0x5240006b  beql        $s2, $zero, . + 4 + (0x6B << 2)
    ctx->pc = 0x251D84u;
    {
        const bool branch_taken_0x251d84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x251d84) {
            ctx->pc = 0x251D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251D84u;
            // 0x251d88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251F34u;
            goto label_251f34;
        }
    }
    ctx->pc = 0x251D8Cu;
    // 0x251d8c: 0x52e00069  beql        $s7, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x251D8Cu;
    {
        const bool branch_taken_0x251d8c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x251d8c) {
            ctx->pc = 0x251D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251D8Cu;
            // 0x251d90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251F34u;
            goto label_251f34;
        }
    }
    ctx->pc = 0x251D94u;
    // 0x251d94: 0x52800067  beql        $s4, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x251D94u;
    {
        const bool branch_taken_0x251d94 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x251d94) {
            ctx->pc = 0x251D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251D94u;
            // 0x251d98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251F34u;
            goto label_251f34;
        }
    }
    ctx->pc = 0x251D9Cu;
    // 0x251d9c: 0x56c00003  bnel        $s6, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x251D9Cu;
    {
        const bool branch_taken_0x251d9c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x251d9c) {
            ctx->pc = 0x251DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251D9Cu;
            // 0x251da0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251DACu;
            goto label_251dac;
        }
    }
    ctx->pc = 0x251DA4u;
label_251da4:
    // 0x251da4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x251DA4u;
    {
        const bool branch_taken_0x251da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251DA4u;
        // 0x251da8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251da4) {
            ctx->pc = 0x251F34u;
            goto label_251f34;
        }
    }
    ctx->pc = 0x251DACu;
label_251dac:
    // 0x251dac: 0x26940009  addiu       $s4, $s4, 0x9
    ctx->pc = 0x251dacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 9));
    // 0x251db0: 0x26f10006  addiu       $s1, $s7, 0x6
    ctx->pc = 0x251db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 6));
    // 0x251db4: 0x26d6000a  addiu       $s6, $s6, 0xA
    ctx->pc = 0x251db4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 10));
    // 0x251db8: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x251DB8u;
    {
        const bool branch_taken_0x251db8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x251DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251DB8u;
        // 0x251dbc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251db8) {
            ctx->pc = 0x251DF4u;
            goto label_251df4;
        }
    }
    ctx->pc = 0x251DC0u;
    // 0x251dc0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x251DC0u;
    SET_GPR_U32(ctx, 31, 0x251DC8u);
    ctx->pc = 0x251DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251DC0u;
    // 0x251dc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x251DC0u, 0x251DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DC8u;
label_251dc8:
    // 0x251dc8: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x251dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x251dcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x251dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251dd0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x251DD0u;
    SET_GPR_U32(ctx, 31, 0x251DD8u);
    ctx->pc = 0x251DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251DD0u;
    // 0x251dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x251DD0u, 0x251DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DD8u;
label_251dd8:
    // 0x251dd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x251dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x251ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251de0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x251de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251de4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x251DE4u;
    SET_GPR_U32(ctx, 31, 0x251DECu);
    ctx->pc = 0x251DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251DE4u;
    // 0x251de8: 0xafc20000  sw          $v0, 0x0($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x251DE4u, 0x251DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DECu;
label_251dec:
    // 0x251dec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x251DECu;
    {
        const bool branch_taken_0x251dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251dec) {
            ctx->pc = 0x251DFCu;
            goto label_251dfc;
        }
    }
    ctx->pc = 0x251DF4u;
label_251df4:
    // 0x251df4: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x251df4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x251df8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x251df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_251dfc:
    // 0x251dfc: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x251DFCu;
    {
        const bool branch_taken_0x251dfc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x251E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251DFCu;
        // 0x251e00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251dfc) {
            ctx->pc = 0x251E3Cu;
            goto label_251e3c;
        }
    }
    ctx->pc = 0x251E04u;
    // 0x251e04: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x251E04u;
    {
        const bool branch_taken_0x251e04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x251E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251E04u;
        // 0x251e08: 0x2548023  subu        $s0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251e04) {
            ctx->pc = 0x251E3Cu;
            goto label_251e3c;
        }
    }
    ctx->pc = 0x251E0Cu;
    // 0x251e0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x251e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x251e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251e14: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x251E14u;
    SET_GPR_U32(ctx, 31, 0x251E1Cu);
    ctx->pc = 0x251E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E14u;
    // 0x251e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x251E14u, 0x251E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E1Cu;
label_251e1c:
    // 0x251e1c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x251e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251e20: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x251e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x251e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x251e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x251E2Cu;
    SET_GPR_U32(ctx, 31, 0x251E34u);
    ctx->pc = 0x251E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E2Cu;
    // 0x251e30: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x251E2Cu, 0x251E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E34u;
label_251e34:
    // 0x251e34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x251E34u;
    {
        const bool branch_taken_0x251e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251e34) {
            ctx->pc = 0x251E44u;
            goto label_251e44;
        }
    }
    ctx->pc = 0x251E3Cu;
label_251e3c:
    // 0x251e3c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x251e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x251e40: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x251e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_251e44:
    // 0x251e44: 0x12c00021  beqz        $s6, . + 4 + (0x21 << 2)
    ctx->pc = 0x251E44u;
    {
        const bool branch_taken_0x251e44 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x251E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251E44u;
        // 0x251e48: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251e44) {
            ctx->pc = 0x251ECCu;
            goto label_251ecc;
        }
    }
    ctx->pc = 0x251E4Cu;
    // 0x251e4c: 0x2d38023  subu        $s0, $s6, $s3
    ctx->pc = 0x251e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x251e50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x251e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e54: 0x708023  subu        $s0, $v1, $s0
    ctx->pc = 0x251e54u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x251e58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x251e58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251e5c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x251E5Cu;
    SET_GPR_U32(ctx, 31, 0x251E64u);
    ctx->pc = 0x251E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E5Cu;
    // 0x251e60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x251E5Cu, 0x251E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E64u;
label_251e64:
    // 0x251e64: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x251e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x251e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x251e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x251E70u;
    SET_GPR_U32(ctx, 31, 0x251E78u);
    ctx->pc = 0x251E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E70u;
    // 0x251e74: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x251E70u, 0x251E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E78u;
label_251e78:
    // 0x251e78: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x251e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x251e7c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x251e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x251e80: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x251e80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251e84: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x251E84u;
    {
        const bool branch_taken_0x251e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x251E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251E84u;
        // 0x251e88: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251e84) {
            ctx->pc = 0x251EB4u;
            goto label_251eb4;
        }
    }
    ctx->pc = 0x251E8Cu;
    // 0x251e8c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x251e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_251e90:
    // 0x251e90: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x251e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_251e94:
    // 0x251e94: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x251e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x251e98: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x251e98u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x251e9c: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x251e9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x251ea0: 0x0  nop
    ctx->pc = 0x251ea0u;
    // NOP
    // 0x251ea4: 0x0  nop
    ctx->pc = 0x251ea4u;
    // NOP
    // 0x251ea8: 0x5064fffa  beql        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251EA8u;
    {
        const bool branch_taken_0x251ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x251ea8) {
            ctx->pc = 0x251EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251EA8u;
            // 0x251eac: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251E94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_251e94;
        }
    }
    ctx->pc = 0x251EB0u;
    // 0x251eb0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x251eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_251eb4:
    // 0x251eb4: 0x5062fff6  beql        $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x251EB4u;
    {
        const bool branch_taken_0x251eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x251eb4) {
            ctx->pc = 0x251EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251EB4u;
            // 0x251eb8: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_251e90;
        }
    }
    ctx->pc = 0x251EBCu;
    // 0x251ebc: 0xc0946f0  jal         func_251BC0
    ctx->pc = 0x251EBCu;
    SET_GPR_U32(ctx, 31, 0x251EC4u);
    ctx->pc = 0x251EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251EBCu;
    // 0x251ec0: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BC0u, 0x251EBCu, 0x251EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251EC4u;
label_251ec4:
    // 0x251ec4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x251EC4u;
    {
        const bool branch_taken_0x251ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251EC4u;
        // 0x251ec8: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ec4) {
            ctx->pc = 0x251ED8u;
            goto label_251ed8;
        }
    }
    ctx->pc = 0x251ECCu;
label_251ecc:
    // 0x251ecc: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x251eccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x251ed0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x251ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x251ed4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x251ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_251ed8:
    // 0x251ed8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x251ED8u;
    {
        const bool branch_taken_0x251ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x251EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251ED8u;
        // 0x251edc: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ed8) {
            ctx->pc = 0x251F34u;
            goto label_251f34;
        }
    }
    ctx->pc = 0x251EE0u;
    // 0x251ee0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x251ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x251ee4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x251EE4u;
    {
        const bool branch_taken_0x251ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x251EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251EE4u;
        // 0x251ee8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ee4) {
            ctx->pc = 0x251EFCu;
            goto label_251efc;
        }
    }
    ctx->pc = 0x251EECu;
    // 0x251eec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x251EECu;
    SET_GPR_U32(ctx, 31, 0x251EF4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x251EECu, 0x251EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251EF4u;
label_251ef4:
    // 0x251ef4: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x251ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x251ef8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x251ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_251efc:
    // 0x251efc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x251efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251f00: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x251F00u;
    {
        const bool branch_taken_0x251f00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x251f00) {
            ctx->pc = 0x251F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251F00u;
            // 0x251f04: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251F1Cu;
            goto label_251f1c;
        }
    }
    ctx->pc = 0x251F08u;
    // 0x251f08: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x251F08u;
    SET_GPR_U32(ctx, 31, 0x251F10u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x251F08u, 0x251F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F10u;
label_251f10:
    // 0x251f10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x251f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251f14: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x251f14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x251f18: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x251f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_251f1c:
    // 0x251f1c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x251F1Cu;
    {
        const bool branch_taken_0x251f1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x251F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251F1Cu;
        // 0x251f20: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251f1c) {
            ctx->pc = 0x251F34u;
            goto label_251f34;
        }
    }
    ctx->pc = 0x251F24u;
    // 0x251f24: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x251F24u;
    SET_GPR_U32(ctx, 31, 0x251F2Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x251F24u, 0x251F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F2Cu;
label_251f2c:
    // 0x251f2c: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x251f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x251f30: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x251f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_251f34:
    // 0x251f34: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x251f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x251f38: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x251f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x251f3c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x251f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x251f40: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x251f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x251f44: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x251f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x251f48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x251f48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x251f4c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x251f4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x251f50: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x251f50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251f54: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x251f54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251f58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x251f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x251F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251F5Cu;
        // 0x251f60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251F64u;
    // 0x251f64: 0x0  nop
    ctx->pc = 0x251f64u;
    // NOP
}
