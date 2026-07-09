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

// Function: FUN_00813368
// Address: 0x813368 - 0x813430
void FUN_00813368_0x813368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00813368_0x813368");
#endif

    switch (ctx->pc) {
        case 0x8133b8u: goto label_8133b8;
        case 0x8133dcu: goto label_8133dc;
        default: break;
    }

    ctx->pc = 0x813368u;

    // 0x813368: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x813368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x81336c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x81336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x813370: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x813370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x813374: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x813374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813378: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x813378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x81337c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x81337cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813380: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x813380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x813384: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x813384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x813388: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x813388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x81338c: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x81338Cu;
    {
        const bool branch_taken_0x81338c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x813390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81338Cu;
        // 0x813390: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81338c) {
            ctx->pc = 0x81340Cu;
            goto label_81340c;
        }
    }
    ctx->pc = 0x813394u;
    // 0x813394: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x813394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813398: 0x30420018  andi        $v0, $v0, 0x18
    ctx->pc = 0x813398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)24);
    // 0x81339c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x81339Cu;
    {
        const bool branch_taken_0x81339c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8133A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81339Cu;
        // 0x8133a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81339c) {
            ctx->pc = 0x81340Cu;
            goto label_81340c;
        }
    }
    ctx->pc = 0x8133A4u;
    // 0x8133a4: 0x8e740008  lw          $s4, 0x8($s3)
    ctx->pc = 0x8133a4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8133a8: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x8133A8u;
    {
        const bool branch_taken_0x8133a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x8133ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8133A8u;
        // 0x8133ac: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8133a8) {
            ctx->pc = 0x8133F8u;
            goto label_8133f8;
        }
    }
    ctx->pc = 0x8133B0u;
    // 0x8133b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8133b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8133b4: 0x0  nop
    ctx->pc = 0x8133b4u;
    // NOP
label_8133b8:
    // 0x8133b8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x8133b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8133bc: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x8133BCu;
    {
        const bool branch_taken_0x8133bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8133bc) {
            ctx->pc = 0x8133C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8133BCu;
            // 0x8133c0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8133ECu;
            goto label_8133ec;
        }
    }
    ctx->pc = 0x8133C4u;
    // 0x8133c4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x8133c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8133c8: 0x30420018  andi        $v0, $v0, 0x18
    ctx->pc = 0x8133c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)24);
    // 0x8133cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8133CCu;
    {
        const bool branch_taken_0x8133cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8133D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8133CCu;
        // 0x8133d0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8133cc) {
            ctx->pc = 0x8133E8u;
            goto label_8133e8;
        }
    }
    ctx->pc = 0x8133D4u;
    // 0x8133d4: 0xc204c00  jal         func_813000
    ctx->pc = 0x8133D4u;
    SET_GPR_U32(ctx, 31, 0x8133DCu);
    ctx->pc = 0x8133D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8133D4u;
    // 0x8133d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813000u, 0x8133D4u, 0x8133DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8133DCu;
label_8133dc:
    // 0x8133dc: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x8133dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8133e0: 0x3042ffe7  andi        $v0, $v0, 0xFFE7
    ctx->pc = 0x8133e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65511);
    // 0x8133e4: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x8133e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_8133e8:
    // 0x8133e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8133e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_8133ec:
    // 0x8133ec: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x8133ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x8133f0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x8133F0u;
    {
        const bool branch_taken_0x8133f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8133F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8133F0u;
        // 0x8133f4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8133f0) {
            ctx->pc = 0x8133B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8133b8;
        }
    }
    ctx->pc = 0x8133F8u;
label_8133f8:
    // 0x8133f8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x8133f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8133fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8133fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x813400: 0x3442ffe7  ori         $v0, $v0, 0xFFE7
    ctx->pc = 0x813400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65511);
    // 0x813404: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x813404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x813408: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x813408u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_81340c:
    // 0x81340c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x81340cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x813410: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x813410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x813414: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x813414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813418: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x813418u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81341c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x81341cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813420: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x813420u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x813424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x813424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813428: 0x3e00008  jr          $ra
    ctx->pc = 0x813428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813428u;
        // 0x81342c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x813430u;
}
