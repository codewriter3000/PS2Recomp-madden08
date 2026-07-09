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

// Function: FUN_005fd298
// Address: 0x5fd298 - 0x5fd340
void FUN_005fd298_0x5fd298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fd298_0x5fd298");
#endif

    switch (ctx->pc) {
        case 0x5fd2d8u: goto label_5fd2d8;
        case 0x5fd2e4u: goto label_5fd2e4;
        case 0x5fd2f8u: goto label_5fd2f8;
        case 0x5fd308u: goto label_5fd308;
        case 0x5fd318u: goto label_5fd318;
        default: break;
    }

    ctx->pc = 0x5fd298u;

    // 0x5fd298: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5fd298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5fd29c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5fd29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5fd2a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5fd2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5fd2a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5fd2a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd2a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5fd2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5fd2ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fd2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fd2b0: 0x8c830404  lw          $v1, 0x404($a0)
    ctx->pc = 0x5fd2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
    // 0x5fd2b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5fd2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5fd2b8: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5FD2B8u;
    {
        const bool branch_taken_0x5fd2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FD2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD2B8u;
        // 0x5fd2bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd2b8) {
            ctx->pc = 0x5FD324u;
            goto label_5fd324;
        }
    }
    ctx->pc = 0x5FD2C0u;
    // 0x5fd2c0: 0x8e030404  lw          $v1, 0x404($s0)
    ctx->pc = 0x5fd2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x5fd2c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5fd2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5fd2c8: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5FD2C8u;
    {
        const bool branch_taken_0x5fd2c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD2C8u;
        // 0x5fd2cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd2c8) {
            ctx->pc = 0x5FD328u;
            goto label_5fd328;
        }
    }
    ctx->pc = 0x5FD2D0u;
    // 0x5fd2d0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FD2D0u;
    SET_GPR_U32(ctx, 31, 0x5FD2D8u);
    ctx->pc = 0x5FD2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD2D0u;
    // 0x5fd2d4: 0x8c840324  lw          $a0, 0x324($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FD2D0u, 0x5FD2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD2D8u;
label_5fd2d8:
    // 0x5fd2d8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5fd2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5fd2dc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FD2DCu;
    SET_GPR_U32(ctx, 31, 0x5FD2E4u);
    ctx->pc = 0x5FD2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD2DCu;
    // 0x5fd2e0: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FD2DCu, 0x5FD2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD2E4u;
label_5fd2e4:
    // 0x5fd2e4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x5fd2e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5fd2e8: 0x1630000f  bne         $s1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x5FD2E8u;
    {
        const bool branch_taken_0x5fd2e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x5FD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD2E8u;
        // 0x5fd2ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd2e8) {
            ctx->pc = 0x5FD328u;
            goto label_5fd328;
        }
    }
    ctx->pc = 0x5FD2F0u;
    // 0x5fd2f0: 0xc17f9b4  jal         func_5FE6D0
    ctx->pc = 0x5FD2F0u;
    SET_GPR_U32(ctx, 31, 0x5FD2F8u);
    ctx->pc = 0x5FD2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD2F0u;
    // 0x5fd2f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE6D0u, 0x5FD2F0u, 0x5FD2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD2F8u;
label_5fd2f8:
    // 0x5fd2f8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5FD2F8u;
    {
        const bool branch_taken_0x5fd2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fd2f8) {
            ctx->pc = 0x5FD2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FD2F8u;
            // 0x5fd2fc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FD324u;
            goto label_5fd324;
        }
    }
    ctx->pc = 0x5FD300u;
    // 0x5fd300: 0xc17f9c2  jal         func_5FE708
    ctx->pc = 0x5FD300u;
    SET_GPR_U32(ctx, 31, 0x5FD308u);
    ctx->pc = 0x5FD304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD300u;
    // 0x5fd304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE708u, 0x5FD300u, 0x5FD308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD308u;
label_5fd308:
    // 0x5fd308: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD308u;
    {
        const bool branch_taken_0x5fd308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fd308) {
            ctx->pc = 0x5FD30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FD308u;
            // 0x5fd30c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FD324u;
            goto label_5fd324;
        }
    }
    ctx->pc = 0x5FD310u;
    // 0x5fd310: 0xc17f9d0  jal         func_5FE740
    ctx->pc = 0x5FD310u;
    SET_GPR_U32(ctx, 31, 0x5FD318u);
    ctx->pc = 0x5FD314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD310u;
    // 0x5fd314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE740u, 0x5FD310u, 0x5FD318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD318u;
label_5fd318:
    // 0x5fd318: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FD318u;
    {
        const bool branch_taken_0x5fd318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD318u;
        // 0x5fd31c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd318) {
            ctx->pc = 0x5FD328u;
            goto label_5fd328;
        }
    }
    ctx->pc = 0x5FD320u;
    // 0x5fd320: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5fd320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5fd324:
    // 0x5fd324: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5fd324u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5fd328:
    // 0x5fd328: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5fd328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fd32c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5fd32cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fd330: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5fd330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fd334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fd334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fd338: 0x3e00008  jr          $ra
    ctx->pc = 0x5FD338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD338u;
        // 0x5fd33c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FD338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FD340u;
}
