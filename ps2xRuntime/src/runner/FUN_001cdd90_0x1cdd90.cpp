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

// Function: FUN_001cdd90
// Address: 0x1cdd90 - 0x1cdf68
void FUN_001cdd90_0x1cdd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cdd90_0x1cdd90");
#endif

    switch (ctx->pc) {
        case 0x1cdd90u: goto label_1cdd90;
        case 0x1cdd94u: goto label_1cdd94;
        case 0x1cdd98u: goto label_1cdd98;
        case 0x1cdd9cu: goto label_1cdd9c;
        case 0x1cdda0u: goto label_1cdda0;
        case 0x1cdda4u: goto label_1cdda4;
        case 0x1cdda8u: goto label_1cdda8;
        case 0x1cddacu: goto label_1cddac;
        case 0x1cddb0u: goto label_1cddb0;
        case 0x1cddb4u: goto label_1cddb4;
        case 0x1cddb8u: goto label_1cddb8;
        case 0x1cddbcu: goto label_1cddbc;
        case 0x1cddc0u: goto label_1cddc0;
        case 0x1cddc4u: goto label_1cddc4;
        case 0x1cddc8u: goto label_1cddc8;
        case 0x1cddccu: goto label_1cddcc;
        case 0x1cddd0u: goto label_1cddd0;
        case 0x1cddd4u: goto label_1cddd4;
        case 0x1cddd8u: goto label_1cddd8;
        case 0x1cdddcu: goto label_1cdddc;
        case 0x1cdde0u: goto label_1cdde0;
        case 0x1cdde4u: goto label_1cdde4;
        case 0x1cdde8u: goto label_1cdde8;
        case 0x1cddecu: goto label_1cddec;
        case 0x1cddf0u: goto label_1cddf0;
        case 0x1cddf4u: goto label_1cddf4;
        case 0x1cddf8u: goto label_1cddf8;
        case 0x1cddfcu: goto label_1cddfc;
        case 0x1cde00u: goto label_1cde00;
        case 0x1cde04u: goto label_1cde04;
        case 0x1cde08u: goto label_1cde08;
        case 0x1cde0cu: goto label_1cde0c;
        case 0x1cde10u: goto label_1cde10;
        case 0x1cde14u: goto label_1cde14;
        case 0x1cde18u: goto label_1cde18;
        case 0x1cde1cu: goto label_1cde1c;
        case 0x1cde20u: goto label_1cde20;
        case 0x1cde24u: goto label_1cde24;
        case 0x1cde28u: goto label_1cde28;
        case 0x1cde2cu: goto label_1cde2c;
        case 0x1cde30u: goto label_1cde30;
        case 0x1cde34u: goto label_1cde34;
        case 0x1cde38u: goto label_1cde38;
        case 0x1cde3cu: goto label_1cde3c;
        case 0x1cde40u: goto label_1cde40;
        case 0x1cde44u: goto label_1cde44;
        case 0x1cde48u: goto label_1cde48;
        case 0x1cde4cu: goto label_1cde4c;
        case 0x1cde50u: goto label_1cde50;
        case 0x1cde54u: goto label_1cde54;
        case 0x1cde58u: goto label_1cde58;
        case 0x1cde5cu: goto label_1cde5c;
        case 0x1cde60u: goto label_1cde60;
        case 0x1cde64u: goto label_1cde64;
        case 0x1cde68u: goto label_1cde68;
        case 0x1cde6cu: goto label_1cde6c;
        case 0x1cde70u: goto label_1cde70;
        case 0x1cde74u: goto label_1cde74;
        case 0x1cde78u: goto label_1cde78;
        case 0x1cde7cu: goto label_1cde7c;
        case 0x1cde80u: goto label_1cde80;
        case 0x1cde84u: goto label_1cde84;
        case 0x1cde88u: goto label_1cde88;
        case 0x1cde8cu: goto label_1cde8c;
        case 0x1cde90u: goto label_1cde90;
        case 0x1cde94u: goto label_1cde94;
        case 0x1cde98u: goto label_1cde98;
        case 0x1cde9cu: goto label_1cde9c;
        case 0x1cdea0u: goto label_1cdea0;
        case 0x1cdea4u: goto label_1cdea4;
        case 0x1cdea8u: goto label_1cdea8;
        case 0x1cdeacu: goto label_1cdeac;
        case 0x1cdeb0u: goto label_1cdeb0;
        case 0x1cdeb4u: goto label_1cdeb4;
        case 0x1cdeb8u: goto label_1cdeb8;
        case 0x1cdebcu: goto label_1cdebc;
        case 0x1cdec0u: goto label_1cdec0;
        case 0x1cdec4u: goto label_1cdec4;
        case 0x1cdec8u: goto label_1cdec8;
        case 0x1cdeccu: goto label_1cdecc;
        case 0x1cded0u: goto label_1cded0;
        case 0x1cded4u: goto label_1cded4;
        case 0x1cded8u: goto label_1cded8;
        case 0x1cdedcu: goto label_1cdedc;
        case 0x1cdee0u: goto label_1cdee0;
        case 0x1cdee4u: goto label_1cdee4;
        case 0x1cdee8u: goto label_1cdee8;
        case 0x1cdeecu: goto label_1cdeec;
        case 0x1cdef0u: goto label_1cdef0;
        case 0x1cdef4u: goto label_1cdef4;
        case 0x1cdef8u: goto label_1cdef8;
        case 0x1cdefcu: goto label_1cdefc;
        case 0x1cdf00u: goto label_1cdf00;
        case 0x1cdf04u: goto label_1cdf04;
        case 0x1cdf08u: goto label_1cdf08;
        case 0x1cdf0cu: goto label_1cdf0c;
        case 0x1cdf10u: goto label_1cdf10;
        case 0x1cdf14u: goto label_1cdf14;
        case 0x1cdf18u: goto label_1cdf18;
        case 0x1cdf1cu: goto label_1cdf1c;
        case 0x1cdf20u: goto label_1cdf20;
        case 0x1cdf24u: goto label_1cdf24;
        case 0x1cdf28u: goto label_1cdf28;
        case 0x1cdf2cu: goto label_1cdf2c;
        case 0x1cdf30u: goto label_1cdf30;
        case 0x1cdf34u: goto label_1cdf34;
        case 0x1cdf38u: goto label_1cdf38;
        case 0x1cdf3cu: goto label_1cdf3c;
        case 0x1cdf40u: goto label_1cdf40;
        case 0x1cdf44u: goto label_1cdf44;
        case 0x1cdf48u: goto label_1cdf48;
        case 0x1cdf4cu: goto label_1cdf4c;
        case 0x1cdf50u: goto label_1cdf50;
        case 0x1cdf54u: goto label_1cdf54;
        case 0x1cdf58u: goto label_1cdf58;
        case 0x1cdf5cu: goto label_1cdf5c;
        case 0x1cdf60u: goto label_1cdf60;
        case 0x1cdf64u: goto label_1cdf64;
        default: break;
    }

    ctx->pc = 0x1cdd90u;

