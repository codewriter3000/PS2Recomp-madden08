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

// Function: FUN_0036d320
// Address: 0x36d320 - 0x36d394
void FUN_0036d320_0x36d320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d320_0x36d320");
#endif

    switch (ctx->pc) {
        case 0x36d320u: goto label_36d320;
        case 0x36d324u: goto label_36d324;
        case 0x36d328u: goto label_36d328;
        case 0x36d32cu: goto label_36d32c;
        case 0x36d330u: goto label_36d330;
        case 0x36d334u: goto label_36d334;
        case 0x36d338u: goto label_36d338;
        case 0x36d33cu: goto label_36d33c;
        case 0x36d340u: goto label_36d340;
        case 0x36d344u: goto label_36d344;
        case 0x36d348u: goto label_36d348;
        case 0x36d34cu: goto label_36d34c;
        case 0x36d350u: goto label_36d350;
        case 0x36d354u: goto label_36d354;
        case 0x36d358u: goto label_36d358;
        case 0x36d35cu: goto label_36d35c;
        case 0x36d360u: goto label_36d360;
        case 0x36d364u: goto label_36d364;
        case 0x36d368u: goto label_36d368;
        case 0x36d36cu: goto label_36d36c;
        case 0x36d370u: goto label_36d370;
        case 0x36d374u: goto label_36d374;
        case 0x36d378u: goto label_36d378;
        case 0x36d37cu: goto label_36d37c;
        case 0x36d380u: goto label_36d380;
        case 0x36d384u: goto label_36d384;
        case 0x36d388u: goto label_36d388;
        case 0x36d38cu: goto label_36d38c;
        case 0x36d390u: goto label_36d390;
        default: break;
    }

    ctx->pc = 0x36d320u;

label_36d320:
    // 0x36d320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36d320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36d324:
    // 0x36d324: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x36d324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36d328:
    // 0x36d328: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36d32c:
    // 0x36d32c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d330:
    // 0x36d330: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
label_36d334:
    if (ctx->pc == 0x36D334u) {
        ctx->pc = 0x36D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D330u;
        // 0x36d334: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D338u;
        goto label_36d338;
    }
    ctx->pc = 0x36D330u;
    {
        const bool branch_taken_0x36d330 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x36D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D330u;
        // 0x36d334: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d330) {
            ctx->pc = 0x36D360u;
            goto label_36d360;
        }
    }
    ctx->pc = 0x36D338u;
label_36d338:
    // 0x36d338: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x36d338u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36d33c:
    // 0x36d33c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36d33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d340:
    // 0x36d340: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x36d340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36d344:
    // 0x36d344: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d348:
    // 0x36d348: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d34c:
    // 0x36d34c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d350:
    // 0x36d350: 0x60f809  jalr        $v1
label_36d354:
    if (ctx->pc == 0x36D354u) {
        ctx->pc = 0x36D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D350u;
        // 0x36d354: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D358u;
        goto label_36d358;
    }
    ctx->pc = 0x36D350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D358u);
        ctx->pc = 0x36D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D350u;
        // 0x36d354: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D350u, 0x36D358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D358u;
label_36d358:
    // 0x36d358: 0x10000009  b           . + 4 + (0x9 << 2)
label_36d35c:
    if (ctx->pc == 0x36D35Cu) {
        ctx->pc = 0x36D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D358u;
        // 0x36d35c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D360u;
        goto label_36d360;
    }
    ctx->pc = 0x36D358u;
    {
        const bool branch_taken_0x36d358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D358u;
        // 0x36d35c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d358) {
            ctx->pc = 0x36D380u;
            goto label_36d380;
        }
    }
    ctx->pc = 0x36D360u;
label_36d360:
    // 0x36d360: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x36d360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36d364:
    // 0x36d364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d368:
    // 0x36d368: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d36c:
    // 0x36d36c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d36cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d370:
    // 0x36d370: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d374:
    // 0x36d374: 0x60f809  jalr        $v1
label_36d378:
    if (ctx->pc == 0x36D378u) {
        ctx->pc = 0x36D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D374u;
        // 0x36d378: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D37Cu;
        goto label_36d37c;
    }
    ctx->pc = 0x36D374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D37Cu);
        ctx->pc = 0x36D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D374u;
        // 0x36d378: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D374u, 0x36D37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D37Cu;
label_36d37c:
    // 0x36d37c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36d37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36d380:
    // 0x36d380: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36d380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36d384:
    // 0x36d384: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36d384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36d388:
    // 0x36d388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d38c:
    // 0x36d38c: 0x3e00008  jr          $ra
label_36d390:
    if (ctx->pc == 0x36D390u) {
        ctx->pc = 0x36D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D38Cu;
        // 0x36d390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D394u;
        goto label_fallthrough_0x36d38c;
    }
    ctx->pc = 0x36D38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D38Cu;
        // 0x36d390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d38c:
    ctx->pc = 0x36D394u;
}
