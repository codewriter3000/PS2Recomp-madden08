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

// Function: FUN_0078ae88
// Address: 0x78ae88 - 0x78af30
void FUN_0078ae88_0x78ae88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078ae88_0x78ae88");
#endif

    switch (ctx->pc) {
        case 0x78ae98u: goto label_78ae98;
        case 0x78aeb0u: goto label_78aeb0;
        case 0x78aee0u: goto label_78aee0;
        case 0x78af08u: goto label_78af08;
        case 0x78af20u: goto label_78af20;
        default: break;
    }

    ctx->pc = 0x78ae88u;

    // 0x78ae88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78ae88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78ae8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78ae8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78ae90: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78AE90u;
    SET_GPR_U32(ctx, 31, 0x78AE98u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78AE90u, 0x78AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AE98u;
label_78ae98:
    // 0x78ae98: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78ae98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78ae9c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x78ae9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78aea0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x78aea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78aea4: 0x244253a0  addiu       $v0, $v0, 0x53A0
    ctx->pc = 0x78aea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21408));
    // 0x78aea8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x78aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x78aeac: 0x0  nop
    ctx->pc = 0x78aeacu;
    // NOP
label_78aeb0:
    // 0x78aeb0: 0xa0450005  sb          $a1, 0x5($v0)
    ctx->pc = 0x78aeb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x78aeb4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x78aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x78aeb8: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x78aeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x78aebc: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x78aebcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x78aec0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x78aec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x78aec4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78AEC4u;
    {
        const bool branch_taken_0x78aec4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x78AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AEC4u;
        // 0x78aec8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78aec4) {
            ctx->pc = 0x78AEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78aeb0;
        }
    }
    ctx->pc = 0x78AECCu;
    // 0x78aecc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78aed0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x78aed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78aed4: 0x24434ca0  addiu       $v1, $v0, 0x4CA0
    ctx->pc = 0x78aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x78aed8: 0x24640700  addiu       $a0, $v1, 0x700
    ctx->pc = 0x78aed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1792));
    // 0x78aedc: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x78aedcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x944CB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944CB0u, _value); } while (0);
label_78aee0:
    // 0x78aee0: 0xa0600028  sb          $zero, 0x28($v1)
    ctx->pc = 0x78aee0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x78aee4: 0x24630070  addiu       $v1, $v1, 0x70
    ctx->pc = 0x78aee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x78aee8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x78aee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x78aeec: 0x0  nop
    ctx->pc = 0x78aeecu;
    // NOP
    // 0x78aef0: 0x0  nop
    ctx->pc = 0x78aef0u;
    // NOP
    // 0x78aef4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78AEF4u;
    {
        const bool branch_taken_0x78aef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78aef4) {
            ctx->pc = 0x78AEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AEF4u;
            // 0x78aef8: 0xac650010  sw          $a1, 0x10($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78aee0;
        }
    }
    ctx->pc = 0x78AEFCu;
    // 0x78aefc: 0x3c040079  lui         $a0, 0x79
    ctx->pc = 0x78aefcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)121 << 16));
    // 0x78af00: 0xc1e4a90  jal         func_792A40
    ctx->pc = 0x78AF00u;
    SET_GPR_U32(ctx, 31, 0x78AF08u);
    ctx->pc = 0x78AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AF00u;
    // 0x78af04: 0x2484ad68  addiu       $a0, $a0, -0x5298 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792A40u, 0x78AF00u, 0x78AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AF08u;
label_78af08:
    // 0x78af08: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78af08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78af0c: 0x3c020079  lui         $v0, 0x79
    ctx->pc = 0x78af0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)121 << 16));
    // 0x78af10: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78af10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x78af14: 0x2442af30  addiu       $v0, $v0, -0x50D0
    ctx->pc = 0x78af14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946608));
    // 0x78af18: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78AF18u;
    SET_GPR_U32(ctx, 31, 0x78AF20u);
    ctx->pc = 0x78AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AF18u;
    // 0x78af1c: 0xac6201c8  sw          $v0, 0x1C8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78AF18u, 0x78AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AF20u;
label_78af20:
    // 0x78af20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78af20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78af24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78af24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78af28: 0x3e00008  jr          $ra
    ctx->pc = 0x78AF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AF28u;
        // 0x78af2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78AF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78AF30u;
}
