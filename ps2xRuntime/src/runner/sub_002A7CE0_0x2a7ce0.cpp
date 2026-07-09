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

// Function: sub_002A7CE0
// Address: 0x2a7ce0 - 0x2a7f60
void sub_002A7CE0_0x2a7ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7CE0_0x2a7ce0");
#endif

    switch (ctx->pc) {
        case 0x2a7d30u: goto label_2a7d30;
        case 0x2a7d48u: goto label_2a7d48;
        case 0x2a7d9cu: goto label_2a7d9c;
        case 0x2a7dacu: goto label_2a7dac;
        case 0x2a7de8u: goto label_2a7de8;
        case 0x2a7e1cu: goto label_2a7e1c;
        case 0x2a7e2cu: goto label_2a7e2c;
        case 0x2a7e34u: goto label_2a7e34;
        case 0x2a7e70u: goto label_2a7e70;
        case 0x2a7e8cu: goto label_2a7e8c;
        case 0x2a7eccu: goto label_2a7ecc;
        case 0x2a7ee8u: goto label_2a7ee8;
        case 0x2a7f10u: goto label_2a7f10;
        case 0x2a7f28u: goto label_2a7f28;
        case 0x2a7f30u: goto label_2a7f30;
        default: break;
    }

    ctx->pc = 0x2a7ce0u;

    // 0x2a7ce0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a7ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a7ce4: 0x240400d8  addiu       $a0, $zero, 0xD8
    ctx->pc = 0x2a7ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2a7ce8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2a7ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2a7cec: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2a7cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2a7cf0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a7cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7cf4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2a7cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2a7cf8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2a7cf8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7cfc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2a7cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2a7d00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a7d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d04: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2a7d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2a7d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a7d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d0c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2a7d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2a7d10: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2a7d10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d14: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2a7d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2a7d18: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2a7d18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d1c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2a7d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2a7d20: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x2a7d20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a7d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a7d28: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2A7D28u;
    SET_GPR_U32(ctx, 31, 0x2A7D30u);
    ctx->pc = 0x2A7D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7D28u;
    // 0x2a7d2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2A7D28u, 0x2A7D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7D30u;
label_2a7d30:
    // 0x2a7d30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2a7d30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a7d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d38: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2A7D38u;
    {
        const bool branch_taken_0x2a7d38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7D38u;
        // 0x2a7d3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7d38) {
            ctx->pc = 0x2A7D64u;
            goto label_2a7d64;
        }
    }
    ctx->pc = 0x2A7D40u;
    // 0x2a7d40: 0x8f84ff90  lw          $a0, -0x70($gp)
    ctx->pc = 0x2a7d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
    // 0x2a7d44: 0x0  nop
    ctx->pc = 0x2a7d44u;
    // NOP
label_2a7d48:
    // 0x2a7d48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2a7d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a7d4c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a7d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d50: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2a7d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2a7d54: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x2a7d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2a7d58: 0xd1102b  sltu        $v0, $a2, $s1
    ctx->pc = 0x2a7d58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2a7d5c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2A7D5Cu;
    {
        const bool branch_taken_0x2a7d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7D5Cu;
        // 0x2a7d60: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7d5c) {
            ctx->pc = 0x2A7D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a7d48;
        }
    }
    ctx->pc = 0x2A7D64u;
label_2a7d64:
    // 0x2a7d64: 0x10d10003  beq         $a2, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7D64u;
    {
        const bool branch_taken_0x2a7d64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        ctx->pc = 0x2A7D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7D64u;
        // 0x2a7d68: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7d64) {
            ctx->pc = 0x2A7D74u;
            goto label_2a7d74;
        }
    }
    ctx->pc = 0x2A7D6Cu;
    // 0x2a7d6c: 0x225b823  subu        $s7, $s1, $a1
    ctx->pc = 0x2a7d6cu;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x2a7d70: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2a7d70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2a7d74:
    // 0x2a7d74: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a7d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2a7d78: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a7d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a7d7c: 0x24426090  addiu       $v0, $v0, 0x6090
    ctx->pc = 0x2a7d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24720));
    // 0x2a7d80: 0x24a5e4a0  addiu       $a1, $a1, -0x1B60
    ctx->pc = 0x2a7d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960288));
    // 0x2a7d84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a7d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a7d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d8c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a7d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d90: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2a7d90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7d94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A7D94u;
    SET_GPR_U32(ctx, 31, 0x2A7D9Cu);
    ctx->pc = 0x2A7D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7D94u;
    // 0x2a7d98: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A7D94u, 0x2A7D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7D9Cu;
