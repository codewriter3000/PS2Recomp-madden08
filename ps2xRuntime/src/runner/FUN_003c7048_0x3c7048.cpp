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

// Function: FUN_003c7048
// Address: 0x3c7048 - 0x3c70f4
void FUN_003c7048_0x3c7048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7048_0x3c7048");
#endif

    switch (ctx->pc) {
        case 0x3c7048u: goto label_3c7048;
        case 0x3c704cu: goto label_3c704c;
        case 0x3c7050u: goto label_3c7050;
        case 0x3c7054u: goto label_3c7054;
        case 0x3c7058u: goto label_3c7058;
        case 0x3c705cu: goto label_3c705c;
        case 0x3c7060u: goto label_3c7060;
        case 0x3c7064u: goto label_3c7064;
        case 0x3c7068u: goto label_3c7068;
        case 0x3c706cu: goto label_3c706c;
        case 0x3c7070u: goto label_3c7070;
        case 0x3c7074u: goto label_3c7074;
        case 0x3c7078u: goto label_3c7078;
        case 0x3c707cu: goto label_3c707c;
        case 0x3c7080u: goto label_3c7080;
        case 0x3c7084u: goto label_3c7084;
        case 0x3c7088u: goto label_3c7088;
        case 0x3c708cu: goto label_3c708c;
        case 0x3c7090u: goto label_3c7090;
        case 0x3c7094u: goto label_3c7094;
        case 0x3c7098u: goto label_3c7098;
        case 0x3c709cu: goto label_3c709c;
        case 0x3c70a0u: goto label_3c70a0;
        case 0x3c70a4u: goto label_3c70a4;
        case 0x3c70a8u: goto label_3c70a8;
        case 0x3c70acu: goto label_3c70ac;
        case 0x3c70b0u: goto label_3c70b0;
        case 0x3c70b4u: goto label_3c70b4;
        case 0x3c70b8u: goto label_3c70b8;
        case 0x3c70bcu: goto label_3c70bc;
        case 0x3c70c0u: goto label_3c70c0;
        case 0x3c70c4u: goto label_3c70c4;
        case 0x3c70c8u: goto label_3c70c8;
        case 0x3c70ccu: goto label_3c70cc;
        case 0x3c70d0u: goto label_3c70d0;
        case 0x3c70d4u: goto label_3c70d4;
        case 0x3c70d8u: goto label_3c70d8;
        case 0x3c70dcu: goto label_3c70dc;
        case 0x3c70e0u: goto label_3c70e0;
        case 0x3c70e4u: goto label_3c70e4;
        case 0x3c70e8u: goto label_3c70e8;
        case 0x3c70ecu: goto label_3c70ec;
        case 0x3c70f0u: goto label_3c70f0;
        default: break;
    }

    ctx->pc = 0x3c7048u;

label_3c7048:
    // 0x3c7048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c7048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c704c:
    // 0x3c704c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c704cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7050:
    // 0x3c7050: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c7050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c7054:
    // 0x3c7054: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3c7058:
    if (ctx->pc == 0x3C7058u) {
        ctx->pc = 0x3C7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7054u;
        // 0x3c7058: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C705Cu;
        goto label_3c705c;
    }
    ctx->pc = 0x3C7054u;
    {
        const bool branch_taken_0x3c7054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7054u;
        // 0x3c7058: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7054) {
            ctx->pc = 0x3C70DCu;
            goto label_3c70dc;
        }
    }
    ctx->pc = 0x3C705Cu;
label_3c705c:
    // 0x3c705c: 0xc0e94c8  jal         func_3A5320
label_3c7060:
    if (ctx->pc == 0x3C7060u) {
        ctx->pc = 0x3C7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C705Cu;
        // 0x3c7060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7064u;
        goto label_3c7064;
    }
    ctx->pc = 0x3C705Cu;
    SET_GPR_U32(ctx, 31, 0x3C7064u);
    ctx->pc = 0x3C7060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C705Cu;
    // 0x3c7060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C705Cu, 0x3C7064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7064u;
label_3c7064:
    // 0x3c7064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c7064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c7068:
    // 0x3c7068: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3c706c:
    if (ctx->pc == 0x3C706Cu) {
        ctx->pc = 0x3C706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7068u;
        // 0x3c706c: 0x8f904cd0  lw          $s0, 0x4CD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7070u;
        goto label_3c7070;
    }
    ctx->pc = 0x3C7068u;
    {
        const bool branch_taken_0x3c7068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7068u;
        // 0x3c706c: 0x8f904cd0  lw          $s0, 0x4CD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7068) {
            ctx->pc = 0x3C70ACu;
            goto label_3c70ac;
        }
    }
    ctx->pc = 0x3C7070u;
label_3c7070:
    // 0x3c7070: 0xc117170  jal         func_45C5C0
