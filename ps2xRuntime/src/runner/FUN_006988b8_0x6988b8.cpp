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

// Function: FUN_006988b8
// Address: 0x6988b8 - 0x698938
void FUN_006988b8_0x6988b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006988b8_0x6988b8");
#endif

    switch (ctx->pc) {
        case 0x6988f0u: goto label_6988f0;
        default: break;
    }

    ctx->pc = 0x6988b8u;

    // 0x6988b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6988b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6988bc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6988bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6988c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6988c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6988c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6988c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6988c8: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x6988c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6988cc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6988ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6988d0: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6988D0u;
    {
        const bool branch_taken_0x6988d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6988D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6988D0u;
        // 0x6988d4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6988d0) {
            ctx->pc = 0x698924u;
            goto label_698924;
        }
    }
    ctx->pc = 0x6988D8u;
    // 0x6988d8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6988d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6988dc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6988dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6988e0: 0x24a5eff0  addiu       $a1, $a1, -0x1010
    ctx->pc = 0x6988e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963184));
    // 0x6988e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6988e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6988e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6988E8u;
    SET_GPR_U32(ctx, 31, 0x6988F0u);
    ctx->pc = 0x6988ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6988E8u;
    // 0x6988ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6988E8u, 0x6988F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6988F0u;
label_6988f0:
    // 0x6988f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6988f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6988f4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6988F4u;
    {
        const bool branch_taken_0x6988f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6988F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6988F4u;
        // 0x6988f8: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6988f4) {
            ctx->pc = 0x698904u;
            goto label_698904;
        }
    }
    ctx->pc = 0x6988FCu;
    // 0x6988fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6988FCu;
    {
        const bool branch_taken_0x6988fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6988FCu;
        // 0x698900: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6988fc) {
            ctx->pc = 0x698924u;
            goto label_698924;
        }
    }
    ctx->pc = 0x698904u;
label_698904:
    // 0x698904: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x698904u;
    {
        const bool branch_taken_0x698904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x698908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698904u;
        // 0x698908: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698904) {
            ctx->pc = 0x698914u;
            goto label_698914;
        }
    }
    ctx->pc = 0x69890Cu;
    // 0x69890c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x69890Cu;
    {
        const bool branch_taken_0x69890c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69890Cu;
        // 0x698910: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69890c) {
            ctx->pc = 0x698924u;
            goto label_698924;
        }
    }
    ctx->pc = 0x698914u;
label_698914:
    // 0x698914: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x698914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x698918: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x698918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x69891c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x69891cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x698920: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x698920u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_698924:
    // 0x698924: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x698924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x698928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69892c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69892cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x698930: 0x3e00008  jr          $ra
    ctx->pc = 0x698930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698930u;
        // 0x698934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x698938u;
}
