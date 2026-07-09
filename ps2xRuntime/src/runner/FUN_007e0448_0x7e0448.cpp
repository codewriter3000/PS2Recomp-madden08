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

// Function: FUN_007e0448
// Address: 0x7e0448 - 0x7e0540
void FUN_007e0448_0x7e0448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e0448_0x7e0448");
#endif

    switch (ctx->pc) {
        case 0x7e0490u: goto label_7e0490;
        case 0x7e04acu: goto label_7e04ac;
        case 0x7e04fcu: goto label_7e04fc;
        case 0x7e050cu: goto label_7e050c;
        default: break;
    }

    ctx->pc = 0x7e0448u;

    // 0x7e0448: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7e0448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7e044c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7e044cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7e0450: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7e0450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7e0454: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7e0454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7e0458: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7e0458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e045c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7e045cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7e0460: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7e0460u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0464: 0x8f911ecc  lw          $s1, 0x1ECC($gp)
    ctx->pc = 0x7e0464u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7884)));
    // 0x7e0468: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7e0468u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e046c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7e046cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7e0470: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7e0470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7e0474: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x7E0474u;
    {
        const bool branch_taken_0x7e0474 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0474u;
        // 0x7e0478: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0474) {
            ctx->pc = 0x7E0518u;
            goto label_7e0518;
        }
    }
    ctx->pc = 0x7E047Cu;
    // 0x7e047c: 0x8f821ed0  lw          $v0, 0x1ED0($gp)
    ctx->pc = 0x7e047cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7888)));
    // 0x7e0480: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7E0480u;
    {
        const bool branch_taken_0x7e0480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0480u;
        // 0x7e0484: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0480) {
            ctx->pc = 0x7E0518u;
            goto label_7e0518;
        }
    }
    ctx->pc = 0x7E0488u;
    // 0x7e0488: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E0488u;
    {
        const bool branch_taken_0x7e0488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0488u;
        // 0x7e048c: 0x26300010  addiu       $s0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0488) {
            ctx->pc = 0x7E0494u;
            goto label_7e0494;
        }
    }
    ctx->pc = 0x7E0490u;
label_7e0490:
    // 0x7e0490: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7e0490u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7e0494:
    // 0x7e0494: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e0494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7e0498: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7e0498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e049c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E049Cu;
    {
        const bool branch_taken_0x7e049c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E04A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E049Cu;
        // 0x7e04a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e049c) {
            ctx->pc = 0x7E04B4u;
            goto label_7e04b4;
        }
    }
    ctx->pc = 0x7E04A4u;
    // 0x7e04a4: 0xc1eb9ea  jal         func_7AE7A8
    ctx->pc = 0x7E04A4u;
    SET_GPR_U32(ctx, 31, 0x7E04ACu);
    ctx->pc = 0x7E04A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E04A4u;
    // 0x7e04a8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x7E04A4u, 0x7E04ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E04ACu;
label_7e04ac:
    // 0x7e04ac: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7E04ACu;
    {
        const bool branch_taken_0x7e04ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E04ACu;
        // 0x7e04b0: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e04ac) {
            ctx->pc = 0x7E0490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e0490;
        }
    }
    ctx->pc = 0x7E04B4u;
label_7e04b4:
    // 0x7e04b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e04b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7e04b8: 0x12420017  beq         $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7E04B8u;
    {
        const bool branch_taken_0x7e04b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E04B8u;
        // 0x7e04bc: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e04b8) {
            ctx->pc = 0x7E0518u;
            goto label_7e0518;
        }
    }
    ctx->pc = 0x7E04C0u;
    // 0x7e04c0: 0x8f871ecc  lw          $a3, 0x1ECC($gp)
    ctx->pc = 0x7e04c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7884)));
    // 0x7e04c4: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x7e04c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e04c8: 0x8f881ed0  lw          $t0, 0x1ED0($gp)
    ctx->pc = 0x7e04c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7888)));
    // 0x7e04cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e04ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e04d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7e04d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e04d4: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x7e04d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7e04d8: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x7e04d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x7e04dc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7e04dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e04e0: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x7e04e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x7e04e4: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x7e04e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x7e04e8: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x7e04e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x7e04ec: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x7e04ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x7e04f0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x7e04f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x7e04f4: 0xc207ed8  jal         func_81FB60
    ctx->pc = 0x7E04F4u;
    SET_GPR_U32(ctx, 31, 0x7E04FCu);
    ctx->pc = 0x7E04F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E04F4u;
    // 0x7e04f8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x7E04F4u, 0x7E04FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E04FCu;
label_7e04fc:
    // 0x7e04fc: 0x8f841ed0  lw          $a0, 0x1ED0($gp)
    ctx->pc = 0x7e04fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7888)));
    // 0x7e0500: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7e0500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0504: 0xc20918e  jal         func_824638
    ctx->pc = 0x7E0504u;
    SET_GPR_U32(ctx, 31, 0x7E050Cu);
    ctx->pc = 0x7E0508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0504u;
    // 0x7e0508: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824638u, 0x7E0504u, 0x7E050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E050Cu;
label_7e050c:
    // 0x7e050c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7e050cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e0510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E0510u;
    {
        const bool branch_taken_0x7e0510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0510u;
        // 0x7e0514: 0x62102a  slt         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0510) {
            ctx->pc = 0x7E051Cu;
            goto label_7e051c;
        }
    }
    ctx->pc = 0x7E0518u;
label_7e0518:
    // 0x7e0518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e0518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e051c:
    // 0x7e051c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7e051cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e0520: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7e0520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e0524: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7e0524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e0528: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7e0528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e052c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7e052cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e0530: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7e0530u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e0534: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e0534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0538: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0538u;
        // 0x7e053c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0540u;
}
