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

// Function: sub_00233C38
// Address: 0x233c38 - 0x233e40
void sub_00233C38_0x233c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233C38_0x233c38");
#endif

    switch (ctx->pc) {
        case 0x233c84u: goto label_233c84;
        case 0x233c98u: goto label_233c98;
        case 0x233ca0u: goto label_233ca0;
        case 0x233cb0u: goto label_233cb0;
        case 0x233cb8u: goto label_233cb8;
        case 0x233cc8u: goto label_233cc8;
        case 0x233cd4u: goto label_233cd4;
        case 0x233d14u: goto label_233d14;
        case 0x233d30u: goto label_233d30;
        case 0x233d4cu: goto label_233d4c;
        case 0x233d68u: goto label_233d68;
        case 0x233d84u: goto label_233d84;
        default: break;
    }

    ctx->pc = 0x233c38u;

    // 0x233c38: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x233c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x233c3c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x233c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x233c40: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x233c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x233c44: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x233c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x233c48: 0x48603  sra         $s0, $a0, 24
    ctx->pc = 0x233c48u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    // 0x233c4c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x233c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x233c50: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x233c50u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233c54: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x233c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x233c58: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x233c58u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233c5c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x233c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x233c60: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x233c60u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233c64: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x233c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x233c68: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x233c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x233c6c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x233c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x233c70: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x233c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x233c74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x233c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x233c78: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x233c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x233c7c: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x233C7Cu;
    SET_GPR_U32(ctx, 31, 0x233C84u);
    ctx->pc = 0x233C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233C7Cu;
    // 0x233c80: 0xafa90004  sw          $t1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x233C7Cu, 0x233C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233C84u;
label_233c84:
    // 0x233c84: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x233c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x233c88: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x233C88u;
    {
        const bool branch_taken_0x233c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C88u;
        // 0x233c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233c88) {
            ctx->pc = 0x233D9Cu;
            goto label_233d9c;
        }
    }
    ctx->pc = 0x233C90u;
    // 0x233c90: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x233C90u;
    SET_GPR_U32(ctx, 31, 0x233C98u);
    ctx->pc = 0x233C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233C90u;
    // 0x233c94: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x233C90u, 0x233C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233C98u;
label_233c98:
    // 0x233c98: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x233c98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233c9c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x233c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233ca0:
    // 0x233ca0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x233ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233ca4: 0x2e330005  sltiu       $s3, $s1, 0x5
    ctx->pc = 0x233ca4u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x233ca8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x233CA8u;
    {
        const bool branch_taken_0x233ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CA8u;
        // 0x233cac: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233ca8) {
            ctx->pc = 0x233CCCu;
            goto label_233ccc;
        }
    }
    ctx->pc = 0x233CB0u;
label_233cb0:
    // 0x233cb0: 0xc11c5dc  jal         func_471770
    ctx->pc = 0x233CB0u;
    SET_GPR_U32(ctx, 31, 0x233CB8u);
    ctx->pc = 0x233CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233CB0u;
    // 0x233cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471770u, 0x233CB0u, 0x233CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233CB8u;
label_233cb8:
    // 0x233cb8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x233cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x233cbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x233cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233cc0: 0xc11c716  jal         func_471C58
    ctx->pc = 0x233CC0u;
    SET_GPR_U32(ctx, 31, 0x233CC8u);
    ctx->pc = 0x233CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233CC0u;
    // 0x233cc4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471C58u, 0x233CC0u, 0x233CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233CC8u;
label_233cc8:
    // 0x233cc8: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x233cc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_233ccc:
    // 0x233ccc: 0xc11c5d4  jal         func_471750
    ctx->pc = 0x233CCCu;
    SET_GPR_U32(ctx, 31, 0x233CD4u);
    ctx->pc = 0x233CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233CCCu;
    // 0x233cd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471750u, 0x233CCCu, 0x233CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233CD4u;
label_233cd4:
    // 0x233cd4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x233cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x233cd8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x233CD8u;
    {
        const bool branch_taken_0x233cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233cd8) {
            ctx->pc = 0x233CB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_233cb0;
        }
    }
    ctx->pc = 0x233CE0u;
    // 0x233ce0: 0x12600028  beqz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x233CE0u;
    {
        const bool branch_taken_0x233ce0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x233CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CE0u;
        // 0x233ce4: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233ce0) {
            ctx->pc = 0x233D84u;
            goto label_233d84;
        }
    }
    ctx->pc = 0x233CE8u;
    // 0x233ce8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x233ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x233cec: 0x244295d0  addiu       $v0, $v0, -0x6A30
    ctx->pc = 0x233cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940112));
    // 0x233cf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x233cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x233cf4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x233cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233cf8: 0x800008  jr          $a0
    ctx->pc = 0x233CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x233D00u: goto label_233d00;
            case 0x233D1Cu: goto label_233d1c;
            case 0x233D38u: goto label_233d38;
            case 0x233D54u: goto label_233d54;
            case 0x233D70u: goto label_233d70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233CF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x233D00u;
label_233d00:
    // 0x233d00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x233d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x233d04: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233d08: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x233d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233d0c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233D0Cu;
    SET_GPR_U32(ctx, 31, 0x233D14u);
    ctx->pc = 0x233D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D0Cu;
    // 0x233d10: 0x24a5b460  addiu       $a1, $a1, -0x4BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233D0Cu, 0x233D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D14u;
label_233d14:
    // 0x233d14: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x233D14u;
    {
        const bool branch_taken_0x233d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D14u;
        // 0x233d18: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d14) {
            ctx->pc = 0x233D88u;
            goto label_233d88;
        }
    }
    ctx->pc = 0x233D1Cu;
