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

// Function: sub_007F7788
// Address: 0x7f7788 - 0x7f7f00
void sub_007F7788_0x7f7788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7788_0x7f7788");
#endif

    switch (ctx->pc) {
        case 0x7f77b8u: goto label_7f77b8;
        case 0x7f77fcu: goto label_7f77fc;
        case 0x7f784cu: goto label_7f784c;
        case 0x7f78a8u: goto label_7f78a8;
        case 0x7f7918u: goto label_7f7918;
        case 0x7f798cu: goto label_7f798c;
        case 0x7f7a74u: goto label_7f7a74;
        case 0x7f7af8u: goto label_7f7af8;
        case 0x7f7b3cu: goto label_7f7b3c;
        case 0x7f7bc0u: goto label_7f7bc0;
        case 0x7f7bc8u: goto label_7f7bc8;
        case 0x7f7c70u: goto label_7f7c70;
        case 0x7f7c80u: goto label_7f7c80;
        case 0x7f7c98u: goto label_7f7c98;
        case 0x7f7ca8u: goto label_7f7ca8;
        case 0x7f7cd4u: goto label_7f7cd4;
        case 0x7f7cecu: goto label_7f7cec;
        case 0x7f7d6cu: goto label_7f7d6c;
        case 0x7f7dc4u: goto label_7f7dc4;
        case 0x7f7e4cu: goto label_7f7e4c;
        case 0x7f7ea4u: goto label_7f7ea4;
        default: break;
    }

    ctx->pc = 0x7f7788u;

    // 0x7f7788: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7f7788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f778c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f778cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f7790: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7f7790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7794: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x7f7794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x7f7798: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x7f7798u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
    // 0x7f779c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f779cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f77a0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7f77a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7f77a4: 0x24e7d000  addiu       $a3, $a3, -0x3000
    ctx->pc = 0x7f77a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955008));
    // 0x7f77a8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x7f77a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x7f77ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7f77acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f77b0: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x7F77B0u;
    SET_GPR_U32(ctx, 31, 0x7F77B8u);
    ctx->pc = 0x7F77B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F77B0u;
    // 0x7f77b4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x7F77B0u, 0x7F77B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F77B8u;
label_7f77b8:
    // 0x7f77b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f77b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f77bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F77BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F77BCu;
        // 0x7f77c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F77BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F77C4u;
    // 0x7f77c4: 0x0  nop
    ctx->pc = 0x7f77c4u;
    // NOP
    // 0x7f77c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f77c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f77cc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x7f77ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7f77d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f77d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f77d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f77d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f77d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f77d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f77dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f77dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f77e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7f77e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f77e4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7f77e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f77e8: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F77E8u;
    {
        const bool branch_taken_0x7f77e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F77ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F77E8u;
        // 0x7f77ec: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f77e8) {
            ctx->pc = 0x7F77F4u;
            goto label_7f77f4;
        }
    }
    ctx->pc = 0x7F77F0u;
    // 0x7f77f0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7f77f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7f77f4:
    // 0x7f77f4: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7F77F4u;
    SET_GPR_U32(ctx, 31, 0x7F77FCu);
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7F77F4u, 0x7F77FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F77FCu;
label_7f77fc:
    // 0x7f77fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f77fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7800: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7800u;
    {
        const bool branch_taken_0x7f7800 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7F7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7800u;
        // 0x7f7804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7800) {
            ctx->pc = 0x7F7818u;
            goto label_7f7818;
        }
    }
    ctx->pc = 0x7F7808u;
    // 0x7f7808: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x7f7808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x7f780c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7f780cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7f7810: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7810u;
    {
        const bool branch_taken_0x7f7810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7810u;
        // 0x7f7814: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7810) {
            ctx->pc = 0x7F781Cu;
            goto label_7f781c;
        }
    }
    ctx->pc = 0x7F7818u;
