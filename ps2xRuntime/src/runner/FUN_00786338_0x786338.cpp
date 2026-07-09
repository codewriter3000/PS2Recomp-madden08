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

// Function: FUN_00786338
// Address: 0x786338 - 0x7863b0
void FUN_00786338_0x786338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786338_0x786338");
#endif

    switch (ctx->pc) {
        case 0x786358u: goto label_786358;
        case 0x78637cu: goto label_78637c;
        default: break;
    }

    ctx->pc = 0x786338u;

    // 0x786338: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x786338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78633c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78633cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786340: 0x8c434c68  lw          $v1, 0x4C68($v0)
    ctx->pc = 0x786340u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x944C68u));
    // 0x786344: 0x24454c68  addiu       $a1, $v0, 0x4C68
    ctx->pc = 0x786344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19560));
    // 0x786348: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x786348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78634c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x78634Cu;
    {
        const bool branch_taken_0x78634c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x786350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78634Cu;
        // 0x786350: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78634c) {
            ctx->pc = 0x78638Cu;
            goto label_78638c;
        }
    }
    ctx->pc = 0x786354u;
    // 0x786354: 0x0  nop
    ctx->pc = 0x786354u;
    // NOP
label_786358:
    // 0x786358: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x786358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78635c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78635cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x786360: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x786360u;
    {
        const bool branch_taken_0x786360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x786364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786360u;
        // 0x786364: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786360) {
            ctx->pc = 0x786384u;
            goto label_786384;
        }
    }
    ctx->pc = 0x786368u;
    // 0x786368: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x786368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78636c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x78636Cu;
    {
        const bool branch_taken_0x78636c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x786370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78636Cu;
        // 0x786370: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78636c) {
            ctx->pc = 0x78639Cu;
            goto label_78639c;
        }
    }
    ctx->pc = 0x786374u;
    // 0x786374: 0xc1f200a  jal         func_7C8028
    ctx->pc = 0x786374u;
    SET_GPR_U32(ctx, 31, 0x78637Cu);
    ctx->pc = 0x786378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786374u;
    // 0x786378: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8028u, 0x786374u, 0x78637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78637Cu;
label_78637c:
    // 0x78637c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x78637Cu;
    {
        const bool branch_taken_0x78637c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78637Cu;
        // 0x786380: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78637c) {
            ctx->pc = 0x7863A0u;
            goto label_7863a0;
        }
    }
    ctx->pc = 0x786384u;
label_786384:
    // 0x786384: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x786384u;
    {
        const bool branch_taken_0x786384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786384u;
        // 0x786388: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786384) {
            ctx->pc = 0x786358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_786358;
        }
    }
    ctx->pc = 0x78638Cu;
label_78638c:
    // 0x78638c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x78638cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786390: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786390u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786394: 0x81eb51a  j           func_7AD468
    ctx->pc = 0x786394u;
    ctx->pc = 0x786398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786394u;
    // 0x786398: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD468u;
    sub_007AD468_0x7ad468(rdram, ctx, runtime); return;
    ctx->pc = 0x78639Cu;
label_78639c:
    // 0x78639c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78639cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7863a0:
    // 0x7863a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7863a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7863a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7863a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7863a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7863A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7863ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7863A8u;
        // 0x7863ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7863A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7863B0u;
}
