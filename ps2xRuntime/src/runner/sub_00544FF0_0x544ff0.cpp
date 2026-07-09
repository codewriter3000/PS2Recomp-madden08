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

// Function: sub_00544FF0
// Address: 0x544ff0 - 0x545060
void sub_00544FF0_0x544ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00544FF0_0x544ff0");
#endif

    switch (ctx->pc) {
        case 0x545008u: goto label_545008;
        case 0x545014u: goto label_545014;
        case 0x54502cu: goto label_54502c;
        default: break;
    }

    ctx->pc = 0x544ff0u;

    // 0x544ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x544ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x544ff4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x544ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x544ff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x544ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x544ffc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x544ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x545000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x545004: 0x2411bfff  addiu       $s1, $zero, -0x4001
    ctx->pc = 0x545004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
label_545008:
    // 0x545008: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x545008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54500c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x54500Cu;
    SET_GPR_U32(ctx, 31, 0x545014u);
    ctx->pc = 0x545010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54500Cu;
    // 0x545010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x54500Cu, 0x545014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545014u;
label_545014:
    // 0x545014: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x545014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x545018: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x545018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54501c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x54501cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x545020: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x545020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x545024: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x545024u;
    SET_GPR_U32(ctx, 31, 0x54502Cu);
    ctx->pc = 0x545028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545024u;
    // 0x545028: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x545024u, 0x54502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54502Cu;
label_54502c:
    // 0x54502c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x54502cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x545030: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x545030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x545034: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x545034u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x545038: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x545038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x54503c: 0x2e05000b  sltiu       $a1, $s0, 0xB
    ctx->pc = 0x54503cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x545040: 0x14a0fff1  bnez        $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x545040u;
    {
        const bool branch_taken_0x545040 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x545044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545040u;
        // 0x545044: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545040) {
            ctx->pc = 0x545008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_545008;
        }
    }
    ctx->pc = 0x545048u;
    // 0x545048: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x545048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54504c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x54504cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x545050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x545050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x545054: 0x3e00008  jr          $ra
    ctx->pc = 0x545054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x545058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545054u;
        // 0x545058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x545054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54505Cu;
    // 0x54505c: 0x0  nop
    ctx->pc = 0x54505cu;
    // NOP
}