label_7f7818:
    // 0x7f7818: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7f7818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7f781c:
    // 0x7f781c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f781cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f7820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7828: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7828u;
        // 0x7f782c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7830u;
    // 0x7f7830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f7830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f7834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7838: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x7f7838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f783c: 0x4820006  bltzl       $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F783Cu;
    {
        const bool branch_taken_0x7f783c = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x7f783c) {
            ctx->pc = 0x7F7840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F783Cu;
            // 0x7f7840: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7858u;
            goto label_7f7858;
        }
    }
    ctx->pc = 0x7F7844u;
    // 0x7f7844: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7F7844u;
    SET_GPR_U32(ctx, 31, 0x7F784Cu);
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7F7844u, 0x7F784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F784Cu;
label_7f784c:
    // 0x7f784c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7f784cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7f7850: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f7850u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7f7854: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7f7854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7f7858:
    // 0x7f7858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f785c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F785Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F785Cu;
        // 0x7f7860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F785Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7864u;
    // 0x7f7864: 0x0  nop
    ctx->pc = 0x7f7864u;
    // NOP
    // 0x7f7868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f7868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f786c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7f786cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7870: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f7870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f7874: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7f7874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f7878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f787c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f787cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7884: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7888: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7888u;
    {
        const bool branch_taken_0x7f7888 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7F788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7888u;
        // 0x7f788c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7888) {
            ctx->pc = 0x7F7898u;
            goto label_7f7898;
        }
    }
    ctx->pc = 0x7F7890u;
    // 0x7f7890: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7F7890u;
    {
        const bool branch_taken_0x7f7890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7890u;
        // 0x7f7894: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7890) {
            ctx->pc = 0x7F78D0u;
            goto label_7f78d0;
        }
    }
    ctx->pc = 0x7F7898u;
label_7f7898:
    // 0x7f7898: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7f7898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f789c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7f789cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f78a0: 0xc1edf44  jal         func_7B7D10
    ctx->pc = 0x7F78A0u;
    SET_GPR_U32(ctx, 31, 0x7F78A8u);
    ctx->pc = 0x7F78A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F78A0u;
    // 0x7f78a4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7D10u, 0x7F78A0u, 0x7F78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F78A8u;
label_7f78a8:
    // 0x7f78a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f78a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f78ac: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F78ACu;
    {
        const bool branch_taken_0x7f78ac = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7F78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F78ACu;
        // 0x7f78b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f78ac) {
            ctx->pc = 0x7F78C8u;
            goto label_7f78c8;
        }
    }
    ctx->pc = 0x7F78B4u;
    // 0x7f78b4: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x7f78b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x7f78b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f78b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f78bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7f78bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7f78c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F78C0u;
    {
        const bool branch_taken_0x7f78c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F78C0u;
        // 0x7f78c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f78c0) {
            ctx->pc = 0x7F78D0u;
            goto label_7f78d0;
        }
    }
    ctx->pc = 0x7F78C8u;
label_7f78c8:
    // 0x7f78c8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7f78c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7f78cc: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7f78ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7f78d0:
    // 0x7f78d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f78d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f78d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f78d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f78d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f78d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f78dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F78DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F78DCu;
        // 0x7f78e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F78DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F78E4u;
    // 0x7f78e4: 0x0  nop
    ctx->pc = 0x7f78e4u;
    // NOP
    // 0x7f78e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f78e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f78ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f78ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f78f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f78f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f78f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f78f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f78f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f78f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f78fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f78fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7900: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7900u;
    {
        const bool branch_taken_0x7f7900 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7F7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7900u;
        // 0x7f7904: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7900) {
            ctx->pc = 0x7F7910u;
            goto label_7f7910;
        }
    }
    ctx->pc = 0x7F7908u;
    // 0x7f7908: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7F7908u;
    {
        const bool branch_taken_0x7f7908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7908u;
        // 0x7f790c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7908) {
            ctx->pc = 0x7F7940u;
            goto label_7f7940;
        }
    }
    ctx->pc = 0x7F7910u;
label_7f7910:
    // 0x7f7910: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7F7910u;
    SET_GPR_U32(ctx, 31, 0x7F7918u);
    ctx->pc = 0x7F7914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7910u;
    // 0x7f7914: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7F7910u, 0x7F7918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7918u;
label_7f7918:
    // 0x7f7918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f7918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f791c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F791Cu;
    {
        const bool branch_taken_0x7f791c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7F7920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F791Cu;
        // 0x7f7920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f791c) {
            ctx->pc = 0x7F7938u;
            goto label_7f7938;
        }
    }
    ctx->pc = 0x7F7924u;
    // 0x7f7924: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x7f7924u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x7f7928: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f7928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f792c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7f792cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7f7930: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7930u;
    {
        const bool branch_taken_0x7f7930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7930u;
        // 0x7f7934: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7930) {
            ctx->pc = 0x7F7940u;
            goto label_7f7940;
        }
    }
    ctx->pc = 0x7F7938u;
