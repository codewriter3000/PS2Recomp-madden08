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

// Function: FUN_00194cb8
// Address: 0x194cb8 - 0x194f3c
void FUN_00194cb8_0x194cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194cb8_0x194cb8");
#endif

    switch (ctx->pc) {
        case 0x194d08u: goto label_194d08;
        case 0x194d20u: goto label_194d20;
        case 0x194d38u: goto label_194d38;
        case 0x194d84u: goto label_194d84;
        case 0x194db8u: goto label_194db8;
        case 0x194dd0u: goto label_194dd0;
        case 0x194de8u: goto label_194de8;
        case 0x194e3cu: goto label_194e3c;
        case 0x194e68u: goto label_194e68;
        case 0x194e88u: goto label_194e88;
        case 0x194ea0u: goto label_194ea0;
        case 0x194eb0u: goto label_194eb0;
        case 0x194eccu: goto label_194ecc;
        case 0x194f08u: goto label_194f08;
        default: break;
    }

    ctx->pc = 0x194cb8u;

    // 0x194cb8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x194cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x194cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194cc0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x194cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x194cc4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x194cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x194cc8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x194cc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ccc: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x194cccu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x194cd0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x194cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x194cd4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x194cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x194cd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x194cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194cdc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x194cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x194ce0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x194ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x194ce4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x194ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x194ce8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x194ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x194cec: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x194cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x194cf0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x194cf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x194cf4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x194cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x194cf8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x194cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x194cfc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x194cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x194d00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194D00u;
    SET_GPR_U32(ctx, 31, 0x194D08u);
    ctx->pc = 0x194D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D00u;
    // 0x194d04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194D00u, 0x194D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D08u;
label_194d08:
    // 0x194d08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x194d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x194d0c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x194d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x194d10: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x194d10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194D18u;
    SET_GPR_U32(ctx, 31, 0x194D20u);
    ctx->pc = 0x194D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D18u;
    // 0x194d1c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194D18u, 0x194D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D20u;
label_194d20:
    // 0x194d20: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x194d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x194d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d28: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x194d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x194d2c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x194d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x194d30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194D30u;
    SET_GPR_U32(ctx, 31, 0x194D38u);
    ctx->pc = 0x194D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D30u;
    // 0x194d34: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194D30u, 0x194D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D38u;
label_194d38:
    // 0x194d38: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x194d38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x194d3c: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x194d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x194d40: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x194d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x194d44: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x194d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x194d48: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x194d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x194d4c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194d50: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x194d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x194d54: 0x24a55d60  addiu       $a1, $a1, 0x5D60
    ctx->pc = 0x194d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23904));
    // 0x194d58: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x194d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x194d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d60: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x194d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x194d64: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x194d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x194d68: 0xafb00044  sw          $s0, 0x44($sp)
    ctx->pc = 0x194d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 16));
    // 0x194d6c: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x194d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x194d70: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x194d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x194d74: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x194d74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x194d78: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x194d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x194d7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194D7Cu;
    SET_GPR_U32(ctx, 31, 0x194D84u);
    ctx->pc = 0x194D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D7Cu;
    // 0x194d80: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194D7Cu, 0x194D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D84u;
label_194d84:
    // 0x194d84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d88: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x194D88u;
    {
        const bool branch_taken_0x194d88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D88u;
        // 0x194d8c: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d88) {
            ctx->pc = 0x194DC0u;
            goto label_194dc0;
        }
    }
    ctx->pc = 0x194D90u;
    // 0x194d90: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194d94: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x194d94u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194d98: 0x24a55db8  addiu       $a1, $a1, 0x5DB8
    ctx->pc = 0x194d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23992));
    // 0x194d9c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x194d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194da0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194da0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194da4: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x194da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x194da8: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x194da8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x194dac: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x194dacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x194db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194DB0u;
    SET_GPR_U32(ctx, 31, 0x194DB8u);
    ctx->pc = 0x194DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194DB0u;
    // 0x194db4: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194DB0u, 0x194DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194DB8u;
