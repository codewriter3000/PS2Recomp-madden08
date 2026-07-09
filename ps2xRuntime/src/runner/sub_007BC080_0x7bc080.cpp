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

// Function: sub_007BC080
// Address: 0x7bc080 - 0x7bc130
void sub_007BC080_0x7bc080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC080_0x7bc080");
#endif

    switch (ctx->pc) {
        case 0x7bc080u: goto label_7bc080;
        case 0x7bc084u: goto label_7bc084;
        case 0x7bc088u: goto label_7bc088;
        case 0x7bc08cu: goto label_7bc08c;
        case 0x7bc090u: goto label_7bc090;
        case 0x7bc094u: goto label_7bc094;
        case 0x7bc098u: goto label_7bc098;
        case 0x7bc09cu: goto label_7bc09c;
        case 0x7bc0a0u: goto label_7bc0a0;
        case 0x7bc0a4u: goto label_7bc0a4;
        case 0x7bc0a8u: goto label_7bc0a8;
        case 0x7bc0acu: goto label_7bc0ac;
        case 0x7bc0b0u: goto label_7bc0b0;
        case 0x7bc0b4u: goto label_7bc0b4;
        case 0x7bc0b8u: goto label_7bc0b8;
        case 0x7bc0bcu: goto label_7bc0bc;
        case 0x7bc0c0u: goto label_7bc0c0;
        case 0x7bc0c4u: goto label_7bc0c4;
        case 0x7bc0c8u: goto label_7bc0c8;
        case 0x7bc0ccu: goto label_7bc0cc;
        case 0x7bc0d0u: goto label_7bc0d0;
        case 0x7bc0d4u: goto label_7bc0d4;
        case 0x7bc0d8u: goto label_7bc0d8;
        case 0x7bc0dcu: goto label_7bc0dc;
        case 0x7bc0e0u: goto label_7bc0e0;
        case 0x7bc0e4u: goto label_7bc0e4;
        case 0x7bc0e8u: goto label_7bc0e8;
        case 0x7bc0ecu: goto label_7bc0ec;
        case 0x7bc0f0u: goto label_7bc0f0;
        case 0x7bc0f4u: goto label_7bc0f4;
        case 0x7bc0f8u: goto label_7bc0f8;
        case 0x7bc0fcu: goto label_7bc0fc;
        case 0x7bc100u: goto label_7bc100;
        case 0x7bc104u: goto label_7bc104;
        case 0x7bc108u: goto label_7bc108;
        case 0x7bc10cu: goto label_7bc10c;
        case 0x7bc110u: goto label_7bc110;
        case 0x7bc114u: goto label_7bc114;
        case 0x7bc118u: goto label_7bc118;
        case 0x7bc11cu: goto label_7bc11c;
        case 0x7bc120u: goto label_7bc120;
        case 0x7bc124u: goto label_7bc124;
        case 0x7bc128u: goto label_7bc128;
        case 0x7bc12cu: goto label_7bc12c;
        default: break;
    }

    ctx->pc = 0x7bc080u;

label_7bc080:
    // 0x7bc080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bc080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7bc084:
    // 0x7bc084: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bc084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7bc088:
    // 0x7bc088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bc088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7bc08c:
    // 0x7bc08c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bc08cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bc090:
    // 0x7bc090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bc090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7bc094:
    // 0x7bc094: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7bc094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7bc098:
    // 0x7bc098: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7bc098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7bc09c:
    // 0x7bc09c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_7bc0a0:
    if (ctx->pc == 0x7BC0A0u) {
        ctx->pc = 0x7BC0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC09Cu;
        // 0x7bc0a0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC0A4u;
        goto label_7bc0a4;
    }
    ctx->pc = 0x7BC09Cu;
    {
        const bool branch_taken_0x7bc09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC09Cu;
        // 0x7bc0a0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc09c) {
            ctx->pc = 0x7BC110u;
            goto label_7bc110;
        }
    }
    ctx->pc = 0x7BC0A4u;
label_7bc0a4:
    // 0x7bc0a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7bc0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7bc0a8:
    // 0x7bc0a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7bc0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bc0ac:
    // 0x7bc0ac: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x7bc0acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_7bc0b0:
    // 0x7bc0b0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x7bc0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_7bc0b4:
    // 0x7bc0b4: 0x60f809  jalr        $v1
label_7bc0b8:
    if (ctx->pc == 0x7BC0B8u) {
        ctx->pc = 0x7BC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC0B4u;
        // 0x7bc0b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC0BCu;
        goto label_7bc0bc;
    }
    ctx->pc = 0x7BC0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BC0BCu);
        ctx->pc = 0x7BC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC0B4u;
        // 0x7bc0b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC0B4u, 0x7BC0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BC0BCu;
