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

// Function: sub_004EFF58
// Address: 0x4eff58 - 0x4f00d0
void sub_004EFF58_0x4eff58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EFF58_0x4eff58");
#endif

    switch (ctx->pc) {
        case 0x4eff98u: goto label_4eff98;
        case 0x4effc0u: goto label_4effc0;
        case 0x4f0024u: goto label_4f0024;
        case 0x4f0034u: goto label_4f0034;
        case 0x4f0044u: goto label_4f0044;
        case 0x4f0058u: goto label_4f0058;
        case 0x4f0068u: goto label_4f0068;
        case 0x4f0088u: goto label_4f0088;
        case 0x4f00c0u: goto label_4f00c0;
        default: break;
    }

    ctx->pc = 0x4eff58u;

    // 0x4eff58: 0x9482017c  lhu         $v0, 0x17C($a0)
    ctx->pc = 0x4eff58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 380)));
    // 0x4eff5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EFF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFF5Cu;
        // 0x4eff60: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EFF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EFF64u;
    // 0x4eff64: 0x0  nop
    ctx->pc = 0x4eff64u;
    // NOP
    // 0x4eff68: 0xe780c000  swc1        $f0, -0x4000($gp)
    ctx->pc = 0x4eff68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294950912), bits); }
    // 0x4eff6c: 0x0  nop
    ctx->pc = 0x4eff6cu;
    // NOP
    // 0x4eff70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4eff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4eff74: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4eff74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eff78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eff78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eff7c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4eff7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4eff80: 0x8c65031c  lw          $a1, 0x31C($v1)
    ctx->pc = 0x4eff80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x4eff84: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x4eff84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x4eff88: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4eff88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eff8c: 0xa062018c  sb          $v0, 0x18C($v1)
    ctx->pc = 0x4eff8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 396), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eff90: 0xc13ed2c  jal         func_4FB4B0
    ctx->pc = 0x4EFF90u;
    SET_GPR_U32(ctx, 31, 0x4EFF98u);
    ctx->pc = 0x4EFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFF90u;
    // 0x4eff94: 0xa0c70003  sb          $a3, 0x3($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FB4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FB4B0u, 0x4EFF90u, 0x4EFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFF98u;
label_4eff98:
    // 0x4eff98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eff98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eff9c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EFF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFF9Cu;
        // 0x4effa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EFF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EFFA4u;
    // 0x4effa4: 0x0  nop
    ctx->pc = 0x4effa4u;
    // NOP
    // 0x4effa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4effa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4effac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4effacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4effb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4effb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4effb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4effb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4effb8: 0xc13ed96  jal         func_4FB658
    ctx->pc = 0x4EFFB8u;
    SET_GPR_U32(ctx, 31, 0x4EFFC0u);
    ctx->pc = 0x4EFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFFB8u;
    // 0x4effbc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FB658u, 0x4EFFB8u, 0x4EFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFFC0u;
