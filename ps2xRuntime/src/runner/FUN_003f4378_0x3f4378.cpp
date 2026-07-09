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

// Function: FUN_003f4378
// Address: 0x3f4378 - 0x3f4428
void FUN_003f4378_0x3f4378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f4378_0x3f4378");
#endif

    switch (ctx->pc) {
        case 0x3f43f8u: goto label_3f43f8;
        default: break;
    }

    ctx->pc = 0x3f4378u;

    // 0x3f4378: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f4378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f437c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3f437cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4380: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f4380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f4384: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f4384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f4388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f4388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f438c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f438cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f4390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f4390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f4394: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3f4394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f4398: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3F4398u;
    {
        const bool branch_taken_0x3f4398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4398u;
        // 0x3f439c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4398) {
            ctx->pc = 0x3F43E0u;
            goto label_3f43e0;
        }
    }
    ctx->pc = 0x3F43A0u;
    // 0x3f43a0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3f43a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f43a4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3f43a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3f43a8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x3f43a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3f43ac: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3f43acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f43b0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F43B0u;
    {
        const bool branch_taken_0x3f43b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F43B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F43B0u;
        // 0x3f43b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f43b0) {
            ctx->pc = 0x3F43E4u;
            goto label_3f43e4;
        }
    }
    ctx->pc = 0x3F43B8u;
    // 0x3f43b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3f43b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f43bc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x3f43bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f43c0: 0x90b10000  lbu         $s1, 0x0($a1)
    ctx->pc = 0x3f43c0u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f43c4: 0x227102b  sltu        $v0, $s1, $a3
    ctx->pc = 0x3f43c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x3f43c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F43C8u;
    {
        const bool branch_taken_0x3f43c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F43C8u;
        // 0x3f43cc: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f43c8) {
            ctx->pc = 0x3F43E0u;
            goto label_3f43e0;
        }
    }
    ctx->pc = 0x3F43D0u;
    // 0x3f43d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f43d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3f43d4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x3f43d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3f43d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F43D8u;
    {
        const bool branch_taken_0x3f43d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F43DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F43D8u;
        // 0x3f43dc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f43d8) {
            ctx->pc = 0x3F43ECu;
            goto label_3f43ec;
        }
    }
    ctx->pc = 0x3F43E0u;
label_3f43e0:
    // 0x3f43e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f43e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f43e4:
    // 0x3f43e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3F43E4u;
    {
        const bool branch_taken_0x3f43e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F43E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F43E4u;
        // 0x3f43e8: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f43e4) {
            ctx->pc = 0x3F4410u;
            goto label_3f4410;
        }
    }
    ctx->pc = 0x3F43ECu;
label_3f43ec:
    // 0x3f43ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f43ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f43f0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3F43F0u;
    SET_GPR_U32(ctx, 31, 0x3F43F8u);
    ctx->pc = 0x3F43F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F43F0u;
    // 0x3f43f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3F43F0u, 0x3F43F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F43F8u;
label_3f43f8:
    // 0x3f43f8: 0x2511821  addu        $v1, $s2, $s1
    ctx->pc = 0x3f43f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x3f43fc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3f43fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f4400: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3f4400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f4404: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f4404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f4408: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3f4408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3f440c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3f440cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3f4410:
    // 0x3f4410: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f4410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f4414: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f4414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f4418: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f4418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f441c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f441cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4420: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4420u;
        // 0x3f4424: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4428u;
}