label_1cdd90:
    // 0x1cdd90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1cdd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1cdd94:
    // 0x1cdd94: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cdd94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cdd98:
    // 0x1cdd98: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1cdd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1cdd9c:
    // 0x1cdd9c: 0x24a54658  addiu       $a1, $a1, 0x4658
    ctx->pc = 0x1cdd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18008));
label_1cdda0:
    // 0x1cdda0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cdda0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cdda4:
    // 0x1cdda4: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1cdda4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
label_1cdda8:
    // 0x1cdda8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cddac:
    // 0x1cddac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1cddacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_1cddb0:
    // 0x1cddb0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1cddb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1cddb4:
    // 0x1cddb4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1cddb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1cddb8:
    // 0x1cddb8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1cddb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_1cddbc:
    // 0x1cddbc: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1cddbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_1cddc0:
    // 0x1cddc0: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1cddc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1cddc4:
    // 0x1cddc4: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x1cddc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_1cddc8:
    // 0x1cddc8: 0xc1ff91c  jal         func_7FE470
label_1cddcc:
    if (ctx->pc == 0x1CDDCCu) {
        ctx->pc = 0x1CDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDDC8u;
        // 0x1cddcc: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDDD0u;
        goto label_1cddd0;
    }
    ctx->pc = 0x1CDDC8u;
    SET_GPR_U32(ctx, 31, 0x1CDDD0u);
    ctx->pc = 0x1CDDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDDC8u;
    // 0x1cddcc: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDDC8u, 0x1CDDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDDD0u;