label_194db8:
    // 0x194db8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194dbc: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x194dbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_194dc0:
    // 0x194dc0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x194DC0u;
    {
        const bool branch_taken_0x194dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DC0u;
        // 0x194dc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194dc0) {
            ctx->pc = 0x194E28u;
            goto label_194e28;
        }
    }
    ctx->pc = 0x194DC8u;
    // 0x194dc8: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x194dc8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x194dcc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194dccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_194dd0:
    // 0x194dd0: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x194DD0u;
    {
        const bool branch_taken_0x194dd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DD0u;
        // 0x194dd4: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194dd0) {
            ctx->pc = 0x194DF0u;
            goto label_194df0;
        }
    }
    ctx->pc = 0x194DD8u;
    // 0x194dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ddc: 0x26a55d50  addiu       $a1, $s5, 0x5D50
    ctx->pc = 0x194ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 23888));
    // 0x194de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194DE0u;
    SET_GPR_U32(ctx, 31, 0x194DE8u);
    ctx->pc = 0x194DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194DE0u;
    // 0x194de4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194DE0u, 0x194DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194DE8u;
label_194de8:
    // 0x194de8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194dec: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x194decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_194df0:
    // 0x194df0: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x194DF0u;
    {
        const bool branch_taken_0x194df0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x194DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DF0u;
        // 0x194df4: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194df0) {
            ctx->pc = 0x194E14u;
            goto label_194e14;
        }
    }
    ctx->pc = 0x194DF8u;
    // 0x194df8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x194df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194dfc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x194DFCu;
    {
        const bool branch_taken_0x194dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x194E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DFCu;
        // 0x194e00: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194dfc) {
            ctx->pc = 0x194E18u;
            goto label_194e18;
        }
    }
    ctx->pc = 0x194E04u;
    // 0x194e04: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x194e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x194e08: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x194e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x194e0c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x194e0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x194e10: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x194e10u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_194e14:
    // 0x194e14: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x194e14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_194e18:
    // 0x194e18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x194e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x194e1c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x194e1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x194e20: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x194E20u;
    {
        const bool branch_taken_0x194e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194e20) {
            ctx->pc = 0x194DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_194dd0;
        }
    }
    ctx->pc = 0x194E28u;
label_194e28:
    // 0x194e28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x194e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194e2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x194E2Cu;
    {
        const bool branch_taken_0x194e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x194e2c) {
            ctx->pc = 0x194E3Cu;
            goto label_194e3c;
        }
    }
    ctx->pc = 0x194E34u;
    // 0x194e34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x194E34u;
    SET_GPR_U32(ctx, 31, 0x194E3Cu);
    ctx->pc = 0x194E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E34u;
    // 0x194e38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x194E34u, 0x194E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194E3Cu;
label_194e3c:
    // 0x194e3c: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x194E3Cu;
    {
        const bool branch_taken_0x194e3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E3Cu;
        // 0x194e40: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e3c) {
            ctx->pc = 0x194E78u;
            goto label_194e78;
        }
    }
    ctx->pc = 0x194E44u;
    // 0x194e44: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194e48: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x194e48u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x194e4c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x194e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e50: 0x24a55e38  addiu       $a1, $a1, 0x5E38
    ctx->pc = 0x194e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24120));
    // 0x194e54: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x194e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e58: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x194e58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x194e5c: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x194e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x194e60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194E60u;
    SET_GPR_U32(ctx, 31, 0x194E68u);
    ctx->pc = 0x194E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E60u;
    // 0x194e64: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194E60u, 0x194E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194E68u;