label_7f7938:
    // 0x7f7938: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7f7938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7f793c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7f793cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7f7940:
    // 0x7f7940: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f7940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f7944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f794c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F794Cu;
        // 0x7f7950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7954u;
    // 0x7f7954: 0x0  nop
    ctx->pc = 0x7f7954u;
    // NOP
    // 0x7f7958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f7958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f795c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f795cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f7960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f7960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f7964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f796c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f796cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7970: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7970u;
    {
        const bool branch_taken_0x7f7970 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7F7974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7970u;
        // 0x7f7974: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7970) {
            ctx->pc = 0x7F7980u;
            goto label_7f7980;
        }
    }
    ctx->pc = 0x7F7978u;
    // 0x7f7978: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7F7978u;
    {
        const bool branch_taken_0x7f7978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7978u;
        // 0x7f797c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7978) {
            ctx->pc = 0x7F79A4u;
            goto label_7f79a4;
        }
    }
    ctx->pc = 0x7F7980u;
label_7f7980:
    // 0x7f7980: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f7980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7984: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7F7984u;
    SET_GPR_U32(ctx, 31, 0x7F798Cu);
    ctx->pc = 0x7F7988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7984u;
    // 0x7f7988: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7F7984u, 0x7F798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F798Cu;
label_7f798c:
    // 0x7f798c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F798Cu;
    {
        const bool branch_taken_0x7f798c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F798Cu;
        // 0x7f7990: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f798c) {
            ctx->pc = 0x7F79A4u;
            goto label_7f79a4;
        }
    }
    ctx->pc = 0x7F7994u;
    // 0x7f7994: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f7994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f7998: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f799c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7f799cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7f79a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x7f79a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_7f79a4:
    // 0x7f79a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f79a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f79a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f79a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f79ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f79acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f79b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F79B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F79B0u;
        // 0x7f79b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F79B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F79B8u;
    // 0x7f79b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F79B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F79B8u;
        // 0x7f79bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F79B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F79C0u;
    // 0x7f79c0: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F79C0u;
    {
        const bool branch_taken_0x7f79c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F79C0u;
        // 0x7f79c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f79c0) {
            ctx->pc = 0x7F79D0u;
            goto label_7f79d0;
        }
    }
    ctx->pc = 0x7F79C8u;
    // 0x7f79c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7F79C8u;
    {
        const bool branch_taken_0x7f79c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F79C8u;
        // 0x7f79cc: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f79c8) {
            ctx->pc = 0x7F79ECu;
            goto label_7f79ec;
        }
    }
    ctx->pc = 0x7F79D0u;
label_7f79d0:
    // 0x7f79d0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7f79d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7f79d4: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7f79d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7f79d8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7f79d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7f79dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7f79dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7f79e0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7f79e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x7f79e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7f79e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f79e8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7f79e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_7f79ec:
    // 0x7f79ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7F79ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F79F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F79ECu;
        // 0x7f79f0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F79ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F79F4u;
    // 0x7f79f4: 0x0  nop
    ctx->pc = 0x7f79f4u;
    // NOP
    // 0x7f79f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7f79f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f79fc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F79FCu;
    {
        const bool branch_taken_0x7f79fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f79fc) {
            ctx->pc = 0x7F7A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F79FCu;
            // 0x7f7a00: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7A0Cu;
            goto label_7f7a0c;
        }
    }
    ctx->pc = 0x7F7A04u;
    // 0x7f7a04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7A04u;
    {
        const bool branch_taken_0x7f7a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7A04u;
        // 0x7f7a08: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7a04) {
            ctx->pc = 0x7F7A1Cu;
            goto label_7f7a1c;
        }
    }
    ctx->pc = 0x7F7A0Cu;
label_7f7a0c:
    // 0x7f7a0c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x7f7a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7f7a10: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7f7a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7f7a14: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x7f7a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x7f7a18: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x7f7a18u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_7f7a1c:
    // 0x7f7a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7A1Cu;
        // 0x7f7a20: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7A24u;
    // 0x7f7a24: 0x0  nop
    ctx->pc = 0x7f7a24u;
    // NOP
    // 0x7f7a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f7a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f7a2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f7a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f7a30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f7a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f7a34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f7a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7a38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f7a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f7a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f7a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7a44: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7f7a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f7a48: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F7A48u;
    {
        const bool branch_taken_0x7f7a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7A48u;
        // 0x7f7a4c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7a48) {
            ctx->pc = 0x7F7A8Cu;
            goto label_7f7a8c;
        }
    }
    ctx->pc = 0x7F7A50u;
    // 0x7f7a50: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7f7a50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f7a54: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7f7a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f7a58: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x7f7a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x7f7a5c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7a60: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F7A60u;
    {
        const bool branch_taken_0x7f7a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7A60u;
        // 0x7f7a64: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7a60) {
            ctx->pc = 0x7F7A90u;
            goto label_7f7a90;
        }
    }
    ctx->pc = 0x7F7A68u;
    // 0x7f7a68: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7f7a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7f7a6c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F7A6Cu;
    SET_GPR_U32(ctx, 31, 0x7F7A74u);
    ctx->pc = 0x7F7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7A6Cu;
    // 0x7f7a70: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F7A6Cu, 0x7F7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7A74u;
