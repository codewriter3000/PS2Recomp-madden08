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

// Function: sub_007841A0
// Address: 0x7841a0 - 0x784280
void sub_007841A0_0x7841a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007841A0_0x7841a0");
#endif

    switch (ctx->pc) {
        case 0x7841a0u: goto label_7841a0;
        case 0x7841a4u: goto label_7841a4;
        case 0x7841a8u: goto label_7841a8;
        case 0x7841acu: goto label_7841ac;
        case 0x7841b0u: goto label_7841b0;
        case 0x7841b4u: goto label_7841b4;
        case 0x7841b8u: goto label_7841b8;
        case 0x7841bcu: goto label_7841bc;
        case 0x7841c0u: goto label_7841c0;
        case 0x7841c4u: goto label_7841c4;
        case 0x7841c8u: goto label_7841c8;
        case 0x7841ccu: goto label_7841cc;
        case 0x7841d0u: goto label_7841d0;
        case 0x7841d4u: goto label_7841d4;
        case 0x7841d8u: goto label_7841d8;
        case 0x7841dcu: goto label_7841dc;
        case 0x7841e0u: goto label_7841e0;
        case 0x7841e4u: goto label_7841e4;
        case 0x7841e8u: goto label_7841e8;
        case 0x7841ecu: goto label_7841ec;
        case 0x7841f0u: goto label_7841f0;
        case 0x7841f4u: goto label_7841f4;
        case 0x7841f8u: goto label_7841f8;
        case 0x7841fcu: goto label_7841fc;
        case 0x784200u: goto label_784200;
        case 0x784204u: goto label_784204;
        case 0x784208u: goto label_784208;
        case 0x78420cu: goto label_78420c;
        case 0x784210u: goto label_784210;
        case 0x784214u: goto label_784214;
        case 0x784218u: goto label_784218;
        case 0x78421cu: goto label_78421c;
        case 0x784220u: goto label_784220;
        case 0x784224u: goto label_784224;
        case 0x784228u: goto label_784228;
        case 0x78422cu: goto label_78422c;
        case 0x784230u: goto label_784230;
        case 0x784234u: goto label_784234;
        case 0x784238u: goto label_784238;
        case 0x78423cu: goto label_78423c;
        case 0x784240u: goto label_784240;
        case 0x784244u: goto label_784244;
        case 0x784248u: goto label_784248;
        case 0x78424cu: goto label_78424c;
        case 0x784250u: goto label_784250;
        case 0x784254u: goto label_784254;
        case 0x784258u: goto label_784258;
        case 0x78425cu: goto label_78425c;
        case 0x784260u: goto label_784260;
        case 0x784264u: goto label_784264;
        case 0x784268u: goto label_784268;
        case 0x78426cu: goto label_78426c;
        case 0x784270u: goto label_784270;
        case 0x784274u: goto label_784274;
        case 0x784278u: goto label_784278;
        case 0x78427cu: goto label_78427c;
        default: break;
    }

    ctx->pc = 0x7841a0u;

label_7841a0:
    // 0x7841a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7841a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7841a4:
    // 0x7841a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7841a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7841a8:
    // 0x7841a8: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x7841a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_7841ac:
    // 0x7841ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7841acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7841b0:
    // 0x7841b0: 0x40f809  jalr        $v0
label_7841b4:
    if (ctx->pc == 0x7841B4u) {
        ctx->pc = 0x7841B8u;
        goto label_7841b8;
    }
    ctx->pc = 0x7841B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7841B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7841B0u, 0x7841B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7841B8u;
label_7841b8:
    // 0x7841b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7841b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7841bc:
    // 0x7841bc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7841bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_7841c0:
    // 0x7841c0: 0x3e00008  jr          $ra
label_7841c4:
    if (ctx->pc == 0x7841C4u) {
        ctx->pc = 0x7841C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841C0u;
        // 0x7841c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7841C8u;
        goto label_7841c8;
    }
    ctx->pc = 0x7841C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7841C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841C0u;
        // 0x7841c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7841C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7841C8u;
label_7841c8:
    // 0x7841c8: 0x3c020078  lui         $v0, 0x78
    ctx->pc = 0x7841c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
label_7841cc:
    // 0x7841cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7841ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7841d0:
    // 0x7841d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7841d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7841d4:
    // 0x7841d4: 0x244241f0  addiu       $v0, $v0, 0x41F0
    ctx->pc = 0x7841d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16880));
label_7841d8:
    // 0x7841d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7841d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7841dc:
    // 0x7841dc: 0x40f809  jalr        $v0
label_7841e0:
    if (ctx->pc == 0x7841E0u) {
        ctx->pc = 0x7841E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841DCu;
        // 0x7841e0: 0xac62a510  sw          $v0, -0x5AF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944016), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7841E4u;
        goto label_7841e4;
    }
    ctx->pc = 0x7841DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7841E4u);
        ctx->pc = 0x7841E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841DCu;
        // 0x7841e0: 0xac62a510  sw          $v0, -0x5AF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944016), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7841DCu, 0x7841E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7841E4u;
