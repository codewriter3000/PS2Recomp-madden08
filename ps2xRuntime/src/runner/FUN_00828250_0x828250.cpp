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

// Function: FUN_00828250
// Address: 0x828250 - 0x828310
void FUN_00828250_0x828250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00828250_0x828250");
#endif

    switch (ctx->pc) {
        case 0x828288u: goto label_828288;
        case 0x8282acu: goto label_8282ac;
        case 0x8282c4u: goto label_8282c4;
        case 0x8282dcu: goto label_8282dc;
        default: break;
    }

    ctx->pc = 0x828250u;

    // 0x828250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x828250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x828254: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x828254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x828258: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x828258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82825c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82825cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x828260: 0x2452e440  addiu       $s2, $v0, -0x1BC0
    ctx->pc = 0x828260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960192));
    // 0x828264: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x828264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x828268: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x828268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82826c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82826cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828270: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x828270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x828274: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x828274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x828278: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x828278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82827c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x82827cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x828280: 0xc20855e  jal         func_821578
    ctx->pc = 0x828280u;
    SET_GPR_U32(ctx, 31, 0x828288u);
    ctx->pc = 0x828284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828280u;
    // 0x828284: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x828280u, 0x828288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828288u;
label_828288:
    // 0x828288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x828288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82828c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82828Cu;
    {
        const bool branch_taken_0x82828c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x828290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82828Cu;
        // 0x828290: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82828c) {
            ctx->pc = 0x8282A4u;
            goto label_8282a4;
        }
    }
    ctx->pc = 0x828294u;
    // 0x828294: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x828294u;
    {
        const bool branch_taken_0x828294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x828298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828294u;
        // 0x828298: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828294) {
            ctx->pc = 0x8282B4u;
            goto label_8282b4;
        }
    }
    ctx->pc = 0x82829Cu;
    // 0x82829c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x82829Cu;
    {
        const bool branch_taken_0x82829c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8282A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82829Cu;
        // 0x8282a0: 0xae330004  sw          $s3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82829c) {
            ctx->pc = 0x8282F0u;
            goto label_8282f0;
        }
    }
    ctx->pc = 0x8282A4u;
label_8282a4:
    // 0x8282a4: 0xc20a048  jal         func_828120
    ctx->pc = 0x8282A4u;
    SET_GPR_U32(ctx, 31, 0x8282ACu);
    ctx->pc = 0x8282A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8282A4u;
    // 0x8282a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828120u, 0x8282A4u, 0x8282ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8282ACu;
label_8282ac:
    // 0x8282ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x8282ACu;
    {
        const bool branch_taken_0x8282ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8282B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8282ACu;
        // 0x8282b0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8282ac) {
            ctx->pc = 0x8282ECu;
            goto label_8282ec;
        }
    }
    ctx->pc = 0x8282B4u;
label_8282b4:
    // 0x8282b4: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x8282b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8282b8: 0x8e040440  lw          $a0, 0x440($s0)
    ctx->pc = 0x8282b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1088)));
    // 0x8282bc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x8282BCu;
    SET_GPR_U32(ctx, 31, 0x8282C4u);
    ctx->pc = 0x8282C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8282BCu;
    // 0x8282c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x8282BCu, 0x8282C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8282C4u;
label_8282c4:
    // 0x8282c4: 0x8e030440  lw          $v1, 0x440($s0)
    ctx->pc = 0x8282c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1088)));
    // 0x8282c8: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x8282c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x8282cc: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x8282ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8282d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8282d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8282d4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x8282D4u;
    SET_GPR_U32(ctx, 31, 0x8282DCu);
    ctx->pc = 0x8282D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8282D4u;
    // 0x8282d8: 0x642025  or          $a0, $v1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x8282D4u, 0x8282DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8282DCu;
label_8282dc:
    // 0x8282dc: 0x8e030440  lw          $v1, 0x440($s0)
    ctx->pc = 0x8282dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1088)));
    // 0x8282e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x8282e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8282e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8282e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8282e8: 0xae030440  sw          $v1, 0x440($s0)
    ctx->pc = 0x8282e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1088), GPR_U32(ctx, 3));
label_8282ec:
    // 0x8282ec: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x8282ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_8282f0:
    // 0x8282f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8282f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8282f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8282f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8282f8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8282f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8282fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8282fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x828300: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x828300u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x828304: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x828304u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x828308: 0x3e00008  jr          $ra
    ctx->pc = 0x828308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828308u;
        // 0x82830c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x828310u;
}