label_2a7d9c:
    // 0x2a7d9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a7d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7da0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2a7da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a7da4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A7DA4u;
    SET_GPR_U32(ctx, 31, 0x2A7DACu);
    ctx->pc = 0x2A7DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7DA4u;
    // 0x2a7da8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A7DA4u, 0x2A7DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7DACu;
label_2a7dac:
    // 0x2a7dac: 0x8f84ff90  lw          $a0, -0x70($gp)
    ctx->pc = 0x2a7dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
    // 0x2a7db0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2a7db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a7db4: 0x26e50001  addiu       $a1, $s7, 0x1
    ctx->pc = 0x2a7db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x2a7db8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a7db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a7dbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2a7dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a7dc0: 0x54a2000b  bnel        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A7DC0u;
    {
        const bool branch_taken_0x2a7dc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a7dc0) {
            ctx->pc = 0x2A7DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7DC0u;
            // 0x2a7dc4: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7DF0u;
            goto label_2a7df0;
        }
    }
    ctx->pc = 0x2A7DC8u;
    // 0x2a7dc8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2a7dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2a7dcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a7dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7dd0: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x2a7dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x2a7dd4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a7dd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7dd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a7dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a7ddc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2a7ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a7de0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A7DE0u;
    SET_GPR_U32(ctx, 31, 0x2A7DE8u);
    ctx->pc = 0x2A7DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7DE0u;
    // 0x2a7de4: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A7DE0u, 0x2A7DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7DE8u;
label_2a7de8:
    // 0x2a7de8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2A7DE8u;
    {
        const bool branch_taken_0x2a7de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7de8) {
            ctx->pc = 0x2A7E2Cu;
            goto label_2a7e2c;
        }
    }
    ctx->pc = 0x2A7DF0u;
label_2a7df0:
    // 0x2a7df0: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x2a7df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x2a7df4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a7df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a7df8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2a7df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a7dfc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2a7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a7e00: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x2a7e00u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2a7e04: 0x286102a  slt         $v0, $s4, $a2
    ctx->pc = 0x2a7e04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2a7e08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A7E08u;
    {
        const bool branch_taken_0x2a7e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7E08u;
        // 0x2a7e0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7e08) {
            ctx->pc = 0x2A7E24u;
            goto label_2a7e24;
        }
    }
    ctx->pc = 0x2A7E10u;
    // 0x2a7e10: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x2a7e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x2a7e14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A7E14u;
    SET_GPR_U32(ctx, 31, 0x2A7E1Cu);
    ctx->pc = 0x2A7E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7E14u;
    // 0x2a7e18: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A7E14u, 0x2A7E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7E1Cu;
label_2a7e1c:
    // 0x2a7e1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7E1Cu;
    {
        const bool branch_taken_0x2a7e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7e1c) {
            ctx->pc = 0x2A7E2Cu;
            goto label_2a7e2c;
        }
    }
    ctx->pc = 0x2A7E24u;
label_2a7e24:
    // 0x2a7e24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A7E24u;
    SET_GPR_U32(ctx, 31, 0x2A7E2Cu);
    ctx->pc = 0x2A7E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7E24u;
    // 0x2a7e28: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A7E24u, 0x2A7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7E2Cu;
label_2a7e2c:
    // 0x2a7e2c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2A7E2Cu;
    SET_GPR_U32(ctx, 31, 0x2A7E34u);
    ctx->pc = 0x2A7E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7E2Cu;
    // 0x2a7e30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2A7E2Cu, 0x2A7E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7E34u;
