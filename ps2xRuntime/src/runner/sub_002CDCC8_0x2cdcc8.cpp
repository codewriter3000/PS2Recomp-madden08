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

// Function: sub_002CDCC8
// Address: 0x2cdcc8 - 0x2cdff8
void sub_002CDCC8_0x2cdcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDCC8_0x2cdcc8");
#endif

    switch (ctx->pc) {
        case 0x2cdd0cu: goto label_2cdd0c;
        case 0x2cdd24u: goto label_2cdd24;
        case 0x2cdd44u: goto label_2cdd44;
        case 0x2cdd4cu: goto label_2cdd4c;
        case 0x2cdd60u: goto label_2cdd60;
        case 0x2cdd74u: goto label_2cdd74;
        case 0x2cdd88u: goto label_2cdd88;
        case 0x2cdd9cu: goto label_2cdd9c;
        case 0x2cdda8u: goto label_2cdda8;
        case 0x2cddb8u: goto label_2cddb8;
        case 0x2cddc0u: goto label_2cddc0;
        case 0x2cdde0u: goto label_2cdde0;
        case 0x2cdde8u: goto label_2cdde8;
        case 0x2cddf4u: goto label_2cddf4;
        case 0x2cde04u: goto label_2cde04;
        case 0x2cde14u: goto label_2cde14;
        case 0x2cde70u: goto label_2cde70;
        case 0x2cde84u: goto label_2cde84;
        case 0x2cde98u: goto label_2cde98;
        case 0x2cdeacu: goto label_2cdeac;
        case 0x2cded0u: goto label_2cded0;
        case 0x2cdee4u: goto label_2cdee4;
        case 0x2cdf00u: goto label_2cdf00;
        case 0x2cdf14u: goto label_2cdf14;
        case 0x2cdf34u: goto label_2cdf34;
        case 0x2cdf54u: goto label_2cdf54;
        case 0x2cdf5cu: goto label_2cdf5c;
        case 0x2cdf6cu: goto label_2cdf6c;
        case 0x2cdf9cu: goto label_2cdf9c;
        case 0x2cdfccu: goto label_2cdfcc;
        default: break;
    }

    ctx->pc = 0x2cdcc8u;

    // 0x2cdcc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cdcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cdccc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cdcccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cdcd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cdcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cdcd4: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x2cdcd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2cdcd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2cdcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2cdcdc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cdcdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdce0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2cdce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2cdce4: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x2cdce4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2cdce8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2cdce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2cdcec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2cdcecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdcf0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2cdcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2cdcf4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2cdcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2cdcf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cdcf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdcfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cdcfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cdd00: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2cdd00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cdd04: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CDD04u;
    SET_GPR_U32(ctx, 31, 0x2CDD0Cu);
    ctx->pc = 0x2CDD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD04u;
    // 0x2cdd08: 0x8e054338  lw          $a1, 0x4338($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CDD04u, 0x2CDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD0Cu;
label_2cdd0c:
    // 0x2cdd0c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cdd0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cdd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd18: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x2cdd18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2cdd1c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDD1Cu;
    SET_GPR_U32(ctx, 31, 0x2CDD24u);
    ctx->pc = 0x2CDD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD1Cu;
    // 0x2cdd20: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDD1Cu, 0x2CDD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD24u;
label_2cdd24:
    // 0x2cdd24: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cdd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cdd28: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cdd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cdd2c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2cdd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2cdd30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cdd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cdd34: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cdd34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cdd38: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cdd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cdd3c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CDD3Cu;
    SET_GPR_U32(ctx, 31, 0x2CDD44u);
    ctx->pc = 0x2CDD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD3Cu;
    // 0x2cdd40: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CDD3Cu, 0x2CDD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD44u;
label_2cdd44:
    // 0x2cdd44: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDD44u;
    SET_GPR_U32(ctx, 31, 0x2CDD4Cu);
    ctx->pc = 0x2CDD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD44u;
    // 0x2cdd48: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDD44u, 0x2CDD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD4Cu;
