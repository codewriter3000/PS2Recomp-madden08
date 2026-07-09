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

// Function: sub_002626F0
// Address: 0x2626f0 - 0x262938
void sub_002626F0_0x2626f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002626F0_0x2626f0");
#endif

    switch (ctx->pc) {
        case 0x262750u: goto label_262750;
        case 0x262758u: goto label_262758;
        case 0x26276cu: goto label_26276c;
        case 0x262774u: goto label_262774;
        case 0x262794u: goto label_262794;
        case 0x26279cu: goto label_26279c;
        case 0x2627dcu: goto label_2627dc;
        case 0x2627f4u: goto label_2627f4;
        case 0x262814u: goto label_262814;
        case 0x262888u: goto label_262888;
        case 0x2628a8u: goto label_2628a8;
        case 0x2628c0u: goto label_2628c0;
        case 0x2628e8u: goto label_2628e8;
        case 0x262908u: goto label_262908;
        default: break;
    }

    ctx->pc = 0x2626f0u;

    // 0x2626f0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2626f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2626f4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2626f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2626f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2626f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2626fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2626fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x262700: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x262700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x262704: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x262704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x262708: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x262708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26270c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26270cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262710: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x262710u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x262714: 0x1060007f  beqz        $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x262714u;
    {
        const bool branch_taken_0x262714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x262718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262714u;
        // 0x262718: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262714) {
            ctx->pc = 0x262914u;
            goto label_262914;
        }
    }
    ctx->pc = 0x26271Cu;
    // 0x26271c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26271cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x262720: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x262720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x262724: 0x24428ef0  addiu       $v0, $v0, -0x7110
    ctx->pc = 0x262724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938352));
    // 0x262728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x262728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26272c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26272cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x262730: 0x800008  jr          $a0
    ctx->pc = 0x262730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x262738u: goto label_262738;
            case 0x26277Cu: goto label_26277c;
            case 0x2627A4u: goto label_2627a4;
            case 0x2627B0u: goto label_2627b0;
            case 0x2627E4u: goto label_2627e4;
            case 0x26282Cu: goto label_26282c;
            case 0x262860u: goto label_262860;
            case 0x262870u: goto label_262870;
            case 0x2628B0u: goto label_2628b0;
            case 0x2628C8u: goto label_2628c8;
            case 0x2628F0u: goto label_2628f0;
            case 0x262914u: goto label_262914;
            case 0x26291Cu: goto label_26291c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262730u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262738u;
label_262738:
    // 0x262738: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x262738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x26273c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x26273cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x262740: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x262740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x262744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262748: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x262748u;
    SET_GPR_U32(ctx, 31, 0x262750u);
    ctx->pc = 0x26274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262748u;
    // 0x26274c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x262748u, 0x262750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262750u;
label_262750:
    // 0x262750: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x262750u;
    SET_GPR_U32(ctx, 31, 0x262758u);
    ctx->pc = 0x262754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262750u;
    // 0x262754: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x262750u, 0x262758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262758u;
label_262758:
    // 0x262758: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x262758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x26275c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26275cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262760: 0x24845290  addiu       $a0, $a0, 0x5290
    ctx->pc = 0x262760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21136));
    // 0x262764: 0xc0988da  jal         func_262368
    ctx->pc = 0x262764u;
    SET_GPR_U32(ctx, 31, 0x26276Cu);
    ctx->pc = 0x262768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262764u;
    // 0x262768: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x262764u, 0x26276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26276Cu;
label_26276c:
    // 0x26276c: 0xc098246  jal         func_260918
    ctx->pc = 0x26276Cu;
    SET_GPR_U32(ctx, 31, 0x262774u);
    ctx->pc = 0x260918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260918u, 0x26276Cu, 0x262774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262774u;
label_262774:
    // 0x262774: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x262774u;
    {
        const bool branch_taken_0x262774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262774u;
        // 0x262778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262774) {
            ctx->pc = 0x262920u;
            goto label_262920;
        }
    }
    ctx->pc = 0x26277Cu;
