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

// Function: FUN_0035d330
// Address: 0x35d330 - 0x35d3e0
void FUN_0035d330_0x35d330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d330_0x35d330");
#endif

    switch (ctx->pc) {
        case 0x35d330u: goto label_35d330;
        case 0x35d334u: goto label_35d334;
        case 0x35d338u: goto label_35d338;
        case 0x35d33cu: goto label_35d33c;
        case 0x35d340u: goto label_35d340;
        case 0x35d344u: goto label_35d344;
        case 0x35d348u: goto label_35d348;
        case 0x35d34cu: goto label_35d34c;
        case 0x35d350u: goto label_35d350;
        case 0x35d354u: goto label_35d354;
        case 0x35d358u: goto label_35d358;
        case 0x35d35cu: goto label_35d35c;
        case 0x35d360u: goto label_35d360;
        case 0x35d364u: goto label_35d364;
        case 0x35d368u: goto label_35d368;
        case 0x35d36cu: goto label_35d36c;
        case 0x35d370u: goto label_35d370;
        case 0x35d374u: goto label_35d374;
        case 0x35d378u: goto label_35d378;
        case 0x35d37cu: goto label_35d37c;
        case 0x35d380u: goto label_35d380;
        case 0x35d384u: goto label_35d384;
        case 0x35d388u: goto label_35d388;
        case 0x35d38cu: goto label_35d38c;
        case 0x35d390u: goto label_35d390;
        case 0x35d394u: goto label_35d394;
        case 0x35d398u: goto label_35d398;
        case 0x35d39cu: goto label_35d39c;
        case 0x35d3a0u: goto label_35d3a0;
        case 0x35d3a4u: goto label_35d3a4;
        case 0x35d3a8u: goto label_35d3a8;
        case 0x35d3acu: goto label_35d3ac;
        case 0x35d3b0u: goto label_35d3b0;
        case 0x35d3b4u: goto label_35d3b4;
        case 0x35d3b8u: goto label_35d3b8;
        case 0x35d3bcu: goto label_35d3bc;
        case 0x35d3c0u: goto label_35d3c0;
        case 0x35d3c4u: goto label_35d3c4;
        case 0x35d3c8u: goto label_35d3c8;
        case 0x35d3ccu: goto label_35d3cc;
        case 0x35d3d0u: goto label_35d3d0;
        case 0x35d3d4u: goto label_35d3d4;
        case 0x35d3d8u: goto label_35d3d8;
        case 0x35d3dcu: goto label_35d3dc;
        default: break;
    }

    ctx->pc = 0x35d330u;

label_35d330:
    // 0x35d330: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35d330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35d334:
    // 0x35d334: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35d334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35d338:
    // 0x35d338: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35d338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35d33c:
    // 0x35d33c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35d33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d340:
    // 0x35d340: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35d340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35d344:
    // 0x35d344: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35d344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35d348:
    // 0x35d348: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35d348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35d34c:
    // 0x35d34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d350:
    // 0x35d350: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35d350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35d354:
    // 0x35d354: 0x8e72005c  lw          $s2, 0x5C($s3)
    ctx->pc = 0x35d354u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_35d358:
    // 0x35d358: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_35d35c:
    if (ctx->pc == 0x35D35Cu) {
        ctx->pc = 0x35D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D358u;
        // 0x35d35c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D360u;
        goto label_35d360;
    }
    ctx->pc = 0x35D358u;
    {
        const bool branch_taken_0x35d358 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D358u;
        // 0x35d35c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d358) {
            ctx->pc = 0x35D3BCu;
            goto label_35d3bc;
        }
    }
    ctx->pc = 0x35D360u;
label_35d360:
    // 0x35d360: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35d360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d364:
    // 0x35d364: 0x0  nop
    ctx->pc = 0x35d364u;
    // NOP
label_35d368:
    // 0x35d368: 0xc116efa  jal         func_45BBE8
