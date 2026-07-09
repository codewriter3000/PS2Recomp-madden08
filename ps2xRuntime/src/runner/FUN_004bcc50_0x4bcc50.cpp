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

// Function: FUN_004bcc50
// Address: 0x4bcc50 - 0x4bcd18
void FUN_004bcc50_0x4bcc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bcc50_0x4bcc50");
#endif

    switch (ctx->pc) {
        case 0x4bccb0u: goto label_4bccb0;
        case 0x4bccb8u: goto label_4bccb8;
        case 0x4bccc8u: goto label_4bccc8;
        case 0x4bccd8u: goto label_4bccd8;
        case 0x4bcce8u: goto label_4bcce8;
        default: break;
    }

    ctx->pc = 0x4bcc50u;

    // 0x4bcc50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bcc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bcc54: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bcc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bcc58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bcc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bcc5c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4bcc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4bcc60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4bcc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4bcc64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bcc64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcc68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bcc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bcc6c: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4bcc6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bcc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bcc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bcc74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4bcc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bcc78: 0xa6420038  sh          $v0, 0x38($s2)
    ctx->pc = 0x4bcc78u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x4bcc7c: 0xa243003e  sb          $v1, 0x3E($s2)
    ctx->pc = 0x4bcc7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bcc80: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x4bcc80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x4bcc84: 0xa240003a  sb          $zero, 0x3A($s2)
    ctx->pc = 0x4bcc84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bcc88: 0xa240003b  sb          $zero, 0x3B($s2)
    ctx->pc = 0x4bcc88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bcc8c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4bcc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bcc90: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4bcc90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4bcc94: 0xa243003c  sb          $v1, 0x3C($s2)
    ctx->pc = 0x4bcc94u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bcc98: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4bcc98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4bcc9c: 0x14440013  bne         $v0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4BCC9Cu;
    {
        const bool branch_taken_0x4bcc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4BCCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCC9Cu;
        // 0x4bcca0: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcc9c) {
            ctx->pc = 0x4BCCECu;
            goto label_4bccec;
        }
    }
    ctx->pc = 0x4BCCA4u;
    // 0x4bcca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bcca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcca8: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4BCCA8u;
    SET_GPR_U32(ctx, 31, 0x4BCCB0u);
    ctx->pc = 0x4BCCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCA8u;
    // 0x4bccac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4BCCA8u, 0x4BCCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCB0u;
label_4bccb0:
    // 0x4bccb0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BCCB0u;
    SET_GPR_U32(ctx, 31, 0x4BCCB8u);
    ctx->pc = 0x4BCCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCB0u;
    // 0x4bccb4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BCCB0u, 0x4BCCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCB8u;
label_4bccb8:
    // 0x4bccb8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BCCB8u;
    {
        const bool branch_taken_0x4bccb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bccb8) {
            ctx->pc = 0x4BCCD0u;
            goto label_4bccd0;
        }
    }
    ctx->pc = 0x4BCCC0u;
    // 0x4bccc0: 0xc18165c  jal         func_605970
    ctx->pc = 0x4BCCC0u;
    SET_GPR_U32(ctx, 31, 0x4BCCC8u);
    ctx->pc = 0x4BCCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCC0u;
    // 0x4bccc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4BCCC0u, 0x4BCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCC8u;
label_4bccc8:
    // 0x4bccc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4BCCC8u;
    {
        const bool branch_taken_0x4bccc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCCC8u;
        // 0x4bcccc: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bccc8) {
            ctx->pc = 0x4BCCECu;
            goto label_4bccec;
        }
    }
    ctx->pc = 0x4BCCD0u;
label_4bccd0:
    // 0x4bccd0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4BCCD0u;
    SET_GPR_U32(ctx, 31, 0x4BCCD8u);
    ctx->pc = 0x4BCCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCD0u;
    // 0x4bccd4: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4BCCD0u, 0x4BCCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCD8u;
label_4bccd8:
    // 0x4bccd8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BCCD8u;
    {
        const bool branch_taken_0x4bccd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bccd8) {
            ctx->pc = 0x4BCCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCCD8u;
            // 0x4bccdc: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BCCECu;
            goto label_4bccec;
        }
    }
    ctx->pc = 0x4BCCE0u;
    // 0x4bcce0: 0xc18165c  jal         func_605970
    ctx->pc = 0x4BCCE0u;
    SET_GPR_U32(ctx, 31, 0x4BCCE8u);
    ctx->pc = 0x4BCCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCE0u;
    // 0x4bcce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4BCCE0u, 0x4BCCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCE8u;
label_4bcce8:
    // 0x4bcce8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4bcce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_4bccec:
    // 0x4bccec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4bccecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4bccf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4bccf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4bccf4: 0xa243003d  sb          $v1, 0x3D($s2)
    ctx->pc = 0x4bccf4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bccf8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4bccf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4bccfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bccfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bcd00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bcd00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcd04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bcd04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bcd08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4bcd08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bcd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bcd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bcd10: 0x3e00008  jr          $ra
    ctx->pc = 0x4BCD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD10u;
        // 0x4bcd14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BCD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BCD18u;
}