label_7f7a74:
    // 0x7f7a74: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x7f7a74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x7f7a78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7a7c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7f7a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f7a80: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7f7a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7f7a84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7A84u;
    {
        const bool branch_taken_0x7f7a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7A84u;
        // 0x7f7a88: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7a84) {
            ctx->pc = 0x7F7A90u;
            goto label_7f7a90;
        }
    }
    ctx->pc = 0x7F7A8Cu;
label_7f7a8c:
    // 0x7f7a8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f7a90:
    // 0x7f7a90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f7a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7a94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f7a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7a98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f7a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7AA0u;
        // 0x7f7aa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7AA8u;
    // 0x7f7aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f7aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f7aac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f7aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f7ab0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f7ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f7ab4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f7ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ab8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f7ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f7abc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7f7abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7ac4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f7ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ac8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7f7ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f7acc: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F7ACCu;
    {
        const bool branch_taken_0x7f7acc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7ACCu;
        // 0x7f7ad0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7acc) {
            ctx->pc = 0x7F7B10u;
            goto label_7f7b10;
        }
    }
    ctx->pc = 0x7F7AD4u;
    // 0x7f7ad4: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7f7ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f7ad8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7f7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f7adc: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x7f7adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x7f7ae0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7ae4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F7AE4u;
    {
        const bool branch_taken_0x7f7ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7AE4u;
        // 0x7f7ae8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7ae4) {
            ctx->pc = 0x7F7B14u;
            goto label_7f7b14;
        }
    }
    ctx->pc = 0x7F7AECu;
    // 0x7f7aec: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x7f7aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7f7af0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F7AF0u;
    SET_GPR_U32(ctx, 31, 0x7F7AF8u);
    ctx->pc = 0x7F7AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7AF0u;
    // 0x7f7af4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F7AF0u, 0x7F7AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7AF8u;
label_7f7af8:
    // 0x7f7af8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x7f7af8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x7f7afc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7b00: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7f7b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f7b04: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7f7b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7f7b08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7B08u;
    {
        const bool branch_taken_0x7f7b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7B08u;
        // 0x7f7b0c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7b08) {
            ctx->pc = 0x7F7B14u;
            goto label_7f7b14;
        }
    }
    ctx->pc = 0x7F7B10u;
label_7f7b10:
    // 0x7f7b10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f7b14:
    // 0x7f7b14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f7b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7b18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f7b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7b1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f7b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7b24: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7B24u;
        // 0x7f7b28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7B2Cu;
    // 0x7f7b2c: 0x0  nop
    ctx->pc = 0x7f7b2cu;
    // NOP
    // 0x7f7b30: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7f7b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f7b34: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7B34u;
    {
        const bool branch_taken_0x7f7b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f7b34) {
            ctx->pc = 0x7F7B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7B34u;
            // 0x7f7b38: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7B44u;
            goto label_7f7b44;
        }
    }
    ctx->pc = 0x7F7B3Cu;
label_7f7b3c:
    // 0x7f7b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7B3Cu;
        // 0x7f7b40: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7B44u;
label_7f7b44:
    // 0x7f7b44: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7f7b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f7b48: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7f7b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7f7b4c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7b50: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7F7B50u;
    {
        const bool branch_taken_0x7f7b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f7b50) {
            ctx->pc = 0x7F7B3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f7b3c;
        }
    }
    ctx->pc = 0x7F7B58u;
    // 0x7f7b58: 0x460fff8  bltz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7F7B58u;
    {
        const bool branch_taken_0x7f7b58 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7F7B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7B58u;
        // 0x7f7b5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7b58) {
            ctx->pc = 0x7F7B3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f7b3c;
        }
    }
    ctx->pc = 0x7F7B60u;
    // 0x7f7b60: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7B60u;
        // 0x7f7b64: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7B68u;
    // 0x7f7b68: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7B68u;
        // 0x7f7b6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7B70u;
    // 0x7f7b70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7f7b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7f7b74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7f7b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7f7b78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7f7b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7f7b7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f7b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7b80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7f7b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7f7b84: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f7b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7b88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7f7b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7f7b8c: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x7f7b8cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7f7b90: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7f7b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7f7b94: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7f7b94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7b98: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7f7b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7f7b9c: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x7f7b9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ba0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7BA0u;
    {
        const bool branch_taken_0x7f7ba0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7BA0u;
        // 0x7f7ba4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7ba0) {
            ctx->pc = 0x7F7BB0u;
            goto label_7f7bb0;
        }
    }
    ctx->pc = 0x7F7BA8u;
    // 0x7f7ba8: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7BA8u;
    {
        const bool branch_taken_0x7f7ba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f7ba8) {
            ctx->pc = 0x7F7BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7BA8u;
            // 0x7f7bac: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7BB8u;
            goto label_7f7bb8;
        }
    }
    ctx->pc = 0x7F7BB0u;
