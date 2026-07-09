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

// Function: sub_003CDCB8
// Address: 0x3cdcb8 - 0x3cdf08
void sub_003CDCB8_0x3cdcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CDCB8_0x3cdcb8");
#endif

    switch (ctx->pc) {
        case 0x3cdcb8u: goto label_3cdcb8;
        case 0x3cdcbcu: goto label_3cdcbc;
        case 0x3cdcc0u: goto label_3cdcc0;
        case 0x3cdcc4u: goto label_3cdcc4;
        case 0x3cdcc8u: goto label_3cdcc8;
        case 0x3cdcccu: goto label_3cdccc;
        case 0x3cdcd0u: goto label_3cdcd0;
        case 0x3cdcd4u: goto label_3cdcd4;
        case 0x3cdcd8u: goto label_3cdcd8;
        case 0x3cdcdcu: goto label_3cdcdc;
        case 0x3cdce0u: goto label_3cdce0;
        case 0x3cdce4u: goto label_3cdce4;
        case 0x3cdce8u: goto label_3cdce8;
        case 0x3cdcecu: goto label_3cdcec;
        case 0x3cdcf0u: goto label_3cdcf0;
        case 0x3cdcf4u: goto label_3cdcf4;
        case 0x3cdcf8u: goto label_3cdcf8;
        case 0x3cdcfcu: goto label_3cdcfc;
        case 0x3cdd00u: goto label_3cdd00;
        case 0x3cdd04u: goto label_3cdd04;
        case 0x3cdd08u: goto label_3cdd08;
        case 0x3cdd0cu: goto label_3cdd0c;
        case 0x3cdd10u: goto label_3cdd10;
        case 0x3cdd14u: goto label_3cdd14;
        case 0x3cdd18u: goto label_3cdd18;
        case 0x3cdd1cu: goto label_3cdd1c;
        case 0x3cdd20u: goto label_3cdd20;
        case 0x3cdd24u: goto label_3cdd24;
        case 0x3cdd28u: goto label_3cdd28;
        case 0x3cdd2cu: goto label_3cdd2c;
        case 0x3cdd30u: goto label_3cdd30;
        case 0x3cdd34u: goto label_3cdd34;
        case 0x3cdd38u: goto label_3cdd38;
        case 0x3cdd3cu: goto label_3cdd3c;
        case 0x3cdd40u: goto label_3cdd40;
        case 0x3cdd44u: goto label_3cdd44;
        case 0x3cdd48u: goto label_3cdd48;
        case 0x3cdd4cu: goto label_3cdd4c;
        case 0x3cdd50u: goto label_3cdd50;
        case 0x3cdd54u: goto label_3cdd54;
        case 0x3cdd58u: goto label_3cdd58;
        case 0x3cdd5cu: goto label_3cdd5c;
        case 0x3cdd60u: goto label_3cdd60;
        case 0x3cdd64u: goto label_3cdd64;
        case 0x3cdd68u: goto label_3cdd68;
        case 0x3cdd6cu: goto label_3cdd6c;
        case 0x3cdd70u: goto label_3cdd70;
        case 0x3cdd74u: goto label_3cdd74;
        case 0x3cdd78u: goto label_3cdd78;
        case 0x3cdd7cu: goto label_3cdd7c;
        case 0x3cdd80u: goto label_3cdd80;
        case 0x3cdd84u: goto label_3cdd84;
        case 0x3cdd88u: goto label_3cdd88;
        case 0x3cdd8cu: goto label_3cdd8c;
        case 0x3cdd90u: goto label_3cdd90;
        case 0x3cdd94u: goto label_3cdd94;
        case 0x3cdd98u: goto label_3cdd98;
        case 0x3cdd9cu: goto label_3cdd9c;
        case 0x3cdda0u: goto label_3cdda0;
        case 0x3cdda4u: goto label_3cdda4;
        case 0x3cdda8u: goto label_3cdda8;
        case 0x3cddacu: goto label_3cddac;
        case 0x3cddb0u: goto label_3cddb0;
        case 0x3cddb4u: goto label_3cddb4;
        case 0x3cddb8u: goto label_3cddb8;
        case 0x3cddbcu: goto label_3cddbc;
        case 0x3cddc0u: goto label_3cddc0;
        case 0x3cddc4u: goto label_3cddc4;
        case 0x3cddc8u: goto label_3cddc8;
        case 0x3cddccu: goto label_3cddcc;
        case 0x3cddd0u: goto label_3cddd0;
        case 0x3cddd4u: goto label_3cddd4;
        case 0x3cddd8u: goto label_3cddd8;
        case 0x3cdddcu: goto label_3cdddc;
        case 0x3cdde0u: goto label_3cdde0;
        case 0x3cdde4u: goto label_3cdde4;
        case 0x3cdde8u: goto label_3cdde8;
        case 0x3cddecu: goto label_3cddec;
        case 0x3cddf0u: goto label_3cddf0;
        case 0x3cddf4u: goto label_3cddf4;
        case 0x3cddf8u: goto label_3cddf8;
        case 0x3cddfcu: goto label_3cddfc;
        case 0x3cde00u: goto label_3cde00;
        case 0x3cde04u: goto label_3cde04;
        case 0x3cde08u: goto label_3cde08;
        case 0x3cde0cu: goto label_3cde0c;
        case 0x3cde10u: goto label_3cde10;
        case 0x3cde14u: goto label_3cde14;
        case 0x3cde18u: goto label_3cde18;
        case 0x3cde1cu: goto label_3cde1c;
        case 0x3cde20u: goto label_3cde20;
        case 0x3cde24u: goto label_3cde24;
        case 0x3cde28u: goto label_3cde28;
        case 0x3cde2cu: goto label_3cde2c;
        case 0x3cde30u: goto label_3cde30;
        case 0x3cde34u: goto label_3cde34;
        case 0x3cde38u: goto label_3cde38;
        case 0x3cde3cu: goto label_3cde3c;
        case 0x3cde40u: goto label_3cde40;
        case 0x3cde44u: goto label_3cde44;
        case 0x3cde48u: goto label_3cde48;
        case 0x3cde4cu: goto label_3cde4c;
        case 0x3cde50u: goto label_3cde50;
        case 0x3cde54u: goto label_3cde54;
        case 0x3cde58u: goto label_3cde58;
        case 0x3cde5cu: goto label_3cde5c;
        case 0x3cde60u: goto label_3cde60;
        case 0x3cde64u: goto label_3cde64;
        case 0x3cde68u: goto label_3cde68;
        case 0x3cde6cu: goto label_3cde6c;
        case 0x3cde70u: goto label_3cde70;
        case 0x3cde74u: goto label_3cde74;
        case 0x3cde78u: goto label_3cde78;
        case 0x3cde7cu: goto label_3cde7c;
        case 0x3cde80u: goto label_3cde80;
        case 0x3cde84u: goto label_3cde84;
        case 0x3cde88u: goto label_3cde88;
        case 0x3cde8cu: goto label_3cde8c;
        case 0x3cde90u: goto label_3cde90;
        case 0x3cde94u: goto label_3cde94;
        case 0x3cde98u: goto label_3cde98;
        case 0x3cde9cu: goto label_3cde9c;
        case 0x3cdea0u: goto label_3cdea0;
        case 0x3cdea4u: goto label_3cdea4;
        case 0x3cdea8u: goto label_3cdea8;
        case 0x3cdeacu: goto label_3cdeac;
        case 0x3cdeb0u: goto label_3cdeb0;
        case 0x3cdeb4u: goto label_3cdeb4;
        case 0x3cdeb8u: goto label_3cdeb8;
        case 0x3cdebcu: goto label_3cdebc;
        case 0x3cdec0u: goto label_3cdec0;
        case 0x3cdec4u: goto label_3cdec4;
        case 0x3cdec8u: goto label_3cdec8;
        case 0x3cdeccu: goto label_3cdecc;
        case 0x3cded0u: goto label_3cded0;
        case 0x3cded4u: goto label_3cded4;
        case 0x3cded8u: goto label_3cded8;
        case 0x3cdedcu: goto label_3cdedc;
        case 0x3cdee0u: goto label_3cdee0;
        case 0x3cdee4u: goto label_3cdee4;
        case 0x3cdee8u: goto label_3cdee8;
        case 0x3cdeecu: goto label_3cdeec;
        case 0x3cdef0u: goto label_3cdef0;
        case 0x3cdef4u: goto label_3cdef4;
        case 0x3cdef8u: goto label_3cdef8;
        case 0x3cdefcu: goto label_3cdefc;
        case 0x3cdf00u: goto label_3cdf00;
        case 0x3cdf04u: goto label_3cdf04;
        default: break;
    }

    ctx->pc = 0x3cdcb8u;

