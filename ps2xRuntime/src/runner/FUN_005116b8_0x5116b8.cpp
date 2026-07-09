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

// Function: FUN_005116b8
// Address: 0x5116b8 - 0x511788
void FUN_005116b8_0x5116b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005116b8_0x5116b8");
#endif

    switch (ctx->pc) {
        case 0x5116d0u: goto label_5116d0;
        case 0x511718u: goto label_511718;
        case 0x511740u: goto label_511740;
        default: break;
    }

    ctx->pc = 0x5116b8u;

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
}