label_7f7bb0:
    // 0x7f7bb0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7F7BB0u;
    {
        const bool branch_taken_0x7f7bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7BB0u;
        // 0x7f7bb4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7bb0) {
            ctx->pc = 0x7F7C04u;
            goto label_7f7c04;
        }
    }
    ctx->pc = 0x7F7BB8u;
label_7f7bb8:
    // 0x7f7bb8: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7F7BB8u;
    SET_GPR_U32(ctx, 31, 0x7F7BC0u);
    ctx->pc = 0x7F7BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7BB8u;
    // 0x7f7bbc: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7F7BB8u, 0x7F7BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7BC0u;
label_7f7bc0:
    // 0x7f7bc0: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7F7BC0u;
    SET_GPR_U32(ctx, 31, 0x7F7BC8u);
    ctx->pc = 0x7F7BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7BC0u;
    // 0x7f7bc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7F7BC0u, 0x7F7BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7BC8u;
label_7f7bc8:
    // 0x7f7bc8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7F7BC8u;
    {
        const bool branch_taken_0x7f7bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f7bc8) {
            ctx->pc = 0x7F7BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7BC8u;
            // 0x7f7bcc: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7C04u;
            goto label_7f7c04;
        }
    }
    ctx->pc = 0x7F7BD0u;
    // 0x7f7bd0: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7BD0u;
    {
        const bool branch_taken_0x7f7bd0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f7bd0) {
            ctx->pc = 0x7F7BE0u;
            goto label_7f7be0;
        }
    }
    ctx->pc = 0x7F7BD8u;
    // 0x7f7bd8: 0x1654000a  bne         $s2, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x7F7BD8u;
    {
        const bool branch_taken_0x7f7bd8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x7F7BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7BD8u;
        // 0x7f7bdc: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7bd8) {
            ctx->pc = 0x7F7C04u;
            goto label_7f7c04;
        }
    }
    ctx->pc = 0x7F7BE0u;
label_7f7be0:
    // 0x7f7be0: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x7f7be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7f7be4: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x7f7be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7f7be8: 0xb2a20007  sdl         $v0, 0x7($s5)
    ctx->pc = 0x7f7be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f7bec: 0xb6a20000  sdr         $v0, 0x0($s5)
    ctx->pc = 0x7f7becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f7bf0: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x7f7bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x7f7bf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7bf8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x7f7bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x7f7bfc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7f7bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x7f7c00: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x7f7c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_7f7c04:
    // 0x7f7c04: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7f7c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f7c08: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7f7c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f7c0c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7f7c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f7c10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7f7c10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7c14: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7f7c14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7c18: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7f7c18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7c20: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C20u;
        // 0x7f7c24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7C28u;
    // 0x7f7c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f7c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f7c2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f7c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f7c30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f7c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f7c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7c38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f7c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f7c3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7f7c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7c40: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7C40u;
    {
        const bool branch_taken_0x7f7c40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C40u;
        // 0x7f7c44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7c40) {
            ctx->pc = 0x7F7C50u;
            goto label_7f7c50;
        }
    }
    ctx->pc = 0x7F7C48u;
    // 0x7f7c48: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7F7C48u;
    {
        const bool branch_taken_0x7f7c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C48u;
        // 0x7f7c4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7c48) {
            ctx->pc = 0x7F7CFCu;
            goto label_7f7cfc;
        }
    }
    ctx->pc = 0x7F7C50u;
label_7f7c50:
    // 0x7f7c50: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7f7c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f7c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7c58: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7F7C58u;
    {
        const bool branch_taken_0x7f7c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C58u;
        // 0x7f7c5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7c58) {
            ctx->pc = 0x7F7CB0u;
            goto label_7f7cb0;
        }
    }
    ctx->pc = 0x7F7C60u;
    // 0x7f7c60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7c64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7f7c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7c68: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7F7C68u;
    SET_GPR_U32(ctx, 31, 0x7F7C70u);
    ctx->pc = 0x7F7C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7C68u;
    // 0x7f7c6c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7F7C68u, 0x7F7C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7C70u;
label_7f7c70:
    // 0x7f7c70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7c74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f7c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7c78: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7F7C78u;
    SET_GPR_U32(ctx, 31, 0x7F7C80u);
    ctx->pc = 0x7F7C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7C78u;
    // 0x7f7c7c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7F7C78u, 0x7F7C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7C80u;