label_1cddd0:
    // 0x1cddd0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1cddd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1cddd4:
    // 0x1cddd4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1cddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1cddd8:
    // 0x1cddd8: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x1cddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1cdddc:
    // 0x1cdddc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cdddcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cdde0:
    // 0x1cdde0: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x1cdde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
label_1cdde4:
    // 0x1cdde4: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x1cdde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
label_1cdde8:
    // 0x1cdde8: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x1cdde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
label_1cddec:
    // 0x1cddec: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x1cddecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_1cddf0:
    // 0x1cddf0: 0x15000057  bnez        $t0, . + 4 + (0x57 << 2)
label_1cddf4:
    if (ctx->pc == 0x1CDDF4u) {
        ctx->pc = 0x1CDDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDDF0u;
        // 0x1cddf4: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDDF8u;
        goto label_1cddf8;
    }
    ctx->pc = 0x1CDDF0u;
    {
        const bool branch_taken_0x1cddf0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDDF0u;
        // 0x1cddf4: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cddf0) {
            ctx->pc = 0x1CDF50u;
            goto label_1cdf50;
        }
    }
    ctx->pc = 0x1CDDF8u;
label_1cddf8:
    // 0x1cddf8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cddf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cddfc:
    // 0x1cddfc: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x1cddfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_1cde00:
    // 0x1cde00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cde00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cde04:
    // 0x1cde04: 0x24a546e8  addiu       $a1, $a1, 0x46E8
    ctx->pc = 0x1cde04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18152));
label_1cde08:
    // 0x1cde08: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1cde08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_1cde0c:
    // 0x1cde0c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1cde0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cde10:
    // 0x1cde10: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x1cde10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_1cde14:
    // 0x1cde14: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x1cde14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1cde18:
    // 0x1cde18: 0xc1ff91c  jal         func_7FE470
label_1cde1c:
    if (ctx->pc == 0x1CDE1Cu) {
        ctx->pc = 0x1CDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE18u;
        // 0x1cde1c: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE20u;
        goto label_1cde20;
    }
    ctx->pc = 0x1CDE18u;
    SET_GPR_U32(ctx, 31, 0x1CDE20u);
    ctx->pc = 0x1CDE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDE18u;
    // 0x1cde1c: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDE18u, 0x1CDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE20u;
label_1cde20:
    // 0x1cde20: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cde20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cde24:
    // 0x1cde24: 0x5500004b  bnel        $t0, $zero, . + 4 + (0x4B << 2)
label_1cde28:
    if (ctx->pc == 0x1CDE28u) {
        ctx->pc = 0x1CDE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE24u;
        // 0x1cde28: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE2Cu;
        goto label_1cde2c;
    }
    ctx->pc = 0x1CDE24u;
    {
        const bool branch_taken_0x1cde24 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cde24) {
            ctx->pc = 0x1CDE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDE24u;
            // 0x1cde28: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDF54u;
            goto label_1cdf54;
        }
    }
    ctx->pc = 0x1CDE2Cu;