label_194e68:
    // 0x194e68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x194e68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e6c: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x194e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x194e70: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x194e70u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x194e74: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x194e74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_194e78:
    // 0x194e78: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x194E78u;
    {
        const bool branch_taken_0x194e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E78u;
        // 0x194e7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e78) {
            ctx->pc = 0x194EF4u;
            goto label_194ef4;
        }
    }
    ctx->pc = 0x194E80u;
    // 0x194e80: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x194e80u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x194e84: 0x0  nop
    ctx->pc = 0x194e84u;
    // NOP
label_194e88:
    // 0x194e88: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x194E88u;
    {
        const bool branch_taken_0x194e88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E88u;
        // 0x194e8c: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e88) {
            ctx->pc = 0x194EA8u;
            goto label_194ea8;
        }
    }
    ctx->pc = 0x194E90u;
    // 0x194e90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e94: 0x26a55d50  addiu       $a1, $s5, 0x5D50
    ctx->pc = 0x194e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 23888));
    // 0x194e98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194E98u;
    SET_GPR_U32(ctx, 31, 0x194EA0u);
    ctx->pc = 0x194E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E98u;
    // 0x194e9c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194E98u, 0x194EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194EA0u;
label_194ea0:
    // 0x194ea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ea4: 0x26120001  addiu       $s2, $s0, 0x1
    ctx->pc = 0x194ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_194ea8:
    // 0x194ea8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x194EA8u;
    {
        const bool branch_taken_0x194ea8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EA8u;
        // 0x194eac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ea8) {
            ctx->pc = 0x194EE0u;
            goto label_194ee0;
        }
    }
    ctx->pc = 0x194EB0u;
label_194eb0:
    // 0x194eb0: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x194EB0u;
    {
        const bool branch_taken_0x194eb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x194eb0) {
            ctx->pc = 0x194EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194EB0u;
            // 0x194eb4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194ED4u;
            goto label_194ed4;
        }
    }
    ctx->pc = 0x194EB8u;
    // 0x194eb8: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x194eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x194ebc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x194ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ec0: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x194ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x194ec4: 0xc065308  jal         func_194C20
    ctx->pc = 0x194EC4u;
    SET_GPR_U32(ctx, 31, 0x194ECCu);
    ctx->pc = 0x194EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194EC4u;
    // 0x194ec8: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194C20u, 0x194EC4u, 0x194ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194ECCu;
label_194ecc:
    // 0x194ecc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ed0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x194ed0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_194ed4:
    // 0x194ed4: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x194ed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x194ed8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x194ED8u;
    {
        const bool branch_taken_0x194ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194ed8) {
            ctx->pc = 0x194EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_194eb0;
        }
    }
    ctx->pc = 0x194EE0u;
label_194ee0:
    // 0x194ee0: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x194ee0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194ee4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x194ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ee8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x194ee8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x194eec: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x194EECu;
    {
        const bool branch_taken_0x194eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194eec) {
            ctx->pc = 0x194E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_194e88;
        }
    }
    ctx->pc = 0x194EF4u;
label_194ef4:
    // 0x194ef4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x194ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194ef8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194EF8u;
    {
        const bool branch_taken_0x194ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EF8u;
        // 0x194efc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ef8) {
            ctx->pc = 0x194F0Cu;
            goto label_194f0c;
        }
    }
    ctx->pc = 0x194F00u;
    // 0x194f00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x194F00u;
    SET_GPR_U32(ctx, 31, 0x194F08u);
    ctx->pc = 0x194F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F00u;
    // 0x194f04: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x194F00u, 0x194F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F08u;
label_194f08:
    // 0x194f08: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x194f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_194f0c:
    // 0x194f0c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x194f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x194f10: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x194f10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x194f14: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x194f14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x194f18: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x194f18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x194f1c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x194f1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x194f20: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x194f20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x194f24: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x194f24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x194f28: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x194f28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x194f2c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x194f2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x194f30: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x194f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x194f34: 0x3e00008  jr          $ra
    ctx->pc = 0x194F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F34u;
        // 0x194f38: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194F3Cu;
}