label_2cdd4c:
    // 0x2cdd4c: 0x5c400018  bgtzl       $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2CDD4Cu;
    {
        const bool branch_taken_0x2cdd4c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x2cdd4c) {
            ctx->pc = 0x2CDD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CDD4Cu;
            // 0x2cdd50: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CDDB0u;
            goto label_2cddb0;
        }
    }
    ctx->pc = 0x2CDD54u;
    // 0x2cdd54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd58: 0xc0b2eaa  jal         func_2CBAA8
    ctx->pc = 0x2CDD58u;
    SET_GPR_U32(ctx, 31, 0x2CDD60u);
    ctx->pc = 0x2CDD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD58u;
    // 0x2cdd5c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAA8u, 0x2CDD58u, 0x2CDD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD60u;
label_2cdd60:
    // 0x2cdd60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2cdd60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd68: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x2cdd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2cdd6c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDD6Cu;
    SET_GPR_U32(ctx, 31, 0x2CDD74u);
    ctx->pc = 0x2CDD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD6Cu;
    // 0x2cdd70: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDD6Cu, 0x2CDD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD74u;
label_2cdd74:
    // 0x2cdd74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd78: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cdd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd7c: 0x2406003d  addiu       $a2, $zero, 0x3D
    ctx->pc = 0x2cdd7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x2cdd80: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDD80u;
    SET_GPR_U32(ctx, 31, 0x2CDD88u);
    ctx->pc = 0x2CDD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD80u;
    // 0x2cdd84: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDD80u, 0x2CDD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD88u;
label_2cdd88:
    // 0x2cdd88: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cdd88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cdd8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd90: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2cdd90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd94: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CDD94u;
    SET_GPR_U32(ctx, 31, 0x2CDD9Cu);
    ctx->pc = 0x2CDD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD94u;
    // 0x2cdd98: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CDD94u, 0x2CDD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD9Cu;
label_2cdd9c:
    // 0x2cdd9c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cdd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cdda0: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CDDA0u;
    SET_GPR_U32(ctx, 31, 0x2CDDA8u);
    ctx->pc = 0x2CDDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDA0u;
    // 0x2cdda4: 0x248467e8  addiu       $a0, $a0, 0x67E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CDDA0u, 0x2CDDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDDA8u;
label_2cdda8:
    // 0x2cdda8: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2CDDA8u;
    {
        const bool branch_taken_0x2cdda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDDA8u;
        // 0x2cddac: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdda8) {
            ctx->pc = 0x2CDFD0u;
            goto label_2cdfd0;
        }
    }
    ctx->pc = 0x2CDDB0u;
label_2cddb0:
    // 0x2cddb0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CDDB0u;
    SET_GPR_U32(ctx, 31, 0x2CDDB8u);
    ctx->pc = 0x2CDDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDB0u;
    // 0x2cddb4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CDDB0u, 0x2CDDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDDB8u;
label_2cddb8:
    // 0x2cddb8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDDB8u;
    SET_GPR_U32(ctx, 31, 0x2CDDC0u);
    ctx->pc = 0x2CDDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDB8u;
    // 0x2cddbc: 0x24440100  addiu       $a0, $v0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDDB8u, 0x2CDDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDDC0u;
label_2cddc0:
    // 0x2cddc0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2cddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2cddc4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2cddc4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cddc8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CDDC8u;
    {
        const bool branch_taken_0x2cddc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cddc8) {
            ctx->pc = 0x2CDDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CDDC8u;
            // 0x2cddcc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CDDD0u;
            goto label_2cddd0;
        }
    }
    ctx->pc = 0x2CDDD0u;
label_2cddd0:
    // 0x2cddd0: 0x1012  mflo        $v0
    ctx->pc = 0x2cddd0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2cddd4: 0x2452001c  addiu       $s2, $v0, 0x1C
    ctx->pc = 0x2cddd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x2cddd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CDDD8u;
    {
        const bool branch_taken_0x2cddd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDDD8u;
        // 0x2cdddc: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cddd8) {
            ctx->pc = 0x2CDDECu;
            goto label_2cddec;
        }
    }
    ctx->pc = 0x2CDDE0u;