label_2a7e34:
    // 0x2a7e34: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2a7e34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7e38: 0x8f83ff9c  lw          $v1, -0x64($gp)
    ctx->pc = 0x2a7e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967196)));
    // 0x2a7e3c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2a7e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2a7e40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a7e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a7e44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2a7e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a7e48: 0x14710012  bne         $v1, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A7E48u;
    {
        const bool branch_taken_0x2a7e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x2A7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7E48u;
        // 0x2a7e4c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7e48) {
            ctx->pc = 0x2A7E94u;
            goto label_2a7e94;
        }
    }
    ctx->pc = 0x2A7E50u;
    // 0x2a7e50: 0x28e20015  slti        $v0, $a3, 0x15
    ctx->pc = 0x2a7e50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x2a7e54: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A7E54u;
    {
        const bool branch_taken_0x2a7e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7E54u;
        // 0x2a7e58: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7e54) {
            ctx->pc = 0x2A7E78u;
            goto label_2a7e78;
        }
    }
    ctx->pc = 0x2A7E5Cu;
    // 0x2a7e5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a7e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7e60: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a7e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7e64: 0x24c6d730  addiu       $a2, $a2, -0x28D0
    ctx->pc = 0x2a7e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956848));
    // 0x2a7e68: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A7E68u;
    SET_GPR_U32(ctx, 31, 0x2A7E70u);
    ctx->pc = 0x2A7E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7E68u;
    // 0x2a7e6c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A7E68u, 0x2A7E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7E70u;
label_2a7e70:
    // 0x2a7e70: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2A7E70u;
    {
        const bool branch_taken_0x2a7e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7e70) {
            ctx->pc = 0x2A7F28u;
            goto label_2a7f28;
        }
    }
    ctx->pc = 0x2A7E78u;
label_2a7e78:
    // 0x2a7e78: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a7e78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a7e7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a7e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7e80: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a7e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7e84: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A7E84u;
    SET_GPR_U32(ctx, 31, 0x2A7E8Cu);
    ctx->pc = 0x2A7E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7E84u;
    // 0x2a7e88: 0x24c6e4e0  addiu       $a2, $a2, -0x1B20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A7E84u, 0x2A7E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7E8Cu;
label_2a7e8c:
    // 0x2a7e8c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2A7E8Cu;
    {
        const bool branch_taken_0x2a7e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7e8c) {
            ctx->pc = 0x2A7F28u;
            goto label_2a7f28;
        }
    }
    ctx->pc = 0x2A7E94u;
label_2a7e94:
    // 0x2a7e94: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2A7E94u;
    {
        const bool branch_taken_0x2a7e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A7E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7E94u;
        // 0x2a7e98: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7e94) {
            ctx->pc = 0x2A7F18u;
            goto label_2a7f18;
        }
    }
    ctx->pc = 0x2A7E9Cu;
    // 0x2a7e9c: 0x16e0001f  bnez        $s7, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A7E9Cu;
    {
        const bool branch_taken_0x2a7e9c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7E9Cu;
        // 0x2a7ea0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7e9c) {
            ctx->pc = 0x2A7F1Cu;
            goto label_2a7f1c;
        }
    }
    ctx->pc = 0x2A7EA4u;
    // 0x2a7ea4: 0x8f82ffa0  lw          $v0, -0x60($gp)
    ctx->pc = 0x2a7ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967200)));
    // 0x2a7ea8: 0x10e20016  beq         $a3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2A7EA8u;
    {
        const bool branch_taken_0x2a7ea8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7EA8u;
        // 0x2a7eac: 0x28e20015  slti        $v0, $a3, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7ea8) {
            ctx->pc = 0x2A7F04u;
            goto label_2a7f04;
        }
    }
    ctx->pc = 0x2A7EB0u;
    // 0x2a7eb0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A7EB0u;
    {
        const bool branch_taken_0x2a7eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7EB0u;
        // 0x2a7eb4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7eb0) {
            ctx->pc = 0x2A7ED4u;
            goto label_2a7ed4;
        }
    }
    ctx->pc = 0x2A7EB8u;
    // 0x2a7eb8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a7eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7ebc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a7ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7ec0: 0x24c6d730  addiu       $a2, $a2, -0x28D0
    ctx->pc = 0x2a7ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956848));
    // 0x2a7ec4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A7EC4u;
    SET_GPR_U32(ctx, 31, 0x2A7ECCu);
    ctx->pc = 0x2A7EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7EC4u;
    // 0x2a7ec8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A7EC4u, 0x2A7ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7ECCu;
