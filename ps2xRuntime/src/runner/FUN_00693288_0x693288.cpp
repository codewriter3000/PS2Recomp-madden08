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

// Function: FUN_00693288
// Address: 0x693288 - 0x693360
void FUN_00693288_0x693288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693288_0x693288");
#endif

    switch (ctx->pc) {
        case 0x6932d4u: goto label_6932d4;
        case 0x6932e4u: goto label_6932e4;
        case 0x6932f4u: goto label_6932f4;
        case 0x69330cu: goto label_69330c;
        case 0x693324u: goto label_693324;
        case 0x69333cu: goto label_69333c;
        default: break;
    }

    ctx->pc = 0x693288u;

    // 0x693288: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x693288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69328c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69328cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x693290: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x693290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x693294: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x693294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x693298: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x693298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69329c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69329cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6932a0: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x6932a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6932a4: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x6932A4u;
    {
        const bool branch_taken_0x6932a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6932A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6932A4u;
        // 0x6932a8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6932a4) {
            ctx->pc = 0x693344u;
            goto label_693344;
        }
    }
    ctx->pc = 0x6932ACu;
    // 0x6932ac: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6932acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6932b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6932b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6932b4: 0x2442de80  addiu       $v0, $v0, -0x2180
    ctx->pc = 0x6932b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958720));
    // 0x6932b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6932b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6932bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6932bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6932c0: 0x800008  jr          $a0
    ctx->pc = 0x6932C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6932C8u: goto label_6932c8;
            case 0x6932DCu: goto label_6932dc;
            case 0x6932ECu: goto label_6932ec;
            case 0x6932FCu: goto label_6932fc;
            case 0x693314u: goto label_693314;
            case 0x69332Cu: goto label_69332c;
            case 0x69334Cu: goto label_69334c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6932C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6932C8u;
label_6932c8:
    // 0x6932c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6932c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6932cc: 0xc1a4b9a  jal         func_692E68
    ctx->pc = 0x6932CCu;
    SET_GPR_U32(ctx, 31, 0x6932D4u);
    ctx->pc = 0x6932D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6932CCu;
    // 0x6932d0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692E68u, 0x6932CCu, 0x6932D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6932D4u;
label_6932d4:
    // 0x6932d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6932D4u;
    {
        const bool branch_taken_0x6932d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6932D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6932D4u;
        // 0x6932d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6932d4) {
            ctx->pc = 0x693350u;
            goto label_693350;
        }
    }
    ctx->pc = 0x6932DCu;
label_6932dc:
    // 0x6932dc: 0xc126888  jal         func_49A220
    ctx->pc = 0x6932DCu;
    SET_GPR_U32(ctx, 31, 0x6932E4u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6932DCu, 0x6932E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6932E4u;
label_6932e4:
    // 0x6932e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6932E4u;
    {
        const bool branch_taken_0x6932e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6932E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6932E4u;
        // 0x6932e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6932e4) {
            ctx->pc = 0x69334Cu;
            goto label_69334c;
        }
    }
    ctx->pc = 0x6932ECu;
label_6932ec:
    // 0x6932ec: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6932ECu;
    SET_GPR_U32(ctx, 31, 0x6932F4u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6932ECu, 0x6932F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6932F4u;
label_6932f4:
    // 0x6932f4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6932F4u;
    {
        const bool branch_taken_0x6932f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6932F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6932F4u;
        // 0x6932f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6932f4) {
            ctx->pc = 0x69334Cu;
            goto label_69334c;
        }
    }
    ctx->pc = 0x6932FCu;
label_6932fc:
    // 0x6932fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6932fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x693300: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x693300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x693304: 0xc1a4c14  jal         func_693050
    ctx->pc = 0x693304u;
    SET_GPR_U32(ctx, 31, 0x69330Cu);
    ctx->pc = 0x693308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693304u;
    // 0x693308: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693050u, 0x693304u, 0x69330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69330Cu;
label_69330c:
    // 0x69330c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x69330Cu;
    {
        const bool branch_taken_0x69330c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69330Cu;
        // 0x693310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69330c) {
            ctx->pc = 0x693350u;
            goto label_693350;
        }
    }
    ctx->pc = 0x693314u;
label_693314:
    // 0x693314: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x693314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x693318: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x693318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69331c: 0xc1a4c20  jal         func_693080
    ctx->pc = 0x69331Cu;
    SET_GPR_U32(ctx, 31, 0x693324u);
    ctx->pc = 0x693320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69331Cu;
    // 0x693320: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693080u, 0x69331Cu, 0x693324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693324u;
label_693324:
    // 0x693324: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x693324u;
    {
        const bool branch_taken_0x693324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693324u;
        // 0x693328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693324) {
            ctx->pc = 0x693350u;
            goto label_693350;
        }
    }
    ctx->pc = 0x69332Cu;
label_69332c:
    // 0x69332c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x69332cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x693330: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x693330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x693334: 0xc1a4c3a  jal         func_6930E8
    ctx->pc = 0x693334u;
    SET_GPR_U32(ctx, 31, 0x69333Cu);
    ctx->pc = 0x693338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693334u;
    // 0x693338: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6930E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6930E8u, 0x693334u, 0x69333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69333Cu;
label_69333c:
    // 0x69333c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69333Cu;
    {
        const bool branch_taken_0x69333c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69333Cu;
        // 0x693340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69333c) {
            ctx->pc = 0x693350u;
            goto label_693350;
        }
    }
    ctx->pc = 0x693344u;
label_693344:
    // 0x693344: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x693344u;
    {
        const bool branch_taken_0x693344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693344u;
        // 0x693348: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693344) {
            ctx->pc = 0x693350u;
            goto label_693350;
        }
    }
    ctx->pc = 0x69334Cu;
label_69334c:
    // 0x69334c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69334cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_693350:
    // 0x693350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x693350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x693354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693358: 0x3e00008  jr          $ra
    ctx->pc = 0x693358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693358u;
        // 0x69335c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693360u;
}
