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

// Function: sub_00746310
// Address: 0x746310 - 0x746378
void sub_00746310_0x746310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746310_0x746310");
#endif

    switch (ctx->pc) {
        case 0x746310u: goto label_746310;
        case 0x746314u: goto label_746314;
        case 0x746318u: goto label_746318;
        case 0x74631cu: goto label_74631c;
        case 0x746320u: goto label_746320;
        case 0x746324u: goto label_746324;
        case 0x746328u: goto label_746328;
        case 0x74632cu: goto label_74632c;
        case 0x746330u: goto label_746330;
        case 0x746334u: goto label_746334;
        case 0x746338u: goto label_746338;
        case 0x74633cu: goto label_74633c;
        case 0x746340u: goto label_746340;
        case 0x746344u: goto label_746344;
        case 0x746348u: goto label_746348;
        case 0x74634cu: goto label_74634c;
        case 0x746350u: goto label_746350;
        case 0x746354u: goto label_746354;
        case 0x746358u: goto label_746358;
        case 0x74635cu: goto label_74635c;
        case 0x746360u: goto label_746360;
        case 0x746364u: goto label_746364;
        case 0x746368u: goto label_746368;
        case 0x74636cu: goto label_74636c;
        case 0x746370u: goto label_746370;
        case 0x746374u: goto label_746374;
        default: break;
    }

    ctx->pc = 0x746310u;

label_746310:
    // 0x746310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_746314:
    // 0x746314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x746314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746318:
    // 0x746318: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x746318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_74631c:
    // 0x74631c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74631cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746320:
    // 0x746320: 0xc1d1862  jal         func_746188
label_746324:
    if (ctx->pc == 0x746324u) {
        ctx->pc = 0x746324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746320u;
        // 0x746324: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746328u;
        goto label_746328;
    }
    ctx->pc = 0x746320u;
    SET_GPR_U32(ctx, 31, 0x746328u);
    ctx->pc = 0x746324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746320u;
    // 0x746324: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746188u, 0x746320u, 0x746328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746328u;
label_746328:
    // 0x746328: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x746328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_74632c:
    // 0x74632c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x74632cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_746330:
    // 0x746330: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x746330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_746334:
    // 0x746334: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x746334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_746338:
    // 0x746338: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
label_74633c:
    if (ctx->pc == 0x74633Cu) {
        ctx->pc = 0x74633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746338u;
        // 0x74633c: 0xac400018  sw          $zero, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746340u;
        goto label_746340;
    }
    ctx->pc = 0x746338u;
    {
        const bool branch_taken_0x746338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x74633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746338u;
        // 0x74633c: 0xac400018  sw          $zero, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746338) {
            ctx->pc = 0x74635Cu;
            goto label_74635c;
        }
    }
    ctx->pc = 0x746340u;
label_746340:
    // 0x746340: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x746340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_746344:
    // 0x746344: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x746344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_746348:
    // 0x746348: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x746348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_74634c:
    // 0x74634c: 0x60f809  jalr        $v1
label_746350:
    if (ctx->pc == 0x746350u) {
        ctx->pc = 0x746350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74634Cu;
        // 0x746350: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746354u;
        goto label_746354;
    }
    ctx->pc = 0x74634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x746354u);
        ctx->pc = 0x746350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74634Cu;
        // 0x746350: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74634Cu, 0x746354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746354u;
label_746354:
    // 0x746354: 0x10000004  b           . + 4 + (0x4 << 2)
label_746358:
    if (ctx->pc == 0x746358u) {
        ctx->pc = 0x746358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746354u;
        // 0x746358: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74635Cu;
        goto label_74635c;
    }
    ctx->pc = 0x746354u;
    {
        const bool branch_taken_0x746354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746354u;
        // 0x746358: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746354) {
            ctx->pc = 0x746368u;
            goto label_746368;
        }
    }
    ctx->pc = 0x74635Cu;
label_74635c:
    // 0x74635c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74635cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746360:
    // 0x746360: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x746360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_746364:
    // 0x746364: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x746364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_746368:
    // 0x746368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x746368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_74636c:
    // 0x74636c: 0x3e00008  jr          $ra
label_746370:
    if (ctx->pc == 0x746370u) {
        ctx->pc = 0x746370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74636Cu;
        // 0x746370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746374u;
        goto label_746374;
    }
    ctx->pc = 0x74636Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74636Cu;
        // 0x746370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74636Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746374u;
label_746374:
    // 0x746374: 0x0  nop
    ctx->pc = 0x746374u;
    // NOP
}