label_7f7c80:
    // 0x7f7c80: 0x93832038  lbu         $v1, 0x2038($gp)
    ctx->pc = 0x7f7c80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8248)));
    // 0x7f7c84: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7F7C84u;
    {
        const bool branch_taken_0x7f7c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C84u;
        // 0x7f7c88: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7c84) {
            ctx->pc = 0x7F7CF4u;
            goto label_7f7cf4;
        }
    }
    ctx->pc = 0x7F7C8Cu;
    // 0x7f7c8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7c90: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7F7C90u;
    SET_GPR_U32(ctx, 31, 0x7F7C98u);
    ctx->pc = 0x7F7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7C90u;
    // 0x7f7c94: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7F7C90u, 0x7F7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7C98u;
label_7f7c98:
    // 0x7f7c98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f7c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7c9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7f7c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ca0: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7F7CA0u;
    SET_GPR_U32(ctx, 31, 0x7F7CA8u);
    ctx->pc = 0x7F7CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7CA0u;
    // 0x7f7ca4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7F7CA0u, 0x7F7CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7CA8u;
label_7f7ca8:
    // 0x7f7ca8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7F7CA8u;
    {
        const bool branch_taken_0x7f7ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7CA8u;
        // 0x7f7cac: 0xa3802038  sb          $zero, 0x2038($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8248), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7ca8) {
            ctx->pc = 0x7F7CF0u;
            goto label_7f7cf0;
        }
    }
    ctx->pc = 0x7F7CB0u;
label_7f7cb0:
    // 0x7f7cb0: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F7CB0u;
    {
        const bool branch_taken_0x7f7cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7CB0u;
        // 0x7f7cb4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7cb0) {
            ctx->pc = 0x7F7CF4u;
            goto label_7f7cf4;
        }
    }
    ctx->pc = 0x7F7CB8u;
    // 0x7f7cb8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x7f7cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f7cbc: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x7F7CBCu;
    {
        const bool branch_taken_0x7f7cbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7CBCu;
        // 0x7f7cc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7cbc) {
            ctx->pc = 0x7F7CF8u;
            goto label_7f7cf8;
        }
    }
    ctx->pc = 0x7F7CC4u;
    // 0x7f7cc4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7cc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7f7cc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ccc: 0xc1f5da6  jal         func_7D7698
    ctx->pc = 0x7F7CCCu;
    SET_GPR_U32(ctx, 31, 0x7F7CD4u);
    ctx->pc = 0x7F7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7CCCu;
    // 0x7f7cd0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7698u, 0x7F7CCCu, 0x7F7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7CD4u;
label_7f7cd4:
    // 0x7f7cd4: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7f7cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7f7cd8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7f7cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f7cdc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x7f7cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7ce0: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x7f7ce0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x7f7ce4: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7F7CE4u;
    SET_GPR_U32(ctx, 31, 0x7F7CECu);
    ctx->pc = 0x7F7CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7CE4u;
    // 0x7f7ce8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7F7CE4u, 0x7F7CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7CECu;
label_7f7cec:
    // 0x7f7cec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7f7cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_7f7cf0:
    // 0x7f7cf0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7f7cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f7cf4:
    // 0x7f7cf4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7f7cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7f7cf8:
    // 0x7f7cf8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x7f7cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_7f7cfc:
    // 0x7f7cfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f7cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7d00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f7d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7d04: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f7d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D0Cu;
        // 0x7f7d10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7D14u;
    // 0x7f7d14: 0x0  nop
    ctx->pc = 0x7f7d14u;
    // NOP
    // 0x7f7d18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f7d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f7d1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f7d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f7d20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f7d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f7d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7d28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f7d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f7d2c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7f7d2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7d30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f7d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f7d34: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7f7d34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7d3c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7D3Cu;
    {
        const bool branch_taken_0x7f7d3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D3Cu;
        // 0x7f7d40: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d3c) {
            ctx->pc = 0x7F7D48u;
            goto label_7f7d48;
        }
    }
    ctx->pc = 0x7F7D44u;
    // 0x7f7d44: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7f7d44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_7f7d48:
    // 0x7f7d48: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7F7D48u;
    {
        const bool branch_taken_0x7f7d48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D48u;
        // 0x7f7d4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d48) {
            ctx->pc = 0x7F7DDCu;
            goto label_7f7ddc;
        }
    }
    ctx->pc = 0x7F7D50u;
    // 0x7f7d50: 0x52600023  beql        $s3, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x7F7D50u;
    {
        const bool branch_taken_0x7f7d50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f7d50) {
            ctx->pc = 0x7F7D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7D50u;
            // 0x7f7d54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7DE0u;
            goto label_7f7de0;
        }
    }
    ctx->pc = 0x7F7D58u;
    // 0x7f7d58: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7f7d5c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7D5Cu;
    {
        const bool branch_taken_0x7f7d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D5Cu;
        // 0x7f7d60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d5c) {
            ctx->pc = 0x7F7D74u;
            goto label_7f7d74;
        }
    }
    ctx->pc = 0x7F7D64u;
    // 0x7f7d64: 0xc1fdfe6  jal         func_7F7F98
    ctx->pc = 0x7F7D64u;
    SET_GPR_U32(ctx, 31, 0x7F7D6Cu);
    ctx->pc = 0x7F7D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7D64u;
    // 0x7f7d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7F98u, 0x7F7D64u, 0x7F7D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7D6Cu;
