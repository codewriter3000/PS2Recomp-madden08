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

// Function: sub_0045C328
// Address: 0x45c328 - 0x45c3d0
void sub_0045C328_0x45c328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C328_0x45c328");
#endif

    switch (ctx->pc) {
        case 0x45c328u: goto label_45c328;
        case 0x45c32cu: goto label_45c32c;
        case 0x45c330u: goto label_45c330;
        case 0x45c334u: goto label_45c334;
        case 0x45c338u: goto label_45c338;
        case 0x45c33cu: goto label_45c33c;
        case 0x45c340u: goto label_45c340;
        case 0x45c344u: goto label_45c344;
        case 0x45c348u: goto label_45c348;
        case 0x45c34cu: goto label_45c34c;
        case 0x45c350u: goto label_45c350;
        case 0x45c354u: goto label_45c354;
        case 0x45c358u: goto label_45c358;
        case 0x45c35cu: goto label_45c35c;
        case 0x45c360u: goto label_45c360;
        case 0x45c364u: goto label_45c364;
        case 0x45c368u: goto label_45c368;
        case 0x45c36cu: goto label_45c36c;
        case 0x45c370u: goto label_45c370;
        case 0x45c374u: goto label_45c374;
        case 0x45c378u: goto label_45c378;
        case 0x45c37cu: goto label_45c37c;
        case 0x45c380u: goto label_45c380;
        case 0x45c384u: goto label_45c384;
        case 0x45c388u: goto label_45c388;
        case 0x45c38cu: goto label_45c38c;
        case 0x45c390u: goto label_45c390;
        case 0x45c394u: goto label_45c394;
        case 0x45c398u: goto label_45c398;
        case 0x45c39cu: goto label_45c39c;
        case 0x45c3a0u: goto label_45c3a0;
        case 0x45c3a4u: goto label_45c3a4;
        case 0x45c3a8u: goto label_45c3a8;
        case 0x45c3acu: goto label_45c3ac;
        case 0x45c3b0u: goto label_45c3b0;
        case 0x45c3b4u: goto label_45c3b4;
        case 0x45c3b8u: goto label_45c3b8;
        case 0x45c3bcu: goto label_45c3bc;
        case 0x45c3c0u: goto label_45c3c0;
        case 0x45c3c4u: goto label_45c3c4;
        case 0x45c3c8u: goto label_45c3c8;
        case 0x45c3ccu: goto label_45c3cc;
        default: break;
    }

    ctx->pc = 0x45c328u;

label_45c328:
    // 0x45c328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45c328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45c32c:
    // 0x45c32c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45c330:
    // 0x45c330: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45c330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45c334:
    // 0x45c334: 0x24425958  addiu       $v0, $v0, 0x5958
    ctx->pc = 0x45c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22872));
label_45c338:
    // 0x45c338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45c338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45c33c:
    // 0x45c33c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45c33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45c340:
    // 0x45c340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c344:
    // 0x45c344: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45c344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45c348:
    // 0x45c348: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45c348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_45c34c:
    // 0x45c34c: 0xc115cda  jal         func_457368
label_45c350:
    if (ctx->pc == 0x45C350u) {
        ctx->pc = 0x45C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C34Cu;
        // 0x45c350: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C354u;
        goto label_45c354;
    }
    ctx->pc = 0x45C34Cu;
    SET_GPR_U32(ctx, 31, 0x45C354u);
    ctx->pc = 0x45C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C34Cu;
    // 0x45c350: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x45C34Cu, 0x45C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C354u;
label_45c354:
    // 0x45c354: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45c354u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_45c358:
    // 0x45c358: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_45c35c:
    if (ctx->pc == 0x45C35Cu) {
        ctx->pc = 0x45C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C358u;
        // 0x45c35c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C360u;
        goto label_45c360;
    }
    ctx->pc = 0x45C358u;
    {
        const bool branch_taken_0x45c358 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C358u;
        // 0x45c35c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c358) {
            ctx->pc = 0x45C36Cu;
            goto label_45c36c;
        }
    }
    ctx->pc = 0x45C360u;
label_45c360:
    // 0x45c360: 0xc115cfa  jal         func_4573E8
label_45c364:
    if (ctx->pc == 0x45C364u) {
        ctx->pc = 0x45C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C360u;
        // 0x45c364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C368u;
        goto label_45c368;
    }
    ctx->pc = 0x45C360u;
    SET_GPR_U32(ctx, 31, 0x45C368u);
    ctx->pc = 0x45C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C360u;
    // 0x45c364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45C360u, 0x45C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C368u;
label_45c368:
    // 0x45c368: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45c368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45c36c:
    // 0x45c36c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45c36cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45c370:
    // 0x45c370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c374:
    // 0x45c374: 0x3e00008  jr          $ra
label_45c378:
    if (ctx->pc == 0x45C378u) {
        ctx->pc = 0x45C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C374u;
        // 0x45c378: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C37Cu;
        goto label_45c37c;
    }
    ctx->pc = 0x45C374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C374u;
        // 0x45c378: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C37Cu;
label_45c37c:
    // 0x45c37c: 0x0  nop
    ctx->pc = 0x45c37cu;
    // NOP
label_45c380:
    // 0x45c380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c384:
    // 0x45c384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c388:
    // 0x45c388: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x45c388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_45c38c:
    // 0x45c38c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_45c390:
    if (ctx->pc == 0x45C390u) {
        ctx->pc = 0x45C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C38Cu;
        // 0x45c390: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C394u;
        goto label_45c394;
    }
    ctx->pc = 0x45C38Cu;
    {
        const bool branch_taken_0x45c38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C38Cu;
        // 0x45c390: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c38c) {
            ctx->pc = 0x45C3BCu;
            goto label_45c3bc;
        }
    }
    ctx->pc = 0x45C394u;
label_45c394:
    // 0x45c394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x45c394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45c398:
    // 0x45c398: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x45c398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_45c39c:
    // 0x45c39c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x45c39cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_45c3a0:
    // 0x45c3a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x45c3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45c3a4:
    // 0x45c3a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45c3a8:
    // 0x45c3a8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x45c3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_45c3ac:
    // 0x45c3ac: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x45c3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_45c3b0:
    // 0x45c3b0: 0x60f809  jalr        $v1
label_45c3b4:
    if (ctx->pc == 0x45C3B4u) {
        ctx->pc = 0x45C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C3B0u;
        // 0x45c3b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C3B8u;
        goto label_45c3b8;
    }
    ctx->pc = 0x45C3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45C3B8u);
        ctx->pc = 0x45C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C3B0u;
        // 0x45c3b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C3B0u, 0x45C3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C3B8u;
label_45c3b8:
    // 0x45c3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c3bc:
    // 0x45c3bc: 0x3e00008  jr          $ra
label_45c3c0:
    if (ctx->pc == 0x45C3C0u) {
        ctx->pc = 0x45C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C3BCu;
        // 0x45c3c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C3C4u;
        goto label_45c3c4;
    }
    ctx->pc = 0x45C3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C3BCu;
        // 0x45c3c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C3C4u;
label_45c3c4:
    // 0x45c3c4: 0x0  nop
    ctx->pc = 0x45c3c4u;
    // NOP
label_45c3c8:
    // 0x45c3c8: 0x3e00008  jr          $ra
label_45c3cc:
    if (ctx->pc == 0x45C3CCu) {
        ctx->pc = 0x45C3D0u;
        goto label_fallthrough_0x45c3c8;
    }
    ctx->pc = 0x45C3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45c3c8:
    ctx->pc = 0x45C3D0u;
}