label_2cdde0:
    // 0x2cdde0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDDE0u;
    SET_GPR_U32(ctx, 31, 0x2CDDE8u);
    ctx->pc = 0x2CDDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDE0u;
    // 0x2cdde4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDDE0u, 0x2CDDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDDE8u;
label_2cdde8:
    // 0x2cdde8: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x2cdde8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2cddec:
    // 0x2cddec: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDDECu;
    SET_GPR_U32(ctx, 31, 0x2CDDF4u);
    ctx->pc = 0x2CDDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDECu;
    // 0x2cddf0: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDDECu, 0x2CDDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDDF4u;
label_2cddf4:
    // 0x2cddf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cddf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cddf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cddfc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CDDFCu;
    SET_GPR_U32(ctx, 31, 0x2CDE04u);
    ctx->pc = 0x2CDE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDFCu;
    // 0x2cde00: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CDDFCu, 0x2CDE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDE04u;
label_2cde04:
    // 0x2cde04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cde04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cde08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde0c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CDE0Cu;
    SET_GPR_U32(ctx, 31, 0x2CDE14u);
    ctx->pc = 0x2CDE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDE0Cu;
    // 0x2cde10: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CDE0Cu, 0x2CDE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDE14u;
label_2cde14:
    // 0x2cde14: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cde14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cde18: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2cde18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2cde1c: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x2cde1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x2cde20: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x2cde20u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cde24: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CDE24u;
    {
        const bool branch_taken_0x2cde24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cde24) {
            ctx->pc = 0x2CDE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CDE24u;
            // 0x2cde28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CDE2Cu;
            goto label_2cde2c;
        }
    }
    ctx->pc = 0x2CDE2Cu;
label_2cde2c:
    // 0x2cde2c: 0x8012  mflo        $s0
    ctx->pc = 0x2cde2cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2cde30: 0x230882a  slt         $s1, $s1, $s0
    ctx->pc = 0x2cde30u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cde34: 0x1620ffea  bnez        $s1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2CDE34u;
    {
        const bool branch_taken_0x2cde34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CDE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDE34u;
        // 0x2cde38: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cde34) {
            ctx->pc = 0x2CDDE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2cdde0;
        }
    }
    ctx->pc = 0x2CDE3Cu;
    // 0x2cde3c: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x2cde3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2cde40: 0x8e034358  lw          $v1, 0x4358($s0)
    ctx->pc = 0x2cde40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cde44: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x2cde44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cde48: 0x2862ffcf  slti        $v0, $v1, -0x31
    ctx->pc = 0x2cde48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967247) ? 1 : 0);
    // 0x2cde4c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2CDE4Cu;
    {
        const bool branch_taken_0x2cde4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDE4Cu;
        // 0x2cde50: 0xae034358  sw          $v1, 0x4358($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cde4c) {
            ctx->pc = 0x2CDEECu;
            goto label_2cdeec;
        }
    }
    ctx->pc = 0x2CDE54u;
    // 0x2cde54: 0x26420032  addiu       $v0, $s2, 0x32
    ctx->pc = 0x2cde54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 50));
    // 0x2cde58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cde58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde5c: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x2cde5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cde60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cde60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde64: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x2cde64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x2cde68: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDE68u;
    SET_GPR_U32(ctx, 31, 0x2CDE70u);
    ctx->pc = 0x2CDE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDE68u;
    // 0x2cde6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDE68u, 0x2CDE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDE70u;
label_2cde70:
    // 0x2cde70: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2cde70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cde74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde78: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cde78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde7c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDE7Cu;
    SET_GPR_U32(ctx, 31, 0x2CDE84u);
    ctx->pc = 0x2CDE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDE7Cu;
    // 0x2cde80: 0x24060042  addiu       $a2, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDE7Cu, 0x2CDE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDE84u;
