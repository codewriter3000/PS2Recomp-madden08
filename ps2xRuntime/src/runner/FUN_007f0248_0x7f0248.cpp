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

// Function: FUN_007f0248
// Address: 0x7f0248 - 0x7f02b8
void FUN_007f0248_0x7f0248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f0248_0x7f0248");
#endif

    switch (ctx->pc) {
        case 0x7f0270u: goto label_7f0270;
        case 0x7f0290u: goto label_7f0290;
        case 0x7f02a0u: goto label_7f02a0;
        default: break;
    }

    ctx->pc = 0x7f0248u;

    // 0x7f0248: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f0248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f024c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f024cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f0250: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f0250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f0254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f0254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f0258: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f0258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f025c: 0x8cb00008  lw          $s0, 0x8($a1)
    ctx->pc = 0x7f025cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7f0260: 0x8c920004  lw          $s2, 0x4($a0)
    ctx->pc = 0x7f0260u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7f0264: 0x8c910008  lw          $s1, 0x8($a0)
    ctx->pc = 0x7f0264u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f0268: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7F0268u;
    SET_GPR_U32(ctx, 31, 0x7F0270u);
    ctx->pc = 0x7F026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0268u;
    // 0x7f026c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7F0268u, 0x7F0270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0270u;
label_7f0270:
    // 0x7f0270: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x7f0270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7f0274: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x7f0274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7f0278: 0x66182b  sltu        $v1, $v1, $a2
    ctx->pc = 0x7f0278u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7f027c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F027Cu;
    {
        const bool branch_taken_0x7f027c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F027Cu;
        // 0x7f0280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f027c) {
            ctx->pc = 0x7F0298u;
            goto label_7f0298;
        }
    }
    ctx->pc = 0x7F0284u;
    // 0x7f0284: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f0284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0288: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F0288u;
    SET_GPR_U32(ctx, 31, 0x7F0290u);
    ctx->pc = 0x7F028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0288u;
    // 0x7f028c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F0288u, 0x7F0290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0290u;
label_7f0290:
    // 0x7f0290: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0290u;
    {
        const bool branch_taken_0x7f0290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0290u;
        // 0x7f0294: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0290) {
            ctx->pc = 0x7F02A4u;
            goto label_7f02a4;
        }
    }
    ctx->pc = 0x7F0298u;
label_7f0298:
    // 0x7f0298: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F0298u;
    SET_GPR_U32(ctx, 31, 0x7F02A0u);
    ctx->pc = 0x7F029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0298u;
    // 0x7f029c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F0298u, 0x7F02A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F02A0u;
label_7f02a0:
    // 0x7f02a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f02a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f02a4:
    // 0x7f02a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f02a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f02a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f02a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f02ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f02acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f02b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F02B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F02B0u;
        // 0x7f02b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F02B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F02B8u;
}
