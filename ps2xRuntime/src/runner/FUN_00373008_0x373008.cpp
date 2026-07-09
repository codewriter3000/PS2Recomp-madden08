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

// Function: FUN_00373008
// Address: 0x373008 - 0x373084
void FUN_00373008_0x373008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373008_0x373008");
#endif

    switch (ctx->pc) {
        case 0x373008u: goto label_373008;
        case 0x37300cu: goto label_37300c;
        case 0x373010u: goto label_373010;
        case 0x373014u: goto label_373014;
        case 0x373018u: goto label_373018;
        case 0x37301cu: goto label_37301c;
        case 0x373020u: goto label_373020;
        case 0x373024u: goto label_373024;
        case 0x373028u: goto label_373028;
        case 0x37302cu: goto label_37302c;
        case 0x373030u: goto label_373030;
        case 0x373034u: goto label_373034;
        case 0x373038u: goto label_373038;
        case 0x37303cu: goto label_37303c;
        case 0x373040u: goto label_373040;
        case 0x373044u: goto label_373044;
        case 0x373048u: goto label_373048;
        case 0x37304cu: goto label_37304c;
        case 0x373050u: goto label_373050;
        case 0x373054u: goto label_373054;
        case 0x373058u: goto label_373058;
        case 0x37305cu: goto label_37305c;
        case 0x373060u: goto label_373060;
        case 0x373064u: goto label_373064;
        case 0x373068u: goto label_373068;
        case 0x37306cu: goto label_37306c;
        case 0x373070u: goto label_373070;
        case 0x373074u: goto label_373074;
        case 0x373078u: goto label_373078;
        case 0x37307cu: goto label_37307c;
        case 0x373080u: goto label_373080;
        default: break;
    }

    ctx->pc = 0x373008u;

label_373008:
    // 0x373008: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x373008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37300c:
    // 0x37300c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37300cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_373010:
    // 0x373010: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x373010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_373014:
    // 0x373014: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x373014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_373018:
    // 0x373018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37301c:
    // 0x37301c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37301cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_373020:
    // 0x373020: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x373020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_373024:
    // 0x373024: 0x4a00007  bltz        $a1, . + 4 + (0x7 << 2)
label_373028:
    if (ctx->pc == 0x373028u) {
        ctx->pc = 0x373028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373024u;
        // 0x373028: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37302Cu;
        goto label_37302c;
    }
    ctx->pc = 0x373024u;
    {
        const bool branch_taken_0x373024 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x373028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373024u;
        // 0x373028: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373024) {
            ctx->pc = 0x373044u;
            goto label_373044;
        }
    }
    ctx->pc = 0x37302Cu;
label_37302c:
    // 0x37302c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x37302cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_373030:
    // 0x373030: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x373030u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_373034:
    // 0x373034: 0xc0f5872  jal         func_3D61C8
label_373038:
    if (ctx->pc == 0x373038u) {
        ctx->pc = 0x373038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373034u;
        // 0x373038: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37303Cu;
        goto label_37303c;
    }
    ctx->pc = 0x373034u;
    SET_GPR_U32(ctx, 31, 0x37303Cu);
    ctx->pc = 0x373038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373034u;
    // 0x373038: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x373034u, 0x37303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37303Cu;
label_37303c:
    // 0x37303c: 0x10000006  b           . + 4 + (0x6 << 2)
label_373040:
    if (ctx->pc == 0x373040u) {
        ctx->pc = 0x373040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37303Cu;
        // 0x373040: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373044u;
        goto label_373044;
    }
    ctx->pc = 0x37303Cu;
    {
        const bool branch_taken_0x37303c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x373040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37303Cu;
        // 0x373040: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37303c) {
            ctx->pc = 0x373058u;
            goto label_373058;
        }
    }
    ctx->pc = 0x373044u;
label_373044:
    // 0x373044: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x373044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_373048:
    // 0x373048: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x373048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_37304c:
    // 0x37304c: 0xc0fa544  jal         func_3E9510
label_373050:
    if (ctx->pc == 0x373050u) {
        ctx->pc = 0x373050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37304Cu;
        // 0x373050: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373054u;
        goto label_373054;
    }
    ctx->pc = 0x37304Cu;
    SET_GPR_U32(ctx, 31, 0x373054u);
    ctx->pc = 0x373050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37304Cu;
    // 0x373050: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x37304Cu, 0x373054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373054u;
label_373054:
    // 0x373054: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x373054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_373058:
    // 0x373058: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x373058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37305c:
    // 0x37305c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37305cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_373060:
    // 0x373060: 0x60f809  jalr        $v1
label_373064:
    if (ctx->pc == 0x373064u) {
        ctx->pc = 0x373064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373060u;
        // 0x373064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373068u;
        goto label_373068;
    }
    ctx->pc = 0x373060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x373068u);
        ctx->pc = 0x373064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373060u;
        // 0x373064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373060u, 0x373068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x373068u;
label_373068:
    // 0x373068: 0xc0dcb84  jal         func_372E10
label_37306c:
    if (ctx->pc == 0x37306Cu) {
        ctx->pc = 0x37306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373068u;
        // 0x37306c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373070u;
        goto label_373070;
    }
    ctx->pc = 0x373068u;
    SET_GPR_U32(ctx, 31, 0x373070u);
    ctx->pc = 0x37306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373068u;
    // 0x37306c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E10u, 0x373068u, 0x373070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373070u;
label_373070:
    // 0x373070: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373074:
    // 0x373074: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_373078:
    // 0x373078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37307c:
    // 0x37307c: 0x3e00008  jr          $ra
label_373080:
    if (ctx->pc == 0x373080u) {
        ctx->pc = 0x373080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37307Cu;
        // 0x373080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373084u;
        goto label_fallthrough_0x37307c;
    }
    ctx->pc = 0x37307Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37307Cu;
        // 0x373080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37307Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37307c:
    ctx->pc = 0x373084u;
}