label_2cde84:
    // 0x2cde84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2cde84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cde88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde8c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cde8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde90: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDE90u;
    SET_GPR_U32(ctx, 31, 0x2CDE98u);
    ctx->pc = 0x2CDE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDE90u;
    // 0x2cde94: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDE90u, 0x2CDE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDE98u;
label_2cde98:
    // 0x2cde98: 0x2647ffec  addiu       $a3, $s2, -0x14
    ctx->pc = 0x2cde98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967276));
    // 0x2cde9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cde9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdea0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cdea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdea4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDEA4u;
    SET_GPR_U32(ctx, 31, 0x2CDEACu);
    ctx->pc = 0x2CDEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDEA4u;
    // 0x2cdea8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDEA4u, 0x2CDEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDEACu;
label_2cdeac:
    // 0x2cdeac: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cdeacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cdeb0: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cdeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cdeb4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cdeb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdeb8: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x2cdeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cdebc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cdebcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cdec0: 0x36528000  ori         $s2, $s2, 0x8000
    ctx->pc = 0x2cdec0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32768);
    // 0x2cdec4: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cdec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cdec8: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CDEC8u;
    SET_GPR_U32(ctx, 31, 0x2CDED0u);
    ctx->pc = 0x2CDECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDEC8u;
    // 0x2cdecc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CDEC8u, 0x2CDED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDED0u;
label_2cded0:
    // 0x2cded0: 0x2402ffe2  addiu       $v0, $zero, -0x1E
    ctx->pc = 0x2cded0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
    // 0x2cded4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cded4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cded8: 0xae024358  sw          $v0, 0x4358($s0)
    ctx->pc = 0x2cded8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17240), GPR_U32(ctx, 2));
    // 0x2cdedc: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CDEDCu;
    SET_GPR_U32(ctx, 31, 0x2CDEE4u);
    ctx->pc = 0x2CDEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDEDCu;
    // 0x2cdee0: 0x248467b8  addiu       $a0, $a0, 0x67B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CDEDCu, 0x2CDEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDEE4u;
label_2cdee4:
    // 0x2cdee4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2CDEE4u;
    {
        const bool branch_taken_0x2cdee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDEE4u;
        // 0x2cdee8: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdee4) {
            ctx->pc = 0x2CDFA4u;
            goto label_2cdfa4;
        }
    }
    ctx->pc = 0x2CDEECu;
label_2cdeec:
    // 0x2cdeec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdef0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cdef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdef4: 0x24060042  addiu       $a2, $zero, 0x42
    ctx->pc = 0x2cdef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x2cdef8: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDEF8u;
    SET_GPR_U32(ctx, 31, 0x2CDF00u);
    ctx->pc = 0x2CDEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDEF8u;
    // 0x2cdefc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDEF8u, 0x2CDF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF00u;
label_2cdf00:
    // 0x2cdf00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cdf04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf08: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x2cdf08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2cdf0c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDF0Cu;
    SET_GPR_U32(ctx, 31, 0x2CDF14u);
    ctx->pc = 0x2CDF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF0Cu;
    // 0x2cdf10: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDF0Cu, 0x2CDF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF14u;
label_2cdf14:
    // 0x2cdf14: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cdf14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cdf18: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cdf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cdf1c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x2cdf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cdf20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cdf20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf24: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cdf24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cdf28: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cdf28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cdf2c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CDF2Cu;
    SET_GPR_U32(ctx, 31, 0x2CDF34u);
    ctx->pc = 0x2CDF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF2Cu;
    // 0x2cdf30: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CDF2Cu, 0x2CDF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF34u;