label_3cdcb8:
    // 0x3cdcb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cdcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cdcbc:
    // 0x3cdcbc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cdcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cdcc0:
    // 0x3cdcc0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3cdcc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cdcc4:
    // 0x3cdcc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cdcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cdcc8:
    // 0x3cdcc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cdcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cdccc:
    // 0x3cdccc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cdcccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cdcd0:
    // 0x3cdcd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cdcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cdcd4:
    // 0x3cdcd4: 0xc115cd0  jal         func_457340
label_3cdcd8:
    if (ctx->pc == 0x3CDCD8u) {
        ctx->pc = 0x3CDCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDCD4u;
        // 0x3cdcd8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDCDCu;
        goto label_3cdcdc;
    }
    ctx->pc = 0x3CDCD4u;
    SET_GPR_U32(ctx, 31, 0x3CDCDCu);
    ctx->pc = 0x3CDCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDCD4u;
    // 0x3cdcd8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CDCD4u, 0x3CDCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDCDCu;
label_3cdcdc:
    // 0x3cdcdc: 0xc1197a4  jal         func_465E90
label_3cdce0:
    if (ctx->pc == 0x3CDCE0u) {
        ctx->pc = 0x3CDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDCDCu;
        // 0x3cdce0: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDCE4u;
        goto label_3cdce4;
    }
    ctx->pc = 0x3CDCDCu;
    SET_GPR_U32(ctx, 31, 0x3CDCE4u);
    ctx->pc = 0x3CDCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDCDCu;
    // 0x3cdce0: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CDCDCu, 0x3CDCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDCE4u;
