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

// Function: sub_003778E8
// Address: 0x3778e8 - 0x377970
void sub_003778E8_0x3778e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003778E8_0x3778e8");
#endif

    switch (ctx->pc) {
        case 0x377910u: goto label_377910;
        case 0x377920u: goto label_377920;
        default: break;
    }

    ctx->pc = 0x3778e8u;

    // 0x3778e8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3778e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3778ec: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x3778ECu;
    {
        const bool branch_taken_0x3778ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3778F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3778ECu;
        // 0x3778f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3778ec) {
            ctx->pc = 0x37795Cu;
            goto label_37795c;
        }
    }
    ctx->pc = 0x3778F4u;
    // 0x3778f4: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x3778f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3778f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3778f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3778fc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x3778fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x377900: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x377900u;
    {
        const bool branch_taken_0x377900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x377900) {
            ctx->pc = 0x37795Cu;
            goto label_37795c;
        }
    }
    ctx->pc = 0x377908u;
    // 0x377908: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x377908u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x37790c: 0x0  nop
    ctx->pc = 0x37790cu;
    // NOP
label_377910:
    // 0x377910: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x377910u;
    {
        const bool branch_taken_0x377910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x377914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377910u;
        // 0x377914: 0x24e60001  addiu       $a2, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377910) {
            ctx->pc = 0x37793Cu;
            goto label_37793c;
        }
    }
    ctx->pc = 0x377918u;
    // 0x377918: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x377918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x37791c: 0x0  nop
    ctx->pc = 0x37791cu;
    // NOP
label_377920:
    // 0x377920: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x377920u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x377924: 0x0  nop
    ctx->pc = 0x377924u;
    // NOP
    // 0x377928: 0x0  nop
    ctx->pc = 0x377928u;
    // NOP
    // 0x37792c: 0x0  nop
    ctx->pc = 0x37792cu;
    // NOP
    // 0x377930: 0x0  nop
    ctx->pc = 0x377930u;
    // NOP
    // 0x377934: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x377934u;
    {
        const bool branch_taken_0x377934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x377934) {
            ctx->pc = 0x377938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x377934u;
            // 0x377938: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x377920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_377920;
        }
    }
    ctx->pc = 0x37793Cu;
label_37793c:
    // 0x37793c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x37793cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x377940: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x377940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x377944: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x377944u;
    {
        const bool branch_taken_0x377944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x377948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377944u;
        // 0x377948: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377944) {
            ctx->pc = 0x37795Cu;
            goto label_37795c;
        }
    }
    ctx->pc = 0x37794Cu;
    // 0x37794c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x37794cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x377950: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x377950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x377954: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x377954u;
    {
        const bool branch_taken_0x377954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x377954) {
            ctx->pc = 0x377958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x377954u;
            // 0x377958: 0x80620000  lb          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x377910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_377910;
        }
    }
    ctx->pc = 0x37795Cu;
label_37795c:
    // 0x37795c: 0x3e00008  jr          $ra
    ctx->pc = 0x37795Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37795Cu;
        // 0x377960: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37795Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377964u;
    // 0x377964: 0x0  nop
    ctx->pc = 0x377964u;
    // NOP
    // 0x377968: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x377968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x37796c: 0x0  nop
    ctx->pc = 0x37796cu;
    // NOP
}