label_4effc0:
    // 0x4effc0: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4effc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4effc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4effc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4effc8: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x4effc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x4effcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4effccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4effd0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EFFD0u;
    {
        const bool branch_taken_0x4effd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EFFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFFD0u;
        // 0x4effd4: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4effd0) {
            ctx->pc = 0x4EFFDCu;
            goto label_4effdc;
        }
    }
    ctx->pc = 0x4EFFD8u;
    // 0x4effd8: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x4effd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_4effdc:
    // 0x4effdc: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x4effdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x4effe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4effe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4effe4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4effe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4effe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4effe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4effec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4effecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4efff0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EFFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFFF0u;
        // 0x4efff4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EFFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EFFF8u;
    // 0x4efff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4efff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4efffc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4efffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4f0000: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4f0000u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4f0004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4f0004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4f0008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f0008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f000c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f000cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0010: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4f0010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f0014: 0x14500012  bne         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F0014u;
    {
        const bool branch_taken_0x4f0014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4f0014) {
            ctx->pc = 0x4F0060u;
            goto label_4f0060;
        }
    }
    ctx->pc = 0x4F001Cu;
    // 0x4f001c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4F001Cu;
    SET_GPR_U32(ctx, 31, 0x4F0024u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4F001Cu, 0x4F0024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0024u;
label_4f0024:
    // 0x4f0024: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4F0024u;
    {
        const bool branch_taken_0x4f0024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f0024) {
            ctx->pc = 0x4F0060u;
            goto label_4f0060;
        }
    }
    ctx->pc = 0x4F002Cu;
    // 0x4f002c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F002Cu;
    SET_GPR_U32(ctx, 31, 0x4F0034u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F002Cu, 0x4F0034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0034u;
label_4f0034:
    // 0x4f0034: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f0034u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f0038: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f0038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f003c: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4F003Cu;
    SET_GPR_U32(ctx, 31, 0x4F0044u);
    ctx->pc = 0x4F0040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F003Cu;
    // 0x4f0040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4F003Cu, 0x4F0044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0044u;
label_4f0044:
    // 0x4f0044: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4f0044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f0048: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F0048u;
    {
        const bool branch_taken_0x4f0048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0048u;
        // 0x4f004c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0048) {
            ctx->pc = 0x4F0068u;
            goto label_4f0068;
        }
    }
    ctx->pc = 0x4F0050u;
    // 0x4f0050: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4F0050u;
    SET_GPR_U32(ctx, 31, 0x4F0058u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4F0050u, 0x4F0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0058u;
label_4f0058:
    // 0x4f0058: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F0058u;
    {
        const bool branch_taken_0x4f0058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0058u;
        // 0x4f005c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0058) {
            ctx->pc = 0x4F0068u;
            goto label_4f0068;
        }
    }
    ctx->pc = 0x4F0060u;
label_4f0060:
    // 0x4f0060: 0xc151e22  jal         func_547888
    ctx->pc = 0x4F0060u;
    SET_GPR_U32(ctx, 31, 0x4F0068u);
    ctx->pc = 0x4F0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0060u;
    // 0x4f0064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4F0060u, 0x4F0068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0068u;
label_4f0068:
    // 0x4f0068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4f0068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f006c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f006cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f0070: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0070u;
        // 0x4f0074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0078u;
    // 0x4f0078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f0078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f007c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f007cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f0080: 0xc13eee2  jal         func_4FBB88
    ctx->pc = 0x4F0080u;
    SET_GPR_U32(ctx, 31, 0x4F0088u);
    ctx->pc = 0x4FBB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FBB88u, 0x4F0080u, 0x4F0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0088u;
label_4f0088:
    // 0x4f0088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f0088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f008c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F008Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F008Cu;
        // 0x4f0090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F008Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0094u;
    // 0x4f0094: 0x0  nop
    ctx->pc = 0x4f0094u;
    // NOP
    // 0x4f0098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f0098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f009c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f009cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f00a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f00a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f00a4: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x4f00a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x4f00a8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F00A8u;
    {
        const bool branch_taken_0x4f00a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f00a8) {
            ctx->pc = 0x4F00ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F00A8u;
            // 0x4f00ac: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F00B8u;
            goto label_4f00b8;
        }
    }
    ctx->pc = 0x4F00B0u;
    // 0x4f00b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4f00b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f00b4: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x4f00b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
label_4f00b8:
    // 0x4f00b8: 0xc139ab8  jal         func_4E6AE0
    ctx->pc = 0x4F00B8u;
    SET_GPR_U32(ctx, 31, 0x4F00C0u);
    ctx->pc = 0x4E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6AE0u, 0x4F00B8u, 0x4F00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F00C0u;
label_4f00c0:
    // 0x4f00c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f00c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f00c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F00C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F00C4u;
        // 0x4f00c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F00C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F00CCu;
    // 0x4f00cc: 0x0  nop
    ctx->pc = 0x4f00ccu;
    // NOP
}
