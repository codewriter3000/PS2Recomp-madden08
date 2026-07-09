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

// Function: FUN_00348960
// Address: 0x348960 - 0x3489f0
void FUN_00348960_0x348960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348960_0x348960");
#endif

    switch (ctx->pc) {
        case 0x348960u: goto label_348960;
        case 0x348964u: goto label_348964;
        case 0x348968u: goto label_348968;
        case 0x34896cu: goto label_34896c;
        case 0x348970u: goto label_348970;
        case 0x348974u: goto label_348974;
        case 0x348978u: goto label_348978;
        case 0x34897cu: goto label_34897c;
        case 0x348980u: goto label_348980;
        case 0x348984u: goto label_348984;
        case 0x348988u: goto label_348988;
        case 0x34898cu: goto label_34898c;
        case 0x348990u: goto label_348990;
        case 0x348994u: goto label_348994;
        case 0x348998u: goto label_348998;
        case 0x34899cu: goto label_34899c;
        case 0x3489a0u: goto label_3489a0;
        case 0x3489a4u: goto label_3489a4;
        case 0x3489a8u: goto label_3489a8;
        case 0x3489acu: goto label_3489ac;
        case 0x3489b0u: goto label_3489b0;
        case 0x3489b4u: goto label_3489b4;
        case 0x3489b8u: goto label_3489b8;
        case 0x3489bcu: goto label_3489bc;
        case 0x3489c0u: goto label_3489c0;
        case 0x3489c4u: goto label_3489c4;
        case 0x3489c8u: goto label_3489c8;
        case 0x3489ccu: goto label_3489cc;
        case 0x3489d0u: goto label_3489d0;
        case 0x3489d4u: goto label_3489d4;
        case 0x3489d8u: goto label_3489d8;
        case 0x3489dcu: goto label_3489dc;
        case 0x3489e0u: goto label_3489e0;
        case 0x3489e4u: goto label_3489e4;
        case 0x3489e8u: goto label_3489e8;
        case 0x3489ecu: goto label_3489ec;
        default: break;
    }

    ctx->pc = 0x348960u;

label_348960:
    // 0x348960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_348964:
    // 0x348964: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x348964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348968:
    // 0x348968: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34896c:
    // 0x34896c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34896cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348970:
    // 0x348970: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348974:
    // 0x348974: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348978:
    // 0x348978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34897c:
    // 0x34897c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34897cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348980:
    // 0x348980: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348984:
    // 0x348984: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348988:
    // 0x348988: 0x40f809  jalr        $v0
label_34898c:
    if (ctx->pc == 0x34898Cu) {
        ctx->pc = 0x34898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348988u;
        // 0x34898c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348990u;
        goto label_348990;
    }
    ctx->pc = 0x348988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348990u);
        ctx->pc = 0x34898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348988u;
        // 0x34898c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348988u, 0x348990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348990u;
label_348990:
    // 0x348990: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_348994:
    if (ctx->pc == 0x348994u) {
        ctx->pc = 0x348994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348990u;
        // 0x348994: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348998u;
        goto label_348998;
    }
    ctx->pc = 0x348990u;
    {
        const bool branch_taken_0x348990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348990u;
        // 0x348994: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348990) {
            ctx->pc = 0x3489D8u;
            goto label_3489d8;
        }
    }
    ctx->pc = 0x348998u;
label_348998:
    // 0x348998: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34899c:
    // 0x34899c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34899cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3489a0:
    // 0x3489a0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3489a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3489a4:
    // 0x3489a4: 0x40f809  jalr        $v0
label_3489a8:
    if (ctx->pc == 0x3489A8u) {
        ctx->pc = 0x3489A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489A4u;
        // 0x3489a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3489ACu;
        goto label_3489ac;
    }
    ctx->pc = 0x3489A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3489ACu);
        ctx->pc = 0x3489A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489A4u;
        // 0x3489a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3489A4u, 0x3489ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3489ACu;
label_3489ac:
    // 0x3489ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3489acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3489b0:
    // 0x3489b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3489b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3489b4:
    // 0x3489b4: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_3489b8:
    if (ctx->pc == 0x3489B8u) {
        ctx->pc = 0x3489B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489B4u;
        // 0x3489b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3489BCu;
        goto label_3489bc;
    }
    ctx->pc = 0x3489B4u;
    {
        const bool branch_taken_0x3489b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3489B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489B4u;
        // 0x3489b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3489b4) {
            ctx->pc = 0x3489D8u;
            goto label_3489d8;
        }
    }
    ctx->pc = 0x3489BCu;
label_3489bc:
    // 0x3489bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3489bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3489c0:
    // 0x3489c0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3489c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3489c4:
    // 0x3489c4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3489c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3489c8:
    // 0x3489c8: 0x40f809  jalr        $v0
label_3489cc:
    if (ctx->pc == 0x3489CCu) {
        ctx->pc = 0x3489CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489C8u;
        // 0x3489cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3489D0u;
        goto label_3489d0;
    }
    ctx->pc = 0x3489C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3489D0u);
        ctx->pc = 0x3489CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489C8u;
        // 0x3489cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3489C8u, 0x3489D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3489D0u;
label_3489d0:
    // 0x3489d0: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3489d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3489d4:
    // 0x3489d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3489d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3489d8:
    // 0x3489d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3489d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3489dc:
    // 0x3489dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3489dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3489e0:
    // 0x3489e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3489e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3489e4:
    // 0x3489e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3489e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3489e8:
    // 0x3489e8: 0x3e00008  jr          $ra
label_3489ec:
    if (ctx->pc == 0x3489ECu) {
        ctx->pc = 0x3489ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489E8u;
        // 0x3489ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3489F0u;
        goto label_fallthrough_0x3489e8;
    }
    ctx->pc = 0x3489E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3489ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489E8u;
        // 0x3489ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3489E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3489e8:
    ctx->pc = 0x3489F0u;
}