label_7f7d6c:
    // 0x7f7d6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7F7D6Cu;
    {
        const bool branch_taken_0x7f7d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D6Cu;
        // 0x7f7d70: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d6c) {
            ctx->pc = 0x7F7D88u;
            goto label_7f7d88;
        }
    }
    ctx->pc = 0x7F7D74u;
label_7f7d74:
    // 0x7f7d74: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F7D74u;
    {
        const bool branch_taken_0x7f7d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f7d74) {
            ctx->pc = 0x7F7D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7D74u;
            // 0x7f7d78: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7D88u;
            goto label_7f7d88;
        }
    }
    ctx->pc = 0x7F7D7Cu;
    // 0x7f7d7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7d80: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7f7d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7f7d84: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7f7d88:
    // 0x7f7d88: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7d8c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7D8Cu;
    {
        const bool branch_taken_0x7f7d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f7d8c) {
            ctx->pc = 0x7F7D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7D8Cu;
            // 0x7f7d90: 0x8e070014  lw          $a3, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7D9Cu;
            goto label_7f7d9c;
        }
    }
    ctx->pc = 0x7F7D94u;
    // 0x7f7d94: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7F7D94u;
    {
        const bool branch_taken_0x7f7d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D94u;
        // 0x7f7d98: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d94) {
            ctx->pc = 0x7F7DDCu;
            goto label_7f7ddc;
        }
    }
    ctx->pc = 0x7F7D9Cu;
label_7f7d9c:
    // 0x7f7d9c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7da0: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x7f7da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x7f7da4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7da8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F7DA8u;
    {
        const bool branch_taken_0x7f7da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7DA8u;
        // 0x7f7dac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7da8) {
            ctx->pc = 0x7F7DDCu;
            goto label_7f7ddc;
        }
    }
    ctx->pc = 0x7F7DB0u;
    // 0x7f7db0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7f7db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f7db4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7f7db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7db8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7f7db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7dbc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F7DBCu;
    SET_GPR_U32(ctx, 31, 0x7F7DC4u);
    ctx->pc = 0x7F7DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7DBCu;
    // 0x7f7dc0: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F7DBCu, 0x7F7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7DC4u;
label_7f7dc4:
    // 0x7f7dc4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7f7dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7f7dc8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7f7dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7f7dcc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7DCCu;
    {
        const bool branch_taken_0x7f7dcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7DCCu;
        // 0x7f7dd0: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7dcc) {
            ctx->pc = 0x7F7DD8u;
            goto label_7f7dd8;
        }
    }
    ctx->pc = 0x7F7DD4u;
    // 0x7f7dd4: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x7f7dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_7f7dd8:
    // 0x7f7dd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f7ddc:
    // 0x7f7ddc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f7ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f7de0:
    // 0x7f7de0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f7de0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7de4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f7de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7de8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f7de8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7df0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7DF0u;
        // 0x7f7df4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7DF8u;
    // 0x7f7df8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f7df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f7dfc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f7dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f7e00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f7e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f7e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f7e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f7e0c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7f7e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f7e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f7e14: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7f7e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7e1c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7E1Cu;
    {
        const bool branch_taken_0x7f7e1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E1Cu;
        // 0x7f7e20: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e1c) {
            ctx->pc = 0x7F7E28u;
            goto label_7f7e28;
        }
    }
    ctx->pc = 0x7F7E24u;
    // 0x7f7e24: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7f7e24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_7f7e28:
    // 0x7f7e28: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7F7E28u;
    {
        const bool branch_taken_0x7f7e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E28u;
        // 0x7f7e2c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e28) {
            ctx->pc = 0x7F7EBCu;
            goto label_7f7ebc;
        }
    }
    ctx->pc = 0x7F7E30u;
    // 0x7f7e30: 0x52600023  beql        $s3, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x7F7E30u;
    {
        const bool branch_taken_0x7f7e30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f7e30) {
            ctx->pc = 0x7F7E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7E30u;
            // 0x7f7e34: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7EC0u;
            goto label_7f7ec0;
        }
    }
    ctx->pc = 0x7F7E38u;
    // 0x7f7e38: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7f7e3c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7E3Cu;
    {
        const bool branch_taken_0x7f7e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E3Cu;
        // 0x7f7e40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e3c) {
            ctx->pc = 0x7F7E54u;
            goto label_7f7e54;
        }
    }
    ctx->pc = 0x7F7E44u;
    // 0x7f7e44: 0xc1fdfc0  jal         func_7F7F00
    ctx->pc = 0x7F7E44u;
    SET_GPR_U32(ctx, 31, 0x7F7E4Cu);
    ctx->pc = 0x7F7E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7E44u;
    // 0x7f7e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7F00u, 0x7F7E44u, 0x7F7E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7E4Cu;