label_35d36c:
    if (ctx->pc == 0x35D36Cu) {
        ctx->pc = 0x35D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D368u;
        // 0x35d36c: 0x26640050  addiu       $a0, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D370u;
        goto label_35d370;
    }
    ctx->pc = 0x35D368u;
    SET_GPR_U32(ctx, 31, 0x35D370u);
    ctx->pc = 0x35D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D368u;
    // 0x35d36c: 0x26640050  addiu       $a0, $s3, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35D368u, 0x35D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D370u;
label_35d370:
    // 0x35d370: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35d370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d374:
    // 0x35d374: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35d374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35d378:
    // 0x35d378: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35d378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35d37c:
    // 0x35d37c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x35d37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35d380:
    // 0x35d380: 0x40f809  jalr        $v0
label_35d384:
    if (ctx->pc == 0x35D384u) {
        ctx->pc = 0x35D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D380u;
        // 0x35d384: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D388u;
        goto label_35d388;
    }
    ctx->pc = 0x35D380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D388u);
        ctx->pc = 0x35D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D380u;
        // 0x35d384: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D380u, 0x35D388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D388u;
label_35d388:
    // 0x35d388: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35d388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35d38c:
    // 0x35d38c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x35d38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35d390:
    // 0x35d390: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35d390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35d394:
    // 0x35d394: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35d394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35d398:
    // 0x35d398: 0xc0f809  jalr        $a2
label_35d39c:
    if (ctx->pc == 0x35D39Cu) {
        ctx->pc = 0x35D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D398u;
        // 0x35d39c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3A0u;
        goto label_35d3a0;
    }
    ctx->pc = 0x35D398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35D3A0u);
        ctx->pc = 0x35D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D398u;
        // 0x35d39c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D398u, 0x35D3A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D3A0u;
label_35d3a0:
    // 0x35d3a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_35d3a4:
    if (ctx->pc == 0x35D3A4u) {
        ctx->pc = 0x35D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3A0u;
        // 0x35d3a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3A8u;
        goto label_35d3a8;
    }
    ctx->pc = 0x35D3A0u;
    {
        const bool branch_taken_0x35d3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3A0u;
        // 0x35d3a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d3a0) {
            ctx->pc = 0x35D3B0u;
            goto label_35d3b0;
        }
    }
    ctx->pc = 0x35D3A8u;
label_35d3a8:
    // 0x35d3a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_35d3ac:
    if (ctx->pc == 0x35D3ACu) {
        ctx->pc = 0x35D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3A8u;
        // 0x35d3ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3B0u;
        goto label_35d3b0;
    }
    ctx->pc = 0x35D3A8u;
    {
        const bool branch_taken_0x35d3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3A8u;
        // 0x35d3ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d3a8) {
            ctx->pc = 0x35D3C0u;
            goto label_35d3c0;
        }
    }
    ctx->pc = 0x35D3B0u;
label_35d3b0:
    // 0x35d3b0: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x35d3b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35d3b4:
    // 0x35d3b4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_35d3b8:
    if (ctx->pc == 0x35D3B8u) {
        ctx->pc = 0x35D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3B4u;
        // 0x35d3b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3BCu;
        goto label_35d3bc;
    }
    ctx->pc = 0x35D3B4u;
    {
        const bool branch_taken_0x35d3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3B4u;
        // 0x35d3b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d3b4) {
            ctx->pc = 0x35D368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35d368;
        }
    }
    ctx->pc = 0x35D3BCu;
label_35d3bc:
    // 0x35d3bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x35d3bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d3c0:
    // 0x35d3c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35d3c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35d3c4:
    // 0x35d3c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35d3c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35d3c8:
    // 0x35d3c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35d3c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35d3cc:
    // 0x35d3cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35d3ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d3d0:
    // 0x35d3d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35d3d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d3d4:
    // 0x35d3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d3d8:
    // 0x35d3d8: 0x3e00008  jr          $ra
label_35d3dc:
    if (ctx->pc == 0x35D3DCu) {
        ctx->pc = 0x35D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3D8u;
        // 0x35d3dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3E0u;
        goto label_fallthrough_0x35d3d8;
    }
    ctx->pc = 0x35D3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3D8u;
        // 0x35d3dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35d3d8:
    ctx->pc = 0x35D3E0u;
}
