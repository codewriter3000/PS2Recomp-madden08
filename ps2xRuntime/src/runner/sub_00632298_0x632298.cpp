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

// Function: sub_00632298
// Address: 0x632298 - 0x632378
void sub_00632298_0x632298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632298_0x632298");
#endif

    switch (ctx->pc) {
        case 0x6322bcu: goto label_6322bc;
        case 0x6322f4u: goto label_6322f4;
        case 0x632308u: goto label_632308;
        case 0x63231cu: goto label_63231c;
        case 0x632324u: goto label_632324;
        case 0x63232cu: goto label_63232c;
        case 0x63234cu: goto label_63234c;
        case 0x632364u: goto label_632364;
        default: break;
    }

    ctx->pc = 0x632298u;

    // 0x632298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x632298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x63229c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x63229cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6322a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6322a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6322a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6322a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6322a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6322a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6322ac: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x6322ACu;
    {
        const bool branch_taken_0x6322ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6322ac) {
            ctx->pc = 0x6322B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6322ACu;
            // 0x6322b0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632344u;
            goto label_632344;
        }
    }
    ctx->pc = 0x6322B4u;
    // 0x6322b4: 0xc147480  jal         func_51D200
    ctx->pc = 0x6322B4u;
    SET_GPR_U32(ctx, 31, 0x6322BCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x6322B4u, 0x6322BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6322BCu;
label_6322bc:
    // 0x6322bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6322bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6322c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6322c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6322c4: 0x5462001f  bnel        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6322C4u;
    {
        const bool branch_taken_0x6322c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6322c4) {
            ctx->pc = 0x6322C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6322C4u;
            // 0x6322c8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632344u;
            goto label_632344;
        }
    }
    ctx->pc = 0x6322CCu;
    // 0x6322cc: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x6322ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x6322d0: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x6322D0u;
    {
        const bool branch_taken_0x6322d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6322d0) {
            ctx->pc = 0x6322D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6322D0u;
            // 0x6322d4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632344u;
            goto label_632344;
        }
    }
    ctx->pc = 0x6322D8u;
    // 0x6322d8: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x6322d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x6322dc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6322dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6322e0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6322e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6322e4: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6322E4u;
    {
        const bool branch_taken_0x6322e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6322E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6322E4u;
        // 0x6322e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6322e4) {
            ctx->pc = 0x632340u;
            goto label_632340;
        }
    }
    ctx->pc = 0x6322ECu;
    // 0x6322ec: 0xc18bf36  jal         func_62FCD8
    ctx->pc = 0x6322ECu;
    SET_GPR_U32(ctx, 31, 0x6322F4u);
    ctx->pc = 0x6322F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6322ECu;
    // 0x6322f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FCD8u, 0x6322ECu, 0x6322F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6322F4u;
label_6322f4:
    // 0x6322f4: 0x92020088  lbu         $v0, 0x88($s0)
    ctx->pc = 0x6322f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x6322f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6322F8u;
    {
        const bool branch_taken_0x6322f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6322f8) {
            ctx->pc = 0x6322FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6322F8u;
            // 0x6322fc: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63230Cu;
            goto label_63230c;
        }
    }
    ctx->pc = 0x632300u;
    // 0x632300: 0xc18c04e  jal         func_630138
    ctx->pc = 0x632300u;
    SET_GPR_U32(ctx, 31, 0x632308u);
    ctx->pc = 0x632304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632300u;
    // 0x632304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630138u, 0x632300u, 0x632308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632308u;
label_632308:
    // 0x632308: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x632308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_63230c:
    // 0x63230c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63230Cu;
    {
        const bool branch_taken_0x63230c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63230c) {
            ctx->pc = 0x63231Cu;
            goto label_63231c;
        }
    }
    ctx->pc = 0x632314u;
    // 0x632314: 0xc18c02a  jal         func_6300A8
    ctx->pc = 0x632314u;
    SET_GPR_U32(ctx, 31, 0x63231Cu);
    ctx->pc = 0x632318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632314u;
    // 0x632318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6300A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6300A8u, 0x632314u, 0x63231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63231Cu;
label_63231c:
    // 0x63231c: 0xc18c9ce  jal         func_632738
    ctx->pc = 0x63231Cu;
    SET_GPR_U32(ctx, 31, 0x632324u);
    ctx->pc = 0x632320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63231Cu;
    // 0x632320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632738u, 0x63231Cu, 0x632324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632324u;
label_632324:
    // 0x632324: 0xc18c1d2  jal         func_630748
    ctx->pc = 0x632324u;
    SET_GPR_U32(ctx, 31, 0x63232Cu);
    ctx->pc = 0x632328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632324u;
    // 0x632328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630748u, 0x632324u, 0x63232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63232Cu;
label_63232c:
    // 0x63232c: 0x92030035  lbu         $v1, 0x35($s0)
    ctx->pc = 0x63232cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x632330: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x632330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x632334: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x632334u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x632338: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x632338u;
    {
        const bool branch_taken_0x632338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632338u;
        // 0x63233c: 0xa2030037  sb          $v1, 0x37($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632338) {
            ctx->pc = 0x632350u;
            goto label_632350;
        }
    }
    ctx->pc = 0x632340u;
label_632340:
    // 0x632340: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x632340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_632344:
    // 0x632344: 0xc16508e  jal         func_594238
    ctx->pc = 0x632344u;
    SET_GPR_U32(ctx, 31, 0x63234Cu);
    ctx->pc = 0x632348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632344u;
    // 0x632348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594238u, 0x632344u, 0x63234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63234Cu;
label_63234c:
    // 0x63234c: 0xa2000035  sb          $zero, 0x35($s0)
    ctx->pc = 0x63234cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
label_632350:
    // 0x632350: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x632350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632354: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x632354u;
    {
        const bool branch_taken_0x632354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632354u;
        // 0x632358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632354) {
            ctx->pc = 0x632364u;
            goto label_632364;
        }
    }
    ctx->pc = 0x63235Cu;
    // 0x63235c: 0xc18c1f6  jal         func_6307D8
    ctx->pc = 0x63235Cu;
    SET_GPR_U32(ctx, 31, 0x632364u);
    ctx->pc = 0x632360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63235Cu;
    // 0x632360: 0x90850035  lbu         $a1, 0x35($a0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 53)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6307D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6307D8u, 0x63235Cu, 0x632364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632364u;
label_632364:
    // 0x632364: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x632364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x632368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x632368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63236c: 0x3e00008  jr          $ra
    ctx->pc = 0x63236Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63236Cu;
        // 0x632370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63236Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632374u;
    // 0x632374: 0x0  nop
    ctx->pc = 0x632374u;
    // NOP
}
