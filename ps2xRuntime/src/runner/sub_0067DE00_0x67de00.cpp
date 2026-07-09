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

// Function: sub_0067DE00
// Address: 0x67de00 - 0x67de88
void sub_0067DE00_0x67de00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067DE00_0x67de00");
#endif

    switch (ctx->pc) {
        case 0x67de30u: goto label_67de30;
        case 0x67de60u: goto label_67de60;
        default: break;
    }

    ctx->pc = 0x67de00u;

    // 0x67de00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67de00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67de04: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67de04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67de08: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x67de08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x67de0c: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x67de0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x67de10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67de10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67de14: 0x30a9ffff  andi        $t1, $a1, 0xFFFF
    ctx->pc = 0x67de14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x67de18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67de18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67de1c: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x67de1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x67de20: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x67de20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x67de24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x67de24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67de28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67de28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67de2c: 0x0  nop
    ctx->pc = 0x67de2cu;
    // NOP
label_67de30:
    // 0x67de30: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x67de30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x67de34: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x67DE34u;
    {
        const bool branch_taken_0x67de34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DE34u;
        // 0x67de38: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67de34) {
            ctx->pc = 0x67DE68u;
            goto label_67de68;
        }
    }
    ctx->pc = 0x67DE3Cu;
    // 0x67de3c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x67de3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67de40: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67DE40u;
    {
        const bool branch_taken_0x67de40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x67de40) {
            ctx->pc = 0x67DE68u;
            goto label_67de68;
        }
    }
    ctx->pc = 0x67DE48u;
    // 0x67de48: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x67de48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67de4c: 0x54490007  bnel        $v0, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x67DE4Cu;
    {
        const bool branch_taken_0x67de4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x67de4c) {
            ctx->pc = 0x67DE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DE4Cu;
            // 0x67de50: 0x24a50094  addiu       $a1, $a1, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DE6Cu;
            goto label_67de6c;
        }
    }
    ctx->pc = 0x67DE54u;
    // 0x67de54: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x67de54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67de58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67DE58u;
    SET_GPR_U32(ctx, 31, 0x67DE60u);
    ctx->pc = 0x67DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DE58u;
    // 0x67de5c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67DE58u, 0x67DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DE60u;
label_67de60:
    // 0x67de60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x67DE60u;
    {
        const bool branch_taken_0x67de60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DE60u;
        // 0x67de64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67de60) {
            ctx->pc = 0x67DE7Cu;
            goto label_67de7c;
        }
    }
    ctx->pc = 0x67DE68u;
label_67de68:
    // 0x67de68: 0x24a50094  addiu       $a1, $a1, 0x94
    ctx->pc = 0x67de68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 148));
label_67de6c:
    // 0x67de6c: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x67de6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x67de70: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x67DE70u;
    {
        const bool branch_taken_0x67de70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DE70u;
        // 0x67de74: 0x24630094  addiu       $v1, $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67de70) {
            ctx->pc = 0x67DE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67de30;
        }
    }
    ctx->pc = 0x67DE78u;
    // 0x67de78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67de78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67de7c:
    // 0x67de7c: 0x3e00008  jr          $ra
    ctx->pc = 0x67DE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DE7Cu;
        // 0x67de80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DE84u;
    // 0x67de84: 0x0  nop
    ctx->pc = 0x67de84u;
    // NOP
}
