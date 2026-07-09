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

// Function: sub_00283838
// Address: 0x283838 - 0x283998
void sub_00283838_0x283838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283838_0x283838");
#endif

    switch (ctx->pc) {
        case 0x283870u: goto label_283870;
        case 0x283880u: goto label_283880;
        case 0x283890u: goto label_283890;
        case 0x2838fcu: goto label_2838fc;
        case 0x283914u: goto label_283914;
        case 0x28392cu: goto label_28392c;
        case 0x283954u: goto label_283954;
        case 0x28397cu: goto label_28397c;
        default: break;
    }

    ctx->pc = 0x283838u;

    // 0x283838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x283838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28383c: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x28383cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x283840: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x283840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x283844: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x283844u;
    {
        const bool branch_taken_0x283844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x283848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283844u;
        // 0x283848: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283844) {
            ctx->pc = 0x283878u;
            goto label_283878;
        }
    }
    ctx->pc = 0x28384Cu;
    // 0x28384c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x28384cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x283850: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x283850u;
    {
        const bool branch_taken_0x283850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283850u;
        // 0x283854: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283850) {
            ctx->pc = 0x283868u;
            goto label_283868;
        }
    }
    ctx->pc = 0x283858u;
    // 0x283858: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x283858u;
    {
        const bool branch_taken_0x283858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283858u;
        // 0x28385c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283858) {
            ctx->pc = 0x283888u;
            goto label_283888;
        }
    }
    ctx->pc = 0x283860u;
    // 0x283860: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x283860u;
    {
        const bool branch_taken_0x283860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283860u;
        // 0x283864: 0x240303ff  addiu       $v1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283860) {
            ctx->pc = 0x283898u;
            goto label_283898;
        }
    }
    ctx->pc = 0x283868u;
label_283868:
    // 0x283868: 0xc079e7e  jal         func_1E79F8
    ctx->pc = 0x283868u;
    SET_GPR_U32(ctx, 31, 0x283870u);
    ctx->pc = 0x28386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283868u;
    // 0x28386c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E79F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E79F8u, 0x283868u, 0x283870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283870u;
label_283870:
    // 0x283870: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x283870u;
    {
        const bool branch_taken_0x283870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283870u;
        // 0x283874: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283870) {
            ctx->pc = 0x283894u;
            goto label_283894;
        }
    }
    ctx->pc = 0x283878u;
label_283878:
    // 0x283878: 0xc078bcc  jal         func_1E2F30
    ctx->pc = 0x283878u;
    SET_GPR_U32(ctx, 31, 0x283880u);
    ctx->pc = 0x28387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283878u;
    // 0x28387c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2F30u, 0x283878u, 0x283880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283880u;
label_283880:
    // 0x283880: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x283880u;
    {
        const bool branch_taken_0x283880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283880u;
        // 0x283884: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283880) {
            ctx->pc = 0x283894u;
            goto label_283894;
        }
    }
    ctx->pc = 0x283888u;
label_283888:
    // 0x283888: 0xc0720d6  jal         func_1C8358
    ctx->pc = 0x283888u;
    SET_GPR_U32(ctx, 31, 0x283890u);
    ctx->pc = 0x28388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283888u;
    // 0x28388c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8358u, 0x283888u, 0x283890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283890u;
label_283890:
    // 0x283890: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x283890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_283894:
    // 0x283894: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x283894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_283898:
    // 0x283898: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x283898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x28389c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x28389cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2838a0: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x2838a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2838a4: 0x3c054d43  lui         $a1, 0x4D43
    ctx->pc = 0x2838a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
    // 0x2838a8: 0xaf82f5ac  sw          $v0, -0xA54($gp)
    ctx->pc = 0x2838a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964652), GPR_U32(ctx, 2));
    // 0x2838ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2838acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2838b0: 0xaf83f5b0  sw          $v1, -0xA50($gp)
    ctx->pc = 0x2838b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964656), GPR_U32(ctx, 3));
    // 0x2838b4: 0x34a54741  ori         $a1, $a1, 0x4741
    ctx->pc = 0x2838b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    // 0x2838b8: 0xaf86f5a4  sw          $a2, -0xA5C($gp)
    ctx->pc = 0x2838b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964644), GPR_U32(ctx, 6));
    // 0x2838bc: 0xaf87f5e4  sw          $a3, -0xA1C($gp)
    ctx->pc = 0x2838bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964708), GPR_U32(ctx, 7));
    // 0x2838c0: 0xaf88f5e8  sw          $t0, -0xA18($gp)
    ctx->pc = 0x2838c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964712), GPR_U32(ctx, 8));
    // 0x2838c4: 0xaf80f5b4  sw          $zero, -0xA4C($gp)
    ctx->pc = 0x2838c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964660), GPR_U32(ctx, 0));
    // 0x2838c8: 0xaf80f5b8  sw          $zero, -0xA48($gp)
    ctx->pc = 0x2838c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964664), GPR_U32(ctx, 0));
    // 0x2838cc: 0xaf80f5bc  sw          $zero, -0xA44($gp)
    ctx->pc = 0x2838ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964668), GPR_U32(ctx, 0));
    // 0x2838d0: 0xaf80f5c0  sw          $zero, -0xA40($gp)
    ctx->pc = 0x2838d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964672), GPR_U32(ctx, 0));
    // 0x2838d4: 0xaf80f5c4  sw          $zero, -0xA3C($gp)
    ctx->pc = 0x2838d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964676), GPR_U32(ctx, 0));
    // 0x2838d8: 0xaf80f5c8  sw          $zero, -0xA38($gp)
    ctx->pc = 0x2838d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964680), GPR_U32(ctx, 0));
    // 0x2838dc: 0xaf80f5cc  sw          $zero, -0xA34($gp)
    ctx->pc = 0x2838dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964684), GPR_U32(ctx, 0));
    // 0x2838e0: 0xaf80f5d0  sw          $zero, -0xA30($gp)
    ctx->pc = 0x2838e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964688), GPR_U32(ctx, 0));
    // 0x2838e4: 0xaf80f5d4  sw          $zero, -0xA2C($gp)
    ctx->pc = 0x2838e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964692), GPR_U32(ctx, 0));
    // 0x2838e8: 0xaf80f5d8  sw          $zero, -0xA28($gp)
    ctx->pc = 0x2838e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964696), GPR_U32(ctx, 0));
    // 0x2838ec: 0xaf80f5dc  sw          $zero, -0xA24($gp)
    ctx->pc = 0x2838ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964700), GPR_U32(ctx, 0));
    // 0x2838f0: 0xaf80f5e0  sw          $zero, -0xA20($gp)
    ctx->pc = 0x2838f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964704), GPR_U32(ctx, 0));
    // 0x2838f4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2838F4u;
    SET_GPR_U32(ctx, 31, 0x2838FCu);
    ctx->pc = 0x2838F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2838F4u;
    // 0x2838f8: 0xa380f5a8  sb          $zero, -0xA58($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294964648), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2838F4u, 0x2838FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2838FCu;