label_3cdce4:
    // 0x3cdce4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cdce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cdce8:
    // 0x3cdce8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cdce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cdcec:
    // 0x3cdcec: 0x24633ef8  addiu       $v1, $v1, 0x3EF8
    ctx->pc = 0x3cdcecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16120));
label_3cdcf0:
    // 0x3cdcf0: 0x24423f28  addiu       $v0, $v0, 0x3F28
    ctx->pc = 0x3cdcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16168));
label_3cdcf4:
    // 0x3cdcf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3cdcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cdcf8:
    // 0x3cdcf8: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3cdcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_3cdcfc:
    // 0x3cdcfc: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x3cdcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_3cdd00:
    // 0x3cdd00: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3cdd00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3cdd04:
    // 0x3cdd04: 0xae440010  sw          $a0, 0x10($s2)
    ctx->pc = 0x3cdd04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 4));
label_3cdd08:
    // 0x3cdd08: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cdd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cdd0c:
    // 0x3cdd0c: 0xc0f2f48  jal         func_3CBD20
label_3cdd10:
    if (ctx->pc == 0x3CDD10u) {
        ctx->pc = 0x3CDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD0Cu;
        // 0x3cdd10: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDD14u;
        goto label_3cdd14;
    }
    ctx->pc = 0x3CDD0Cu;
    SET_GPR_U32(ctx, 31, 0x3CDD14u);
    ctx->pc = 0x3CDD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDD0Cu;
    // 0x3cdd10: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD20u, 0x3CDD0Cu, 0x3CDD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDD14u;
label_3cdd14:
    // 0x3cdd14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cdd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd18:
    // 0x3cdd18: 0xc115d28  jal         func_4574A0
label_3cdd1c:
    if (ctx->pc == 0x3CDD1Cu) {
        ctx->pc = 0x3CDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD18u;
        // 0x3cdd1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDD20u;
        goto label_3cdd20;
    }
    ctx->pc = 0x3CDD18u;
    SET_GPR_U32(ctx, 31, 0x3CDD20u);
    ctx->pc = 0x3CDD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDD18u;
    // 0x3cdd1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CDD18u, 0x3CDD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDD20u;
label_3cdd20:
    // 0x3cdd20: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x3cdd20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
label_3cdd24:
    // 0x3cdd24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cdd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd28:
    // 0x3cdd28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3cdd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd2c:
    // 0x3cdd2c: 0x24c6de58  addiu       $a2, $a2, -0x21A8
    ctx->pc = 0x3cdd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958680));
label_3cdd30:
    // 0x3cdd30: 0xc0f9934  jal         func_3E64D0
