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

// Function: sub_006A83D8
// Address: 0x6a83d8 - 0x6a8458
void sub_006A83D8_0x6a83d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A83D8_0x6a83d8");
#endif

    switch (ctx->pc) {
        case 0x6a843cu: goto label_6a843c;
        default: break;
    }

    ctx->pc = 0x6a83d8u;

    // 0x6a83d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a83d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a83dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a83dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a83e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a83e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a83e4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6a83e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6a83e8: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A83E8u;
    {
        const bool branch_taken_0x6a83e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A83ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A83E8u;
        // 0x6a83ec: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a83e8) {
            ctx->pc = 0x6A8430u;
            goto label_6a8430;
        }
    }
    ctx->pc = 0x6A83F0u;
    // 0x6a83f0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6a83f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a83f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A83F4u;
    {
        const bool branch_taken_0x6a83f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a83f4) {
            ctx->pc = 0x6A8418u;
            goto label_6a8418;
        }
    }
    ctx->pc = 0x6A83FCu;
    // 0x6a83fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a83fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a8400: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6a8400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6a8404: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6a8404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a8408: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6A8408u;
    {
        const bool branch_taken_0x6a8408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8408u;
        // 0x6a840c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8408) {
            ctx->pc = 0x6A8448u;
            goto label_6a8448;
        }
    }
    ctx->pc = 0x6A8410u;
    // 0x6a8410: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6A8410u;
    {
        const bool branch_taken_0x6a8410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8410u;
        // 0x6a8414: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8410) {
            ctx->pc = 0x6A8448u;
            goto label_6a8448;
        }
    }
    ctx->pc = 0x6A8418u;
label_6a8418:
    // 0x6a8418: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a8418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a841c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6a841cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6a8420: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A8420u;
    {
        const bool branch_taken_0x6a8420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A8424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8420u;
        // 0x6a8424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8420) {
            ctx->pc = 0x6A8444u;
            goto label_6a8444;
        }
    }
    ctx->pc = 0x6A8428u;
    // 0x6a8428: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A8428u;
    {
        const bool branch_taken_0x6a8428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8428u;
        // 0x6a842c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8428) {
            ctx->pc = 0x6A844Cu;
            goto label_6a844c;
        }
    }
    ctx->pc = 0x6A8430u;
label_6a8430:
    // 0x6a8430: 0x84650004  lh          $a1, 0x4($v1)
    ctx->pc = 0x6a8430u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a8434: 0xc154c26  jal         func_553098
    ctx->pc = 0x6A8434u;
    SET_GPR_U32(ctx, 31, 0x6A843Cu);
    ctx->pc = 0x6A8438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8434u;
    // 0x6a8438: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553098u, 0x6A8434u, 0x6A843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A843Cu;
label_6a843c:
    // 0x6a843c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A843Cu;
    {
        const bool branch_taken_0x6a843c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A843Cu;
        // 0x6a8440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a843c) {
            ctx->pc = 0x6A8448u;
            goto label_6a8448;
        }
    }
    ctx->pc = 0x6A8444u;
label_6a8444:
    // 0x6a8444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a8444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a8448:
    // 0x6a8448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a8448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a844c:
    // 0x6a844c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A844Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A844Cu;
        // 0x6a8450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A844Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8454u;
    // 0x6a8454: 0x0  nop
    ctx->pc = 0x6a8454u;
    // NOP
}