label_7bc0bc:
    // 0x7bc0bc: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x7bc0bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_7bc0c0:
    // 0x7bc0c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bc0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bc0c4:
    // 0x7bc0c4: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
label_7bc0c8:
    if (ctx->pc == 0x7BC0C8u) {
        ctx->pc = 0x7BC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC0C4u;
        // 0x7bc0c8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC0CCu;
        goto label_7bc0cc;
    }
    ctx->pc = 0x7BC0C4u;
    {
        const bool branch_taken_0x7bc0c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC0C4u;
        // 0x7bc0c8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc0c4) {
            ctx->pc = 0x7BC0E8u;
            goto label_7bc0e8;
        }
    }
    ctx->pc = 0x7BC0CCu;
label_7bc0cc:
    // 0x7bc0cc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7bc0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7bc0d0:
    // 0x7bc0d0: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x7bc0d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_7bc0d4:
    // 0x7bc0d4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x7bc0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_7bc0d8:
    // 0x7bc0d8: 0x40f809  jalr        $v0
label_7bc0dc:
    if (ctx->pc == 0x7BC0DCu) {
        ctx->pc = 0x7BC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC0D8u;
        // 0x7bc0dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC0E0u;
        goto label_7bc0e0;
    }
    ctx->pc = 0x7BC0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BC0E0u);
        ctx->pc = 0x7BC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC0D8u;
        // 0x7bc0dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC0D8u, 0x7BC0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BC0E0u;
label_7bc0e0:
    // 0x7bc0e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bc0e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7bc0e4:
    // 0x7bc0e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bc0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bc0e8:
    // 0x7bc0e8: 0x52220001  beql        $s1, $v0, . + 4 + (0x1 << 2)
label_7bc0ec:
    if (ctx->pc == 0x7BC0ECu) {
        ctx->pc = 0x7BC0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC0E8u;
        // 0x7bc0ec: 0xa2000008  sb          $zero, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC0F0u;
        goto label_7bc0f0;
    }
    ctx->pc = 0x7BC0E8u;
    {
        const bool branch_taken_0x7bc0e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x7bc0e8) {
            ctx->pc = 0x7BC0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BC0E8u;
            // 0x7bc0ec: 0xa2000008  sb          $zero, 0x8($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BC0F0u;
            goto label_7bc0f0;
        }
    }
    ctx->pc = 0x7BC0F0u;
label_7bc0f0:
    // 0x7bc0f0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7bc0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7bc0f4:
    // 0x7bc0f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7bc0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bc0f8:
    // 0x7bc0f8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x7bc0f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_7bc0fc:
    // 0x7bc0fc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7bc0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7bc100:
    // 0x7bc100: 0x60f809  jalr        $v1
label_7bc104:
    if (ctx->pc == 0x7BC104u) {
        ctx->pc = 0x7BC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC100u;
        // 0x7bc104: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC108u;
        goto label_7bc108;
    }
    ctx->pc = 0x7BC100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BC108u);
        ctx->pc = 0x7BC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC100u;
        // 0x7bc104: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC100u, 0x7BC108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BC108u;
label_7bc108:
    // 0x7bc108: 0x10000003  b           . + 4 + (0x3 << 2)
label_7bc10c:
    if (ctx->pc == 0x7BC10Cu) {
        ctx->pc = 0x7BC10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC108u;
        // 0x7bc10c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC110u;
        goto label_7bc110;
    }
    ctx->pc = 0x7BC108u;
    {
        const bool branch_taken_0x7bc108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC108u;
        // 0x7bc10c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc108) {
            ctx->pc = 0x7BC118u;
            goto label_7bc118;
        }
    }
    ctx->pc = 0x7BC110u;
label_7bc110:
    // 0x7bc110: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7bc110u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bc114:
    // 0x7bc114: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bc114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bc118:
    // 0x7bc118: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bc118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7bc11c:
    // 0x7bc11c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bc11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bc120:
    // 0x7bc120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bc124:
    // 0x7bc124: 0x3e00008  jr          $ra
label_7bc128:
    if (ctx->pc == 0x7BC128u) {
        ctx->pc = 0x7BC128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC124u;
        // 0x7bc128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC12Cu;
        goto label_7bc12c;
    }
    ctx->pc = 0x7BC124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC124u;
        // 0x7bc128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC12Cu;
label_7bc12c:
    // 0x7bc12c: 0x0  nop
    ctx->pc = 0x7bc12cu;
    // NOP
}