label_1cde2c:
    // 0x1cde2c: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x1cde2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1cde30:
    // 0x1cde30: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1cde30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1cde34:
    // 0x1cde34: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_1cde38:
    if (ctx->pc == 0x1CDE38u) {
        ctx->pc = 0x1CDE3Cu;
        goto label_1cde3c;
    }
    ctx->pc = 0x1CDE34u;
    {
        const bool branch_taken_0x1cde34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cde34) {
            ctx->pc = 0x1CDE48u;
            goto label_1cde48;
        }
    }
    ctx->pc = 0x1CDE3Cu;
label_1cde3c:
    // 0x1cde3c: 0xc074f6e  jal         func_1D3DB8
label_1cde40:
    if (ctx->pc == 0x1CDE40u) {
        ctx->pc = 0x1CDE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE3Cu;
        // 0x1cde40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE44u;
        goto label_1cde44;
    }
    ctx->pc = 0x1CDE3Cu;
    SET_GPR_U32(ctx, 31, 0x1CDE44u);
    ctx->pc = 0x1CDE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDE3Cu;
    // 0x1cde40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x1CDE3Cu, 0x1CDE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE44u;
label_1cde44:
    // 0x1cde44: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cde44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cde48:
    // 0x1cde48: 0x55000042  bnel        $t0, $zero, . + 4 + (0x42 << 2)
label_1cde4c:
    if (ctx->pc == 0x1CDE4Cu) {
        ctx->pc = 0x1CDE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE48u;
        // 0x1cde4c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE50u;
        goto label_1cde50;
    }
    ctx->pc = 0x1CDE48u;
    {
        const bool branch_taken_0x1cde48 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cde48) {
            ctx->pc = 0x1CDE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDE48u;
            // 0x1cde4c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDF54u;
            goto label_1cdf54;
        }
    }
    ctx->pc = 0x1CDE50u;
label_1cde50:
    // 0x1cde50: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1cde50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1cde54:
    // 0x1cde54: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1cde54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1cde58:
    // 0x1cde58: 0x10450008  beq         $v0, $a1, . + 4 + (0x8 << 2)
label_1cde5c:
    if (ctx->pc == 0x1CDE5Cu) {
        ctx->pc = 0x1CDE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE58u;
        // 0x1cde5c: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE60u;
        goto label_1cde60;
    }
    ctx->pc = 0x1CDE58u;
    {
        const bool branch_taken_0x1cde58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1CDE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE58u;
        // 0x1cde5c: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde58) {
            ctx->pc = 0x1CDE7Cu;
            goto label_1cde7c;
        }
    }
    ctx->pc = 0x1CDE60u;
label_1cde60:
    // 0x1cde60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cde60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cde64:
    // 0x1cde64: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1cde64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1cde68:
    // 0x1cde68: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x1cde68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1cde6c:
    // 0x1cde6c: 0xc0720d8  jal         func_1C8360
label_1cde70:
    if (ctx->pc == 0x1CDE70u) {
        ctx->pc = 0x1CDE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE6Cu;
        // 0x1cde70: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE74u;
        goto label_1cde74;
    }
    ctx->pc = 0x1CDE6Cu;
    SET_GPR_U32(ctx, 31, 0x1CDE74u);
    ctx->pc = 0x1CDE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDE6Cu;
    // 0x1cde70: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x1CDE6Cu, 0x1CDE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE74u;
label_1cde74:
    // 0x1cde74: 0x10000007  b           . + 4 + (0x7 << 2)
label_1cde78:
    if (ctx->pc == 0x1CDE78u) {
        ctx->pc = 0x1CDE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE74u;
        // 0x1cde78: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE7Cu;
        goto label_1cde7c;
    }
    ctx->pc = 0x1CDE74u;
    {
        const bool branch_taken_0x1cde74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE74u;
        // 0x1cde78: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde74) {
            ctx->pc = 0x1CDE94u;
            goto label_1cde94;
        }
    }
    ctx->pc = 0x1CDE7Cu;
label_1cde7c:
    // 0x1cde7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cde7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cde80:
    // 0x1cde80: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1cde80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1cde84:
    // 0x1cde84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cde84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cde88:
    // 0x1cde88: 0xc079e80  jal         func_1E7A00