label_3cdd34:
    if (ctx->pc == 0x3CDD34u) {
        ctx->pc = 0x3CDD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD30u;
        // 0x3cdd34: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDD38u;
        goto label_3cdd38;
    }
    ctx->pc = 0x3CDD30u;
    SET_GPR_U32(ctx, 31, 0x3CDD38u);
    ctx->pc = 0x3CDD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDD30u;
    // 0x3cdd34: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E64D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E64D0u, 0x3CDD30u, 0x3CDD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDD38u;
label_3cdd38:
    // 0x3cdd38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3cdd3c:
    if (ctx->pc == 0x3CDD3Cu) {
        ctx->pc = 0x3CDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD38u;
        // 0x3cdd3c: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDD40u;
        goto label_3cdd40;
    }
    ctx->pc = 0x3CDD38u;
    {
        const bool branch_taken_0x3cdd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD38u;
        // 0x3cdd3c: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdd38) {
            ctx->pc = 0x3CDD44u;
            goto label_3cdd44;
        }
    }
    ctx->pc = 0x3CDD40u;
label_3cdd40:
    // 0x3cdd40: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3cdd40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_3cdd44:
    // 0x3cdd44: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cdd44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd48:
    // 0x3cdd48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cdd48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cdd4c:
    // 0x3cdd4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cdd4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cdd50:
    // 0x3cdd50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cdd50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cdd54:
    // 0x3cdd54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cdd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cdd58:
    // 0x3cdd58: 0x3e00008  jr          $ra
label_3cdd5c:
    if (ctx->pc == 0x3CDD5Cu) {
        ctx->pc = 0x3CDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD58u;
        // 0x3cdd5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDD60u;
        goto label_3cdd60;
    }
    ctx->pc = 0x3CDD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD58u;
        // 0x3cdd5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDD60u;
label_3cdd60:
    // 0x3cdd60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cdd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cdd64:
    // 0x3cdd64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cdd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cdd68:
    // 0x3cdd68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cdd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cdd6c:
    // 0x3cdd6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cdd6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd70:
    // 0x3cdd70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cdd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cdd74:
    // 0x3cdd74: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3cdd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cdd78:
    // 0x3cdd78: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cdd7c:
    if (ctx->pc == 0x3CDD7Cu) {
        ctx->pc = 0x3CDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD78u;
        // 0x3cdd7c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDD80u;
        goto label_3cdd80;
    }
    ctx->pc = 0x3CDD78u;
    {
        const bool branch_taken_0x3cdd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD78u;
        // 0x3cdd7c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdd78) {
            ctx->pc = 0x3CDDA0u;
            goto label_3cdda0;
        }
    }
    ctx->pc = 0x3CDD80u;
label_3cdd80:
    // 0x3cdd80: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cdd80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdd84:
    // 0x3cdd84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cdd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd88:
    // 0x3cdd88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cdd88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd8c:
    // 0x3cdd8c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cdd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cdd90:
    // 0x3cdd90: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cdd90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cdd94:
    // 0x3cdd94: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cdd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cdd98:
    // 0x3cdd98: 0x60f809  jalr        $v1
label_3cdd9c:
    if (ctx->pc == 0x3CDD9Cu) {
        ctx->pc = 0x3CDD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD98u;
        // 0x3cdd9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDA0u;
        goto label_3cdda0;
    }
    ctx->pc = 0x3CDD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CDDA0u);
        ctx->pc = 0x3CDD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD98u;
        // 0x3cdd9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDD98u, 0x3CDDA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CDDA0u;
label_3cdda0:
    // 0x3cdda0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cdda4:
    if (ctx->pc == 0x3CDDA4u) {
        ctx->pc = 0x3CDDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDA0u;
        // 0x3cdda4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDA8u;
        goto label_3cdda8;
    }
    ctx->pc = 0x3CDDA0u;
    {
        const bool branch_taken_0x3cdda0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CDDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDA0u;
        // 0x3cdda4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdda0) {
            ctx->pc = 0x3CDDB4u;
            goto label_3cddb4;
        }
    }
    ctx->pc = 0x3CDDA8u;
label_3cdda8:
    // 0x3cdda8: 0xc115d3c  jal         func_4574F0
label_3cddac:
    if (ctx->pc == 0x3CDDACu) {
        ctx->pc = 0x3CDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDA8u;
        // 0x3cddac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDB0u;
        goto label_3cddb0;
    }
    ctx->pc = 0x3CDDA8u;
    SET_GPR_U32(ctx, 31, 0x3CDDB0u);
    ctx->pc = 0x3CDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDDA8u;
    // 0x3cddac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CDDA8u, 0x3CDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDDB0u;
