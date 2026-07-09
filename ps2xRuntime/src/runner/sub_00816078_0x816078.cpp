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

// Function: sub_00816078
// Address: 0x816078 - 0x816108
void sub_00816078_0x816078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00816078_0x816078");
#endif

    switch (ctx->pc) {
        case 0x8160a8u: goto label_8160a8;
        case 0x8160d4u: goto label_8160d4;
        default: break;
    }

    ctx->pc = 0x816078u;

    // 0x816078: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x816078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x81607c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x81607cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x816080: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x816080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x816084: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x816084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816088: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x816088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x81608c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81608cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x816090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x816094: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x816094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x816098: 0x8e530028  lw          $s3, 0x28($s2)
    ctx->pc = 0x816098u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x81609c: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x81609Cu;
    {
        const bool branch_taken_0x81609c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x8160A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81609Cu;
        // 0x8160a0: 0x8e42002c  lw          $v0, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81609c) {
            ctx->pc = 0x8160E8u;
            goto label_8160e8;
        }
    }
    ctx->pc = 0x8160A4u;
    // 0x8160a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8160a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8160a8:
    // 0x8160a8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x8160a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x8160ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8160ACu;
    {
        const bool branch_taken_0x8160ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8160B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8160ACu;
        // 0x8160b0: 0x521021  addu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8160ac) {
            ctx->pc = 0x8160B8u;
            goto label_8160b8;
        }
    }
    ctx->pc = 0x8160B4u;
    // 0x8160b4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x8160b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_8160b8:
    // 0x8160b8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x8160b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x8160bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8160BCu;
    {
        const bool branch_taken_0x8160bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8160C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8160BCu;
        // 0x8160c0: 0x521021  addu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8160bc) {
            ctx->pc = 0x8160C8u;
            goto label_8160c8;
        }
    }
    ctx->pc = 0x8160C4u;
    // 0x8160c4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x8160c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_8160c8:
    // 0x8160c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8160c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8160cc: 0xc205800  jal         func_816000
    ctx->pc = 0x8160CCu;
    SET_GPR_U32(ctx, 31, 0x8160D4u);
    ctx->pc = 0x8160D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8160CCu;
    // 0x8160d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816000u, 0x8160CCu, 0x8160D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8160D4u;
label_8160d4:
    // 0x8160d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8160d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x8160d8: 0xa602000e  sh          $v0, 0xE($s0)
    ctx->pc = 0x8160d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x8160dc: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x8160dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x8160e0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x8160E0u;
    {
        const bool branch_taken_0x8160e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8160E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8160E0u;
        // 0x8160e4: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8160e0) {
            ctx->pc = 0x8160A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8160a8;
        }
    }
    ctx->pc = 0x8160E8u;
label_8160e8:
    // 0x8160e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x8160e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8160ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x8160ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8160f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8160f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8160f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x8160f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8160f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8160f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8160fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8160FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8160FCu;
        // 0x816100: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8160FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816104u;
    // 0x816104: 0x0  nop
    ctx->pc = 0x816104u;
    // NOP
}