label_2a7ecc:
    // 0x2a7ecc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A7ECCu;
    {
        const bool branch_taken_0x2a7ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7ECCu;
        // 0x2a7ed0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7ecc) {
            ctx->pc = 0x2A7EECu;
            goto label_2a7eec;
        }
    }
    ctx->pc = 0x2A7ED4u;
label_2a7ed4:
    // 0x2a7ed4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a7ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a7ed8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a7ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7edc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a7edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7ee0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A7EE0u;
    SET_GPR_U32(ctx, 31, 0x2A7EE8u);
    ctx->pc = 0x2A7EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7EE0u;
    // 0x2a7ee4: 0x24c6e4e0  addiu       $a2, $a2, -0x1B20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A7EE0u, 0x2A7EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7EE8u;
label_2a7ee8:
    // 0x2a7ee8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a7ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a7eec:
    // 0x2a7eec: 0x8f84ff9c  lw          $a0, -0x64($gp)
    ctx->pc = 0x2a7eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967196)));
    // 0x2a7ef0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2a7ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2a7ef4: 0xaf82ffa0  sw          $v0, -0x60($gp)
    ctx->pc = 0x2a7ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967200), GPR_U32(ctx, 2));
    // 0x2a7ef8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a7ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a7efc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A7EFCu;
    {
        const bool branch_taken_0x2a7efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7EFCu;
        // 0x2a7f00: 0xac710000  sw          $s1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7efc) {
            ctx->pc = 0x2A7F28u;
            goto label_2a7f28;
        }
    }
    ctx->pc = 0x2A7F04u;
label_2a7f04:
    // 0x2a7f04: 0x24a5d500  addiu       $a1, $a1, -0x2B00
    ctx->pc = 0x2a7f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
    // 0x2a7f08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A7F08u;
    SET_GPR_U32(ctx, 31, 0x2A7F10u);
    ctx->pc = 0x2A7F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7F08u;
    // 0x2a7f0c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A7F08u, 0x2A7F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7F10u;
label_2a7f10:
    // 0x2a7f10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A7F10u;
    {
        const bool branch_taken_0x2a7f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7f10) {
            ctx->pc = 0x2A7F28u;
            goto label_2a7f28;
        }
    }
    ctx->pc = 0x2A7F18u;
label_2a7f18:
    // 0x2a7f18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a7f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2a7f1c:
    // 0x2a7f1c: 0x24a5d500  addiu       $a1, $a1, -0x2B00
    ctx->pc = 0x2a7f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
    // 0x2a7f20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A7F20u;
    SET_GPR_U32(ctx, 31, 0x2A7F28u);
    ctx->pc = 0x2A7F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7F20u;
    // 0x2a7f24: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A7F20u, 0x2A7F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7F28u;
label_2a7f28:
    // 0x2a7f28: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7F28u;
    SET_GPR_U32(ctx, 31, 0x2A7F30u);
    ctx->pc = 0x2A7F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7F28u;
    // 0x2a7f2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7F28u, 0x2A7F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7F30u;
label_2a7f30:
    // 0x2a7f30: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a7f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a7f34: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2a7f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a7f38: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2a7f38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a7f3c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2a7f3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a7f40: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2a7f40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a7f44: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2a7f44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a7f48: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2a7f48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a7f4c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2a7f4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a7f50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a7f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7f54: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7F54u;
        // 0x2a7f58: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7F5Cu;
    // 0x2a7f5c: 0x0  nop
    ctx->pc = 0x2a7f5cu;
    // NOP
}
