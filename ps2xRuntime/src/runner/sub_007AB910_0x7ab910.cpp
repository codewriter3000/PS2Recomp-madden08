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

// Function: sub_007AB910
// Address: 0x7ab910 - 0x7ab988
void sub_007AB910_0x7ab910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB910_0x7ab910");
#endif

    switch (ctx->pc) {
        case 0x7ab95cu: goto label_7ab95c;
        default: break;
    }

    ctx->pc = 0x7ab910u;

    // 0x7ab910: 0x8f8258c8  lw          $v0, 0x58C8($gp)
    ctx->pc = 0x7ab910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
    // 0x7ab914: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7ab914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab918: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AB918u;
    {
        const bool branch_taken_0x7ab918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB918u;
        // 0x7ab91c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab918) {
            ctx->pc = 0x7AB930u;
            goto label_7ab930;
        }
    }
    ctx->pc = 0x7AB920u;
    // 0x7ab920: 0x8f8358c4  lw          $v1, 0x58C4($gp)
    ctx->pc = 0x7ab920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22724)));
    // 0x7ab924: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7ab924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ab928: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AB928u;
    {
        const bool branch_taken_0x7ab928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB928u;
        // 0x7ab92c: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab928) {
            ctx->pc = 0x7AB934u;
            goto label_7ab934;
        }
    }
    ctx->pc = 0x7AB930u;
label_7ab930:
    // 0x7ab930: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7ab930u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ab934:
    // 0x7ab934: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7AB934u;
    {
        const bool branch_taken_0x7ab934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB934u;
        // 0x7ab938: 0x2ca22000  sltiu       $v0, $a1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab934) {
            ctx->pc = 0x7AB97Cu;
            goto label_7ab97c;
        }
    }
    ctx->pc = 0x7AB93Cu;
    // 0x7ab93c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7AB93Cu;
    {
        const bool branch_taken_0x7ab93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ab93c) {
            ctx->pc = 0x7AB940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB93Cu;
            // 0x7ab940: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB968u;
            goto label_7ab968;
        }
    }
    ctx->pc = 0x7AB944u;
    // 0x7ab944: 0x9462000c  lhu         $v0, 0xC($v1)
    ctx->pc = 0x7ab944u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7ab948: 0x30a51fff  andi        $a1, $a1, 0x1FFF
    ctx->pc = 0x7ab948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8191);
    // 0x7ab94c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7ab94cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab950: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AB950u;
    {
        const bool branch_taken_0x7ab950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab950) {
            ctx->pc = 0x7AB97Cu;
            goto label_7ab97c;
        }
    }
    ctx->pc = 0x7AB958u;
    // 0x7ab958: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x7ab958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7ab95c:
    // 0x7ab95c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7ab95cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ab960: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB960u;
        // 0x7ab964: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB968u;
label_7ab968:
    // 0x7ab968: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7ab968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab96c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AB96Cu;
    {
        const bool branch_taken_0x7ab96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab96c) {
            ctx->pc = 0x7AB97Cu;
            goto label_7ab97c;
        }
    }
    ctx->pc = 0x7AB974u;
    // 0x7ab974: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AB974u;
    {
        const bool branch_taken_0x7ab974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB974u;
        // 0x7ab978: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab974) {
            ctx->pc = 0x7AB95Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab95c;
        }
    }
    ctx->pc = 0x7AB97Cu;
label_7ab97c:
    // 0x7ab97c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB97Cu;
        // 0x7ab980: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB984u;
    // 0x7ab984: 0x0  nop
    ctx->pc = 0x7ab984u;
    // NOP
}
