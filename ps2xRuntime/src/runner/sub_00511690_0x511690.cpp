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

// Function: sub_00511690
// Address: 0x511690 - 0x511910
void sub_00511690_0x511690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00511690_0x511690");
#endif

    switch (ctx->pc) {
        case 0x5116d0u: goto label_5116d0;
        case 0x511718u: goto label_511718;
        case 0x511740u: goto label_511740;
        case 0x5117c8u: goto label_5117c8;
        case 0x5117d4u: goto label_5117d4;
        case 0x5117e8u: goto label_5117e8;
        case 0x5117f0u: goto label_5117f0;
        case 0x51181cu: goto label_51181c;
        case 0x511828u: goto label_511828;
        case 0x511830u: goto label_511830;
        case 0x511860u: goto label_511860;
        case 0x511880u: goto label_511880;
        case 0x511894u: goto label_511894;
        case 0x5118b8u: goto label_5118b8;
        default: break;
    }

    ctx->pc = 0x511690u;

    // 0x511690: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x511690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511694: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x511694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x511698: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x511698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51169c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x51169cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5116a0: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5116A0u;
    {
        const bool branch_taken_0x5116a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5116A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5116A0u;
        // 0x5116a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5116a0) {
            ctx->pc = 0x5116ACu;
            goto label_5116ac;
        }
    }
    ctx->pc = 0x5116A8u;
    // 0x5116a8: 0x90a6018e  lbu         $a2, 0x18E($a1)
    ctx->pc = 0x5116a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 398)));
label_5116ac:
    // 0x5116ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5116ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5116B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5116ACu;
        // 0x5116b0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5116ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5116B4u;
    // 0x5116b4: 0x0  nop
    ctx->pc = 0x5116b4u;
    // NOP
    // 0x5116b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5116b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5116bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5116bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5116c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5116c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5116c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5116c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5116c8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5116C8u;
    SET_GPR_U32(ctx, 31, 0x5116D0u);
    ctx->pc = 0x5116CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5116C8u;
    // 0x5116cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5116C8u, 0x5116D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5116D0u;
label_5116d0:
    // 0x5116d0: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x5116d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x5116d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5116d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5116d8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5116D8u;
    {
        const bool branch_taken_0x5116d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5116DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5116D8u;
        // 0x5116dc: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5116d8) {
            ctx->pc = 0x5116ECu;
            goto label_5116ec;
        }
    }
    ctx->pc = 0x5116E0u;
    // 0x5116e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5116e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5116e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5116E4u;
    {
        const bool branch_taken_0x5116e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5116E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5116E4u;
        // 0x5116e8: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5116e4) {
            ctx->pc = 0x5116F0u;
            goto label_5116f0;
        }
    }
    ctx->pc = 0x5116ECu;
label_5116ec:
    // 0x5116ec: 0xa20303fc  sb          $v1, 0x3FC($s0)
    ctx->pc = 0x5116ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
label_5116f0:
    // 0x5116f0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5116f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5116f4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5116F4u;
    {
        const bool branch_taken_0x5116f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5116F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5116F4u;
        // 0x5116f8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5116f4) {
            ctx->pc = 0x511724u;
            goto label_511724;
        }
    }
    ctx->pc = 0x5116FCu;
    // 0x5116fc: 0x24070067  addiu       $a3, $zero, 0x67
    ctx->pc = 0x5116fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x511700: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x511700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x511704: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x511704u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511708: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x511708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51170c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51170cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x511710: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x511710u;
    SET_GPR_U32(ctx, 31, 0x511718u);
    ctx->pc = 0x511714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511710u;
    // 0x511714: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x511710u, 0x511718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511718u;
label_511718:
    // 0x511718: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x511718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51171c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x51171Cu;
    {
        const bool branch_taken_0x51171c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51171Cu;
        // 0x511720: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51171c) {
            ctx->pc = 0x511748u;
            goto label_511748;
        }
    }
    ctx->pc = 0x511724u;
label_511724:
    // 0x511724: 0x2407012c  addiu       $a3, $zero, 0x12C
    ctx->pc = 0x511724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x511728: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x511728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51172c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51172cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511730: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x511730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x511734: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x511734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x511738: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x511738u;
    SET_GPR_U32(ctx, 31, 0x511740u);
    ctx->pc = 0x51173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511738u;
    // 0x51173c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x511738u, 0x511740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511740u;
