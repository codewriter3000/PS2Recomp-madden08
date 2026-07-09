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

// Function: sub_002512E8
// Address: 0x2512e8 - 0x251388
void sub_002512E8_0x2512e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002512E8_0x2512e8");
#endif

    switch (ctx->pc) {
        case 0x25132cu: goto label_25132c;
        default: break;
    }

    ctx->pc = 0x2512e8u;

    // 0x2512e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2512e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2512ec: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x2512ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2512f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2512f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2512f4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2512f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2512f8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2512f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2512fc: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x2512fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251300: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251304: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x251304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x251308: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x251308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x25130c: 0x24a53160  addiu       $a1, $a1, 0x3160
    ctx->pc = 0x25130cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12640));
    // 0x251310: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x251310u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x251314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251318: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x251318u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x25131c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25131cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251320: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x251320u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x251324u;
    SET_GPR_U32(ctx, 31, 0x25132Cu);
    ctx->pc = 0x251328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251324u;
    // 0x251328: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x251324u, 0x25132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25132Cu;
label_25132c:
    // 0x25132c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25132cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251330: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x251330u;
    {
        const bool branch_taken_0x251330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251330u;
        // 0x251334: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251330) {
            ctx->pc = 0x251348u;
            goto label_251348;
        }
    }
    ctx->pc = 0x251338u;
    // 0x251338: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x251338u;
    {
        const bool branch_taken_0x251338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251338u;
        // 0x25133c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251338) {
            ctx->pc = 0x251348u;
            goto label_251348;
        }
    }
    ctx->pc = 0x251340u;
    // 0x251340: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x251340u;
    {
        const bool branch_taken_0x251340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x251340) {
            ctx->pc = 0x251344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251340u;
            // 0x251344: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251348u;
            goto label_251348;
        }
    }
    ctx->pc = 0x251348u;
label_251348:
    // 0x251348: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x251348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25134c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25134cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251350: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x251350u;
    {
        const bool branch_taken_0x251350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x251354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251350u;
        // 0x251354: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251350) {
            ctx->pc = 0x251364u;
            goto label_251364;
        }
    }
    ctx->pc = 0x251358u;
    // 0x251358: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x251358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x25135c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x25135cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x251360: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x251360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_251364:
    // 0x251364: 0x2c42003f  sltiu       $v0, $v0, 0x3F
    ctx->pc = 0x251364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x251368: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x251368u;
    {
        const bool branch_taken_0x251368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x251368) {
            ctx->pc = 0x25136Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251368u;
            // 0x25136c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251370u;
            goto label_251370;
        }
    }
    ctx->pc = 0x251370u;
label_251370:
    // 0x251370: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x251370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x251374: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x251374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x251378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25137c: 0x3e00008  jr          $ra
    ctx->pc = 0x25137Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25137Cu;
        // 0x251380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25137Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251384u;
    // 0x251384: 0x0  nop
    ctx->pc = 0x251384u;
    // NOP
}
