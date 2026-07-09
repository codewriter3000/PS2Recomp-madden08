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

// Function: FUN_00731fd0
// Address: 0x731fd0 - 0x732040
void FUN_00731fd0_0x731fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00731fd0_0x731fd0");
#endif

    switch (ctx->pc) {
        case 0x731fd0u: goto label_731fd0;
        case 0x731fd4u: goto label_731fd4;
        case 0x731fd8u: goto label_731fd8;
        case 0x731fdcu: goto label_731fdc;
        case 0x731fe0u: goto label_731fe0;
        case 0x731fe4u: goto label_731fe4;
        case 0x731fe8u: goto label_731fe8;
        case 0x731fecu: goto label_731fec;
        case 0x731ff0u: goto label_731ff0;
        case 0x731ff4u: goto label_731ff4;
        case 0x731ff8u: goto label_731ff8;
        case 0x731ffcu: goto label_731ffc;
        case 0x732000u: goto label_732000;
        case 0x732004u: goto label_732004;
        case 0x732008u: goto label_732008;
        case 0x73200cu: goto label_73200c;
        case 0x732010u: goto label_732010;
        case 0x732014u: goto label_732014;
        case 0x732018u: goto label_732018;
        case 0x73201cu: goto label_73201c;
        case 0x732020u: goto label_732020;
        case 0x732024u: goto label_732024;
        case 0x732028u: goto label_732028;
        case 0x73202cu: goto label_73202c;
        case 0x732030u: goto label_732030;
        case 0x732034u: goto label_732034;
        case 0x732038u: goto label_732038;
        case 0x73203cu: goto label_73203c;
        default: break;
    }

    ctx->pc = 0x731fd0u;

label_731fd0:
    // 0x731fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x731fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_731fd4:
    // 0x731fd4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x731fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_731fd8:
    // 0x731fd8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x731fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_731fdc:
    // 0x731fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x731fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_731fe0:
    // 0x731fe0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_731fe4:
    if (ctx->pc == 0x731FE4u) {
        ctx->pc = 0x731FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731FE0u;
        // 0x731fe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x731FE8u;
        goto label_731fe8;
    }
    ctx->pc = 0x731FE0u;
    {
        const bool branch_taken_0x731fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x731FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731FE0u;
        // 0x731fe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731fe0) {
            ctx->pc = 0x731FF0u;
            goto label_731ff0;
        }
    }
    ctx->pc = 0x731FE8u;
label_731fe8:
    // 0x731fe8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x731fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_731fec:
    // 0x731fec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x731fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_731ff0:
    // 0x731ff0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_731ff4:
    if (ctx->pc == 0x731FF4u) {
        ctx->pc = 0x731FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731FF0u;
        // 0x731ff4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x731FF8u;
        goto label_731ff8;
    }
    ctx->pc = 0x731FF0u;
    {
        const bool branch_taken_0x731ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731FF0u;
        // 0x731ff4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731ff0) {
            ctx->pc = 0x732008u;
            goto label_732008;
        }
    }
    ctx->pc = 0x731FF8u;
label_731ff8:
    // 0x731ff8: 0xc1d1cea  jal         func_7473A8
label_731ffc:
    if (ctx->pc == 0x731FFCu) {
        ctx->pc = 0x732000u;
        goto label_732000;
    }
    ctx->pc = 0x731FF8u;
    SET_GPR_U32(ctx, 31, 0x732000u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x731FF8u, 0x732000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732000u;
label_732000:
    // 0x732000: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_732004:
    if (ctx->pc == 0x732004u) {
        ctx->pc = 0x732004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732000u;
        // 0x732004: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x732008u;
        goto label_732008;
    }
    ctx->pc = 0x732000u;
    {
        const bool branch_taken_0x732000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732000u;
        // 0x732004: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732000) {
            ctx->pc = 0x732034u;
            goto label_732034;
        }
    }
    ctx->pc = 0x732008u;
label_732008:
    // 0x732008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x732008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73200c:
    // 0x73200c: 0xc1e84ae  jal         func_7A12B8
label_732010:
    if (ctx->pc == 0x732010u) {
        ctx->pc = 0x732010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73200Cu;
        // 0x732010: 0x34068001  ori         $a2, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        ctx->pc = 0x732014u;
        goto label_732014;
    }
    ctx->pc = 0x73200Cu;
    SET_GPR_U32(ctx, 31, 0x732014u);
    ctx->pc = 0x732010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73200Cu;
    // 0x732010: 0x34068001  ori         $a2, $zero, 0x8001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73200Cu, 0x732014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732014u;
label_732014:
    // 0x732014: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x732014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_732018:
    // 0x732018: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x732018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73201c:
    // 0x73201c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73201cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_732020:
    // 0x732020: 0x8f86cd00  lw          $a2, -0x3300($gp)
    ctx->pc = 0x732020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954240)));
label_732024:
    // 0x732024: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x732024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_732028:
    // 0x732028: 0x8f87cd08  lw          $a3, -0x32F8($gp)
    ctx->pc = 0x732028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
label_73202c:
    // 0x73202c: 0x60f809  jalr        $v1
label_732030:
    if (ctx->pc == 0x732030u) {
        ctx->pc = 0x732030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73202Cu;
        // 0x732030: 0x8f88cd10  lw          $t0, -0x32F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x732034u;
        goto label_732034;
    }
    ctx->pc = 0x73202Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x732034u);
        ctx->pc = 0x732030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73202Cu;
        // 0x732030: 0x8f88cd10  lw          $t0, -0x32F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954256)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73202Cu, 0x732034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x732034u;
label_732034:
    // 0x732034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x732034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_732038:
    // 0x732038: 0x3e00008  jr          $ra
label_73203c:
    if (ctx->pc == 0x73203Cu) {
        ctx->pc = 0x73203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732038u;
        // 0x73203c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x732040u;
        goto label_fallthrough_0x732038;
    }
    ctx->pc = 0x732038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732038u;
        // 0x73203c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x732038:
    ctx->pc = 0x732040u;
}
