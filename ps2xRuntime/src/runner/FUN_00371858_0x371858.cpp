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

// Function: FUN_00371858
// Address: 0x371858 - 0x3718e4
void FUN_00371858_0x371858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371858_0x371858");
#endif

    switch (ctx->pc) {
        case 0x371858u: goto label_371858;
        case 0x37185cu: goto label_37185c;
        case 0x371860u: goto label_371860;
        case 0x371864u: goto label_371864;
        case 0x371868u: goto label_371868;
        case 0x37186cu: goto label_37186c;
        case 0x371870u: goto label_371870;
        case 0x371874u: goto label_371874;
        case 0x371878u: goto label_371878;
        case 0x37187cu: goto label_37187c;
        case 0x371880u: goto label_371880;
        case 0x371884u: goto label_371884;
        case 0x371888u: goto label_371888;
        case 0x37188cu: goto label_37188c;
        case 0x371890u: goto label_371890;
        case 0x371894u: goto label_371894;
        case 0x371898u: goto label_371898;
        case 0x37189cu: goto label_37189c;
        case 0x3718a0u: goto label_3718a0;
        case 0x3718a4u: goto label_3718a4;
        case 0x3718a8u: goto label_3718a8;
        case 0x3718acu: goto label_3718ac;
        case 0x3718b0u: goto label_3718b0;
        case 0x3718b4u: goto label_3718b4;
        case 0x3718b8u: goto label_3718b8;
        case 0x3718bcu: goto label_3718bc;
        case 0x3718c0u: goto label_3718c0;
        case 0x3718c4u: goto label_3718c4;
        case 0x3718c8u: goto label_3718c8;
        case 0x3718ccu: goto label_3718cc;
        case 0x3718d0u: goto label_3718d0;
        case 0x3718d4u: goto label_3718d4;
        case 0x3718d8u: goto label_3718d8;
        case 0x3718dcu: goto label_3718dc;
        case 0x3718e0u: goto label_3718e0;
        default: break;
    }

    ctx->pc = 0x371858u;

label_371858:
    // 0x371858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37185c:
    // 0x37185c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37185cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371860:
    // 0x371860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371864:
    // 0x371864: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x371864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_371868:
    // 0x371868: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x371868u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_37186c:
    // 0x37186c: 0x10e00018  beqz        $a3, . + 4 + (0x18 << 2)
label_371870:
    if (ctx->pc == 0x371870u) {
        ctx->pc = 0x371870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37186Cu;
        // 0x371870: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371874u;
        goto label_371874;
    }
    ctx->pc = 0x37186Cu;
    {
        const bool branch_taken_0x37186c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x371870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37186Cu;
        // 0x371870: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37186c) {
            ctx->pc = 0x3718D0u;
            goto label_3718d0;
        }
    }
    ctx->pc = 0x371874u;
label_371874:
    // 0x371874: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_371878:
    if (ctx->pc == 0x371878u) {
        ctx->pc = 0x371878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371874u;
        // 0x371878: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37187Cu;
        goto label_37187c;
    }
    ctx->pc = 0x371874u;
    {
        const bool branch_taken_0x371874 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x371878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371874u;
        // 0x371878: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371874) {
            ctx->pc = 0x3718A0u;
            goto label_3718a0;
        }
    }
    ctx->pc = 0x37187Cu;
label_37187c:
    // 0x37187c: 0x14c0000f  bnez        $a2, . + 4 + (0xF << 2)
label_371880:
    if (ctx->pc == 0x371880u) {
        ctx->pc = 0x371884u;
        goto label_371884;
    }
    ctx->pc = 0x37187Cu;
    {
        const bool branch_taken_0x37187c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x37187c) {
            ctx->pc = 0x3718BCu;
            goto label_3718bc;
        }
    }
    ctx->pc = 0x371884u;
label_371884:
    // 0x371884: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x371884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_371888:
    // 0x371888: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37188c:
    // 0x37188c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37188cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371890:
    // 0x371890: 0x60f809  jalr        $v1
label_371894:
    if (ctx->pc == 0x371894u) {
        ctx->pc = 0x371894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371890u;
        // 0x371894: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371898u;
        goto label_371898;
    }
    ctx->pc = 0x371890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371898u);
        ctx->pc = 0x371894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371890u;
        // 0x371894: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371890u, 0x371898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371898u;
label_371898:
    // 0x371898: 0x1000000d  b           . + 4 + (0xD << 2)
label_37189c:
    if (ctx->pc == 0x37189Cu) {
        ctx->pc = 0x37189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371898u;
        // 0x37189c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718A0u;
        goto label_3718a0;
    }
    ctx->pc = 0x371898u;
    {
        const bool branch_taken_0x371898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371898u;
        // 0x37189c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371898) {
            ctx->pc = 0x3718D0u;
            goto label_3718d0;
        }
    }
    ctx->pc = 0x3718A0u;
label_3718a0:
    // 0x3718a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3718a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3718a4:
    // 0x3718a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3718a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3718a8:
    // 0x3718a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3718a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3718ac:
    // 0x3718ac: 0x60f809  jalr        $v1
label_3718b0:
    if (ctx->pc == 0x3718B0u) {
        ctx->pc = 0x3718B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718ACu;
        // 0x3718b0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718B4u;
        goto label_3718b4;
    }
    ctx->pc = 0x3718ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3718B4u);
        ctx->pc = 0x3718B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718ACu;
        // 0x3718b0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3718ACu, 0x3718B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3718B4u;
label_3718b4:
    // 0x3718b4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3718b8:
    if (ctx->pc == 0x3718B8u) {
        ctx->pc = 0x3718B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718B4u;
        // 0x3718b8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718BCu;
        goto label_3718bc;
    }
    ctx->pc = 0x3718B4u;
    {
        const bool branch_taken_0x3718b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3718B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718B4u;
        // 0x3718b8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3718b4) {
            ctx->pc = 0x3718D4u;
            goto label_3718d4;
        }
    }
    ctx->pc = 0x3718BCu;
label_3718bc:
    // 0x3718bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3718bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3718c0:
    // 0x3718c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3718c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3718c4:
    // 0x3718c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3718c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3718c8:
    // 0x3718c8: 0x60f809  jalr        $v1
label_3718cc:
    if (ctx->pc == 0x3718CCu) {
        ctx->pc = 0x3718CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718C8u;
        // 0x3718cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718D0u;
        goto label_3718d0;
    }
    ctx->pc = 0x3718C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3718D0u);
        ctx->pc = 0x3718CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718C8u;
        // 0x3718cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3718C8u, 0x3718D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3718D0u;
label_3718d0:
    // 0x3718d0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3718d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3718d4:
    // 0x3718d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3718d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3718d8:
    // 0x3718d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3718d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3718dc:
    // 0x3718dc: 0x3e00008  jr          $ra
label_3718e0:
    if (ctx->pc == 0x3718E0u) {
        ctx->pc = 0x3718E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718DCu;
        // 0x3718e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718E4u;
        goto label_fallthrough_0x3718dc;
    }
    ctx->pc = 0x3718DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3718E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718DCu;
        // 0x3718e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3718DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3718dc:
    ctx->pc = 0x3718E4u;
}
