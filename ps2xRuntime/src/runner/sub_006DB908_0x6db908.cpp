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

// Function: sub_006DB908
// Address: 0x6db908 - 0x6db980
void sub_006DB908_0x6db908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DB908_0x6db908");
#endif

    switch (ctx->pc) {
        case 0x6db940u: goto label_6db940;
        case 0x6db95cu: goto label_6db95c;
        default: break;
    }

    ctx->pc = 0x6db908u;

    // 0x6db908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6db908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6db90c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6db90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6db910: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6db910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6db914: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6db914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db918: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6db918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6db91c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6db91cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db920: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x6DB920u;
    {
        const bool branch_taken_0x6db920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB920u;
        // 0x6db924: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db920) {
            ctx->pc = 0x6DB960u;
            goto label_6db960;
        }
    }
    ctx->pc = 0x6DB928u;
    // 0x6db928: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6db928u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6db92c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6db92cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6db930: 0x10b0000c  beq         $a1, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DB930u;
    {
        const bool branch_taken_0x6db930 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x6DB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB930u;
        // 0x6db934: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db930) {
            ctx->pc = 0x6DB964u;
            goto label_6db964;
        }
    }
    ctx->pc = 0x6DB938u;
    // 0x6db938: 0xc1b6c4e  jal         func_6DB138
    ctx->pc = 0x6DB938u;
    SET_GPR_U32(ctx, 31, 0x6DB940u);
    ctx->pc = 0x6DB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB138u, 0x6DB938u, 0x6DB940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB940u;
label_6db940:
    // 0x6db940: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DB940u;
    {
        const bool branch_taken_0x6db940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6db940) {
            ctx->pc = 0x6DB944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB940u;
            // 0x6db944: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB964u;
            goto label_6db964;
        }
    }
    ctx->pc = 0x6DB948u;
    // 0x6db948: 0x52300006  beql        $s1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DB948u;
    {
        const bool branch_taken_0x6db948 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x6db948) {
            ctx->pc = 0x6DB94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB948u;
            // 0x6db94c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB964u;
            goto label_6db964;
        }
    }
    ctx->pc = 0x6DB950u;
    // 0x6db950: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x6db950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6db954: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x6DB954u;
    SET_GPR_U32(ctx, 31, 0x6DB95Cu);
    ctx->pc = 0x6DB958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB954u;
    // 0x6db958: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x6DB954u, 0x6DB95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB95Cu;
label_6db95c:
    // 0x6db95c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6db95cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6db960:
    // 0x6db960: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6db960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6db964:
    // 0x6db964: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6db964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6db968: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6db968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db96c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6db96cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db974: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB974u;
        // 0x6db978: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB97Cu;
    // 0x6db97c: 0x0  nop
    ctx->pc = 0x6db97cu;
    // NOP
}