label_2838fc:
    // 0x2838fc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2838FCu;
    {
        const bool branch_taken_0x2838fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2838FCu;
        // 0x283900: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2838fc) {
            ctx->pc = 0x283918u;
            goto label_283918;
        }
    }
    ctx->pc = 0x283904u;
    // 0x283904: 0x3c054d43  lui         $a1, 0x4D43
    ctx->pc = 0x283904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
    // 0x283908: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x283908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28390c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x28390Cu;
    SET_GPR_U32(ctx, 31, 0x283914u);
    ctx->pc = 0x283910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28390Cu;
    // 0x283910: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x28390Cu, 0x283914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283914u;
label_283914:
    // 0x283914: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x283914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_283918:
    // 0x283918: 0x8c625788  lw          $v0, 0x5788($v1)
    ctx->pc = 0x283918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 22408)));
    // 0x28391c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28391Cu;
    {
        const bool branch_taken_0x28391c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28391Cu;
        // 0x283920: 0x24645788  addiu       $a0, $v1, 0x5788 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28391c) {
            ctx->pc = 0x28392Cu;
            goto label_28392c;
        }
    }
    ctx->pc = 0x283924u;
    // 0x283924: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x283924u;
    SET_GPR_U32(ctx, 31, 0x28392Cu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x283924u, 0x28392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28392Cu;
label_28392c:
    // 0x28392c: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x28392cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x283930: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x283930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x283934: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x283934u;
    {
        const bool branch_taken_0x283934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283934u;
        // 0x283938: 0xa380f5ec  sb          $zero, -0xA14($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294964716), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283934) {
            ctx->pc = 0x28395Cu;
            goto label_28395c;
        }
    }
    ctx->pc = 0x28393Cu;
    // 0x28393c: 0x9383f5ee  lbu         $v1, -0xA12($gp)
    ctx->pc = 0x28393cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964718)));
    // 0x283940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283944: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x283944u;
    {
        const bool branch_taken_0x283944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x283948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283944u;
        // 0x283948: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283944) {
            ctx->pc = 0x283984u;
            goto label_283984;
        }
    }
    ctx->pc = 0x28394Cu;
    // 0x28394c: 0xc079a50  jal         func_1E6940
    ctx->pc = 0x28394Cu;
    SET_GPR_U32(ctx, 31, 0x283954u);
    ctx->pc = 0x1E6940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6940u, 0x28394Cu, 0x283954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283954u;
label_283954:
    // 0x283954: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x283954u;
    {
        const bool branch_taken_0x283954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283954u;
        // 0x283958: 0xa380f5ee  sb          $zero, -0xA12($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294964718), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283954) {
            ctx->pc = 0x283980u;
            goto label_283980;
        }
    }
    ctx->pc = 0x28395Cu;
label_28395c:
    // 0x28395c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x28395cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x283960: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x283960u;
    {
        const bool branch_taken_0x283960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283960u;
        // 0x283964: 0x9383f5ed  lbu         $v1, -0xA13($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964717)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283960) {
            ctx->pc = 0x283980u;
            goto label_283980;
        }
    }
    ctx->pc = 0x283968u;
    // 0x283968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28396c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28396Cu;
    {
        const bool branch_taken_0x28396c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x283970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28396Cu;
        // 0x283970: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28396c) {
            ctx->pc = 0x283984u;
            goto label_283984;
        }
    }
    ctx->pc = 0x283974u;
    // 0x283974: 0xc071884  jal         func_1C6210
    ctx->pc = 0x283974u;
    SET_GPR_U32(ctx, 31, 0x28397Cu);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x283974u, 0x28397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28397Cu;
label_28397c:
    // 0x28397c: 0xa380f5ed  sb          $zero, -0xA13($gp)
    ctx->pc = 0x28397cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294964717), (uint8_t)GPR_U32(ctx, 0));
label_283980:
    // 0x283980: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x283980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_283984:
    // 0x283984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x283984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x283988: 0xaf82f5a0  sw          $v0, -0xA60($gp)
    ctx->pc = 0x283988u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964640), GPR_U32(ctx, 2));
    // 0x28398c: 0x3e00008  jr          $ra
    ctx->pc = 0x28398Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28398Cu;
        // 0x283990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28398Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283994u;
    // 0x283994: 0x0  nop
    ctx->pc = 0x283994u;
    // NOP
}