label_26277c:
    // 0x26277c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x26277cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x262780: 0x8c625290  lw          $v0, 0x5290($v1)
    ctx->pc = 0x262780u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885290u));
    // 0x262784: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x262784u;
    {
        const bool branch_taken_0x262784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262784u;
        // 0x262788: 0x24645290  addiu       $a0, $v1, 0x5290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 21136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262784) {
            ctx->pc = 0x262794u;
            goto label_262794;
        }
    }
    ctx->pc = 0x26278Cu;
    // 0x26278c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26278Cu;
    SET_GPR_U32(ctx, 31, 0x262794u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26278Cu, 0x262794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262794u;
label_262794:
    // 0x262794: 0xc09825a  jal         func_260968
    ctx->pc = 0x262794u;
    SET_GPR_U32(ctx, 31, 0x26279Cu);
    ctx->pc = 0x260968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260968u, 0x262794u, 0x26279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26279Cu;
label_26279c:
    // 0x26279c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x26279Cu;
    {
        const bool branch_taken_0x26279c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2627A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26279Cu;
        // 0x2627a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26279c) {
            ctx->pc = 0x262920u;
            goto label_262920;
        }
    }
    ctx->pc = 0x2627A4u;
label_2627a4:
    // 0x2627a4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2627a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2627a8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x2627A8u;
    {
        const bool branch_taken_0x2627a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2627ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2627A8u;
        // 0x2627ac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2627a8) {
            ctx->pc = 0x26291Cu;
            goto label_26291c;
        }
    }
    ctx->pc = 0x2627B0u;
label_2627b0:
    // 0x2627b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2627b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2627b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2627b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2627b8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2627b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2627bc: 0x244252c0  addiu       $v0, $v0, 0x52C0
    ctx->pc = 0x2627bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21184));
    // 0x2627c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2627c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2627c4: 0x96060000  lhu         $a2, 0x0($s0)
    ctx->pc = 0x2627c4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2627c8: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x2627c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2627cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2627ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2627d0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2627d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2627d4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2627D4u;
    SET_GPR_U32(ctx, 31, 0x2627DCu);
    ctx->pc = 0x2627D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2627D4u;
    // 0x2627d8: 0xa786eb98  sh          $a2, -0x1468($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962072), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2627D4u, 0x2627DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2627DCu;
label_2627dc:
    // 0x2627dc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2627DCu;
    {
        const bool branch_taken_0x2627dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2627E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2627DCu;
        // 0x2627e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2627dc) {
            ctx->pc = 0x262920u;
            goto label_262920;
        }
    }
    ctx->pc = 0x2627E4u;
label_2627e4:
    // 0x2627e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2627e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2627e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2627e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2627ec: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2627ECu;
    SET_GPR_U32(ctx, 31, 0x2627F4u);
    ctx->pc = 0x2627F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2627ECu;
    // 0x2627f0: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2627ECu, 0x2627F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2627F4u;
label_2627f4:
    // 0x2627f4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2627f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2627f8: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x2627f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x2627fc: 0x26109768  addiu       $s0, $s0, -0x6898
    ctx->pc = 0x2627fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940520));
    // 0x262800: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x262800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x262804: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x262804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x262808: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x262808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x26280c: 0xc098802  jal         func_262008
    ctx->pc = 0x26280Cu;
    SET_GPR_U32(ctx, 31, 0x262814u);
    ctx->pc = 0x262810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26280Cu;
    // 0x262810: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262008u, 0x26280Cu, 0x262814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262814u;
label_262814:
    // 0x262814: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x262814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x262818: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x262818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26281c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x26281cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x262820: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x262820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x262824: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x262824u;
    {
        const bool branch_taken_0x262824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262824u;
        // 0x262828: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262824) {
            ctx->pc = 0x26291Cu;
            goto label_26291c;
        }
    }
    ctx->pc = 0x26282Cu;
label_26282c:
    // 0x26282c: 0x9784eb98  lhu         $a0, -0x1468($gp)
    ctx->pc = 0x26282cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962072)));
    // 0x262830: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x262830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x262834: 0x24639550  addiu       $v1, $v1, -0x6AB0
    ctx->pc = 0x262834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939984));
    // 0x262838: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x262838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26283c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x26283cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x262840: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x262840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x262844: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x262844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x262848: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x262848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26284c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x26284cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x262850: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x262850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x262854: 0xaf85eba8  sw          $a1, -0x1458($gp)
    ctx->pc = 0x262854u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962088), GPR_U32(ctx, 5));
    // 0x262858: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x262858u;
    {
        const bool branch_taken_0x262858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262858u;
        // 0x26285c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262858) {
            ctx->pc = 0x26291Cu;
            goto label_26291c;
        }
    }
    ctx->pc = 0x262860u;
