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

// Function: sub_006C03B8
// Address: 0x6c03b8 - 0x6c0448
void sub_006C03B8_0x6c03b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C03B8_0x6c03b8");
#endif

    switch (ctx->pc) {
        case 0x6c0428u: goto label_6c0428;
        default: break;
    }

    ctx->pc = 0x6c03b8u;

    // 0x6c03b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c03b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c03bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c03bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c03c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c03c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c03c4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6c03c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6c03c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c03c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c03cc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6c03ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c03d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c03d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c03d4: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C03D4u;
    {
        const bool branch_taken_0x6c03d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C03D4u;
        // 0x6c03d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c03d4) {
            ctx->pc = 0x6C0404u;
            goto label_6c0404;
        }
    }
    ctx->pc = 0x6C03DCu;
    // 0x6c03dc: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c03dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c03e0: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x6C03E0u;
    {
        const bool branch_taken_0x6c03e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c03e0) {
            ctx->pc = 0x6C03E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C03E0u;
            // 0x6c03e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C042Cu;
            goto label_6c042c;
        }
    }
    ctx->pc = 0x6C03E8u;
    // 0x6c03e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c03e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c03ec: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6c03ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6c03f0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6c03f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6c03f4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x6C03F4u;
    {
        const bool branch_taken_0x6c03f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c03f4) {
            ctx->pc = 0x6C03F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C03F4u;
            // 0x6c03f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C042Cu;
            goto label_6c042c;
        }
    }
    ctx->pc = 0x6C03FCu;
    // 0x6c03fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C03FCu;
    {
        const bool branch_taken_0x6c03fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C03FCu;
        // 0x6c0400: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c03fc) {
            ctx->pc = 0x6C0430u;
            goto label_6c0430;
        }
    }
    ctx->pc = 0x6C0404u;
label_6c0404:
    // 0x6c0404: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x6c0404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6c0408: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x6c0408u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6c040c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6c040cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6c0410: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x6c0410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6c0414: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x6c0414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6c0418: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6c0418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6c041c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x6c041cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6c0420: 0xc1b67ee  jal         func_6D9FB8
    ctx->pc = 0x6C0420u;
    SET_GPR_U32(ctx, 31, 0x6C0428u);
    ctx->pc = 0x6C0424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0420u;
    // 0x6c0424: 0x8d070008  lw          $a3, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB8u, 0x6C0420u, 0x6C0428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0428u;
label_6c0428:
    // 0x6c0428: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6c0428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6c042c:
    // 0x6c042c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6c042cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6c0430:
    // 0x6c0430: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c0430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c0434: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c0434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c0438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c0438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c043c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C043Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C043Cu;
        // 0x6c0440: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C043Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0444u;
    // 0x6c0444: 0x0  nop
    ctx->pc = 0x6c0444u;
    // NOP
}