label_511740:
    // 0x511740: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x511740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x511744: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x511744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_511748:
    // 0x511748: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x511748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x51174c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x51174cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x511750: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x511750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x511754: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x511754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x511758: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x511758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51175c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51175cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x511760: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x511760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x511764: 0xa2040009  sb          $a0, 0x9($s0)
    ctx->pc = 0x511764u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x511768: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x511768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51176c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x51176cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x511770: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x511770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x511774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x511778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x511778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51177c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51177cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x511780: 0x3e00008  jr          $ra
    ctx->pc = 0x511780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x511784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511780u;
        // 0x511784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511788u;
    // 0x511788: 0x3e00008  jr          $ra
    ctx->pc = 0x511788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511788u;
        // 0x51178c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511790u;
    // 0x511790: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x511790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x511794: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x511794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x511798: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x511798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51179c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51179cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5117a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5117a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5117a4: 0x92220150  lbu         $v0, 0x150($s1)
    ctx->pc = 0x5117a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x5117a8: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x5117A8u;
    {
        const bool branch_taken_0x5117a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5117a8) {
            ctx->pc = 0x5117ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5117A8u;
            // 0x5117ac: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511834u;
            goto label_511834;
        }
    }
    ctx->pc = 0x5117B0u;
    // 0x5117b0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5117b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5117b4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x5117b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x5117b8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5117B8u;
    {
        const bool branch_taken_0x5117b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5117BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5117B8u;
        // 0x5117bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5117b8) {
            ctx->pc = 0x511830u;
            goto label_511830;
        }
    }
    ctx->pc = 0x5117C0u;
    // 0x5117c0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5117C0u;
    SET_GPR_U32(ctx, 31, 0x5117C8u);
    ctx->pc = 0x5117C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5117C0u;
    // 0x5117c4: 0xa2220150  sb          $v0, 0x150($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 336), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5117C0u, 0x5117C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5117C8u;
label_5117c8:
    // 0x5117c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5117c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5117cc: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5117CCu;
    SET_GPR_U32(ctx, 31, 0x5117D4u);
    ctx->pc = 0x5117D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5117CCu;
    // 0x5117d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5117CCu, 0x5117D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5117D4u;
label_5117d4:
    // 0x5117d4: 0x54500017  bnel        $v0, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5117D4u;
    {
        const bool branch_taken_0x5117d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5117d4) {
            ctx->pc = 0x5117D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5117D4u;
            // 0x5117d8: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511834u;
            goto label_511834;
        }
    }
    ctx->pc = 0x5117DCu;
    // 0x5117dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5117dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5117e0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5117E0u;
    SET_GPR_U32(ctx, 31, 0x5117E8u);
    ctx->pc = 0x5117E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5117E0u;
    // 0x5117e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5117E0u, 0x5117E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5117E8u;