label_262860:
    // 0x262860: 0x8f82eba0  lw          $v0, -0x1460($gp)
    ctx->pc = 0x262860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962080)));
    // 0x262864: 0xaf82eba4  sw          $v0, -0x145C($gp)
    ctx->pc = 0x262864u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962084), GPR_U32(ctx, 2));
    // 0x262868: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x262868u;
    {
        const bool branch_taken_0x262868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262868u;
        // 0x26286c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262868) {
            ctx->pc = 0x26291Cu;
            goto label_26291c;
        }
    }
    ctx->pc = 0x262870u;
label_262870:
    // 0x262870: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x262870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x262874: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x262874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x262878: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26287c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26287cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262880: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x262880u;
    SET_GPR_U32(ctx, 31, 0x262888u);
    ctx->pc = 0x262884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262880u;
    // 0x262884: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x262880u, 0x262888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262888u;
label_262888:
    // 0x262888: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x262888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x26288c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x26288cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262890: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x262890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x262894: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x262894u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x262898: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x262898u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x26289c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x26289cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2628a0: 0xc0982e6  jal         func_260B98
    ctx->pc = 0x2628A0u;
    SET_GPR_U32(ctx, 31, 0x2628A8u);
    ctx->pc = 0x2628A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2628A0u;
    // 0x2628a4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B98u, 0x2628A0u, 0x2628A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2628A8u;
label_2628a8:
    // 0x2628a8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2628A8u;
    {
        const bool branch_taken_0x2628a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2628ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628A8u;
        // 0x2628ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2628a8) {
            ctx->pc = 0x262920u;
            goto label_262920;
        }
    }
    ctx->pc = 0x2628B0u;
label_2628b0:
    // 0x2628b0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2628b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2628b4: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x2628b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2628b8: 0xc098692  jal         func_261A48
    ctx->pc = 0x2628B8u;
    SET_GPR_U32(ctx, 31, 0x2628C0u);
    ctx->pc = 0x2628BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2628B8u;
    // 0x2628bc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A48u, 0x2628B8u, 0x2628C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2628C0u;
label_2628c0:
    // 0x2628c0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2628C0u;
    {
        const bool branch_taken_0x2628c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2628C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628C0u;
        // 0x2628c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2628c0) {
            ctx->pc = 0x262920u;
            goto label_262920;
        }
    }
    ctx->pc = 0x2628C8u;
label_2628c8:
    // 0x2628c8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2628c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2628cc: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x2628ccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2628d0: 0x94470004  lhu         $a3, 0x4($v0)
    ctx->pc = 0x2628d0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2628d4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2628d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2628d8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2628d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2628dc: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x2628dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2628e0: 0xc098706  jal         func_261C18
    ctx->pc = 0x2628E0u;
    SET_GPR_U32(ctx, 31, 0x2628E8u);
    ctx->pc = 0x2628E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2628E0u;
    // 0x2628e4: 0x30e7ffff  andi        $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C18u, 0x2628E0u, 0x2628E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2628E8u;
label_2628e8:
    // 0x2628e8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2628E8u;
    {
        const bool branch_taken_0x2628e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2628ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628E8u;
        // 0x2628ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2628e8) {
            ctx->pc = 0x262920u;
            goto label_262920;
        }
    }
    ctx->pc = 0x2628F0u;
label_2628f0:
    // 0x2628f0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2628f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2628f4: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x2628f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2628f8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x2628f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x2628fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2628fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262900: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x262900u;
    SET_GPR_U32(ctx, 31, 0x262908u);
    ctx->pc = 0x262904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262900u;
    // 0x262904: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x262900u, 0x262908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262908u;
label_262908:
    // 0x262908: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x262908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x26290c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26290Cu;
    {
        const bool branch_taken_0x26290c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26290Cu;
        // 0x262910: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26290c) {
            ctx->pc = 0x26291Cu;
            goto label_26291c;
        }
    }
    ctx->pc = 0x262914u;
label_262914:
    // 0x262914: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x262914u;
    {
        const bool branch_taken_0x262914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262914u;
        // 0x262918: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262914) {
            ctx->pc = 0x262920u;
            goto label_262920;
        }
    }
    ctx->pc = 0x26291Cu;
label_26291c:
    // 0x26291c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26291cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_262920:
    // 0x262920: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x262920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x262924: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x262924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x262928: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x262928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26292c: 0x3e00008  jr          $ra
    ctx->pc = 0x26292Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26292Cu;
        // 0x262930: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26292Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262934u;
    // 0x262934: 0x0  nop
    ctx->pc = 0x262934u;
    // NOP
}