label_3c7074:
    if (ctx->pc == 0x3C7074u) {
        ctx->pc = 0x3C7078u;
        goto label_3c7078;
    }
    ctx->pc = 0x3C7070u;
    SET_GPR_U32(ctx, 31, 0x3C7078u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C7070u, 0x3C7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7078u;
label_3c7078:
    // 0x3c7078: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c7078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c707c:
    // 0x3c707c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c707cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7080:
    // 0x3c7080: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c7080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c7084:
    // 0x3c7084: 0xc115ce6  jal         func_457398
label_3c7088:
    if (ctx->pc == 0x3C7088u) {
        ctx->pc = 0x3C7088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7084u;
        // 0x3c7088: 0x24040424  addiu       $a0, $zero, 0x424 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1060));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C708Cu;
        goto label_3c708c;
    }
    ctx->pc = 0x3C7084u;
    SET_GPR_U32(ctx, 31, 0x3C708Cu);
    ctx->pc = 0x3C7088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7084u;
    // 0x3c7088: 0x24040424  addiu       $a0, $zero, 0x424 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C7084u, 0x3C708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C708Cu;
label_3c708c:
    // 0x3c708c: 0xc0f2644  jal         func_3C9910
label_3c7090:
    if (ctx->pc == 0x3C7090u) {
        ctx->pc = 0x3C7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C708Cu;
        // 0x3c7090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7094u;
        goto label_3c7094;
    }
    ctx->pc = 0x3C708Cu;
    SET_GPR_U32(ctx, 31, 0x3C7094u);
    ctx->pc = 0x3C7090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C708Cu;
    // 0x3c7090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9910u, 0x3C708Cu, 0x3C7094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7094u;
label_3c7094:
    // 0x3c7094: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c7094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c7098:
    // 0x3c7098: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c7098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c709c:
    // 0x3c709c: 0xc0e3d10  jal         func_38F440
label_3c70a0:
    if (ctx->pc == 0x3C70A0u) {
        ctx->pc = 0x3C70A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C709Cu;
        // 0x3c70a0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70A4u;
        goto label_3c70a4;
    }
    ctx->pc = 0x3C709Cu;
    SET_GPR_U32(ctx, 31, 0x3C70A4u);
    ctx->pc = 0x3C70A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C709Cu;
    // 0x3c70a0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C709Cu, 0x3C70A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C70A4u;
label_3c70a4:
    // 0x3c70a4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3c70a8:
    if (ctx->pc == 0x3C70A8u) {
        ctx->pc = 0x3C70ACu;
        goto label_3c70ac;
    }
    ctx->pc = 0x3C70A4u;
    {
        const bool branch_taken_0x3c70a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c70a4) {
            ctx->pc = 0x3C70DCu;
            goto label_3c70dc;
        }
    }
    ctx->pc = 0x3C70ACu;
label_3c70ac:
    // 0x3c70ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c70acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c70b0:
    // 0x3c70b0: 0xc0e3d18  jal         func_38F460
label_3c70b4:
    if (ctx->pc == 0x3C70B4u) {
        ctx->pc = 0x3C70B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70B0u;
        // 0x3c70b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70B8u;
        goto label_3c70b8;
    }
    ctx->pc = 0x3C70B0u;
    SET_GPR_U32(ctx, 31, 0x3C70B8u);
    ctx->pc = 0x3C70B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C70B0u;
    // 0x3c70b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C70B0u, 0x3C70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C70B8u;
label_3c70b8:
    // 0x3c70b8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c70b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c70bc:
    // 0x3c70bc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c70c0:
    if (ctx->pc == 0x3C70C0u) {
        ctx->pc = 0x3C70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70BCu;
        // 0x3c70c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70C4u;
        goto label_3c70c4;
    }
    ctx->pc = 0x3C70BCu;
    {
        const bool branch_taken_0x3c70bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70BCu;
        // 0x3c70c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c70bc) {
            ctx->pc = 0x3C70D8u;
            goto label_3c70d8;
        }
    }
    ctx->pc = 0x3C70C4u;
label_3c70c4:
    // 0x3c70c4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c70c8:
    // 0x3c70c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c70c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c70cc:
    // 0x3c70cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c70ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c70d0:
    // 0x3c70d0: 0x60f809  jalr        $v1
label_3c70d4:
    if (ctx->pc == 0x3C70D4u) {
        ctx->pc = 0x3C70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70D0u;
        // 0x3c70d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70D8u;
        goto label_3c70d8;
    }
    ctx->pc = 0x3C70D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C70D8u);
        ctx->pc = 0x3C70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70D0u;
        // 0x3c70d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C70D0u, 0x3C70D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C70D8u;
label_3c70d8:
    // 0x3c70d8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c70d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c70dc:
    // 0x3c70dc: 0xc0e94f0  jal         func_3A53C0
label_3c70e0:
    if (ctx->pc == 0x3C70E0u) {
        ctx->pc = 0x3C70E4u;
        goto label_3c70e4;
    }
    ctx->pc = 0x3C70DCu;
    SET_GPR_U32(ctx, 31, 0x3C70E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C70DCu, 0x3C70E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C70E4u;
label_3c70e4:
    // 0x3c70e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c70e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c70e8:
    // 0x3c70e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c70e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c70ec:
    // 0x3c70ec: 0x3e00008  jr          $ra
label_3c70f0:
    if (ctx->pc == 0x3C70F0u) {
        ctx->pc = 0x3C70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70ECu;
        // 0x3c70f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70F4u;
        goto label_fallthrough_0x3c70ec;
    }
    ctx->pc = 0x3C70ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70ECu;
        // 0x3c70f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C70ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c70ec:
    ctx->pc = 0x3C70F4u;
}