label_3cddb0:
    // 0x3cddb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cddb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cddb4:
    // 0x3cddb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cddb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cddb8:
    // 0x3cddb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cddb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cddbc:
    // 0x3cddbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cddbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cddc0:
    // 0x3cddc0: 0x3e00008  jr          $ra
label_3cddc4:
    if (ctx->pc == 0x3CDDC4u) {
        ctx->pc = 0x3CDDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDC0u;
        // 0x3cddc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDC8u;
        goto label_3cddc8;
    }
    ctx->pc = 0x3CDDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDC0u;
        // 0x3cddc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDDC8u;
label_3cddc8:
    // 0x3cddc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cddc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cddcc:
    // 0x3cddcc: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cddccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cddd0:
    // 0x3cddd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cddd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cddd4:
    // 0x3cddd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cddd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cddd8:
    // 0x3cddd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cddd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cdddc:
    // 0x3cdddc: 0xc0f2f48  jal         func_3CBD20
label_3cdde0:
    if (ctx->pc == 0x3CDDE0u) {
        ctx->pc = 0x3CDDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDDCu;
        // 0x3cdde0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDE4u;
        goto label_3cdde4;
    }
    ctx->pc = 0x3CDDDCu;
    SET_GPR_U32(ctx, 31, 0x3CDDE4u);
    ctx->pc = 0x3CDDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDDDCu;
    // 0x3cdde0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD20u, 0x3CDDDCu, 0x3CDDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDDE4u;
label_3cdde4:
    // 0x3cdde4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3cdde8:
    if (ctx->pc == 0x3CDDE8u) {
        ctx->pc = 0x3CDDECu;
        goto label_3cddec;
    }
    ctx->pc = 0x3CDDE4u;
    {
        const bool branch_taken_0x3cdde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cdde4) {
            ctx->pc = 0x3CDDF4u;
            goto label_3cddf4;
        }
    }
    ctx->pc = 0x3CDDECu;
label_3cddec:
    // 0x3cddec: 0xc0f9a56  jal         func_3E6958
label_3cddf0:
    if (ctx->pc == 0x3CDDF0u) {
        ctx->pc = 0x3CDDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDECu;
        // 0x3cddf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDF4u;
        goto label_3cddf4;
    }
    ctx->pc = 0x3CDDECu;
    SET_GPR_U32(ctx, 31, 0x3CDDF4u);
    ctx->pc = 0x3CDDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDDECu;
    // 0x3cddf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CDDECu, 0x3CDDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDDF4u;
label_3cddf4:
    // 0x3cddf4: 0xc115d3c  jal         func_4574F0
label_3cddf8:
    if (ctx->pc == 0x3CDDF8u) {
        ctx->pc = 0x3CDDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDF4u;
        // 0x3cddf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDFCu;
        goto label_3cddfc;
    }
    ctx->pc = 0x3CDDF4u;
    SET_GPR_U32(ctx, 31, 0x3CDDFCu);
    ctx->pc = 0x3CDDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDDF4u;
    // 0x3cddf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CDDF4u, 0x3CDDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDDFCu;
label_3cddfc:
    // 0x3cddfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cddfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cde00:
    // 0x3cde00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cde00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cde04:
    // 0x3cde04: 0x3e00008  jr          $ra
label_3cde08:
    if (ctx->pc == 0x3CDE08u) {
        ctx->pc = 0x3CDE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE04u;
        // 0x3cde08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE0Cu;
        goto label_3cde0c;
    }
    ctx->pc = 0x3CDE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE04u;
        // 0x3cde08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDE0Cu;
label_3cde0c:
    // 0x3cde0c: 0x0  nop
    ctx->pc = 0x3cde0cu;
    // NOP
label_3cde10:
    // 0x3cde10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cde10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cde14:
    // 0x3cde14: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cde14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cde18:
    // 0x3cde18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cde18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cde1c:
    // 0x3cde1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cde1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cde20:
    // 0x3cde20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cde20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cde24:
    // 0x3cde24: 0xc0f2f48  jal         func_3CBD20
label_3cde28:
    if (ctx->pc == 0x3CDE28u) {
        ctx->pc = 0x3CDE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE24u;
        // 0x3cde28: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE2Cu;
        goto label_3cde2c;
    }
    ctx->pc = 0x3CDE24u;
    SET_GPR_U32(ctx, 31, 0x3CDE2Cu);
    ctx->pc = 0x3CDE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDE24u;
    // 0x3cde28: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD20u, 0x3CDE24u, 0x3CDE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDE2Cu;