label_1cde8c:
    if (ctx->pc == 0x1CDE8Cu) {
        ctx->pc = 0x1CDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE88u;
        // 0x1cde8c: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE90u;
        goto label_1cde90;
    }
    ctx->pc = 0x1CDE88u;
    SET_GPR_U32(ctx, 31, 0x1CDE90u);
    ctx->pc = 0x1CDE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDE88u;
    // 0x1cde8c: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A00u, 0x1CDE88u, 0x1CDE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE90u;
label_1cde90:
    // 0x1cde90: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cde90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cde94:
    // 0x1cde94: 0x5500002f  bnel        $t0, $zero, . + 4 + (0x2F << 2)
label_1cde98:
    if (ctx->pc == 0x1CDE98u) {
        ctx->pc = 0x1CDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE94u;
        // 0x1cde98: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDE9Cu;
        goto label_1cde9c;
    }
    ctx->pc = 0x1CDE94u;
    {
        const bool branch_taken_0x1cde94 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cde94) {
            ctx->pc = 0x1CDE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDE94u;
            // 0x1cde98: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDF54u;
            goto label_1cdf54;
        }
    }
    ctx->pc = 0x1CDE9Cu;
label_1cde9c:
    // 0x1cde9c: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1cde9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1cdea0:
    // 0x1cdea0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1cdea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1cdea4:
    // 0x1cdea4: 0x10c2001b  beq         $a2, $v0, . + 4 + (0x1B << 2)
label_1cdea8:
    if (ctx->pc == 0x1CDEA8u) {
        ctx->pc = 0x1CDEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEA4u;
        // 0x1cdea8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDEACu;
        goto label_1cdeac;
    }
    ctx->pc = 0x1CDEA4u;
    {
        const bool branch_taken_0x1cdea4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CDEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEA4u;
        // 0x1cdea8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdea4) {
            ctx->pc = 0x1CDF14u;
            goto label_1cdf14;
        }
    }
    ctx->pc = 0x1CDEACu;
label_1cdeac:
    // 0x1cdeac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cdeb0:
    // 0x1cdeb0: 0x24a590b8  addiu       $a1, $a1, -0x6F48
    ctx->pc = 0x1cdeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938808));
label_1cdeb4:
    // 0x1cdeb4: 0xc1ff91c  jal         func_7FE470
label_1cdeb8:
    if (ctx->pc == 0x1CDEB8u) {
        ctx->pc = 0x1CDEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEB4u;
        // 0x1cdeb8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDEBCu;
        goto label_1cdebc;
    }
    ctx->pc = 0x1CDEB4u;
    SET_GPR_U32(ctx, 31, 0x1CDEBCu);
    ctx->pc = 0x1CDEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDEB4u;
    // 0x1cdeb8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDEB4u, 0x1CDEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDEBCu;
label_1cdebc:
    // 0x1cdebc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cdebcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cdec0:
    // 0x1cdec0: 0x55000024  bnel        $t0, $zero, . + 4 + (0x24 << 2)
label_1cdec4:
    if (ctx->pc == 0x1CDEC4u) {
        ctx->pc = 0x1CDEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEC0u;
        // 0x1cdec4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDEC8u;
        goto label_1cdec8;
    }
    ctx->pc = 0x1CDEC0u;
    {
        const bool branch_taken_0x1cdec0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdec0) {
            ctx->pc = 0x1CDEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDEC0u;
            // 0x1cdec4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDF54u;
            goto label_1cdf54;
        }
    }
    ctx->pc = 0x1CDEC8u;
label_1cdec8:
    // 0x1cdec8: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1cdec8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1cdecc:
    // 0x1cdecc: 0x241101ff  addiu       $s1, $zero, 0x1FF
    ctx->pc = 0x1cdeccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1cded0:
    // 0x1cded0: 0x10f10006  beq         $a3, $s1, . + 4 + (0x6 << 2)
