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

// Function: sub_00557158
// Address: 0x557158 - 0x557250
void sub_00557158_0x557158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557158_0x557158");
#endif

    switch (ctx->pc) {
        case 0x55718cu: goto label_55718c;
        case 0x557194u: goto label_557194;
        case 0x5571a8u: goto label_5571a8;
        case 0x5571c8u: goto label_5571c8;
        case 0x5571dcu: goto label_5571dc;
        case 0x5571ecu: goto label_5571ec;
        case 0x557210u: goto label_557210;
        default: break;
    }

    ctx->pc = 0x557158u;

    // 0x557158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x557158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55715c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x55715cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x557160: 0xaf848fb8  sw          $a0, -0x7048($gp)
    ctx->pc = 0x557160u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938552), GPR_U32(ctx, 4));
    // 0x557164: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x557164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x557168: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x557168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55716c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x55716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x557170: 0x2451c678  addiu       $s1, $v0, -0x3988
    ctx->pc = 0x557170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x557174: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x557174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x557178: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x557178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55717c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x55717cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x557180: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x557180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x557184: 0xc156216  jal         func_558858
    ctx->pc = 0x557184u;
    SET_GPR_U32(ctx, 31, 0x55718Cu);
    ctx->pc = 0x557188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557184u;
    // 0x557188: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558858u, 0x557184u, 0x55718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55718Cu;
label_55718c:
    // 0x55718c: 0xc15555a  jal         func_555568
    ctx->pc = 0x55718Cu;
    SET_GPR_U32(ctx, 31, 0x557194u);
    ctx->pc = 0x557190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55718Cu;
    // 0x557190: 0xa2200769  sb          $zero, 0x769($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1897), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555568u, 0x55718Cu, 0x557194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557194u;
label_557194:
    // 0x557194: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x557194u;
    {
        const bool branch_taken_0x557194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x557194) {
            ctx->pc = 0x5571ACu;
            goto label_5571ac;
        }
    }
    ctx->pc = 0x55719Cu;
    // 0x55719c: 0x8e240754  lw          $a0, 0x754($s1)
    ctx->pc = 0x55719cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1876)));
    // 0x5571a0: 0xc155998  jal         func_556660
    ctx->pc = 0x5571A0u;
    SET_GPR_U32(ctx, 31, 0x5571A8u);
    ctx->pc = 0x5571A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5571A0u;
    // 0x5571a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556660u, 0x5571A0u, 0x5571A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5571A8u;
label_5571a8:
    // 0x5571a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5571a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5571ac:
    // 0x5571ac: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5571ACu;
    {
        const bool branch_taken_0x5571ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5571B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5571ACu;
        // 0x5571b0: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5571ac) {
            ctx->pc = 0x557230u;
            goto label_557230;
        }
    }
    ctx->pc = 0x5571B4u;
    // 0x5571b4: 0x92220769  lbu         $v0, 0x769($s1)
    ctx->pc = 0x5571b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1897)));
    // 0x5571b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5571B8u;
    {
        const bool branch_taken_0x5571b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5571b8) {
            ctx->pc = 0x5571CCu;
            goto label_5571cc;
        }
    }
    ctx->pc = 0x5571C0u;
    // 0x5571c0: 0xc155fb4  jal         func_557ED0
    ctx->pc = 0x5571C0u;
    SET_GPR_U32(ctx, 31, 0x5571C8u);
    ctx->pc = 0x5571C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5571C0u;
    // 0x5571c4: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557ED0u, 0x5571C0u, 0x5571C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5571C8u;
label_5571c8:
    // 0x5571c8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5571c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5571cc:
    // 0x5571cc: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5571CCu;
    {
        const bool branch_taken_0x5571cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5571D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5571CCu;
        // 0x5571d0: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5571cc) {
            ctx->pc = 0x557230u;
            goto label_557230;
        }
    }
    ctx->pc = 0x5571D4u;
    // 0x5571d4: 0xc1559e0  jal         func_556780
    ctx->pc = 0x5571D4u;
    SET_GPR_U32(ctx, 31, 0x5571DCu);
    ctx->pc = 0x5571D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5571D4u;
    // 0x5571d8: 0x8e240754  lw          $a0, 0x754($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556780u, 0x5571D4u, 0x5571DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5571DCu;
label_5571dc:
    // 0x5571dc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5571DCu;
    {
        const bool branch_taken_0x5571dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5571E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5571DCu;
        // 0x5571e0: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5571dc) {
            ctx->pc = 0x55722Cu;
            goto label_55722c;
        }
    }
    ctx->pc = 0x5571E4u;
    // 0x5571e4: 0xc156212  jal         func_558848
    ctx->pc = 0x5571E4u;
    SET_GPR_U32(ctx, 31, 0x5571ECu);
    ctx->pc = 0x5571E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5571E4u;
    // 0x5571e8: 0x8f909e80  lw          $s0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558848u, 0x5571E4u, 0x5571ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5571ECu;
label_5571ec:
    // 0x5571ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5571ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5571f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5571F0u;
    {
        const bool branch_taken_0x5571f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5571F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5571F0u;
        // 0x5571f4: 0xa2230766  sb          $v1, 0x766($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1894), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5571f0) {
            ctx->pc = 0x557204u;
            goto label_557204;
        }
    }
    ctx->pc = 0x5571F8u;
    // 0x5571f8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x5571f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5571fc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5571FCu;
    {
        const bool branch_taken_0x5571fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5571fc) {
            ctx->pc = 0x557200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5571FCu;
            // 0x557200: 0xa223075a  sb          $v1, 0x75A($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1882), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x557234u;
            goto label_557234;
        }
    }
    ctx->pc = 0x557204u;
label_557204:
    // 0x557204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x557204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557208: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x557208u;
    SET_GPR_U32(ctx, 31, 0x557210u);
    ctx->pc = 0x55720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557208u;
    // 0x55720c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x557208u, 0x557210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557210u;
label_557210:
    // 0x557210: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x557210u;
    {
        const bool branch_taken_0x557210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557210u;
        // 0x557214: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557210) {
            ctx->pc = 0x557220u;
            goto label_557220;
        }
    }
    ctx->pc = 0x557218u;
    // 0x557218: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x557218u;
    {
        const bool branch_taken_0x557218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557218u;
        // 0x55721c: 0xa222075a  sb          $v0, 0x75A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1882), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557218) {
            ctx->pc = 0x557234u;
            goto label_557234;
        }
    }
    ctx->pc = 0x557220u;
label_557220:
    // 0x557220: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x557220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x557224: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x557224u;
    {
        const bool branch_taken_0x557224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557224u;
        // 0x557228: 0xa222075a  sb          $v0, 0x75A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1882), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557224) {
            ctx->pc = 0x557234u;
            goto label_557234;
        }
    }
    ctx->pc = 0x55722Cu;
label_55722c:
    // 0x55722c: 0x2642c678  addiu       $v0, $s2, -0x3988
    ctx->pc = 0x55722cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_557230:
    // 0x557230: 0xa040075a  sb          $zero, 0x75A($v0)
    ctx->pc = 0x557230u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1882), (uint8_t)GPR_U32(ctx, 0));
label_557234:
    // 0x557234: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x557234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x557238: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x557238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55723c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x55723cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x557240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x557240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x557244: 0x3e00008  jr          $ra
    ctx->pc = 0x557244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557244u;
        // 0x557248: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55724Cu;
    // 0x55724c: 0x0  nop
    ctx->pc = 0x55724cu;
    // NOP
}