label_3cde2c:
    // 0x3cde2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3cde30:
    if (ctx->pc == 0x3CDE30u) {
        ctx->pc = 0x3CDE34u;
        goto label_3cde34;
    }
    ctx->pc = 0x3CDE2Cu;
    {
        const bool branch_taken_0x3cde2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cde2c) {
            ctx->pc = 0x3CDE3Cu;
            goto label_3cde3c;
        }
    }
    ctx->pc = 0x3CDE34u;
label_3cde34:
    // 0x3cde34: 0xc0f9a56  jal         func_3E6958
label_3cde38:
    if (ctx->pc == 0x3CDE38u) {
        ctx->pc = 0x3CDE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE34u;
        // 0x3cde38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE3Cu;
        goto label_3cde3c;
    }
    ctx->pc = 0x3CDE34u;
    SET_GPR_U32(ctx, 31, 0x3CDE3Cu);
    ctx->pc = 0x3CDE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDE34u;
    // 0x3cde38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CDE34u, 0x3CDE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDE3Cu;
label_3cde3c:
    // 0x3cde3c: 0xc115d3c  jal         func_4574F0
label_3cde40:
    if (ctx->pc == 0x3CDE40u) {
        ctx->pc = 0x3CDE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE3Cu;
        // 0x3cde40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE44u;
        goto label_3cde44;
    }
    ctx->pc = 0x3CDE3Cu;
    SET_GPR_U32(ctx, 31, 0x3CDE44u);
    ctx->pc = 0x3CDE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDE3Cu;
    // 0x3cde40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CDE3Cu, 0x3CDE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDE44u;
label_3cde44:
    // 0x3cde44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cde44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cde48:
    // 0x3cde48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cde48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cde4c:
    // 0x3cde4c: 0x3e00008  jr          $ra
label_3cde50:
    if (ctx->pc == 0x3CDE50u) {
        ctx->pc = 0x3CDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE4Cu;
        // 0x3cde50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE54u;
        goto label_3cde54;
    }
    ctx->pc = 0x3CDE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE4Cu;
        // 0x3cde50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDE54u;
label_3cde54:
    // 0x3cde54: 0x0  nop
    ctx->pc = 0x3cde54u;
    // NOP
label_3cde58:
    // 0x3cde58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cde58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cde5c:
    // 0x3cde5c: 0x24a30015  addiu       $v1, $a1, 0x15
    ctx->pc = 0x3cde5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21));
label_3cde60:
    // 0x3cde60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cde60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cde64:
    // 0x3cde64: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x3cde64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_3cde68:
    // 0x3cde68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cde68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cde6c:
    // 0x3cde6c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_3cde70:
    if (ctx->pc == 0x3CDE70u) {
        ctx->pc = 0x3CDE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE6Cu;
        // 0x3cde70: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE74u;
        goto label_3cde74;
    }
    ctx->pc = 0x3CDE6Cu;
    {
        const bool branch_taken_0x3cde6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE6Cu;
        // 0x3cde70: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cde6c) {
            ctx->pc = 0x3CDED8u;
            goto label_3cded8;
        }
    }
    ctx->pc = 0x3CDE74u;
label_3cde74:
    // 0x3cde74: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cde74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cde78:
    // 0x3cde78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cde78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cde7c:
    // 0x3cde7c: 0x2442b100  addiu       $v0, $v0, -0x4F00
    ctx->pc = 0x3cde7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947072));
label_3cde80:
    // 0x3cde80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cde80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cde84:
    // 0x3cde84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cde84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cde88:
    // 0x3cde88: 0x800008  jr          $a0
label_3cde8c:
    if (ctx->pc == 0x3CDE8Cu) {
        ctx->pc = 0x3CDE90u;
        goto label_3cde90;
    }
    ctx->pc = 0x3CDE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CDE90u: goto label_3cde90;
            case 0x3CDE9Cu: goto label_3cde9c;
            case 0x3CDEA8u: goto label_3cdea8;
            case 0x3CDEB4u: goto label_3cdeb4;
            case 0x3CDED8u: goto label_3cded8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDE88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CDE90u;
