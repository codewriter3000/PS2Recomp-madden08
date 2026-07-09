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

// Function: sub_0078DDF0
// Address: 0x78ddf0 - 0x78de90
void sub_0078DDF0_0x78ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078DDF0_0x78ddf0");
#endif

    switch (ctx->pc) {
        case 0x78de18u: goto label_78de18;
        case 0x78de50u: goto label_78de50;
        default: break;
    }

    ctx->pc = 0x78ddf0u;

    // 0x78ddf0: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x78ddf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x78ddf4: 0x24c301f8  addiu       $v1, $a2, 0x1F8
    ctx->pc = 0x78ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x78ddf8: 0x8062016b  lb          $v0, 0x16B($v1)
    ctx->pc = 0x78ddf8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950363u));
    // 0x78ddfc: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x78DDFCu;
    {
        const bool branch_taken_0x78ddfc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x78DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DDFCu;
        // 0x78de00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ddfc) {
            ctx->pc = 0x78DE6Cu;
            goto label_78de6c;
        }
    }
    ctx->pc = 0x78DE04u;
    // 0x78de04: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x78de04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78de08: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x78de08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78de0c: 0x24e8018c  addiu       $t0, $a3, 0x18C
    ctx->pc = 0x78de0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 396));
    // 0x78de10: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x78de10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x78de14: 0x0  nop
    ctx->pc = 0x78de14u;
    // NOP
label_78de18:
    // 0x78de18: 0xc81021  addu        $v0, $a2, $t0
    ctx->pc = 0x78de18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x78de1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78de1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78de20: 0x54640014  bnel        $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x78DE20u;
    {
        const bool branch_taken_0x78de20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x78de20) {
            ctx->pc = 0x78DE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DE20u;
            // 0x78de24: 0x80e2016b  lb          $v0, 0x16B($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 363)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DE74u;
            goto label_78de74;
        }
    }
    ctx->pc = 0x78DE28u;
    // 0x78de28: 0x90e2016b  lbu         $v0, 0x16B($a3)
    ctx->pc = 0x78de28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 363)));
    // 0x78de2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x78de30: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x78de30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x78de34: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x78de34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x78de38: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x78de38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x78de3c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x78DE3Cu;
    {
        const bool branch_taken_0x78de3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DE3Cu;
        // 0x78de40: 0xa0e2016b  sb          $v0, 0x16B($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 363), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78de3c) {
            ctx->pc = 0x78DE6Cu;
            goto label_78de6c;
        }
    }
    ctx->pc = 0x78DE44u;
    // 0x78de44: 0x252401f8  addiu       $a0, $t1, 0x1F8
    ctx->pc = 0x78de44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 504));
    // 0x78de48: 0x24c2018c  addiu       $v0, $a2, 0x18C
    ctx->pc = 0x78de48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 396));
    // 0x78de4c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x78de4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_78de50:
    // 0x78de50: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x78de50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x78de54: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x78de54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x78de58: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78de58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x78de5c: 0x8082016b  lb          $v0, 0x16B($a0)
    ctx->pc = 0x78de5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 363)));
    // 0x78de60: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x78de60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78de64: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78DE64u;
    {
        const bool branch_taken_0x78de64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DE64u;
        // 0x78de68: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78de64) {
            ctx->pc = 0x78DE50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78de50;
        }
    }
    ctx->pc = 0x78DE6Cu;
label_78de6c:
    // 0x78de6c: 0x3e00008  jr          $ra
    ctx->pc = 0x78DE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78DE74u;
label_78de74:
    // 0x78de74: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x78de74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x78de78: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x78de78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78de7c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x78DE7Cu;
    {
        const bool branch_taken_0x78de7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DE7Cu;
        // 0x78de80: 0x53080  sll         $a2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78de7c) {
            ctx->pc = 0x78DE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78de18;
        }
    }
    ctx->pc = 0x78DE84u;
    // 0x78de84: 0x3e00008  jr          $ra
    ctx->pc = 0x78DE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78DE8Cu;
    // 0x78de8c: 0x0  nop
    ctx->pc = 0x78de8cu;
    // NOP
}
