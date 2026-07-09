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

// Function: sub_007872C0
// Address: 0x7872c0 - 0x7873d8
void sub_007872C0_0x7872c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007872C0_0x7872c0");
#endif

    switch (ctx->pc) {
        case 0x787300u: goto label_787300;
        default: break;
    }

    ctx->pc = 0x7872c0u;

    // 0x7872c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7872c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7872c4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7872c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7872c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7872c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7872cc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7872CCu;
    {
        const bool branch_taken_0x7872cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7872D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7872CCu;
        // 0x7872d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7872cc) {
            ctx->pc = 0x787300u;
            goto label_787300;
        }
    }
    ctx->pc = 0x7872D4u;
    // 0x7872d4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7872d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7872d8: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x7872d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
    // 0x7872dc: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x7872dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
    // 0x7872e0: 0x24a57ae0  addiu       $a1, $a1, 0x7AE0
    ctx->pc = 0x7872e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31456));
    // 0x7872e4: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x7872e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7872e8: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x7872e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
    // 0x7872ec: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7872ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7872f0: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x7872f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7872f4: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x7872f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7872f8: 0xc1e1cf6  jal         func_7873D8
    ctx->pc = 0x7872F8u;
    SET_GPR_U32(ctx, 31, 0x787300u);
    ctx->pc = 0x7872FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7872F8u;
    // 0x7872fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x7872F8u, 0x787300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787300u;
label_787300:
    // 0x787300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x787300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787304: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x787304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x787308: 0x3e00008  jr          $ra
    ctx->pc = 0x787308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787308u;
        // 0x78730c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787310u;
    // 0x787310: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x787310u;
    {
        const bool branch_taken_0x787310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x787314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787310u;
        // 0x787314: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787310) {
            ctx->pc = 0x787328u;
            goto label_787328;
        }
    }
    ctx->pc = 0x787318u;
    // 0x787318: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x787318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x78731c: 0x2442f448  addiu       $v0, $v0, -0xBB8
    ctx->pc = 0x78731cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964296));
    // 0x787320: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x787320u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x787324: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x787324u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_787328:
    // 0x787328: 0x3e00008  jr          $ra
    ctx->pc = 0x787328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787330u;
    // 0x787330: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x787330u;
    {
        const bool branch_taken_0x787330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x787334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787330u;
        // 0x787334: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787330) {
            ctx->pc = 0x78734Cu;
            goto label_78734c;
        }
    }
    ctx->pc = 0x787338u;
    // 0x787338: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x787338u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x78733c: 0x2442f438  addiu       $v0, $v0, -0xBC8
    ctx->pc = 0x78733cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964280));
    // 0x787340: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x787340u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x787344: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x787344u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x787348: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x787348u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
label_78734c:
    // 0x78734c: 0x3e00008  jr          $ra
    ctx->pc = 0x78734Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78734Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787354u;
    // 0x787354: 0x0  nop
    ctx->pc = 0x787354u;
    // NOP
    // 0x787358: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x787358u;
    {
        const bool branch_taken_0x787358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787358u;
        // 0x78735c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787358) {
            ctx->pc = 0x78736Cu;
            goto label_78736c;
        }
    }
    ctx->pc = 0x787360u;
    // 0x787360: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x787360u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x787364: 0x2442f418  addiu       $v0, $v0, -0xBE8
    ctx->pc = 0x787364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964248));
    // 0x787368: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x787368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_78736c:
    // 0x78736c: 0x3e00008  jr          $ra
    ctx->pc = 0x78736Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78736Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787374u;
    // 0x787374: 0x0  nop
    ctx->pc = 0x787374u;
    // NOP
    // 0x787378: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x787378u;
    {
        const bool branch_taken_0x787378 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787378u;
        // 0x78737c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787378) {
            ctx->pc = 0x78738Cu;
            goto label_78738c;
        }
    }
    ctx->pc = 0x787380u;
    // 0x787380: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x787380u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x787384: 0x2442f408  addiu       $v0, $v0, -0xBF8
    ctx->pc = 0x787384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964232));
    // 0x787388: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x787388u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_78738c:
    // 0x78738c: 0x3e00008  jr          $ra
    ctx->pc = 0x78738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78738Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787394u;
    // 0x787394: 0x0  nop
    ctx->pc = 0x787394u;
    // NOP
    // 0x787398: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x787398u;
    {
        const bool branch_taken_0x787398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787398u;
        // 0x78739c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787398) {
            ctx->pc = 0x7873ACu;
            goto label_7873ac;
        }
    }
    ctx->pc = 0x7873A0u;
    // 0x7873a0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x7873a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x7873a4: 0x2442f3f8  addiu       $v0, $v0, -0xC08
    ctx->pc = 0x7873a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964216));
    // 0x7873a8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7873a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_7873ac:
    // 0x7873ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7873ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7873ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7873B4u;
    // 0x7873b4: 0x0  nop
    ctx->pc = 0x7873b4u;
    // NOP
    // 0x7873b8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7873B8u;
    {
        const bool branch_taken_0x7873b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7873BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7873B8u;
        // 0x7873bc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7873b8) {
            ctx->pc = 0x7873CCu;
            goto label_7873cc;
        }
    }
    ctx->pc = 0x7873C0u;
    // 0x7873c0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x7873c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x7873c4: 0x2442f3e8  addiu       $v0, $v0, -0xC18
    ctx->pc = 0x7873c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964200));
    // 0x7873c8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7873c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_7873cc:
    // 0x7873cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7873CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7873CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7873D4u;
    // 0x7873d4: 0x0  nop
    ctx->pc = 0x7873d4u;
    // NOP
}
