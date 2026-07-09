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

// Function: FUN_0044d150
// Address: 0x44d150 - 0x44d1dc
void FUN_0044d150_0x44d150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044d150_0x44d150");
#endif

    switch (ctx->pc) {
        case 0x44d17cu: goto label_44d17c;
        default: break;
    }

    ctx->pc = 0x44d150u;

    // 0x44d150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44d150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44d154: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44d154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d158: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44d158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44d15c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44d15cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x44d160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44d160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44d164: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x44d164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44d16c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44d16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d170: 0x24a5e778  addiu       $a1, $a1, -0x1888
    ctx->pc = 0x44d170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961016));
    // 0x44d174: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x44D174u;
    SET_GPR_U32(ctx, 31, 0x44D17Cu);
    ctx->pc = 0x44D178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D174u;
    // 0x44d178: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D174u, 0x44D17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D17Cu;
label_44d17c:
    // 0x44d17c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x44D17Cu;
    {
        const bool branch_taken_0x44d17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D17Cu;
        // 0x44d180: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d17c) {
            ctx->pc = 0x44D1C8u;
            goto label_44d1c8;
        }
    }
    ctx->pc = 0x44D184u;
    // 0x44d184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44d184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44d188: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x44D188u;
    {
        const bool branch_taken_0x44d188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x44D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D188u;
        // 0x44d18c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d188) {
            ctx->pc = 0x44D1B4u;
            goto label_44d1b4;
        }
    }
    ctx->pc = 0x44D190u;
    // 0x44d190: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x44D190u;
    {
        const bool branch_taken_0x44d190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D190u;
        // 0x44d194: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d190) {
            ctx->pc = 0x44D1A8u;
            goto label_44d1a8;
        }
    }
    ctx->pc = 0x44D198u;
    // 0x44d198: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x44D198u;
    {
        const bool branch_taken_0x44d198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x44D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D198u;
        // 0x44d19c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d198) {
            ctx->pc = 0x44D1BCu;
            goto label_44d1bc;
        }
    }
    ctx->pc = 0x44D1A0u;
    // 0x44d1a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x44D1A0u;
    {
        const bool branch_taken_0x44d1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1A0u;
        // 0x44d1a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d1a0) {
            ctx->pc = 0x44D1C8u;
            goto label_44d1c8;
        }
    }
    ctx->pc = 0x44D1A8u;
label_44d1a8:
    // 0x44d1a8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d1ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x44D1ACu;
    {
        const bool branch_taken_0x44d1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1ACu;
        // 0x44d1b0: 0x2451e0c0  addiu       $s1, $v0, -0x1F40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d1ac) {
            ctx->pc = 0x44D1C4u;
            goto label_44d1c4;
        }
    }
    ctx->pc = 0x44D1B4u;
label_44d1b4:
    // 0x44d1b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x44D1B4u;
    {
        const bool branch_taken_0x44d1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1B4u;
        // 0x44d1b8: 0x2451e0d0  addiu       $s1, $v0, -0x1F30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d1b4) {
            ctx->pc = 0x44D1C4u;
            goto label_44d1c4;
        }
    }
    ctx->pc = 0x44D1BCu;
label_44d1bc:
    // 0x44d1bc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d1c0: 0x2451e0e0  addiu       $s1, $v0, -0x1F20
    ctx->pc = 0x44d1c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959328));
label_44d1c4:
    // 0x44d1c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44d1c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44d1c8:
    // 0x44d1c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44d1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44d1cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44d1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44d1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44d1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x44D1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1D4u;
        // 0x44d1d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D1DCu;
}
