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

// Function: sub_007D8D98
// Address: 0x7d8d98 - 0x7d8ec0
void sub_007D8D98_0x7d8d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D8D98_0x7d8d98");
#endif

    switch (ctx->pc) {
        case 0x7d8de4u: goto label_7d8de4;
        case 0x7d8e60u: goto label_7d8e60;
        case 0x7d8e80u: goto label_7d8e80;
        case 0x7d8e88u: goto label_7d8e88;
        default: break;
    }

    ctx->pc = 0x7d8d98u;

    // 0x7d8d98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7d8d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7d8d9c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7d8d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7d8da0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d8da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8da4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7d8da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7d8da8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d8da8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d8dac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7d8dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7d8db0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7d8db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7d8db4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7d8db4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8db8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7d8db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7d8dbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d8dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8dc0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7d8dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7d8dc4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7d8dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8dc8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7d8dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7d8dcc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7d8dccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8dd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d8dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d8dd4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7d8dd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8dd8: 0x24849710  addiu       $a0, $a0, -0x68F0
    ctx->pc = 0x7d8dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    // 0x7d8ddc: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D8DDCu;
    SET_GPR_U32(ctx, 31, 0x7D8DE4u);
    ctx->pc = 0x7D8DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8DDCu;
    // 0x7d8de0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D8DDCu, 0x7D8DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8DE4u;
label_7d8de4:
    // 0x7d8de4: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8de4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8de8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8DE8u;
    {
        const bool branch_taken_0x7d8de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8de8) {
            ctx->pc = 0x7D8DFCu;
            goto label_7d8dfc;
        }
    }
    ctx->pc = 0x7D8DF0u;
    // 0x7d8df0: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d8df0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d8df4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7D8DF4u;
    {
        const bool branch_taken_0x7d8df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8DF4u;
        // 0x7d8df8: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8df4) {
            ctx->pc = 0x7D8E78u;
            goto label_7d8e78;
        }
    }
    ctx->pc = 0x7D8DFCu;
label_7d8dfc:
    // 0x7d8dfc: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8DFCu;
    {
        const bool branch_taken_0x7d8dfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8dfc) {
            ctx->pc = 0x7D8E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8DFCu;
            // 0x7d8e00: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8E10u;
            goto label_7d8e10;
        }
    }
    ctx->pc = 0x7D8E04u;
    // 0x7d8e04: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d8e04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d8e08: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7D8E08u;
    {
        const bool branch_taken_0x7d8e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8E08u;
        // 0x7d8e0c: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8e08) {
            ctx->pc = 0x7D8E78u;
            goto label_7d8e78;
        }
    }
    ctx->pc = 0x7D8E10u;
label_7d8e10:
    // 0x7d8e10: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d8e10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d8e14: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8E14u;
    {
        const bool branch_taken_0x7d8e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8e14) {
            ctx->pc = 0x7D8E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8E14u;
            // 0x7d8e18: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8E28u;
            goto label_7d8e28;
        }
    }
    ctx->pc = 0x7D8E1Cu;
    // 0x7d8e1c: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d8e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d8e20: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7D8E20u;
    {
        const bool branch_taken_0x7d8e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8E20u;
        // 0x7d8e24: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8e20) {
            ctx->pc = 0x7D8E78u;
            goto label_7d8e78;
        }
    }
    ctx->pc = 0x7D8E28u;
label_7d8e28:
    // 0x7d8e28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D8E28u;
    {
        const bool branch_taken_0x7d8e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8E28u;
        // 0x7d8e2c: 0x521021  addu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8e28) {
            ctx->pc = 0x7D8E48u;
            goto label_7d8e48;
        }
    }
    ctx->pc = 0x7D8E30u;
    // 0x7d8e30: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d8e30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d8e34: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D8E34u;
    {
        const bool branch_taken_0x7d8e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8E34u;
        // 0x7d8e38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8e34) {
            ctx->pc = 0x7D8E4Cu;
            goto label_7d8e4c;
        }
    }
    ctx->pc = 0x7D8E3Cu;
    // 0x7d8e3c: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d8e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d8e40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7D8E40u;
    {
        const bool branch_taken_0x7d8e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8E40u;
        // 0x7d8e44: 0x3610000e  ori         $s0, $s0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8e40) {
            ctx->pc = 0x7D8E78u;
            goto label_7d8e78;
        }
    }
    ctx->pc = 0x7D8E48u;
label_7d8e48:
    // 0x7d8e48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d8e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d8e4c:
    // 0x7d8e4c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7d8e4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8e50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d8e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8e54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7d8e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8e58: 0xc1f4f80  jal         func_7D3E00
    ctx->pc = 0x7D8E58u;
    SET_GPR_U32(ctx, 31, 0x7D8E60u);
    ctx->pc = 0x7D8E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8E58u;
    // 0x7d8e5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D8E58u, 0x7D8E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8E60u;
label_7d8e60:
    // 0x7d8e60: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x7d8e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x7d8e64: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d8e68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d8e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d8e6c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x7d8e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x7d8e70: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7d8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d8e74: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x7d8e74u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_7d8e78:
    // 0x7d8e78: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D8E78u;
    SET_GPR_U32(ctx, 31, 0x7D8E80u);
    ctx->pc = 0x7D8E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8E78u;
    // 0x7d8e7c: 0x26c49710  addiu       $a0, $s6, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D8E78u, 0x7D8E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8E80u;
label_7d8e80:
    // 0x7d8e80: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D8E80u;
    SET_GPR_U32(ctx, 31, 0x7D8E88u);
    ctx->pc = 0x7D8E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8E80u;
    // 0x7d8e84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8E80u, 0x7D8E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8E88u;
label_7d8e88:
    // 0x7d8e88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d8e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8e8c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7d8e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d8e90: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7d8e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d8e94: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7d8e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d8e98: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7d8e98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d8e9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7d8e9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d8ea0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7d8ea0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d8ea4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7d8ea4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d8ea8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d8ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d8eac: 0x3e00008  jr          $ra
    ctx->pc = 0x7D8EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8EACu;
        // 0x7d8eb0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8EB4u;
    // 0x7d8eb4: 0x0  nop
    ctx->pc = 0x7d8eb4u;
    // NOP
    // 0x7d8eb8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7d8eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7d8ebc: 0x0  nop
    ctx->pc = 0x7d8ebcu;
    // NOP
}
