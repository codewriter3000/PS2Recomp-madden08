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

// Function: sub_002293F0
// Address: 0x2293f0 - 0x2294a8
void sub_002293F0_0x2293f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002293F0_0x2293f0");
#endif

    switch (ctx->pc) {
        case 0x229448u: goto label_229448;
        case 0x229464u: goto label_229464;
        default: break;
    }

    ctx->pc = 0x2293f0u;

    // 0x2293f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2293f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2293f4: 0x2482fff3  addiu       $v0, $a0, -0xD
    ctx->pc = 0x2293f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
    // 0x2293f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2293f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2293fc: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x2293fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x229400: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229404: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x229404u;
    {
        const bool branch_taken_0x229404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229404u;
        // 0x229408: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229404) {
            ctx->pc = 0x229418u;
            goto label_229418;
        }
    }
    ctx->pc = 0x22940Cu;
    // 0x22940c: 0x28820009  slti        $v0, $a0, 0x9
    ctx->pc = 0x22940cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x229410: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x229410u;
    {
        const bool branch_taken_0x229410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229410u;
        // 0x229414: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229410) {
            ctx->pc = 0x229420u;
            goto label_229420;
        }
    }
    ctx->pc = 0x229418u;
label_229418:
    // 0x229418: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x229418u;
    {
        const bool branch_taken_0x229418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229418u;
        // 0x22941c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229418) {
            ctx->pc = 0x229490u;
            goto label_229490;
        }
    }
    ctx->pc = 0x229420u;
label_229420:
    // 0x229420: 0x1482001c  bne         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x229420u;
    {
        const bool branch_taken_0x229420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x229424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229420u;
        // 0x229424: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229420) {
            ctx->pc = 0x229494u;
            goto label_229494;
        }
    }
    ctx->pc = 0x229428u;
    // 0x229428: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x229428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22942c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22942cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229430: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x229430u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x229434: 0x24a55fb0  addiu       $a1, $a1, 0x5FB0
    ctx->pc = 0x229434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24496));
    // 0x229438: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x229438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x22943c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22943cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229440u;
    SET_GPR_U32(ctx, 31, 0x229448u);
    ctx->pc = 0x229444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229440u;
    // 0x229444: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229440u, 0x229448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229448u;
label_229448:
    // 0x229448: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x229448u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22944c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22944Cu;
    {
        const bool branch_taken_0x22944c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x229450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22944Cu;
        // 0x229450: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22944c) {
            ctx->pc = 0x229464u;
            goto label_229464;
        }
    }
    ctx->pc = 0x229454u;
    // 0x229454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229458: 0x24a55fd8  addiu       $a1, $a1, 0x5FD8
    ctx->pc = 0x229458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24536));
    // 0x22945c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22945Cu;
    SET_GPR_U32(ctx, 31, 0x229464u);
    ctx->pc = 0x229460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22945Cu;
    // 0x229460: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22945Cu, 0x229464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229464u;
label_229464:
    // 0x229464: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x229464u;
    {
        const bool branch_taken_0x229464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229464u;
        // 0x229468: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229464) {
            ctx->pc = 0x229494u;
            goto label_229494;
        }
    }
    ctx->pc = 0x22946Cu;
    // 0x22946c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x22946cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229470: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x229470u;
    {
        const bool branch_taken_0x229470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229470u;
        // 0x229474: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229470) {
            ctx->pc = 0x229488u;
            goto label_229488;
        }
    }
    ctx->pc = 0x229478u;
    // 0x229478: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x229478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22947c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x22947cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x229480: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x229480u;
    {
        const bool branch_taken_0x229480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229480u;
        // 0x229484: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229480) {
            ctx->pc = 0x229490u;
            goto label_229490;
        }
    }
    ctx->pc = 0x229488u;
label_229488:
    // 0x229488: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22948c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x22948cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_229490:
    // 0x229490: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x229490u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_229494:
    // 0x229494: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x229494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229498: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x229498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22949c: 0x3e00008  jr          $ra
    ctx->pc = 0x22949Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2294A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22949Cu;
        // 0x2294a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22949Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2294A4u;
    // 0x2294a4: 0x0  nop
    ctx->pc = 0x2294a4u;
    // NOP
}
