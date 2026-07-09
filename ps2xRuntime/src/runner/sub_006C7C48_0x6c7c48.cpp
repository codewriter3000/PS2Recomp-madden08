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

// Function: sub_006C7C48
// Address: 0x6c7c48 - 0x6c7d80
void sub_006C7C48_0x6c7c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7C48_0x6c7c48");
#endif

    switch (ctx->pc) {
        case 0x6c7c80u: goto label_6c7c80;
        case 0x6c7ca4u: goto label_6c7ca4;
        case 0x6c7cccu: goto label_6c7ccc;
        case 0x6c7ce8u: goto label_6c7ce8;
        case 0x6c7d08u: goto label_6c7d08;
        case 0x6c7d28u: goto label_6c7d28;
        case 0x6c7d48u: goto label_6c7d48;
        case 0x6c7d5cu: goto label_6c7d5c;
        case 0x6c7d70u: goto label_6c7d70;
        default: break;
    }

    ctx->pc = 0x6c7c48u;

label_6c7c48:
    // 0x6c7c48: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6c7c48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c4c: 0x28820019  slti        $v0, $a0, 0x19
    ctx->pc = 0x6c7c4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x6c7c50: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7C50u;
        // 0x6c7c54: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7C58u;
    // 0x6c7c58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c7c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c7c5c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x6c7c5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c60: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6c7c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6c7c64: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x6c7c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c68: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C7C68u;
    {
        const bool branch_taken_0x6c7c68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7C68u;
        // 0x6c7c6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7c68) {
            ctx->pc = 0x6C7C88u;
            goto label_6c7c88;
        }
    }
    ctx->pc = 0x6C7C70u;
    // 0x6c7c70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c7c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c74: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6c7c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c78: 0xc1b1e96  jal         func_6C7A58
    ctx->pc = 0x6C7C78u;
    SET_GPR_U32(ctx, 31, 0x6C7C80u);
    ctx->pc = 0x6C7C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7C78u;
    // 0x6c7c7c: 0x24080050  addiu       $t0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7A58u, 0x6C7C78u, 0x6C7C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7C80u;
label_6c7c80:
    // 0x6c7c80: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6C7C80u;
    {
        const bool branch_taken_0x6c7c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7C80u;
        // 0x6c7c84: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7c80) {
            ctx->pc = 0x6C7D4Cu;
            goto label_6c7d4c;
        }
    }
    ctx->pc = 0x6C7C88u;
label_6c7c88:
    // 0x6c7c88: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x6c7c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6c7c8c: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x6c7c8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c7c90: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C7C90u;
    {
        const bool branch_taken_0x6c7c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7C90u;
        // 0x6c7c94: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7c90) {
            ctx->pc = 0x6C7CACu;
            goto label_6c7cac;
        }
    }
    ctx->pc = 0x6C7C98u;
    // 0x6c7c98: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6c7c98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c9c: 0xc1b1ea4  jal         func_6C7A90
    ctx->pc = 0x6C7C9Cu;
    SET_GPR_U32(ctx, 31, 0x6C7CA4u);
    ctx->pc = 0x6C7CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7C9Cu;
    // 0x6c7ca0: 0x24080050  addiu       $t0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7A90u, 0x6C7C9Cu, 0x6C7CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7CA4u;
label_6c7ca4:
    // 0x6c7ca4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6C7CA4u;
    {
        const bool branch_taken_0x6c7ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7CA4u;
        // 0x6c7ca8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7ca4) {
            ctx->pc = 0x6C7D4Cu;
            goto label_6c7d4c;
        }
    }
    ctx->pc = 0x6C7CACu;
label_6c7cac:
    // 0x6c7cac: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6c7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6c7cb0: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C7CB0u;
    {
        const bool branch_taken_0x6c7cb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7CB0u;
        // 0x6c7cb4: 0x2482fff7  addiu       $v0, $a0, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7cb0) {
            ctx->pc = 0x6C7CD4u;
            goto label_6c7cd4;
        }
    }
    ctx->pc = 0x6C7CB8u;
    // 0x6c7cb8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x6c7cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7cbc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x6c7cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6c7cc0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6c7cc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7cc4: 0xc1b1ec6  jal         func_6C7B18
    ctx->pc = 0x6C7CC4u;
    SET_GPR_U32(ctx, 31, 0x6C7CCCu);
    ctx->pc = 0x6C7CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7CC4u;
    // 0x6c7cc8: 0x24080050  addiu       $t0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7B18u, 0x6C7CC4u, 0x6C7CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7CCCu;
label_6c7ccc:
    // 0x6c7ccc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6C7CCCu;
    {
        const bool branch_taken_0x6c7ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7CCCu;
        // 0x6c7cd0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7ccc) {
            ctx->pc = 0x6C7D4Cu;
            goto label_6c7d4c;
        }
    }
    ctx->pc = 0x6C7CD4u;
