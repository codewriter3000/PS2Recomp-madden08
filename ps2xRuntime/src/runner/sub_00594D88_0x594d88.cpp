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

// Function: sub_00594D88
// Address: 0x594d88 - 0x594e28
void sub_00594D88_0x594d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594D88_0x594d88");
#endif

    switch (ctx->pc) {
        case 0x594db8u: goto label_594db8;
        case 0x594e00u: goto label_594e00;
        default: break;
    }

    ctx->pc = 0x594d88u;

    // 0x594d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x594d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x594d8c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x594d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x594d90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x594d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x594d94: 0x24424c50  addiu       $v0, $v0, 0x4C50
    ctx->pc = 0x594d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19536));
    // 0x594d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x594d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x594d9c: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x594d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x594da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594da4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x594da4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x864C74u));
    // 0x594da8: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x594DA8u;
    {
        const bool branch_taken_0x594da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x594DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594DA8u;
        // 0x594dac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594da8) {
            ctx->pc = 0x594DD4u;
            goto label_594dd4;
        }
    }
    ctx->pc = 0x594DB0u;
    // 0x594db0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x594db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x594db4: 0x0  nop
    ctx->pc = 0x594db4u;
    // NOP
label_594db8:
    // 0x594db8: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x594db8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x594dbc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x594DBCu;
    {
        const bool branch_taken_0x594dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594DBCu;
        // 0x594dc0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594dbc) {
            ctx->pc = 0x594E10u;
            goto label_594e10;
        }
    }
    ctx->pc = 0x594DC4u;
    // 0x594dc4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x594dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x594dc8: 0x0  nop
    ctx->pc = 0x594dc8u;
    // NOP
    // 0x594dcc: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x594DCCu;
    {
        const bool branch_taken_0x594dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x594dcc) {
            ctx->pc = 0x594DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594DCCu;
            // 0x594dd0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_594db8;
        }
    }
    ctx->pc = 0x594DD4u;
label_594dd4:
    // 0x594dd4: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x594dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x594dd8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x594DD8u;
    {
        const bool branch_taken_0x594dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594DD8u;
        // 0x594ddc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594dd8) {
            ctx->pc = 0x594E10u;
            goto label_594e10;
        }
    }
    ctx->pc = 0x594DE0u;
    // 0x594de0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x594de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x594de4: 0x24424c90  addiu       $v0, $v0, 0x4C90
    ctx->pc = 0x594de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19600));
    // 0x594de8: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x594de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x594dec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x594decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x594df0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x594DF0u;
    {
        const bool branch_taken_0x594df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x594df0) {
            ctx->pc = 0x594E00u;
            goto label_594e00;
        }
    }
    ctx->pc = 0x594DF8u;
    // 0x594df8: 0xc1eb38c  jal         func_7ACE30
    ctx->pc = 0x594DF8u;
    SET_GPR_U32(ctx, 31, 0x594E00u);
    ctx->pc = 0x7ACE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACE30u, 0x594DF8u, 0x594E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594E00u;
label_594e00:
    // 0x594e00: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x594e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x594e04: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x594e04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x594e08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x594e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x594e0c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x594e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_594e10:
    // 0x594e10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x594e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x594e14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x594e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x594e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x594E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594E1Cu;
        // 0x594e20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594E24u;
    // 0x594e24: 0x0  nop
    ctx->pc = 0x594e24u;
    // NOP
}