label_7841e4:
    // 0x7841e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7841e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7841e8:
    // 0x7841e8: 0x3e00008  jr          $ra
label_7841ec:
    if (ctx->pc == 0x7841ECu) {
        ctx->pc = 0x7841ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841E8u;
        // 0x7841ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7841F0u;
        goto label_7841f0;
    }
    ctx->pc = 0x7841E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7841ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841E8u;
        // 0x7841ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7841E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7841F0u;
label_7841f0:
    // 0x7841f0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7841f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_7841f4:
    // 0x7841f4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7841f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7841f8:
    // 0x7841f8: 0x8c624c58  lw          $v0, 0x4C58($v1)
    ctx->pc = 0x7841f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 19544)));
label_7841fc:
    // 0x7841fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7841fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_784200:
    // 0x784200: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x784200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_784204:
    // 0x784204: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_784208:
    if (ctx->pc == 0x784208u) {
        ctx->pc = 0x784208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784204u;
        // 0x784208: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78420Cu;
        goto label_78420c;
    }
    ctx->pc = 0x784204u;
    {
        const bool branch_taken_0x784204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784204u;
        // 0x784208: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784204) {
            ctx->pc = 0x78423Cu;
            goto label_78423c;
        }
    }
    ctx->pc = 0x78420Cu;
label_78420c:
    // 0x78420c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x78420cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_784210:
    // 0x784210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x784210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_784214:
    // 0x784214: 0x26304c48  addiu       $s0, $s1, 0x4C48
    ctx->pc = 0x784214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 19528));
label_784218:
    // 0x784218: 0xac624c58  sw          $v0, 0x4C58($v1)
    ctx->pc = 0x784218u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 19544), GPR_U32(ctx, 2));
label_78421c:
    // 0x78421c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78421cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_784220:
    // 0x784220: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x784220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_784224:
    // 0x784224: 0xc1eb53a  jal         func_7AD4E8
label_784228:
    if (ctx->pc == 0x784228u) {
        ctx->pc = 0x784228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784224u;
        // 0x784228: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78422Cu;
        goto label_78422c;
    }
    ctx->pc = 0x784224u;
    SET_GPR_U32(ctx, 31, 0x78422Cu);
    ctx->pc = 0x784228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784224u;
    // 0x784228: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x784224u, 0x78422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78422Cu;
label_78422c:
    // 0x78422c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78422cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_784230:
    // 0x784230: 0x24634c60  addiu       $v1, $v1, 0x4C60
    ctx->pc = 0x784230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19552));
label_784234:
    // 0x784234: 0x10000002  b           . + 4 + (0x2 << 2)
label_784238:
    if (ctx->pc == 0x784238u) {
        ctx->pc = 0x784238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784234u;
        // 0x784238: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78423Cu;
        goto label_78423c;
    }
    ctx->pc = 0x784234u;
    {
        const bool branch_taken_0x784234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784234u;
        // 0x784238: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784234) {
            ctx->pc = 0x784240u;
            goto label_784240;
        }
    }
    ctx->pc = 0x78423Cu;
label_78423c:
    // 0x78423c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x78423cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_784240:
    // 0x784240: 0x26224c48  addiu       $v0, $s1, 0x4C48
    ctx->pc = 0x784240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 19528));
label_784244:
    // 0x784244: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x784244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_784248:
    // 0x784248: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x784248u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_78424c:
    // 0x78424c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78424cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_784250:
    // 0x784250: 0x3e00008  jr          $ra
label_784254:
    if (ctx->pc == 0x784254u) {
        ctx->pc = 0x784254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784250u;
        // 0x784254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784258u;
        goto label_784258;
    }
    ctx->pc = 0x784250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784250u;
        // 0x784254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784258u;
label_784258:
    // 0x784258: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x784258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_78425c:
    // 0x78425c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78425cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_784260:
    // 0x784260: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x784260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_784264:
    // 0x784264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x784264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_784268:
    // 0x784268: 0x40f809  jalr        $v0
label_78426c:
    if (ctx->pc == 0x78426Cu) {
        ctx->pc = 0x784270u;
        goto label_784270;
    }
    ctx->pc = 0x784268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784270u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784268u, 0x784270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784270u;
label_784270:
    // 0x784270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x784270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_784274:
    // 0x784274: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x784274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_784278:
    // 0x784278: 0x3e00008  jr          $ra
label_78427c:
    if (ctx->pc == 0x78427Cu) {
        ctx->pc = 0x78427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784278u;
        // 0x78427c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784280u;
        goto label_fallthrough_0x784278;
    }
    ctx->pc = 0x784278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784278u;
        // 0x78427c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x784278:
    ctx->pc = 0x784280u;
}