label_6c7cd4:
    // 0x6c7cd4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6c7cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6c7cd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C7CD8u;
    {
        const bool branch_taken_0x6c7cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7CD8u;
        // 0x6c7cdc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7cd8) {
            ctx->pc = 0x6C7CF0u;
            goto label_6c7cf0;
        }
    }
    ctx->pc = 0x6C7CE0u;
    // 0x6c7ce0: 0xc1b1ed6  jal         func_6C7B58
    ctx->pc = 0x6C7CE0u;
    SET_GPR_U32(ctx, 31, 0x6C7CE8u);
    ctx->pc = 0x6C7CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7CE0u;
    // 0x6c7ce4: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7B58u, 0x6C7CE0u, 0x6C7CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7CE8u;
label_6c7ce8:
    // 0x6c7ce8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C7CE8u;
    {
        const bool branch_taken_0x6c7ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7CE8u;
        // 0x6c7cec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7ce8) {
            ctx->pc = 0x6C7D4Cu;
            goto label_6c7d4c;
        }
    }
    ctx->pc = 0x6C7CF0u;
label_6c7cf0:
    // 0x6c7cf0: 0x2482fff5  addiu       $v0, $a0, -0xB
    ctx->pc = 0x6c7cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967285));
    // 0x6c7cf4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6c7cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6c7cf8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C7CF8u;
    {
        const bool branch_taken_0x6c7cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7CF8u;
        // 0x6c7cfc: 0x2482fff3  addiu       $v0, $a0, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7cf8) {
            ctx->pc = 0x6C7D10u;
            goto label_6c7d10;
        }
    }
    ctx->pc = 0x6C7D00u;
    // 0x6c7d00: 0xc1b1eda  jal         func_6C7B68
    ctx->pc = 0x6C7D00u;
    SET_GPR_U32(ctx, 31, 0x6C7D08u);
    ctx->pc = 0x6C7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7D00u;
    // 0x6c7d04: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7B68u, 0x6C7D00u, 0x6C7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7D08u;
label_6c7d08:
    // 0x6c7d08: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6C7D08u;
    {
        const bool branch_taken_0x6c7d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7D08u;
        // 0x6c7d0c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7d08) {
            ctx->pc = 0x6C7D4Cu;
            goto label_6c7d4c;
        }
    }
    ctx->pc = 0x6C7D10u;
label_6c7d10:
    // 0x6c7d10: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6c7d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6c7d14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C7D14u;
    {
        const bool branch_taken_0x6c7d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7D14u;
        // 0x6c7d18: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7d14) {
            ctx->pc = 0x6C7D30u;
            goto label_6c7d30;
        }
    }
    ctx->pc = 0x6C7D1Cu;
    // 0x6c7d1c: 0x24080050  addiu       $t0, $zero, 0x50
    ctx->pc = 0x6c7d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6c7d20: 0xc1b1ef0  jal         func_6C7BC0
    ctx->pc = 0x6C7D20u;
    SET_GPR_U32(ctx, 31, 0x6C7D28u);
    ctx->pc = 0x6C7D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7D20u;
    // 0x6c7d24: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7BC0u, 0x6C7D20u, 0x6C7D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7D28u;
label_6c7d28:
    // 0x6c7d28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C7D28u;
    {
        const bool branch_taken_0x6c7d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7D28u;
        // 0x6c7d2c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7d28) {
            ctx->pc = 0x6C7D4Cu;
            goto label_6c7d4c;
        }
    }
    ctx->pc = 0x6C7D30u;
label_6c7d30:
    // 0x6c7d30: 0x2482ffed  addiu       $v0, $a0, -0x13
    ctx->pc = 0x6c7d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967277));
    // 0x6c7d34: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6c7d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6c7d38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C7D38u;
    {
        const bool branch_taken_0x6c7d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7D38u;
        // 0x6c7d3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7d38) {
            ctx->pc = 0x6C7D4Cu;
            goto label_6c7d4c;
        }
    }
    ctx->pc = 0x6C7D40u;
    // 0x6c7d40: 0xc1b1f12  jal         func_6C7C48
    ctx->pc = 0x6C7D40u;
    SET_GPR_U32(ctx, 31, 0x6C7D48u);
    ctx->pc = 0x6C7D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7D40u;
    // 0x6c7d44: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7C48u;
    goto label_6c7c48;
    ctx->pc = 0x6C7D48u;
label_6c7d48:
    // 0x6c7d48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c7d48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c7d4c:
    // 0x6c7d4c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C7D4Cu;
    {
        const bool branch_taken_0x6c7d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7D4Cu;
        // 0x6c7d50: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7d4c) {
            ctx->pc = 0x6C7D74u;
            goto label_6c7d74;
        }
    }
    ctx->pc = 0x6C7D54u;
    // 0x6c7d54: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C7D54u;
    SET_GPR_U32(ctx, 31, 0x6C7D5Cu);
    ctx->pc = 0x6C7D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7D54u;
    // 0x6c7d58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C7D54u, 0x6C7D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7D5Cu;
label_6c7d5c:
    // 0x6c7d5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c7d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c7d60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c7d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7d64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6c7d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c7d68: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C7D68u;
    SET_GPR_U32(ctx, 31, 0x6C7D70u);
    ctx->pc = 0x6C7D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7D68u;
    // 0x6c7d6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C7D68u, 0x6C7D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7D70u;
label_6c7d70:
    // 0x6c7d70: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6c7d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_6c7d74:
    // 0x6c7d74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c7d74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7d78: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7D78u;
        // 0x6c7d7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7D80u;
}
