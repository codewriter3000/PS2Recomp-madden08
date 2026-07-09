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

// Function: FUN_005d9098
// Address: 0x5d9098 - 0x5d9140
void FUN_005d9098_0x5d9098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d9098_0x5d9098");
#endif

    switch (ctx->pc) {
        case 0x5d90e8u: goto label_5d90e8;
        case 0x5d90f0u: goto label_5d90f0;
        default: break;
    }

    ctx->pc = 0x5d9098u;

    // 0x5d9098: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d9098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d909c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d909cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d90a0: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d90a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d90a4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d90a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d90a8: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5d90a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5d90ac: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d90acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d90b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d90b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d90b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d90b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d90b8: 0x2484e5e0  addiu       $a0, $a0, -0x1A20
    ctx->pc = 0x5d90b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960608));
    // 0x5d90bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d90bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d90c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d90c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d90c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5d90c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5d90c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d90c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d90cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d90ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d90d0: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d90d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d90d4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D90D4u;
    {
        const bool branch_taken_0x5d90d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D90D4u;
        // 0x5d90d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d90d4) {
            ctx->pc = 0x5D9120u;
            goto label_5d9120;
        }
    }
    ctx->pc = 0x5D90DCu;
    // 0x5d90dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5d90dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d90e0: 0x24120290  addiu       $s2, $zero, 0x290
    ctx->pc = 0x5d90e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d90e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d90e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d90e8:
    // 0x5d90e8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D90E8u;
    SET_GPR_U32(ctx, 31, 0x5D90F0u);
    ctx->pc = 0x5D90ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D90E8u;
    // 0x5d90ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D90E8u, 0x5D90F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D90F0u;
label_5d90f0:
    // 0x5d90f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5d90f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d90f4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d90f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d90f8: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d90f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d90fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5d90fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5d9100: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x5d9100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5d9104: 0x722818  mult        $a1, $v1, $s2
    ctx->pc = 0x5d9104u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5d9108: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x5d9108u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x5d910c: 0xb31821  addu        $v1, $a1, $s3
    ctx->pc = 0x5d910cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x5d9110: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d9110u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d9114: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5d9114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d9118: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5D9118u;
    {
        const bool branch_taken_0x5d9118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9118u;
        // 0x5d911c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9118) {
            ctx->pc = 0x5D90E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d90e8;
        }
    }
    ctx->pc = 0x5D9120u;
label_5d9120:
    // 0x5d9120: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5d9120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9124: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d9124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d9128: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d9128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d912c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d912cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d9130: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5d9130u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d9134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d9134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d9138: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9138u;
        // 0x5d913c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9140u;
}