label_3cde90:
    // 0x3cde90: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cde90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cde94:
    // 0x3cde94: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cde98:
    if (ctx->pc == 0x3CDE98u) {
        ctx->pc = 0x3CDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE94u;
        // 0x3cde98: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE9Cu;
        goto label_3cde9c;
    }
    ctx->pc = 0x3CDE94u;
    {
        const bool branch_taken_0x3cde94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE94u;
        // 0x3cde98: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cde94) {
            ctx->pc = 0x3CDEBCu;
            goto label_3cdebc;
        }
    }
    ctx->pc = 0x3CDE9Cu;
label_3cde9c:
    // 0x3cde9c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cde9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdea0:
    // 0x3cdea0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cdea4:
    if (ctx->pc == 0x3CDEA4u) {
        ctx->pc = 0x3CDEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEA0u;
        // 0x3cdea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDEA8u;
        goto label_3cdea8;
    }
    ctx->pc = 0x3CDEA0u;
    {
        const bool branch_taken_0x3cdea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEA0u;
        // 0x3cdea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdea0) {
            ctx->pc = 0x3CDEBCu;
            goto label_3cdebc;
        }
    }
    ctx->pc = 0x3CDEA8u;
label_3cdea8:
    // 0x3cdea8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cdea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdeac:
    // 0x3cdeac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cdeb0:
    if (ctx->pc == 0x3CDEB0u) {
        ctx->pc = 0x3CDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEACu;
        // 0x3cdeb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDEB4u;
        goto label_3cdeb4;
    }
    ctx->pc = 0x3CDEACu;
    {
        const bool branch_taken_0x3cdeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEACu;
        // 0x3cdeb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdeac) {
            ctx->pc = 0x3CDEBCu;
            goto label_3cdebc;
        }
    }
    ctx->pc = 0x3CDEB4u;
label_3cdeb4:
    // 0x3cdeb4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cdeb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdeb8:
    // 0x3cdeb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3cdeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3cdebc:
    // 0x3cdebc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cdebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cdec0:
    // 0x3cdec0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cdec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cdec4:
    // 0x3cdec4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cdec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cdec8:
    // 0x3cdec8: 0x60f809  jalr        $v1
label_3cdecc:
    if (ctx->pc == 0x3CDECCu) {
        ctx->pc = 0x3CDECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEC8u;
        // 0x3cdecc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDED0u;
        goto label_3cded0;
    }
    ctx->pc = 0x3CDEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CDED0u);
        ctx->pc = 0x3CDECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEC8u;
        // 0x3cdecc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDEC8u, 0x3CDED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CDED0u;
label_3cded0:
    // 0x3cded0: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cded4:
    if (ctx->pc == 0x3CDED4u) {
        ctx->pc = 0x3CDED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDED0u;
        // 0x3cded4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDED8u;
        goto label_3cded8;
    }
    ctx->pc = 0x3CDED0u;
    {
        const bool branch_taken_0x3cded0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDED0u;
        // 0x3cded4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cded0) {
            ctx->pc = 0x3CDEF8u;
            goto label_3cdef8;
        }
    }
    ctx->pc = 0x3CDED8u;
label_3cded8:
    // 0x3cded8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cded8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdedc:
    // 0x3cdedc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cdedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdee0:
    // 0x3cdee0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cdee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cdee4:
    // 0x3cdee4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cdee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cdee8:
    // 0x3cdee8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cdee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cdeec:
    // 0x3cdeec: 0x60f809  jalr        $v1
label_3cdef0:
    if (ctx->pc == 0x3CDEF0u) {
        ctx->pc = 0x3CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEECu;
        // 0x3cdef0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDEF4u;
        goto label_3cdef4;
    }
    ctx->pc = 0x3CDEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CDEF4u);
        ctx->pc = 0x3CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEECu;
        // 0x3cdef0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDEECu, 0x3CDEF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CDEF4u;
label_3cdef4:
    // 0x3cdef4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3cdef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3cdef8:
    // 0x3cdef8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cdef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cdefc:
    // 0x3cdefc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cdefcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cdf00:
    // 0x3cdf00: 0x3e00008  jr          $ra
label_3cdf04:
    if (ctx->pc == 0x3CDF04u) {
        ctx->pc = 0x3CDF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF00u;
        // 0x3cdf04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDF08u;
        goto label_fallthrough_0x3cdf00;
    }
    ctx->pc = 0x3CDF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF00u;
        // 0x3cdf04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cdf00:
    ctx->pc = 0x3CDF08u;
}
