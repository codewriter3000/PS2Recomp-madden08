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

// Function: FUN_003752e0
// Address: 0x3752e0 - 0x375378
void FUN_003752e0_0x3752e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003752e0_0x3752e0");
#endif

    switch (ctx->pc) {
        case 0x3752e0u: goto label_3752e0;
        case 0x3752e4u: goto label_3752e4;
        case 0x3752e8u: goto label_3752e8;
        case 0x3752ecu: goto label_3752ec;
        case 0x3752f0u: goto label_3752f0;
        case 0x3752f4u: goto label_3752f4;
        case 0x3752f8u: goto label_3752f8;
        case 0x3752fcu: goto label_3752fc;
        case 0x375300u: goto label_375300;
        case 0x375304u: goto label_375304;
        case 0x375308u: goto label_375308;
        case 0x37530cu: goto label_37530c;
        case 0x375310u: goto label_375310;
        case 0x375314u: goto label_375314;
        case 0x375318u: goto label_375318;
        case 0x37531cu: goto label_37531c;
        case 0x375320u: goto label_375320;
        case 0x375324u: goto label_375324;
        case 0x375328u: goto label_375328;
        case 0x37532cu: goto label_37532c;
        case 0x375330u: goto label_375330;
        case 0x375334u: goto label_375334;
        case 0x375338u: goto label_375338;
        case 0x37533cu: goto label_37533c;
        case 0x375340u: goto label_375340;
        case 0x375344u: goto label_375344;
        case 0x375348u: goto label_375348;
        case 0x37534cu: goto label_37534c;
        case 0x375350u: goto label_375350;
        case 0x375354u: goto label_375354;
        case 0x375358u: goto label_375358;
        case 0x37535cu: goto label_37535c;
        case 0x375360u: goto label_375360;
        case 0x375364u: goto label_375364;
        case 0x375368u: goto label_375368;
        case 0x37536cu: goto label_37536c;
        case 0x375370u: goto label_375370;
        case 0x375374u: goto label_375374;
        default: break;
    }

    ctx->pc = 0x3752e0u;

label_3752e0:
    // 0x3752e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3752e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3752e4:
    // 0x3752e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3752e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3752e8:
    // 0x3752e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3752e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3752ec:
    // 0x3752ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3752ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3752f0:
    // 0x3752f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3752f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3752f4:
    // 0x3752f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3752f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3752f8:
    // 0x3752f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3752f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3752fc:
    // 0x3752fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3752fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_375300:
    // 0x375300: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x375300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_375304:
    // 0x375304: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_375308:
    if (ctx->pc == 0x375308u) {
        ctx->pc = 0x375308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375304u;
        // 0x375308: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37530Cu;
        goto label_37530c;
    }
    ctx->pc = 0x375304u;
    {
        const bool branch_taken_0x375304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375304u;
        // 0x375308: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375304) {
            ctx->pc = 0x375358u;
            goto label_375358;
        }
    }
    ctx->pc = 0x37530Cu;
label_37530c:
    // 0x37530c: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x37530cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_375310:
    // 0x375310: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x375310u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_375314:
    // 0x375314: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_375318:
    if (ctx->pc == 0x375318u) {
        ctx->pc = 0x375318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375314u;
        // 0x375318: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37531Cu;
        goto label_37531c;
    }
    ctx->pc = 0x375314u;
    {
        const bool branch_taken_0x375314 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x375318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375314u;
        // 0x375318: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375314) {
            ctx->pc = 0x375358u;
            goto label_375358;
        }
    }
    ctx->pc = 0x37531Cu;
label_37531c:
    // 0x37531c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37531cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375320:
    // 0x375320: 0xc117016  jal         func_45C058
label_375324:
    if (ctx->pc == 0x375324u) {
        ctx->pc = 0x375324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375320u;
        // 0x375324: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375328u;
        goto label_375328;
    }
    ctx->pc = 0x375320u;
    SET_GPR_U32(ctx, 31, 0x375328u);
    ctx->pc = 0x375324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375320u;
    // 0x375324: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x375320u, 0x375328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375328u;
label_375328:
    // 0x375328: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x375328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_37532c:
    // 0x37532c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x37532cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_375330:
    // 0x375330: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x375330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_375334:
    // 0x375334: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x375334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_375338:
    // 0x375338: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x375338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_37533c:
    // 0x37533c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37533cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_375340:
    // 0x375340: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x375340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_375344:
    // 0x375344: 0x60f809  jalr        $v1
label_375348:
    if (ctx->pc == 0x375348u) {
        ctx->pc = 0x375348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375344u;
        // 0x375348: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37534Cu;
        goto label_37534c;
    }
    ctx->pc = 0x375344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37534Cu);
        ctx->pc = 0x375348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375344u;
        // 0x375348: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375344u, 0x37534Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37534Cu;
label_37534c:
    // 0x37534c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x37534cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_375350:
    // 0x375350: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_375354:
    if (ctx->pc == 0x375354u) {
        ctx->pc = 0x375354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375350u;
        // 0x375354: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375358u;
        goto label_375358;
    }
    ctx->pc = 0x375350u;
    {
        const bool branch_taken_0x375350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x375354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375350u;
        // 0x375354: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375350) {
            ctx->pc = 0x375320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375320;
        }
    }
    ctx->pc = 0x375358u;
label_375358:
    // 0x375358: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x375358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37535c:
    // 0x37535c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37535cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375360:
    // 0x375360: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x375360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375364:
    // 0x375364: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x375364u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_375368:
    // 0x375368: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x375368u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37536c:
    // 0x37536c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37536cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375370:
    // 0x375370: 0x3e00008  jr          $ra
label_375374:
    if (ctx->pc == 0x375374u) {
        ctx->pc = 0x375374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375370u;
        // 0x375374: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375378u;
        goto label_fallthrough_0x375370;
    }
    ctx->pc = 0x375370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375370u;
        // 0x375374: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x375370:
    ctx->pc = 0x375378u;
}