label_5117e8:
    // 0x5117e8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5117E8u;
    SET_GPR_U32(ctx, 31, 0x5117F0u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5117E8u, 0x5117F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5117F0u;
label_5117f0:
    // 0x5117f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5117f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5117f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5117f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5117f8: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x5117f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5117fc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5117fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x511800: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x511800u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x511804: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x511804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x511808: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x511808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x51180c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x51180cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511810: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x511810u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x511814: 0xc14df54  jal         func_537D50
    ctx->pc = 0x511814u;
    SET_GPR_U32(ctx, 31, 0x51181Cu);
    ctx->pc = 0x511818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511814u;
    // 0x511818: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x511814u, 0x51181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51181Cu;
label_51181c:
    // 0x51181c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x51181cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x511820: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x511820u;
    SET_GPR_U32(ctx, 31, 0x511828u);
    ctx->pc = 0x511824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511820u;
    // 0x511824: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x511820u, 0x511828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511828u;
label_511828:
    // 0x511828: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x511828u;
    SET_GPR_U32(ctx, 31, 0x511830u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x511828u, 0x511830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511830u;
label_511830:
    // 0x511830: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x511830u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_511834:
    // 0x511834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x511834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x511838: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x511838u;
    {
        const bool branch_taken_0x511838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x511838) {
            ctx->pc = 0x51183Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511838u;
            // 0x51183c: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511898u;
            goto label_511898;
        }
    }
    ctx->pc = 0x511840u;
    // 0x511840: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x511840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x511844: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x511844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x511848: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x511848u;
    {
        const bool branch_taken_0x511848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511848u;
        // 0x51184c: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511848) {
            ctx->pc = 0x511894u;
            goto label_511894;
        }
    }
    ctx->pc = 0x511850u;
    // 0x511850: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x511850u;
    {
        const bool branch_taken_0x511850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511850) {
            ctx->pc = 0x511854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511850u;
            // 0x511854: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51186Cu;
            goto label_51186c;
        }
    }
    ctx->pc = 0x511858u;
    // 0x511858: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x511858u;
    SET_GPR_U32(ctx, 31, 0x511860u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x511858u, 0x511860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511860u;
label_511860:
    // 0x511860: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x511860u;
    {
        const bool branch_taken_0x511860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511860) {
            ctx->pc = 0x511864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511860u;
            // 0x511864: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511898u;
            goto label_511898;
        }
    }
    ctx->pc = 0x511868u;
    // 0x511868: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x511868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_51186c:
    // 0x51186c: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x51186cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x511870: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x511870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511874: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x511874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x511878: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x511878u;
    SET_GPR_U32(ctx, 31, 0x511880u);
    ctx->pc = 0x51187Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511878u;
    // 0x51187c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x511878u, 0x511880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511880u;
label_511880:
    // 0x511880: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x511880u;
    {
        const bool branch_taken_0x511880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511880u;
        // 0x511884: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511880) {
            ctx->pc = 0x511894u;
            goto label_511894;
        }
    }
    ctx->pc = 0x511888u;
    // 0x511888: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x511888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x51188c: 0xc147406  jal         func_51D018
    ctx->pc = 0x51188Cu;
    SET_GPR_U32(ctx, 31, 0x511894u);
    ctx->pc = 0x511890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51188Cu;
    // 0x511890: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x51188Cu, 0x511894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511894u;
label_511894:
    // 0x511894: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x511894u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_511898:
    // 0x511898: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x511898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51189c: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x51189Cu;
    {
        const bool branch_taken_0x51189c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5118A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51189Cu;
        // 0x5118a0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51189c) {
            ctx->pc = 0x5118F8u;
            goto label_5118f8;
        }
    }
    ctx->pc = 0x5118A4u;
    // 0x5118a4: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5118A4u;
    {
        const bool branch_taken_0x5118a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5118a4) {
            ctx->pc = 0x5118A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5118A4u;
            // 0x5118a8: 0xa2240214  sb          $a0, 0x214($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5118C0u;
            goto label_5118c0;
        }
    }
    ctx->pc = 0x5118ACu;
    // 0x5118ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5118acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5118b0: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5118B0u;
    SET_GPR_U32(ctx, 31, 0x5118B8u);
    ctx->pc = 0x5118B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5118B0u;
    // 0x5118b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5118B0u, 0x5118B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5118B8u;
label_5118b8:
    // 0x5118b8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5118B8u;
    {
        const bool branch_taken_0x5118b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5118BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5118B8u;
        // 0x5118bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5118b8) {
            ctx->pc = 0x5118FCu;
            goto label_5118fc;
        }
    }
    ctx->pc = 0x5118C0u;
label_5118c0:
    // 0x5118c0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5118c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5118c4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5118c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5118c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5118c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5118cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5118ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5118d0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5118d0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5118d4: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x5118d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5118d8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5118d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5118dc: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x5118dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5118e0: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x5118e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x5118e4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5118e4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5118e8: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x5118e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x5118ec: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x5118ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x5118f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5118F0u;
    {
        const bool branch_taken_0x5118f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5118F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5118F0u;
        // 0x5118f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5118f0) {
            ctx->pc = 0x5118FCu;
            goto label_5118fc;
        }
    }
    ctx->pc = 0x5118F8u;
label_5118f8:
    // 0x5118f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5118f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5118fc:
    // 0x5118fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5118fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x511900: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x511900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x511904: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x511904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x511908: 0x3e00008  jr          $ra
    ctx->pc = 0x511908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511908u;
        // 0x51190c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511910u;
}