label_1cded4:
    if (ctx->pc == 0x1CDED4u) {
        ctx->pc = 0x1CDED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDED0u;
        // 0x1cded4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDED8u;
        goto label_1cded8;
    }
    ctx->pc = 0x1CDED0u;
    {
        const bool branch_taken_0x1cded0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 17));
        ctx->pc = 0x1CDED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDED0u;
        // 0x1cded4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cded0) {
            ctx->pc = 0x1CDEECu;
            goto label_1cdeec;
        }
    }
    ctx->pc = 0x1CDED8u;
label_1cded8:
    // 0x1cded8: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1cded8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1cdedc:
    // 0x1cdedc: 0x24a54768  addiu       $a1, $a1, 0x4768
    ctx->pc = 0x1cdedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18280));
label_1cdee0:
    // 0x1cdee0: 0xc1ff91c  jal         func_7FE470
label_1cdee4:
    if (ctx->pc == 0x1CDEE4u) {
        ctx->pc = 0x1CDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEE0u;
        // 0x1cdee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDEE8u;
        goto label_1cdee8;
    }
    ctx->pc = 0x1CDEE0u;
    SET_GPR_U32(ctx, 31, 0x1CDEE8u);
    ctx->pc = 0x1CDEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDEE0u;
    // 0x1cdee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDEE0u, 0x1CDEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDEE8u;
label_1cdee8:
    // 0x1cdee8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cdee8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cdeec:
    // 0x1cdeec: 0x55000019  bnel        $t0, $zero, . + 4 + (0x19 << 2)
label_1cdef0:
    if (ctx->pc == 0x1CDEF0u) {
        ctx->pc = 0x1CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEECu;
        // 0x1cdef0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDEF4u;
        goto label_1cdef4;
    }
    ctx->pc = 0x1CDEECu;
    {
        const bool branch_taken_0x1cdeec = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdeec) {
            ctx->pc = 0x1CDEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDEECu;
            // 0x1cdef0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDF54u;
            goto label_1cdf54;
        }
    }
    ctx->pc = 0x1CDEF4u;
label_1cdef4:
    // 0x1cdef4: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1cdef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1cdef8:
    // 0x1cdef8: 0x10f10006  beq         $a3, $s1, . + 4 + (0x6 << 2)
label_1cdefc:
    if (ctx->pc == 0x1CDEFCu) {
        ctx->pc = 0x1CDEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEF8u;
        // 0x1cdefc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDF00u;
        goto label_1cdf00;
    }
    ctx->pc = 0x1CDEF8u;
    {
        const bool branch_taken_0x1cdef8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 17));
        ctx->pc = 0x1CDEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEF8u;
        // 0x1cdefc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdef8) {
            ctx->pc = 0x1CDF14u;
            goto label_1cdf14;
        }
    }
    ctx->pc = 0x1CDF00u;
label_1cdf00:
    // 0x1cdf00: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1cdf00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1cdf04:
    // 0x1cdf04: 0x24a54768  addiu       $a1, $a1, 0x4768
    ctx->pc = 0x1cdf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18280));
label_1cdf08:
    // 0x1cdf08: 0xc1ff91c  jal         func_7FE470
label_1cdf0c:
    if (ctx->pc == 0x1CDF0Cu) {
        ctx->pc = 0x1CDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF08u;
        // 0x1cdf0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDF10u;
        goto label_1cdf10;
    }
    ctx->pc = 0x1CDF08u;
    SET_GPR_U32(ctx, 31, 0x1CDF10u);
    ctx->pc = 0x1CDF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDF08u;
    // 0x1cdf0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDF08u, 0x1CDF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF10u;
label_1cdf10:
    // 0x1cdf10: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cdf10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cdf14:
    // 0x1cdf14: 0x5500000f  bnel        $t0, $zero, . + 4 + (0xF << 2)
