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

// Function: sub_004A7778
// Address: 0x4a7778 - 0x4a7880
void sub_004A7778_0x4a7778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A7778_0x4a7778");
#endif

    switch (ctx->pc) {
        case 0x4a7794u: goto label_4a7794;
        case 0x4a77a0u: goto label_4a77a0;
        case 0x4a77c0u: goto label_4a77c0;
        case 0x4a77c8u: goto label_4a77c8;
        case 0x4a77e0u: goto label_4a77e0;
        case 0x4a7820u: goto label_4a7820;
        default: break;
    }

    ctx->pc = 0x4a7778u;

    // 0x4a7778: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a7778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a777c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a777cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a7780: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a7780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a7784: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a7784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a7788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a7788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a778c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4A778Cu;
    SET_GPR_U32(ctx, 31, 0x4A7794u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4A778Cu, 0x4A7794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7794u;
label_4a7794:
    // 0x4a7794: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a7794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a7798: 0xc147480  jal         func_51D200
    ctx->pc = 0x4A7798u;
    SET_GPR_U32(ctx, 31, 0x4A77A0u);
    ctx->pc = 0x4A779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7798u;
    // 0x4a779c: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4A7798u, 0x4A77A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A77A0u;
label_4a77a0:
    // 0x4a77a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a77a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a77a4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4a77a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4a77a8: 0x1222002d  beq         $s1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4A77A8u;
    {
        const bool branch_taken_0x4a77a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A77A8u;
        // 0x4a77ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a77a8) {
            ctx->pc = 0x4A7860u;
            goto label_4a7860;
        }
    }
    ctx->pc = 0x4A77B0u;
    // 0x4a77b0: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x4A77B0u;
    {
        const bool branch_taken_0x4a77b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A77B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A77B0u;
        // 0x4a77b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a77b0) {
            ctx->pc = 0x4A7860u;
            goto label_4a7860;
        }
    }
    ctx->pc = 0x4A77B8u;
    // 0x4a77b8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4A77B8u;
    SET_GPR_U32(ctx, 31, 0x4A77C0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4A77B8u, 0x4A77C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A77C0u;
label_4a77c0:
    // 0x4a77c0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A77C0u;
    SET_GPR_U32(ctx, 31, 0x4A77C8u);
    ctx->pc = 0x4A77C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A77C0u;
    // 0x4a77c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A77C0u, 0x4A77C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A77C8u;
label_4a77c8:
    // 0x4a77c8: 0x16020025  bne         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4A77C8u;
    {
        const bool branch_taken_0x4a77c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A77C8u;
        // 0x4a77cc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a77c8) {
            ctx->pc = 0x4A7860u;
            goto label_4a7860;
        }
    }
    ctx->pc = 0x4A77D0u;
    // 0x4a77d0: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A77D0u;
    {
        const bool branch_taken_0x4a77d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A77D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A77D0u;
        // 0x4a77d4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a77d0) {
            ctx->pc = 0x4A77F4u;
            goto label_4a77f4;
        }
    }
    ctx->pc = 0x4A77D8u;
    // 0x4a77d8: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4A77D8u;
    SET_GPR_U32(ctx, 31, 0x4A77E0u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4A77D8u, 0x4A77E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A77E0u;
label_4a77e0:
    // 0x4a77e0: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4a77e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a77e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4a77e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a77e8: 0x0  nop
    ctx->pc = 0x4a77e8u;
    // NOP
    // 0x4a77ec: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x4A77ECu;
    {
        const bool branch_taken_0x4a77ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A77ECu;
        // 0x4a77f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a77ec) {
            ctx->pc = 0x4A780Cu;
            goto label_4a780c;
        }
    }
    ctx->pc = 0x4A77F4u;
label_4a77f4:
    // 0x4a77f4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A77F4u;
    {
        const bool branch_taken_0x4a77f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A77F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A77F4u;
        // 0x4a77f8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a77f4) {
            ctx->pc = 0x4A7804u;
            goto label_4a7804;
        }
    }
    ctx->pc = 0x4A77FCu;
    // 0x4a77fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A77FCu;
    {
        const bool branch_taken_0x4a77fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A77FCu;
        // 0x4a7800: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a77fc) {
            ctx->pc = 0x4A780Cu;
            goto label_4a780c;
        }
    }
    ctx->pc = 0x4A7804u;
label_4a7804:
    // 0x4a7804: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a7804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a7808: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x4a7808u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
label_4a780c:
    // 0x4a780c: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A780Cu;
    {
        const bool branch_taken_0x4a780c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A780Cu;
        // 0x4a7810: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a780c) {
            ctx->pc = 0x4A7860u;
            goto label_4a7860;
        }
    }
    ctx->pc = 0x4A7814u;
    // 0x4a7814: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a7814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7818: 0xc184082  jal         func_610208
    ctx->pc = 0x4A7818u;
    SET_GPR_U32(ctx, 31, 0x4A7820u);
    ctx->pc = 0x4A781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7818u;
    // 0x4a781c: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4A7818u, 0x4A7820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7820u;
label_4a7820:
    // 0x4a7820: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4a7820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a7824: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4a7824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4a7828: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a7828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a782c: 0x0  nop
    ctx->pc = 0x4a782cu;
    // NOP
    // 0x4a7830: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4a7830u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a7834: 0x0  nop
    ctx->pc = 0x4a7834u;
    // NOP
    // 0x4a7838: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4A7838u;
    {
        const bool branch_taken_0x4a7838 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a7838) {
            ctx->pc = 0x4A783Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A7838u;
            // 0x4a783c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A7840u;
            goto label_4a7840;
        }
    }
    ctx->pc = 0x4A7840u;
label_4a7840:
    // 0x4a7840: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x4a7840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x4a7844: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a7844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a7848: 0x0  nop
    ctx->pc = 0x4a7848u;
    // NOP
    // 0x4a784c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4a784cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a7850: 0x0  nop
    ctx->pc = 0x4a7850u;
    // NOP
    // 0x4a7854: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4A7854u;
    {
        const bool branch_taken_0x4a7854 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7854u;
        // 0x4a7858: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7854) {
            ctx->pc = 0x4A7864u;
            goto label_4a7864;
        }
    }
    ctx->pc = 0x4A785Cu;
    // 0x4a785c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a785cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a7860:
    // 0x4a7860: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a7860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a7864:
    // 0x4a7864: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a7864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a7868: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a7868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a786c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a786cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a7870: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a7870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7874: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7874u;
        // 0x4a7878: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A787Cu;
    // 0x4a787c: 0x0  nop
    ctx->pc = 0x4a787cu;
    // NOP
}
