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

// Function: FUN_00193288
// Address: 0x193288 - 0x19335c
void FUN_00193288_0x193288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193288_0x193288");
#endif

    switch (ctx->pc) {
        case 0x1932b4u: goto label_1932b4;
        case 0x1932ccu: goto label_1932cc;
        case 0x1932e4u: goto label_1932e4;
        case 0x193304u: goto label_193304;
        case 0x193320u: goto label_193320;
        default: break;
    }

    ctx->pc = 0x193288u;

    // 0x193288: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x193288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19328c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x19328cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x193290: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x193290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x193294: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x193294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x193298: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x193298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19329c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19329cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1932a0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1932a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1932a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1932a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1932a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1932a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1932ac: 0xc06498e  jal         func_192638
    ctx->pc = 0x1932ACu;
    SET_GPR_U32(ctx, 31, 0x1932B4u);
    ctx->pc = 0x1932B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932ACu;
    // 0x1932b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1932ACu, 0x1932B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932B4u;
label_1932b4:
    // 0x1932b4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x1932b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1932b8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1932b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1932bc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1932BCu;
    {
        const bool branch_taken_0x1932bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1932C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1932BCu;
        // 0x1932c0: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1932bc) {
            ctx->pc = 0x1932DCu;
            goto label_1932dc;
        }
    }
    ctx->pc = 0x1932C4u;
    // 0x1932c4: 0xc06498e  jal         func_192638
    ctx->pc = 0x1932C4u;
    SET_GPR_U32(ctx, 31, 0x1932CCu);
    ctx->pc = 0x1932C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932C4u;
    // 0x1932c8: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1932C4u, 0x1932CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932CCu;
label_1932cc:
    // 0x1932cc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x1932ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1932d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1932d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1932d4: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x1932d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1932d8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1932d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
label_1932dc:
    // 0x1932dc: 0xc06498e  jal         func_192638
    ctx->pc = 0x1932DCu;
    SET_GPR_U32(ctx, 31, 0x1932E4u);
    ctx->pc = 0x1932E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932DCu;
    // 0x1932e0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1932DCu, 0x1932E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932E4u;
label_1932e4:
    // 0x1932e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1932e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1932e8: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x1932e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1932ec: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x1932ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1932f0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1932f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1932f4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1932f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1932f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1932f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1932fc: 0xc06498e  jal         func_192638
    ctx->pc = 0x1932FCu;
    SET_GPR_U32(ctx, 31, 0x193304u);
    ctx->pc = 0x193300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932FCu;
    // 0x193300: 0xa3880a  movz        $s1, $a1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1932FCu, 0x193304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193304u;
label_193304:
    // 0x193304: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x193304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x193308: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x193308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19330c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x19330cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193310: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x193310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x193314: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193314u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193318: 0xc06498e  jal         func_192638
    ctx->pc = 0x193318u;
    SET_GPR_U32(ctx, 31, 0x193320u);
    ctx->pc = 0x19331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193318u;
    // 0x19331c: 0xa3880a  movz        $s1, $a1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193318u, 0x193320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193320u;
label_193320:
    // 0x193320: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x193320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x193324: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x193328: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x193328u;
    {
        const bool branch_taken_0x193328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193328) {
            ctx->pc = 0x19332Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193328u;
            // 0x19332c: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19333Cu;
            goto label_19333c;
        }
    }
    ctx->pc = 0x193330u;
    // 0x193330: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x193330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x193334: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x193334u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x193338: 0xa2720000  sb          $s2, 0x0($s3)
    ctx->pc = 0x193338u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
label_19333c:
    // 0x19333c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19333cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193340: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x193340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193344: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x193344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193348: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x193348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19334c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x19334cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193354: 0x3e00008  jr          $ra
    ctx->pc = 0x193354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193354u;
        // 0x193358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19335Cu;
}