label_233d1c:
    // 0x233d1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x233d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x233d20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x233d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233d24: 0x24a5b460  addiu       $a1, $a1, -0x4BA0
    ctx->pc = 0x233d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    // 0x233d28: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233D28u;
    SET_GPR_U32(ctx, 31, 0x233D30u);
    ctx->pc = 0x233D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D28u;
    // 0x233d2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233D28u, 0x233D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D30u;
label_233d30:
    // 0x233d30: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x233D30u;
    {
        const bool branch_taken_0x233d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D30u;
        // 0x233d34: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d30) {
            ctx->pc = 0x233D88u;
            goto label_233d88;
        }
    }
    ctx->pc = 0x233D38u;
label_233d38:
    // 0x233d38: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x233d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x233d3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x233d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233d40: 0x24a5b460  addiu       $a1, $a1, -0x4BA0
    ctx->pc = 0x233d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    // 0x233d44: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233D44u;
    SET_GPR_U32(ctx, 31, 0x233D4Cu);
    ctx->pc = 0x233D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D44u;
    // 0x233d48: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233D44u, 0x233D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D4Cu;
label_233d4c:
    // 0x233d4c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x233D4Cu;
    {
        const bool branch_taken_0x233d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D4Cu;
        // 0x233d50: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d4c) {
            ctx->pc = 0x233D88u;
            goto label_233d88;
        }
    }
    ctx->pc = 0x233D54u;
label_233d54:
    // 0x233d54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x233d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x233d58: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x233d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233d5c: 0x24a5b460  addiu       $a1, $a1, -0x4BA0
    ctx->pc = 0x233d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    // 0x233d60: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233D60u;
    SET_GPR_U32(ctx, 31, 0x233D68u);
    ctx->pc = 0x233D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D60u;
    // 0x233d64: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233D60u, 0x233D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D68u;
label_233d68:
    // 0x233d68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x233D68u;
    {
        const bool branch_taken_0x233d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D68u;
        // 0x233d6c: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d68) {
            ctx->pc = 0x233D88u;
            goto label_233d88;
        }
    }
    ctx->pc = 0x233D70u;
label_233d70:
    // 0x233d70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x233d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x233d74: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x233d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x233d78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x233d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233d7c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233D7Cu;
    SET_GPR_U32(ctx, 31, 0x233D84u);
    ctx->pc = 0x233D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D7Cu;
    // 0x233d80: 0x24a5b460  addiu       $a1, $a1, -0x4BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233D7Cu, 0x233D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D84u;
label_233d84:
    // 0x233d84: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x233d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_233d88:
    // 0x233d88: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x233d88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x233d8c: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x233D8Cu;
    {
        const bool branch_taken_0x233d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x233D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D8Cu;
        // 0x233d90: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d8c) {
            ctx->pc = 0x233CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_233ca0;
        }
    }
    ctx->pc = 0x233D94u;
    // 0x233d94: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x233D94u;
    {
        const bool branch_taken_0x233d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D94u;
        // 0x233d98: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d94) {
            ctx->pc = 0x233E10u;
            goto label_233e10;
        }
    }
    ctx->pc = 0x233D9Cu;
label_233d9c:
    // 0x233d9c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x233d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233da0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233da4: 0x2447b468  addiu       $a3, $v0, -0x4B98
    ctx->pc = 0x233da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x233da8: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x233da8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B468u));
    // 0x233dac: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x233dacu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B469u));
    // 0x233db0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x233db0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x233db4: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x233db4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x233db8: 0x2446b468  addiu       $a2, $v0, -0x4B98
    ctx->pc = 0x233db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x233dbc: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x233dbcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B468u));
    // 0x233dc0: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x233dc0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B469u));
    // 0x233dc4: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x233dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x233dc8: 0xa2c40001  sb          $a0, 0x1($s6)
    ctx->pc = 0x233dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x233dcc: 0x2445b468  addiu       $a1, $v0, -0x4B98
    ctx->pc = 0x233dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x233dd0: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x233dd0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B468u));
    // 0x233dd4: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x233dd4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B469u));
    // 0x233dd8: 0xa2e70000  sb          $a3, 0x0($s7)
    ctx->pc = 0x233dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x233ddc: 0xa2e30001  sb          $v1, 0x1($s7)
    ctx->pc = 0x233ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x233de0: 0x2444b468  addiu       $a0, $v0, -0x4B98
    ctx->pc = 0x233de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x233de4: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x233de4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B468u));
    // 0x233de8: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x233de8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B469u));
    // 0x233dec: 0xa3c60000  sb          $a2, 0x0($fp)
    ctx->pc = 0x233decu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x233df0: 0xa3c70001  sb          $a3, 0x1($fp)
    ctx->pc = 0x233df0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x233df4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x233df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x233df8: 0x2444b468  addiu       $a0, $v0, -0x4B98
    ctx->pc = 0x233df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x233dfc: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x233dfcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B468u));
    // 0x233e00: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x233e00u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B469u));
    // 0x233e04: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x233e04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x233e08: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x233e08u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x233e0c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x233e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_233e10:
    // 0x233e10: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x233e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x233e14: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x233e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x233e18: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x233e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x233e1c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x233e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x233e20: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x233e20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233e24: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x233e24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233e28: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x233e28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233e2c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x233e2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233e30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x233e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233e34: 0x3e00008  jr          $ra
    ctx->pc = 0x233E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E34u;
        // 0x233e38: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233E3Cu;
    // 0x233e3c: 0x0  nop
    ctx->pc = 0x233e3cu;
    // NOP
}