label_2cdf34:
    // 0x2cdf34: 0x8e024358  lw          $v0, 0x4358($s0)
    ctx->pc = 0x2cdf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cdf38: 0x2842ffe2  slti        $v0, $v0, -0x1E
    ctx->pc = 0x2cdf38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967266) ? 1 : 0);
    // 0x2cdf3c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2CDF3Cu;
    {
        const bool branch_taken_0x2cdf3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDF3Cu;
        // 0x2cdf40: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdf3c) {
            ctx->pc = 0x2CDFA0u;
            goto label_2cdfa0;
        }
    }
    ctx->pc = 0x2CDF44u;
    // 0x2cdf44: 0x2406003e  addiu       $a2, $zero, 0x3E
    ctx->pc = 0x2cdf44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x2cdf48: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cdf48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cdf4c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDF4Cu;
    SET_GPR_U32(ctx, 31, 0x2CDF54u);
    ctx->pc = 0x2CDF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF4Cu;
    // 0x2cdf50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDF4Cu, 0x2CDF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF54u;
label_2cdf54:
    // 0x2cdf54: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDF54u;
    SET_GPR_U32(ctx, 31, 0x2CDF5Cu);
    ctx->pc = 0x2CDF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF54u;
    // 0x2cdf58: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDF54u, 0x2CDF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF5Cu;
label_2cdf5c:
    // 0x2cdf5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cdf5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf64: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CDF64u;
    SET_GPR_U32(ctx, 31, 0x2CDF6Cu);
    ctx->pc = 0x2CDF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF64u;
    // 0x2cdf68: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CDF64u, 0x2CDF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF6Cu;
label_2cdf6c:
    // 0x2cdf6c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2cdf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cdf70: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x2cdf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2cdf74: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x2cdf74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cdf78: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2cdf78u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x2cdf7c: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x2cdf7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x2cdf80: 0x203802a  slt         $s0, $s0, $v1
    ctx->pc = 0x2cdf80u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cdf84: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CDF84u;
    {
        const bool branch_taken_0x2cdf84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDF84u;
        // 0x2cdf88: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdf84) {
            ctx->pc = 0x2CDFA0u;
            goto label_2cdfa0;
        }
    }
    ctx->pc = 0x2CDF8Cu;
    // 0x2cdf8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf90: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cdf90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf94: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDF94u;
    SET_GPR_U32(ctx, 31, 0x2CDF9Cu);
    ctx->pc = 0x2CDF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF94u;
    // 0x2cdf98: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDF94u, 0x2CDF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF9Cu;
label_2cdf9c:
    // 0x2cdf9c: 0x36528000  ori         $s2, $s2, 0x8000
    ctx->pc = 0x2cdf9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32768);
label_2cdfa0:
    // 0x2cdfa0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x2cdfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_2cdfa4:
    // 0x2cdfa4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2cdfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x2cdfa8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2cdfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2cdfac: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x2cdfacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x2cdfb0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cdfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2cdfb4: 0xac541750  sw          $s4, 0x1750($v0)
    ctx->pc = 0x2cdfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5968), GPR_U32(ctx, 20));
    // 0x2cdfb8: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2cdfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2cdfbc: 0x2452824  and         $a1, $s2, $a1
    ctx->pc = 0x2cdfbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & GPR_U64(ctx, 5));
    // 0x2cdfc0: 0xac654370  sw          $a1, 0x4370($v1)
    ctx->pc = 0x2cdfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17264), GPR_U32(ctx, 5));
    // 0x2cdfc4: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CDFC4u;
    SET_GPR_U32(ctx, 31, 0x2CDFCCu);
    ctx->pc = 0x2CDFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDFC4u;
    // 0x2cdfc8: 0x26a4df10  addiu       $a0, $s5, -0x20F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CDFC4u, 0x2CDFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDFCCu;
label_2cdfcc:
    // 0x2cdfcc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2cdfccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2cdfd0:
    // 0x2cdfd0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2cdfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cdfd4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2cdfd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cdfd8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2cdfd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cdfdc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cdfdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cdfe0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2cdfe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cdfe4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2cdfe4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdfe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cdfe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdfec: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDFECu;
        // 0x2cdff0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDFF4u;
    // 0x2cdff4: 0x0  nop
    ctx->pc = 0x2cdff4u;
    // NOP
}