label_7f7e4c:
    // 0x7f7e4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7F7E4Cu;
    {
        const bool branch_taken_0x7f7e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E4Cu;
        // 0x7f7e50: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e4c) {
            ctx->pc = 0x7F7E68u;
            goto label_7f7e68;
        }
    }
    ctx->pc = 0x7F7E54u;
label_7f7e54:
    // 0x7f7e54: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F7E54u;
    {
        const bool branch_taken_0x7f7e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f7e54) {
            ctx->pc = 0x7F7E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7E54u;
            // 0x7f7e58: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7E68u;
            goto label_7f7e68;
        }
    }
    ctx->pc = 0x7F7E5Cu;
    // 0x7f7e5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7e60: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7f7e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7f7e64: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7f7e68:
    // 0x7f7e68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7e6c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7E6Cu;
    {
        const bool branch_taken_0x7f7e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f7e6c) {
            ctx->pc = 0x7F7E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7E6Cu;
            // 0x7f7e70: 0x8e070014  lw          $a3, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7E7Cu;
            goto label_7f7e7c;
        }
    }
    ctx->pc = 0x7F7E74u;
    // 0x7f7e74: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7F7E74u;
    {
        const bool branch_taken_0x7f7e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E74u;
        // 0x7f7e78: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e74) {
            ctx->pc = 0x7F7EBCu;
            goto label_7f7ebc;
        }
    }
    ctx->pc = 0x7F7E7Cu;
label_7f7e7c:
    // 0x7f7e7c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7e80: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x7f7e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x7f7e84: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7e88: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F7E88u;
    {
        const bool branch_taken_0x7f7e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E88u;
        // 0x7f7e8c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e88) {
            ctx->pc = 0x7F7EBCu;
            goto label_7f7ebc;
        }
    }
    ctx->pc = 0x7F7E90u;
    // 0x7f7e90: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7f7e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f7e94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f7e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7f7e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e9c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F7E9Cu;
    SET_GPR_U32(ctx, 31, 0x7F7EA4u);
    ctx->pc = 0x7F7EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7E9Cu;
    // 0x7f7ea0: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F7E9Cu, 0x7F7EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7EA4u;
label_7f7ea4:
    // 0x7f7ea4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7f7ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7f7ea8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7f7ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7f7eac: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7EACu;
    {
        const bool branch_taken_0x7f7eac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7EACu;
        // 0x7f7eb0: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7eac) {
            ctx->pc = 0x7F7EB8u;
            goto label_7f7eb8;
        }
    }
    ctx->pc = 0x7F7EB4u;
    // 0x7f7eb4: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x7f7eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_7f7eb8:
    // 0x7f7eb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f7ebc:
    // 0x7f7ebc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f7ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f7ec0:
    // 0x7f7ec0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f7ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7ec4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f7ec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7ec8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f7ec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7ED0u;
        // 0x7f7ed4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7ED8u;
    // 0x7f7ed8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7ED8u;
    {
        const bool branch_taken_0x7f7ed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7ED8u;
        // 0x7f7edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7ed8) {
            ctx->pc = 0x7F7EF0u;
            goto label_7f7ef0;
        }
    }
    ctx->pc = 0x7F7EE0u;
    // 0x7f7ee0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x7f7ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7f7ee4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7f7ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7f7ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7EE8u;
        // 0x7f7eec: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7EF0u;
label_7f7ef0:
    // 0x7f7ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7EF0u;
        // 0x7f7ef4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7EF8u;
    // 0x7f7ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7EF8u;
        // 0x7f7efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7F00u;
}
