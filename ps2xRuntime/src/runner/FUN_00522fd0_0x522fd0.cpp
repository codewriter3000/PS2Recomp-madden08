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

// Function: FUN_00522fd0
// Address: 0x522fd0 - 0x5230a8
void FUN_00522fd0_0x522fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522fd0_0x522fd0");
#endif

    switch (ctx->pc) {
        case 0x523010u: goto label_523010;
        case 0x523020u: goto label_523020;
        case 0x523034u: goto label_523034;
        case 0x523040u: goto label_523040;
        case 0x523054u: goto label_523054;
        case 0x52305cu: goto label_52305c;
        case 0x52306cu: goto label_52306c;
        case 0x52307cu: goto label_52307c;
        case 0x52308cu: goto label_52308c;
        case 0x523094u: goto label_523094;
        default: break;
    }

    ctx->pc = 0x522fd0u;

    // 0x522fd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x522fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x522fd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x522fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522fd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x522fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x522fdc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x522fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x522fe0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x522fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522fe4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x522fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x522fe8: 0x8e230098  lw          $v1, 0x98($s1)
    ctx->pc = 0x522fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x522fec: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x522FECu;
    {
        const bool branch_taken_0x522fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x522FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522FECu;
        // 0x522ff0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522fec) {
            ctx->pc = 0x523074u;
            goto label_523074;
        }
    }
    ctx->pc = 0x522FF4u;
    // 0x522ff4: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x522FF4u;
    {
        const bool branch_taken_0x522ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x522FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522FF4u;
        // 0x522ff8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522ff4) {
            ctx->pc = 0x523098u;
            goto label_523098;
        }
    }
    ctx->pc = 0x522FFCu;
    // 0x522ffc: 0x263000b8  addiu       $s0, $s1, 0xB8
    ctx->pc = 0x522ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
    // 0x523000: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x523000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x523004: 0x8e2500ac  lw          $a1, 0xAC($s1)
    ctx->pc = 0x523004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x523008: 0xc148928  jal         func_5224A0
    ctx->pc = 0x523008u;
    SET_GPR_U32(ctx, 31, 0x523010u);
    ctx->pc = 0x52300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523008u;
    // 0x52300c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5224A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5224A0u, 0x523008u, 0x523010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523010u;
label_523010:
    // 0x523010: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x523010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523014: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x523014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523018: 0xc148848  jal         func_522120
    ctx->pc = 0x523018u;
    SET_GPR_U32(ctx, 31, 0x523020u);
    ctx->pc = 0x52301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523018u;
    // 0x52301c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522120u, 0x523018u, 0x523020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523020u;
label_523020:
    // 0x523020: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x523020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x523024: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x523024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523028: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x523028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x52302c: 0xc1ebe14  jal         func_7AF850
    ctx->pc = 0x52302Cu;
    SET_GPR_U32(ctx, 31, 0x523034u);
    ctx->pc = 0x523030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52302Cu;
    // 0x523030: 0xc7ae0008  lwc1        $f14, 0x8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF850u, 0x52302Cu, 0x523034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523034u;
label_523034:
    // 0x523034: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x523034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x523038: 0xc1489d2  jal         func_522748
    ctx->pc = 0x523038u;
    SET_GPR_U32(ctx, 31, 0x523040u);
    ctx->pc = 0x52303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523038u;
    // 0x52303c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522748u, 0x523038u, 0x523040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523040u;
label_523040:
    // 0x523040: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x523040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x523044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523048: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x523048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x52304c: 0xc1ebe20  jal         func_7AF880
    ctx->pc = 0x52304Cu;
    SET_GPR_U32(ctx, 31, 0x523054u);
    ctx->pc = 0x523050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52304Cu;
    // 0x523050: 0x8fa70018  lw          $a3, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF880u, 0x52304Cu, 0x523054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523054u;
label_523054:
    // 0x523054: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x523054u;
    SET_GPR_U32(ctx, 31, 0x52305Cu);
    ctx->pc = 0x523058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523054u;
    // 0x523058: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x523054u, 0x52305Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52305Cu;
label_52305c:
    // 0x52305c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52305cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523060: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x523060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x523064: 0xc148c42  jal         func_523108
    ctx->pc = 0x523064u;
    SET_GPR_U32(ctx, 31, 0x52306Cu);
    ctx->pc = 0x523068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523064u;
    // 0x523068: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x523064u, 0x52306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52306Cu;
label_52306c:
    // 0x52306c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x52306Cu;
    {
        const bool branch_taken_0x52306c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52306Cu;
        // 0x523070: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52306c) {
            ctx->pc = 0x523098u;
            goto label_523098;
        }
    }
    ctx->pc = 0x523074u;
label_523074:
    // 0x523074: 0xc1489d2  jal         func_522748
    ctx->pc = 0x523074u;
    SET_GPR_U32(ctx, 31, 0x52307Cu);
    ctx->pc = 0x523078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523074u;
    // 0x523078: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522748u, 0x523074u, 0x52307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52307Cu;
label_52307c:
    // 0x52307c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x52307cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x523080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523084: 0xc1ebd90  jal         func_7AF640
    ctx->pc = 0x523084u;
    SET_GPR_U32(ctx, 31, 0x52308Cu);
    ctx->pc = 0x523088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523084u;
    // 0x523088: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF640u, 0x523084u, 0x52308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52308Cu;
label_52308c:
    // 0x52308c: 0xc1ebd94  jal         func_7AF650
    ctx->pc = 0x52308Cu;
    SET_GPR_U32(ctx, 31, 0x523094u);
    ctx->pc = 0x523090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52308Cu;
    // 0x523090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF650u, 0x52308Cu, 0x523094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523094u;
label_523094:
    // 0x523094: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x523094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_523098:
    // 0x523098: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x523098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52309c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x52309cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5230a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5230A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5230A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5230A0u;
        // 0x5230a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5230A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5230A8u;
}
