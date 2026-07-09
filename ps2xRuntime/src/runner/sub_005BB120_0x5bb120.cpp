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

// Function: sub_005BB120
// Address: 0x5bb120 - 0x5bb198
void sub_005BB120_0x5bb120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BB120_0x5bb120");
#endif

    switch (ctx->pc) {
        case 0x5bb140u: goto label_5bb140;
        case 0x5bb150u: goto label_5bb150;
        case 0x5bb158u: goto label_5bb158;
        default: break;
    }

    ctx->pc = 0x5bb120u;

    // 0x5bb120: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5bb120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5bb124: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5bb124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5bb128: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5bb128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5bb12c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5bb12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb130: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5bb130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5bb134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bb134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bb138: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x5BB138u;
    SET_GPR_U32(ctx, 31, 0x5BB140u);
    ctx->pc = 0x5BB13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB138u;
    // 0x5bb13c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x5BB138u, 0x5BB140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB140u;
label_5bb140:
    // 0x5bb140: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5bb140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb144: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x5BB144u;
    {
        const bool branch_taken_0x5bb144 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB144u;
        // 0x5bb148: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb144) {
            ctx->pc = 0x5BB17Cu;
            goto label_5bb17c;
        }
    }
    ctx->pc = 0x5BB14Cu;
    // 0x5bb14c: 0x0  nop
    ctx->pc = 0x5bb14cu;
    // NOP
label_5bb150:
    // 0x5bb150: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5BB150u;
    SET_GPR_U32(ctx, 31, 0x5BB158u);
    ctx->pc = 0x5BB154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB150u;
    // 0x5bb154: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5BB150u, 0x5BB158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB158u;
label_5bb158:
    // 0x5bb158: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x5bb158u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x5bb15c: 0x38630021  xori        $v1, $v1, 0x21
    ctx->pc = 0x5bb15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)33);
    // 0x5bb160: 0x3880a  movz        $s1, $zero, $v1
    ctx->pc = 0x5bb160u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5bb164: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB164u;
    {
        const bool branch_taken_0x5bb164 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB164u;
        // 0x5bb168: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb164) {
            ctx->pc = 0x5BB178u;
            goto label_5bb178;
        }
    }
    ctx->pc = 0x5BB16Cu;
    // 0x5bb16c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x5bb16cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x5bb170: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5BB170u;
    {
        const bool branch_taken_0x5bb170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb170) {
            ctx->pc = 0x5BB150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bb150;
        }
    }
    ctx->pc = 0x5BB178u;
label_5bb178:
    // 0x5bb178: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5bb178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5bb17c:
    // 0x5bb17c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5bb17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bb180: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5bb180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bb184: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5bb184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bb188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bb188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bb18c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB18Cu;
        // 0x5bb190: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB194u;
    // 0x5bb194: 0x0  nop
    ctx->pc = 0x5bb194u;
    // NOP
}