label_1cdf18:
    if (ctx->pc == 0x1CDF18u) {
        ctx->pc = 0x1CDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF14u;
        // 0x1cdf18: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDF1Cu;
        goto label_1cdf1c;
    }
    ctx->pc = 0x1CDF14u;
    {
        const bool branch_taken_0x1cdf14 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf14) {
            ctx->pc = 0x1CDF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDF14u;
            // 0x1cdf18: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDF54u;
            goto label_1cdf54;
        }
    }
    ctx->pc = 0x1CDF1Cu;
label_1cdf1c:
    // 0x1cdf1c: 0x8f82d7cc  lw          $v0, -0x2834($gp)
    ctx->pc = 0x1cdf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957004)));
label_1cdf20:
    // 0x1cdf20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1cdf24:
    if (ctx->pc == 0x1CDF24u) {
        ctx->pc = 0x1CDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF20u;
        // 0x1cdf24: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDF28u;
        goto label_1cdf28;
    }
    ctx->pc = 0x1CDF20u;
    {
        const bool branch_taken_0x1cdf20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF20u;
        // 0x1cdf24: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdf20) {
            ctx->pc = 0x1CDF38u;
            goto label_1cdf38;
        }
    }
    ctx->pc = 0x1CDF28u;
label_1cdf28:
    // 0x1cdf28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cdf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cdf2c:
    // 0x1cdf2c: 0x40f809  jalr        $v0
label_1cdf30:
    if (ctx->pc == 0x1CDF30u) {
        ctx->pc = 0x1CDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF2Cu;
        // 0x1cdf30: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDF34u;
        goto label_1cdf34;
    }
    ctx->pc = 0x1CDF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CDF34u);
        ctx->pc = 0x1CDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF2Cu;
        // 0x1cdf30: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDF2Cu, 0x1CDF34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CDF34u;
label_1cdf34:
    // 0x1cdf34: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cdf34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cdf38:
    // 0x1cdf38: 0x55000006  bnel        $t0, $zero, . + 4 + (0x6 << 2)
label_1cdf3c:
    if (ctx->pc == 0x1CDF3Cu) {
        ctx->pc = 0x1CDF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF38u;
        // 0x1cdf3c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDF40u;
        goto label_1cdf40;
    }
    ctx->pc = 0x1CDF38u;
    {
        const bool branch_taken_0x1cdf38 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf38) {
            ctx->pc = 0x1CDF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDF38u;
            // 0x1cdf3c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDF54u;
            goto label_1cdf54;
        }
    }
    ctx->pc = 0x1CDF40u;
label_1cdf40:
    // 0x1cdf40: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1cdf40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1cdf44:
    // 0x1cdf44: 0xc072640  jal         func_1C9900
label_1cdf48:
    if (ctx->pc == 0x1CDF48u) {
        ctx->pc = 0x1CDF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF44u;
        // 0x1cdf48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDF4Cu;
        goto label_1cdf4c;
    }
    ctx->pc = 0x1CDF44u;
    SET_GPR_U32(ctx, 31, 0x1CDF4Cu);
    ctx->pc = 0x1CDF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDF44u;
    // 0x1cdf48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9900u, 0x1CDF44u, 0x1CDF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF4Cu;
label_1cdf4c:
    // 0x1cdf4c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cdf4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cdf50:
    // 0x1cdf50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1cdf50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1cdf54:
    // 0x1cdf54: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x1cdf54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1cdf58:
    // 0x1cdf58: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1cdf58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1cdf5c:
    // 0x1cdf5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1cdf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1cdf60:
    // 0x1cdf60: 0x3e00008  jr          $ra
label_1cdf64:
    if (ctx->pc == 0x1CDF64u) {
        ctx->pc = 0x1CDF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF60u;
        // 0x1cdf64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CDF68u;
        goto label_fallthrough_0x1cdf60;
    }
    ctx->pc = 0x1CDF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CDF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF60u;
        // 0x1cdf64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cdf60:
    ctx->pc = 0x1CDF68u;
}
