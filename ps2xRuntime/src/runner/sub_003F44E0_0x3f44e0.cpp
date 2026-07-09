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

// Function: sub_003F44E0
// Address: 0x3f44e0 - 0x3f4570
void sub_003F44E0_0x3f44e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F44E0_0x3f44e0");
#endif

    ctx->pc = 0x3f44e0u;

    // 0x3f44e0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3f44e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f44e4: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x3f44e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x3f44e8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3F44E8u;
    {
        const bool branch_taken_0x3f44e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F44E8u;
        // 0x3f44ec: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f44e8) {
            ctx->pc = 0x3F4560u;
            goto label_3f4560;
        }
    }
    ctx->pc = 0x3F44F0u;
    // 0x3f44f0: 0x8ce9000c  lw          $t1, 0xC($a3)
    ctx->pc = 0x3f44f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x3f44f4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3f44f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3f44f8: 0x25230004  addiu       $v1, $t1, 0x4
    ctx->pc = 0x3f44f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x3f44fc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3f44fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3f4500: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3F4500u;
    {
        const bool branch_taken_0x3f4500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4500u;
        // 0x3f4504: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4500) {
            ctx->pc = 0x3F4564u;
            goto label_3f4564;
        }
    }
    ctx->pc = 0x3F4508u;
    // 0x3f4508: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3f4508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f450c: 0x82602  srl         $a0, $t0, 24
    ctx->pc = 0x3f450cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), 24));
    // 0x3f4510: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x3f4510u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x3f4514: 0x83202  srl         $a2, $t0, 8
    ctx->pc = 0x3f4514u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 8));
    // 0x3f4518: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x3f4518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x3f451c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x3f451cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x3f4520: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x3f4520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x3f4524: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3f4524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f4528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3f4528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f452c: 0xa0450001  sb          $a1, 0x1($v0)
    ctx->pc = 0x3f452cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x3f4530: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x3f4530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x3f4534: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3f4534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f4538: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f4538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f453c: 0xa0660002  sb          $a2, 0x2($v1)
    ctx->pc = 0x3f453cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x3f4540: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x3f4540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x3f4544: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3f4544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f4548: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3f4548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3f454c: 0xa0880003  sb          $t0, 0x3($a0)
    ctx->pc = 0x3f454cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x3f4550: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x3f4550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x3f4554: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3f4554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3f4558: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4558u;
        // 0x3f455c: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4560u;
label_3f4560:
    // 0x3f4560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f4560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f4564:
    // 0x3f4564: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4564u;
        // 0x3f4568: 0xace20010  sw          $v0, 0x10($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F456Cu;
    // 0x3f456c: 0x0  nop
    ctx->pc = 0x3f456cu;
    // NOP
}
