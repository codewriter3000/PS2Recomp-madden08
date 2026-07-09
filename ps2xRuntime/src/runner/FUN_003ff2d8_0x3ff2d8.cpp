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

// Function: FUN_003ff2d8
// Address: 0x3ff2d8 - 0x3ff390
void FUN_003ff2d8_0x3ff2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ff2d8_0x3ff2d8");
#endif

    switch (ctx->pc) {
        case 0x3ff2f4u: goto label_3ff2f4;
        case 0x3ff30cu: goto label_3ff30c;
        case 0x3ff324u: goto label_3ff324;
        case 0x3ff330u: goto label_3ff330;
        case 0x3ff348u: goto label_3ff348;
        case 0x3ff358u: goto label_3ff358;
        case 0x3ff374u: goto label_3ff374;
        default: break;
    }

    ctx->pc = 0x3ff2d8u;

    // 0x3ff2d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ff2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ff2dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ff2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3ff2e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ff2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ff2e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ff2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3ff2e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ff2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ff2ec: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3FF2ECu;
    SET_GPR_U32(ctx, 31, 0x3FF2F4u);
    ctx->pc = 0x3FF2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF2ECu;
    // 0x3ff2f0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3FF2ECu, 0x3FF2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF2F4u;
label_3ff2f4:
    // 0x3ff2f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ff2f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff2f8: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3ff2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3ff2fc: 0x240404ac  addiu       $a0, $zero, 0x4AC
    ctx->pc = 0x3ff2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1196));
    // 0x3ff300: 0x34a57363  ori         $a1, $a1, 0x7363
    ctx->pc = 0x3ff300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    // 0x3ff304: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3FF304u;
    SET_GPR_U32(ctx, 31, 0x3FF30Cu);
    ctx->pc = 0x3FF308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF304u;
    // 0x3ff308: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3FF304u, 0x3FF30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF30Cu;
label_3ff30c:
    // 0x3ff30c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ff30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff310: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3FF310u;
    {
        const bool branch_taken_0x3ff310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF310u;
        // 0x3ff314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff310) {
            ctx->pc = 0x3FF374u;
            goto label_3ff374;
        }
    }
    ctx->pc = 0x3FF318u;
    // 0x3ff318: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ff318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff31c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FF31Cu;
    SET_GPR_U32(ctx, 31, 0x3FF324u);
    ctx->pc = 0x3FF320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF31Cu;
    // 0x3ff320: 0x240604ac  addiu       $a2, $zero, 0x4AC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FF31Cu, 0x3FF324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF324u;
label_3ff324:
    // 0x3ff324: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x3ff324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x3ff328: 0xc0fe37a  jal         func_3F8DE8
    ctx->pc = 0x3FF328u;
    SET_GPR_U32(ctx, 31, 0x3FF330u);
    ctx->pc = 0x3FF32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF328u;
    // 0x3ff32c: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8DE8u, 0x3FF328u, 0x3FF330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF330u;
label_3ff330:
    // 0x3ff330: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3FF330u;
    {
        const bool branch_taken_0x3ff330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF330u;
        // 0x3ff334: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff330) {
            ctx->pc = 0x3FF360u;
            goto label_3ff360;
        }
    }
    ctx->pc = 0x3FF338u;
    // 0x3ff338: 0x2604042c  addiu       $a0, $s0, 0x42C
    ctx->pc = 0x3ff338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1068));
    // 0x3ff33c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ff33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff340: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FF340u;
    SET_GPR_U32(ctx, 31, 0x3FF348u);
    ctx->pc = 0x3FF344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF340u;
    // 0x3ff344: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FF340u, 0x3FF348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF348u;
label_3ff348:
    // 0x3ff348: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x3ff348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x3ff34c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ff34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff350: 0xc0f4854  jal         func_3D2150
    ctx->pc = 0x3FF350u;
    SET_GPR_U32(ctx, 31, 0x3FF358u);
    ctx->pc = 0x3FF354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF350u;
    // 0x3ff354: 0x2484f1f8  addiu       $a0, $a0, -0xE08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2150u, 0x3FF350u, 0x3FF358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF358u;
label_3ff358:
    // 0x3ff358: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3FF358u;
    {
        const bool branch_taken_0x3ff358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF358u;
        // 0x3ff35c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff358) {
            ctx->pc = 0x3FF378u;
            goto label_3ff378;
        }
    }
    ctx->pc = 0x3FF360u;
label_3ff360:
    // 0x3ff360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ff360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff364: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3ff364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3ff368: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3ff368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3ff36c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FF36Cu;
    SET_GPR_U32(ctx, 31, 0x3FF374u);
    ctx->pc = 0x3FF370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF36Cu;
    // 0x3ff370: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FF36Cu, 0x3FF374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF374u;
label_3ff374:
    // 0x3ff374: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ff374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ff378:
    // 0x3ff378: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ff378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ff37c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ff37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ff380: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ff380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ff384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ff384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ff388: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF388u;
        // 0x3ff38c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF390u;
}
