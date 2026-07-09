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

// Function: FUN_0067a900
// Address: 0x67a900 - 0x67b028
void FUN_0067a900_0x67a900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a900_0x67a900");
#endif

    switch (ctx->pc) {
        case 0x67a984u: goto label_67a984;
        case 0x67a998u: goto label_67a998;
        case 0x67a9b0u: goto label_67a9b0;
        case 0x67a9d0u: goto label_67a9d0;
        case 0x67a9ecu: goto label_67a9ec;
        case 0x67a9fcu: goto label_67a9fc;
        case 0x67aa08u: goto label_67aa08;
        case 0x67aa24u: goto label_67aa24;
        case 0x67aa8cu: goto label_67aa8c;
        case 0x67ab50u: goto label_67ab50;
        case 0x67ac54u: goto label_67ac54;
        case 0x67ac78u: goto label_67ac78;
        case 0x67ace8u: goto label_67ace8;
        case 0x67ad20u: goto label_67ad20;
        case 0x67ad38u: goto label_67ad38;
        case 0x67ad68u: goto label_67ad68;
        case 0x67aeb8u: goto label_67aeb8;
        case 0x67aee8u: goto label_67aee8;
        case 0x67aef0u: goto label_67aef0;
        case 0x67af10u: goto label_67af10;
        case 0x67af48u: goto label_67af48;
        case 0x67af6cu: goto label_67af6c;
        case 0x67af84u: goto label_67af84;
        case 0x67af98u: goto label_67af98;
        case 0x67afb0u: goto label_67afb0;
        case 0x67afd8u: goto label_67afd8;
        case 0x67afecu: goto label_67afec;
        case 0x67aff4u: goto label_67aff4;
        default: break;
    }

    ctx->pc = 0x67a900u;

    // 0x67a900: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x67a900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x67a904: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x67a904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x67a908: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x67a908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x67a90c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x67a90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a910: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x67a910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x67a914: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x67a914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x67a918: 0x3c054f4d  lui         $a1, 0x4F4D
    ctx->pc = 0x67a918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20301 << 16));
    // 0x67a91c: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x67a91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x67a920: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x67a920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a924: 0xafa400d8  sw          $a0, 0xD8($sp)
    ctx->pc = 0x67a924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 4));
    // 0x67a928: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x67a928u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a92c: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x67a92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x67a930: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x67a930u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a934: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x67a934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x67a938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a93c: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x67a93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x67a940: 0x34a55050  ori         $a1, $a1, 0x5050
    ctx->pc = 0x67a940u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    // 0x67a944: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x67a944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x67a948: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x67a948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x67a94c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x67a94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x67a950: 0xafa700dc  sw          $a3, 0xDC($sp)
    ctx->pc = 0x67a950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 7));
    // 0x67a954: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x67a954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x67a958: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x67a958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x67a95c: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x67a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x67a960: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x67a960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x67a964: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x67a964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x67a968: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x67a968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x67a96c: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x67a96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x67a970: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x67a970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x67a974: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x67a974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x67a978: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x67a978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x67a97c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67A97Cu;
    SET_GPR_U32(ctx, 31, 0x67A984u);
    ctx->pc = 0x67A980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A97Cu;
    // 0x67a980: 0xafa000c8  sw          $zero, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67A97Cu, 0x67A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A984u;
label_67a984:
    // 0x67a984: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67A984u;
    {
        const bool branch_taken_0x67a984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A984u;
        // 0x67a988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a984) {
            ctx->pc = 0x67A99Cu;
            goto label_67a99c;
        }
    }
    ctx->pc = 0x67A98Cu;
    // 0x67a98c: 0x3c054f4d  lui         $a1, 0x4F4D
    ctx->pc = 0x67a98cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20301 << 16));
    // 0x67a990: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x67A990u;
    SET_GPR_U32(ctx, 31, 0x67A998u);
    ctx->pc = 0x67A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A990u;
    // 0x67a994: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x67A990u, 0x67A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A998u;
label_67a998:
    // 0x67a998: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67a998u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67a99c:
    // 0x67a99c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67A99Cu;
    {
        const bool branch_taken_0x67a99c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A99Cu;
        // 0x67a9a0: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a99c) {
            ctx->pc = 0x67A9BCu;
            goto label_67a9bc;
        }
    }
    ctx->pc = 0x67A9A4u;
    // 0x67a9a4: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x67a9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x67a9a8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x67A9A8u;
    SET_GPR_U32(ctx, 31, 0x67A9B0u);
    ctx->pc = 0x67A9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A9A8u;
    // 0x67a9ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x67A9A8u, 0x67A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A9B0u;
label_67a9b0:
    // 0x67a9b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67a9b4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x67a9b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a9b8: 0xafa300ec  sw          $v1, 0xEC($sp)
    ctx->pc = 0x67a9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
label_67a9bc:
    // 0x67a9bc: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x67A9BCu;
    {
        const bool branch_taken_0x67a9bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A9BCu;
        // 0x67a9c0: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a9bc) {
            ctx->pc = 0x67A9DCu;
            goto label_67a9dc;
        }
    }
    ctx->pc = 0x67A9C4u;
    // 0x67a9c4: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x67a9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x67a9c8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x67A9C8u;
    SET_GPR_U32(ctx, 31, 0x67A9D0u);
    ctx->pc = 0x67A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A9C8u;
    // 0x67a9cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x67A9C8u, 0x67A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A9D0u;
label_67a9d0:
    // 0x67a9d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67a9d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x67a9d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a9d8: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x67a9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
label_67a9dc:
    // 0x67a9dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x67a9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67a9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a9e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x67A9E4u;
    SET_GPR_U32(ctx, 31, 0x67A9ECu);
    ctx->pc = 0x67A9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A9E4u;
    // 0x67a9e8: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x67A9E4u, 0x67A9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A9ECu;
label_67a9ec:
    // 0x67a9ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x67a9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a9f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67a9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a9f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x67A9F4u;
    SET_GPR_U32(ctx, 31, 0x67A9FCu);
    ctx->pc = 0x67A9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A9F4u;
    // 0x67a9f8: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x67A9F4u, 0x67A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A9FCu;
label_67a9fc:
    // 0x67a9fc: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x67a9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x67aa00: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x67AA00u;
    SET_GPR_U32(ctx, 31, 0x67AA08u);
    ctx->pc = 0x67AA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AA00u;
    // 0x67aa04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x67AA00u, 0x67AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AA08u;
label_67aa08:
    // 0x67aa08: 0x16600013  bnez        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x67AA08u;
    {
        const bool branch_taken_0x67aa08 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AA08u;
        // 0x67aa0c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aa08) {
            ctx->pc = 0x67AA58u;
            goto label_67aa58;
        }
    }
    ctx->pc = 0x67AA10u;
    // 0x67aa10: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67aa10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67aa14: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x67aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x67aa18: 0x24a585f0  addiu       $a1, $a1, -0x7A10
    ctx->pc = 0x67aa18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936048));
    // 0x67aa1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67AA1Cu;
    SET_GPR_U32(ctx, 31, 0x67AA24u);
    ctx->pc = 0x67AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AA1Cu;
    // 0x67aa20: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67AA1Cu, 0x67AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AA24u;
label_67aa24:
    // 0x67aa24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67aa24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67aa28: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x67AA28u;
    {
        const bool branch_taken_0x67aa28 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AA28u;
        // 0x67aa2c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aa28) {
            ctx->pc = 0x67AA5Cu;
            goto label_67aa5c;
        }
    }
    ctx->pc = 0x67AA30u;
    // 0x67aa30: 0x97a200a0  lhu         $v0, 0xA0($sp)
    ctx->pc = 0x67aa30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x67aa34: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x67AA34u;
    {
        const bool branch_taken_0x67aa34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AA34u;
        // 0x67aa38: 0x8fa300b0  lw          $v1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aa34) {
            ctx->pc = 0x67AA74u;
            goto label_67aa74;
        }
    }
    ctx->pc = 0x67AA3Cu;
    // 0x67aa3c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x67AA3Cu;
    {
        const bool branch_taken_0x67aa3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67aa3c) {
            ctx->pc = 0x67AA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67AA3Cu;
            // 0x67aa40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67AA44u;
            goto label_67aa44;
        }
    }
    ctx->pc = 0x67AA44u;
label_67aa44:
    // 0x67aa44: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x67aa44u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67aa48: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x67aa48u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x67aa4c: 0x1812  mflo        $v1
    ctx->pc = 0x67aa4cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x67aa50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x67AA50u;
    {
        const bool branch_taken_0x67aa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AA50u;
        // 0x67aa54: 0xafa300e0  sw          $v1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aa50) {
            ctx->pc = 0x67AA74u;
            goto label_67aa74;
        }
    }
    ctx->pc = 0x67AA58u;
label_67aa58:
    // 0x67aa58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_67aa5c:
    // 0x67aa5c: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67AA5Cu;
    {
        const bool branch_taken_0x67aa5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x67AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AA5Cu;
        // 0x67aa60: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aa5c) {
            ctx->pc = 0x67AA74u;
            goto label_67aa74;
        }
    }
    ctx->pc = 0x67AA64u;
    // 0x67aa64: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67AA64u;
    {
        const bool branch_taken_0x67aa64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x67AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AA64u;
        // 0x67aa68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aa64) {
            ctx->pc = 0x67AA74u;
            goto label_67aa74;
        }
    }
    ctx->pc = 0x67AA6Cu;
    // 0x67aa6c: 0x16620002  bne         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x67AA6Cu;
    {
        const bool branch_taken_0x67aa6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x67aa6c) {
            ctx->pc = 0x67AA78u;
            goto label_67aa78;
        }
    }
    ctx->pc = 0x67AA74u;
label_67aa74:
    // 0x67aa74: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x67aa74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67aa78:
    // 0x67aa78: 0x16600036  bnez        $s3, . + 4 + (0x36 << 2)
    ctx->pc = 0x67AA78u;
    {
        const bool branch_taken_0x67aa78 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AA78u;
        // 0x67aa7c: 0x27a400b4  addiu       $a0, $sp, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aa78) {
            ctx->pc = 0x67AB54u;
            goto label_67ab54;
        }
    }
    ctx->pc = 0x67AA80u;
    // 0x67aa80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67aa80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67aa84: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67AA84u;
    SET_GPR_U32(ctx, 31, 0x67AA8Cu);
    ctx->pc = 0x67AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AA84u;
    // 0x67aa88: 0x27a600b8  addiu       $a2, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67AA84u, 0x67AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AA8Cu;
label_67aa8c:
    // 0x67aa8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67aa8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67aa90: 0x16600030  bnez        $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x67AA90u;
    {
        const bool branch_taken_0x67aa90 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AA90u;
        // 0x67aa94: 0x8fb400b4  lw          $s4, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aa90) {
            ctx->pc = 0x67AB54u;
            goto label_67ab54;
        }
    }
    ctx->pc = 0x67AA98u;
    // 0x67aa98: 0x26c40028  addiu       $a0, $s6, 0x28
    ctx->pc = 0x67aa98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 40));
    // 0x67aa9c: 0x26c60038  addiu       $a2, $s6, 0x38
    ctx->pc = 0x67aa9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 56));
    // 0x67aaa0: 0x26c70034  addiu       $a3, $s6, 0x34
    ctx->pc = 0x67aaa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 52));
    // 0x67aaa4: 0x26c80014  addiu       $t0, $s6, 0x14
    ctx->pc = 0x67aaa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 20));
    // 0x67aaa8: 0x26c90018  addiu       $t1, $s6, 0x18
    ctx->pc = 0x67aaa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x67aaac: 0x26ca0040  addiu       $t2, $s6, 0x40
    ctx->pc = 0x67aaacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x67aab0: 0x26cb0048  addiu       $t3, $s6, 0x48
    ctx->pc = 0x67aab0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), 72));
    // 0x67aab4: 0x27b300c8  addiu       $s3, $sp, 0xC8
    ctx->pc = 0x67aab4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x67aab8: 0x26c20020  addiu       $v0, $s6, 0x20
    ctx->pc = 0x67aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x67aabc: 0x26c30024  addiu       $v1, $s6, 0x24
    ctx->pc = 0x67aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 36));
    // 0x67aac0: 0x26cc0010  addiu       $t4, $s6, 0x10
    ctx->pc = 0x67aac0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x67aac4: 0x26cd0008  addiu       $t5, $s6, 0x8
    ctx->pc = 0x67aac4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x67aac8: 0x26ce000c  addiu       $t6, $s6, 0xC
    ctx->pc = 0x67aac8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x67aacc: 0x26cf0004  addiu       $t7, $s6, 0x4
    ctx->pc = 0x67aaccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x67aad0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x67aad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x67aad4: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x67aad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x67aad8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67aad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67aadc: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x67aadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x67aae0: 0x26d0003c  addiu       $s0, $s6, 0x3C
    ctx->pc = 0x67aae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 60));
    // 0x67aae4: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x67aae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x67aae8: 0x26d1004c  addiu       $s1, $s6, 0x4C
    ctx->pc = 0x67aae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 76));
    // 0x67aaec: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x67aaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x67aaf0: 0x26d20050  addiu       $s2, $s6, 0x50
    ctx->pc = 0x67aaf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 80));
    // 0x67aaf4: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x67aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x67aaf8: 0x24a58618  addiu       $a1, $a1, -0x79E8
    ctx->pc = 0x67aaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936088));
    // 0x67aafc: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x67aafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x67ab00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ab00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ab04: 0xafb30088  sw          $s3, 0x88($sp)
    ctx->pc = 0x67ab04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 19));
    // 0x67ab08: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x67ab08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x67ab0c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67ab0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67ab10: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x67ab10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x67ab14: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x67ab14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x67ab18: 0x27a800c4  addiu       $t0, $sp, 0xC4
    ctx->pc = 0x67ab18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x67ab1c: 0x26c90030  addiu       $t1, $s6, 0x30
    ctx->pc = 0x67ab1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 48));
    // 0x67ab20: 0x26ca002c  addiu       $t2, $s6, 0x2C
    ctx->pc = 0x67ab20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 44));
    // 0x67ab24: 0x26cb001c  addiu       $t3, $s6, 0x1C
    ctx->pc = 0x67ab24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), 28));
    // 0x67ab28: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x67ab28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x67ab2c: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x67ab2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x67ab30: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x67ab30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x67ab34: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x67ab34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x67ab38: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x67ab38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x67ab3c: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x67ab3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x67ab40: 0xafb20080  sw          $s2, 0x80($sp)
    ctx->pc = 0x67ab40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 18));
    // 0x67ab44: 0xafb40090  sw          $s4, 0x90($sp)
    ctx->pc = 0x67ab44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 20));
    // 0x67ab48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67AB48u;
    SET_GPR_U32(ctx, 31, 0x67AB50u);
    ctx->pc = 0x67AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AB48u;
    // 0x67ab4c: 0xafb60068  sw          $s6, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67AB48u, 0x67AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AB50u;
label_67ab50:
    // 0x67ab50: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67ab50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67ab54:
    // 0x67ab54: 0x13c0010d  beqz        $fp, . + 4 + (0x10D << 2)
    ctx->pc = 0x67AB54u;
    {
        const bool branch_taken_0x67ab54 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x67AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AB54u;
        // 0x67ab58: 0x3c054f4d  lui         $a1, 0x4F4D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20301 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ab54) {
            ctx->pc = 0x67AF8Cu;
            goto label_67af8c;
        }
    }
    ctx->pc = 0x67AB5Cu;
    // 0x67ab5c: 0x1660003e  bnez        $s3, . + 4 + (0x3E << 2)
    ctx->pc = 0x67AB5Cu;
    {
        const bool branch_taken_0x67ab5c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AB5Cu;
        // 0x67ab60: 0x8fa300bc  lw          $v1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ab5c) {
            ctx->pc = 0x67AC58u;
            goto label_67ac58;
        }
    }
    ctx->pc = 0x67AB64u;
    // 0x67ab64: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x67ab64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x67ab68: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x67AB68u;
    {
        const bool branch_taken_0x67ab68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AB68u;
        // 0x67ab6c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ab68) {
            ctx->pc = 0x67ABA8u;
            goto label_67aba8;
        }
    }
    ctx->pc = 0x67AB70u;
    // 0x67ab70: 0x2462ffc4  addiu       $v0, $v1, -0x3C
    ctx->pc = 0x67ab70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
    // 0x67ab74: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x67ab74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x67ab78: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67AB78u;
    {
        const bool branch_taken_0x67ab78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AB78u;
        // 0x67ab7c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ab78) {
            ctx->pc = 0x67ABA8u;
            goto label_67aba8;
        }
    }
    ctx->pc = 0x67AB80u;
    // 0x67ab80: 0x2462ffba  addiu       $v0, $v1, -0x46
    ctx->pc = 0x67ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967226));
    // 0x67ab84: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x67ab84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x67ab88: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67AB88u;
    {
        const bool branch_taken_0x67ab88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AB88u;
        // 0x67ab8c: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ab88) {
            ctx->pc = 0x67ABA8u;
            goto label_67aba8;
        }
    }
    ctx->pc = 0x67AB90u;
    // 0x67ab90: 0x2462ffb4  addiu       $v0, $v1, -0x4C
    ctx->pc = 0x67ab90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967220));
    // 0x67ab94: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x67ab94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x67ab98: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x67AB98u;
    {
        const bool branch_taken_0x67ab98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67ab98) {
            ctx->pc = 0x67AB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67AB98u;
            // 0x67ab9c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67ABA8u;
            goto label_67aba8;
        }
    }
    ctx->pc = 0x67ABA0u;
    // 0x67aba0: 0x2471ffae  addiu       $s1, $v1, -0x52
    ctx->pc = 0x67aba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967214));
    // 0x67aba4: 0x2e310008  sltiu       $s1, $s1, 0x8
    ctx->pc = 0x67aba4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_67aba8:
    // 0x67aba8: 0x26a20038  addiu       $v0, $s5, 0x38
    ctx->pc = 0x67aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
    // 0x67abac: 0x8fb000c4  lw          $s0, 0xC4($sp)
    ctx->pc = 0x67abacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x67abb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67abb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67abb4: 0x26a40014  addiu       $a0, $s5, 0x14
    ctx->pc = 0x67abb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x67abb8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x67abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x67abbc: 0x26a60018  addiu       $a2, $s5, 0x18
    ctx->pc = 0x67abbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
    // 0x67abc0: 0x8faf00b8  lw          $t7, 0xB8($sp)
    ctx->pc = 0x67abc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x67abc4: 0x26a70040  addiu       $a3, $s5, 0x40
    ctx->pc = 0x67abc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x67abc8: 0x26a80010  addiu       $t0, $s5, 0x10
    ctx->pc = 0x67abc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x67abcc: 0x26a90008  addiu       $t1, $s5, 0x8
    ctx->pc = 0x67abccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x67abd0: 0x26aa000c  addiu       $t2, $s5, 0xC
    ctx->pc = 0x67abd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x67abd4: 0x26ab0004  addiu       $t3, $s5, 0x4
    ctx->pc = 0x67abd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x67abd8: 0x26a30034  addiu       $v1, $s5, 0x34
    ctx->pc = 0x67abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
    // 0x67abdc: 0x26ac003c  addiu       $t4, $s5, 0x3C
    ctx->pc = 0x67abdcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), 60));
    // 0x67abe0: 0x26ad004c  addiu       $t5, $s5, 0x4C
    ctx->pc = 0x67abe0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 21), 76));
    // 0x67abe4: 0x26ae0050  addiu       $t6, $s5, 0x50
    ctx->pc = 0x67abe4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x67abe8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x67abe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x67abec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67abecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67abf0: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x67abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x67abf4: 0x24a587f0  addiu       $a1, $a1, -0x7810
    ctx->pc = 0x67abf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936560));
    // 0x67abf8: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x67abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x67abfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67abfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ac00: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x67ac00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x67ac04: 0x26a60030  addiu       $a2, $s5, 0x30
    ctx->pc = 0x67ac04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
    // 0x67ac08: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x67ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x67ac0c: 0x26a7002c  addiu       $a3, $s5, 0x2C
    ctx->pc = 0x67ac0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
    // 0x67ac10: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x67ac10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x67ac14: 0x26a8001c  addiu       $t0, $s5, 0x1C
    ctx->pc = 0x67ac14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 28));
    // 0x67ac18: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x67ac18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x67ac1c: 0x26a90020  addiu       $t1, $s5, 0x20
    ctx->pc = 0x67ac1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x67ac20: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x67ac20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x67ac24: 0x26aa0024  addiu       $t2, $s5, 0x24
    ctx->pc = 0x67ac24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    // 0x67ac28: 0x26ab0028  addiu       $t3, $s5, 0x28
    ctx->pc = 0x67ac28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x67ac2c: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x67ac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x67ac30: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x67ac30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x67ac34: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x67ac34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x67ac38: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x67ac38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x67ac3c: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x67ac3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x67ac40: 0xafb00080  sw          $s0, 0x80($sp)
    ctx->pc = 0x67ac40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
    // 0x67ac44: 0xafaf0088  sw          $t7, 0x88($sp)
    ctx->pc = 0x67ac44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
    // 0x67ac48: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x67ac48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
    // 0x67ac4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67AC4Cu;
    SET_GPR_U32(ctx, 31, 0x67AC54u);
    ctx->pc = 0x67AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AC4Cu;
    // 0x67ac50: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67AC4Cu, 0x67AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AC54u;
label_67ac54:
    // 0x67ac54: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67ac54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67ac58:
    // 0x67ac58: 0x13c000cc  beqz        $fp, . + 4 + (0xCC << 2)
    ctx->pc = 0x67AC58u;
    {
        const bool branch_taken_0x67ac58 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x67AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AC58u;
        // 0x67ac5c: 0x3c054f4d  lui         $a1, 0x4F4D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20301 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ac58) {
            ctx->pc = 0x67AF8Cu;
            goto label_67af8c;
        }
    }
    ctx->pc = 0x67AC60u;
    // 0x67ac60: 0x166000cb  bnez        $s3, . + 4 + (0xCB << 2)
    ctx->pc = 0x67AC60u;
    {
        const bool branch_taken_0x67ac60 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AC60u;
        // 0x67ac64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ac60) {
            ctx->pc = 0x67AF90u;
            goto label_67af90;
        }
    }
    ctx->pc = 0x67AC68u;
    // 0x67ac68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x67ac68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ac6c: 0x24090063  addiu       $t1, $zero, 0x63
    ctx->pc = 0x67ac6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x67ac70: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x67ac70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ac74: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x67ac74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_67ac78:
    // 0x67ac78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x67ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x67ac7c: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x67ac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x67ac80: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x67ac80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x67ac84: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x67ac84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x67ac88: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x67ac88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x67ac8c: 0x28650064  slti        $a1, $v1, 0x64
    ctx->pc = 0x67ac8cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x67ac90: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x67AC90u;
    {
        const bool branch_taken_0x67ac90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x67ac90) {
            ctx->pc = 0x67ACB8u;
            goto label_67acb8;
        }
    }
    ctx->pc = 0x67AC98u;
    // 0x67ac98: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67AC98u;
    {
        const bool branch_taken_0x67ac98 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x67AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AC98u;
        // 0x67ac9c: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ac98) {
            ctx->pc = 0x67ACACu;
            goto label_67acac;
        }
    }
    ctx->pc = 0x67ACA0u;
    // 0x67aca0: 0x65100b  movn        $v0, $v1, $a1
    ctx->pc = 0x67aca0u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x67aca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67ACA4u;
    {
        const bool branch_taken_0x67aca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ACA4u;
        // 0x67aca8: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aca4) {
            ctx->pc = 0x67ACB0u;
            goto label_67acb0;
        }
    }
    ctx->pc = 0x67ACACu;
label_67acac:
    // 0x67acac: 0x41023  negu        $v0, $a0
    ctx->pc = 0x67acacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_67acb0:
    // 0x67acb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67ACB0u;
    {
        const bool branch_taken_0x67acb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ACB0u;
        // 0x67acb4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67acb0) {
            ctx->pc = 0x67ACC0u;
            goto label_67acc0;
        }
    }
    ctx->pc = 0x67ACB8u;
label_67acb8:
    // 0x67acb8: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x67ACB8u;
    {
        const bool branch_taken_0x67acb8 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x67acb8) {
            ctx->pc = 0x67ACBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67ACB8u;
            // 0x67acbc: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67ACC0u;
            goto label_67acc0;
        }
    }
    ctx->pc = 0x67ACC0u;
label_67acc0:
    // 0x67acc0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x67acc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x67acc4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x67acc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x67acc8: 0x2d020015  sltiu       $v0, $t0, 0x15
    ctx->pc = 0x67acc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x67accc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x67ACCCu;
    {
        const bool branch_taken_0x67accc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ACCCu;
        // 0x67acd0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67accc) {
            ctx->pc = 0x67AC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67ac78;
        }
    }
    ctx->pc = 0x67ACD4u;
    // 0x67acd4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x67acd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67acd8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x67acd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67acdc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x67acdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ace0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x67ace0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ace4: 0x0  nop
    ctx->pc = 0x67ace4u;
    // NOP
label_67ace8:
    // 0x67ace8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x67ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x67acec: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x67acecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x67acf0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x67acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x67acf4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x67acf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x67acf8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x67acf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x67acfc: 0x2d040011  sltiu       $a0, $t0, 0x11
    ctx->pc = 0x67acfcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x67ad00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x67ad00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67ad04: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x67ad04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x67ad08: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x67AD08u;
    {
        const bool branch_taken_0x67ad08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AD08u;
        // 0x67ad0c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ad08) {
            ctx->pc = 0x67ACE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67ace8;
        }
    }
    ctx->pc = 0x67AD10u;
    // 0x67ad10: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x67ad10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x67ad14: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x67ad14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ad18: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x67AD18u;
    SET_GPR_U32(ctx, 31, 0x67AD20u);
    ctx->pc = 0x67AD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AD18u;
    // 0x67ad1c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x67AD18u, 0x67AD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AD20u;
label_67ad20:
    // 0x67ad20: 0x8fa500c8  lw          $a1, 0xC8($sp)
    ctx->pc = 0x67ad20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x67ad24: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x67ad24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ad28: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x67ad28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x67ad2c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x67ad2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x67ad30: 0xc0684e0  jal         func_1A1380
    ctx->pc = 0x67AD30u;
    SET_GPR_U32(ctx, 31, 0x67AD38u);
    ctx->pc = 0x67AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AD30u;
    // 0x67ad34: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1380u, 0x67AD30u, 0x67AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AD38u;
label_67ad38:
    // 0x67ad38: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x67ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x67ad3c: 0x10600092  beqz        $v1, . + 4 + (0x92 << 2)
    ctx->pc = 0x67AD3Cu;
    {
        const bool branch_taken_0x67ad3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AD3Cu;
        // 0x67ad40: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ad3c) {
            ctx->pc = 0x67AF88u;
            goto label_67af88;
        }
    }
    ctx->pc = 0x67AD44u;
    // 0x67ad44: 0x16600091  bnez        $s3, . + 4 + (0x91 << 2)
    ctx->pc = 0x67AD44u;
    {
        const bool branch_taken_0x67ad44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AD44u;
        // 0x67ad48: 0x3c054f4d  lui         $a1, 0x4F4D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20301 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ad44) {
            ctx->pc = 0x67AF8Cu;
            goto label_67af8c;
        }
    }
    ctx->pc = 0x67AD4Cu;
    // 0x67ad4c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x67ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67ad50: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67ad50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67ad54: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x67ad54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    // 0x67ad58: 0x24a589b0  addiu       $a1, $a1, -0x7650
    ctx->pc = 0x67ad58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937008));
    // 0x67ad5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ad5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ad60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67AD60u;
    SET_GPR_U32(ctx, 31, 0x67AD68u);
    ctx->pc = 0x67AD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AD60u;
    // 0x67ad64: 0x27a600cc  addiu       $a2, $sp, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67AD60u, 0x67AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AD68u;
label_67ad68:
    // 0x67ad68: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67ad68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ad6c: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x67ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x67ad70: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x67ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x67ad74: 0x14620052  bne         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x67AD74u;
    {
        const bool branch_taken_0x67ad74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AD74u;
        // 0x67ad78: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ad74) {
            ctx->pc = 0x67AEC0u;
            goto label_67aec0;
        }
    }
    ctx->pc = 0x67AD7Cu;
    // 0x67ad7c: 0x8ec20038  lw          $v0, 0x38($s6)
    ctx->pc = 0x67ad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x67ad80: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67ad80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67ad84: 0x8ea80030  lw          $t0, 0x30($s5)
    ctx->pc = 0x67ad84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x67ad88: 0x24a589d8  addiu       $a1, $a1, -0x7628
    ctx->pc = 0x67ad88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937048));
    // 0x67ad8c: 0x8eac0038  lw          $t4, 0x38($s5)
    ctx->pc = 0x67ad8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x67ad90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ad90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ad94: 0x8ec60030  lw          $a2, 0x30($s6)
    ctx->pc = 0x67ad94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x67ad98: 0x1826021  addu        $t4, $t4, $v0
    ctx->pc = 0x67ad98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x67ad9c: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x67ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x67ada0: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x67ada0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x67ada4: 0x8ea2002c  lw          $v0, 0x2C($s5)
    ctx->pc = 0x67ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x67ada8: 0x8eab0020  lw          $t3, 0x20($s5)
    ctx->pc = 0x67ada8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x67adac: 0x8ec7002c  lw          $a3, 0x2C($s6)
    ctx->pc = 0x67adacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x67adb0: 0x8ec8001c  lw          $t0, 0x1C($s6)
    ctx->pc = 0x67adb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x67adb4: 0x8ec90020  lw          $t1, 0x20($s6)
    ctx->pc = 0x67adb4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x67adb8: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x67adb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x67adbc: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x67adbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x67adc0: 0x8ea20024  lw          $v0, 0x24($s5)
    ctx->pc = 0x67adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x67adc4: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x67adc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x67adc8: 0x8ea30028  lw          $v1, 0x28($s5)
    ctx->pc = 0x67adc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x67adcc: 0x8eca0024  lw          $t2, 0x24($s6)
    ctx->pc = 0x67adccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x67add0: 0x8ecb0028  lw          $t3, 0x28($s6)
    ctx->pc = 0x67add0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 40)));
    // 0x67add4: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x67add4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x67add8: 0x4a5021  addu        $t2, $v0, $t2
    ctx->pc = 0x67add8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x67addc: 0x6b5821  addu        $t3, $v1, $t3
    ctx->pc = 0x67addcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x67ade0: 0x8ec30034  lw          $v1, 0x34($s6)
    ctx->pc = 0x67ade0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x67ade4: 0x8ea20034  lw          $v0, 0x34($s5)
    ctx->pc = 0x67ade4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x67ade8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x67ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67adec: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x67adecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x67adf0: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x67adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x67adf4: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x67adf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x67adf8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67adf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67adfc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x67adfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x67ae00: 0x8ec30018  lw          $v1, 0x18($s6)
    ctx->pc = 0x67ae00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x67ae04: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x67ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x67ae08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x67ae08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67ae0c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x67ae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x67ae10: 0x8ec20040  lw          $v0, 0x40($s6)
    ctx->pc = 0x67ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
    // 0x67ae14: 0x8ea30040  lw          $v1, 0x40($s5)
    ctx->pc = 0x67ae14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x67ae18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67ae1c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x67ae1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x67ae20: 0x8ec30010  lw          $v1, 0x10($s6)
    ctx->pc = 0x67ae20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x67ae24: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x67ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x67ae28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x67ae28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67ae2c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x67ae2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x67ae30: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x67ae30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x67ae34: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x67ae34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x67ae38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67ae38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67ae3c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x67ae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x67ae40: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x67ae40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x67ae44: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x67ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x67ae48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x67ae48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67ae4c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x67ae4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x67ae50: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x67ae50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x67ae54: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x67ae54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x67ae58: 0x8fac00b4  lw          $t4, 0xB4($sp)
    ctx->pc = 0x67ae58u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x67ae5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67ae60: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x67ae60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x67ae64: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x67ae64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x67ae68: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x67ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x67ae6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x67ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67ae70: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x67ae70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x67ae74: 0x8ec2003c  lw          $v0, 0x3C($s6)
    ctx->pc = 0x67ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x67ae78: 0x8ea3003c  lw          $v1, 0x3C($s5)
    ctx->pc = 0x67ae78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x67ae7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67ae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67ae80: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x67ae80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x67ae84: 0x8ec3004c  lw          $v1, 0x4C($s6)
    ctx->pc = 0x67ae84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 76)));
    // 0x67ae88: 0x8ea2004c  lw          $v0, 0x4C($s5)
    ctx->pc = 0x67ae88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
    // 0x67ae8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x67ae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67ae90: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x67ae90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x67ae94: 0x8ec20050  lw          $v0, 0x50($s6)
    ctx->pc = 0x67ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 80)));
    // 0x67ae98: 0x8ea30050  lw          $v1, 0x50($s5)
    ctx->pc = 0x67ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x67ae9c: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x67ae9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x67aea0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67aea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67aea4: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x67aea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
    // 0x67aea8: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x67aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x67aeac: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x67aeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x67aeb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67AEB0u;
    SET_GPR_U32(ctx, 31, 0x67AEB8u);
    ctx->pc = 0x67AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AEB0u;
    // 0x67aeb4: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67AEB0u, 0x67AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AEB8u;
label_67aeb8:
    // 0x67aeb8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x67AEB8u;
    {
        const bool branch_taken_0x67aeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AEB8u;
        // 0x67aebc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aeb8) {
            ctx->pc = 0x67AF6Cu;
            goto label_67af6c;
        }
    }
    ctx->pc = 0x67AEC0u;
label_67aec0:
    // 0x67aec0: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x67AEC0u;
    {
        const bool branch_taken_0x67aec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AEC0u;
        // 0x67aec4: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aec0) {
            ctx->pc = 0x67AF6Cu;
            goto label_67af6c;
        }
    }
    ctx->pc = 0x67AEC8u;
    // 0x67aec8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x67aec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x67aecc: 0x24a58b38  addiu       $a1, $a1, -0x74C8
    ctx->pc = 0x67aeccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937400));
    // 0x67aed0: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x67aed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x67aed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67aed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67aed8: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x67aed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x67aedc: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x67aedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x67aee0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67AEE0u;
    SET_GPR_U32(ctx, 31, 0x67AEE8u);
    ctx->pc = 0x67AEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AEE0u;
    // 0x67aee4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67AEE0u, 0x67AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AEE8u;
label_67aee8:
    // 0x67aee8: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x67aee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67aeec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67aeecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67aef0:
    // 0x67aef0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x67aef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x67aef4: 0x18c00006  blez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x67AEF4u;
    {
        const bool branch_taken_0x67aef4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x67AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AEF4u;
        // 0x67aef8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67aef4) {
            ctx->pc = 0x67AF10u;
            goto label_67af10;
        }
    }
    ctx->pc = 0x67AEFCu;
    // 0x67aefc: 0x8fa800d4  lw          $t0, 0xD4($sp)
    ctx->pc = 0x67aefcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x67af00: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x67af00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x67af04: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x67af04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x67af08: 0xc087e12  jal         func_21F848
    ctx->pc = 0x67AF08u;
    SET_GPR_U32(ctx, 31, 0x67AF10u);
    ctx->pc = 0x67AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AF08u;
    // 0x67af0c: 0x25080007  addiu       $t0, $t0, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F848u, 0x67AF08u, 0x67AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AF10u;
label_67af10:
    // 0x67af10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x67af10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x67af14: 0x2e220015  sltiu       $v0, $s1, 0x15
    ctx->pc = 0x67af14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x67af18: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x67AF18u;
    {
        const bool branch_taken_0x67af18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AF18u;
        // 0x67af1c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67af18) {
            ctx->pc = 0x67AEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67aef0;
        }
    }
    ctx->pc = 0x67AF20u;
    // 0x67af20: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x67af20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x67af24: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x67af24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x67af28: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67AF28u;
    {
        const bool branch_taken_0x67af28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AF28u;
        // 0x67af2c: 0x623023  subu        $a2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67af28) {
            ctx->pc = 0x67AF48u;
            goto label_67af48;
        }
    }
    ctx->pc = 0x67AF30u;
    // 0x67af30: 0x8fa800d4  lw          $t0, 0xD4($sp)
    ctx->pc = 0x67af30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x67af34: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x67af34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x67af38: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x67af38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x67af3c: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x67af3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x67af40: 0xc087e12  jal         func_21F848
    ctx->pc = 0x67AF40u;
    SET_GPR_U32(ctx, 31, 0x67AF48u);
    ctx->pc = 0x67AF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AF40u;
    // 0x67af44: 0x25080007  addiu       $t0, $t0, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F848u, 0x67AF40u, 0x67AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AF48u;
label_67af48:
    // 0x67af48: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x67af48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x67af4c: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67AF4Cu;
    {
        const bool branch_taken_0x67af4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x67AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AF4Cu;
        // 0x67af50: 0x8fa800d4  lw          $t0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67af4c) {
            ctx->pc = 0x67AF6Cu;
            goto label_67af6c;
        }
    }
    ctx->pc = 0x67AF54u;
    // 0x67af54: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x67af54u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x67af58: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x67af58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x67af5c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x67af5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x67af60: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x67af60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x67af64: 0xc087e12  jal         func_21F848
    ctx->pc = 0x67AF64u;
    SET_GPR_U32(ctx, 31, 0x67AF6Cu);
    ctx->pc = 0x67AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AF64u;
    // 0x67af68: 0x25080007  addiu       $t0, $t0, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F848u, 0x67AF64u, 0x67AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AF6Cu;
label_67af6c:
    // 0x67af6c: 0x56600007  bnel        $s3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67AF6Cu;
    {
        const bool branch_taken_0x67af6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x67af6c) {
            ctx->pc = 0x67AF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67AF6Cu;
            // 0x67af70: 0x3c054f4d  lui         $a1, 0x4F4D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20301 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67AF8Cu;
            goto label_67af8c;
        }
    }
    ctx->pc = 0x67AF74u;
    // 0x67af74: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67af74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67af78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67af78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67af7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67AF7Cu;
    SET_GPR_U32(ctx, 31, 0x67AF84u);
    ctx->pc = 0x67AF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AF7Cu;
    // 0x67af80: 0x24a58b70  addiu       $a1, $a1, -0x7490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67AF7Cu, 0x67AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AF84u;
label_67af84:
    // 0x67af84: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67af84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67af88:
    // 0x67af88: 0x3c054f4d  lui         $a1, 0x4F4D
    ctx->pc = 0x67af88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20301 << 16));
label_67af8c:
    // 0x67af8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67af8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67af90:
    // 0x67af90: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67AF90u;
    SET_GPR_U32(ctx, 31, 0x67AF98u);
    ctx->pc = 0x67AF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AF90u;
    // 0x67af94: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67AF90u, 0x67AF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AF98u;
label_67af98:
    // 0x67af98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67AF98u;
    {
        const bool branch_taken_0x67af98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AF98u;
        // 0x67af9c: 0x8fa200dc  lw          $v0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67af98) {
            ctx->pc = 0x67AFB8u;
            goto label_67afb8;
        }
    }
    ctx->pc = 0x67AFA0u;
    // 0x67afa0: 0x3c054f4d  lui         $a1, 0x4F4D
    ctx->pc = 0x67afa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20301 << 16));
    // 0x67afa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67afa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67afa8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x67AFA8u;
    SET_GPR_U32(ctx, 31, 0x67AFB0u);
    ctx->pc = 0x67AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AFA8u;
    // 0x67afac: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x67AFA8u, 0x67AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AFB0u;
label_67afb0:
    // 0x67afb0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67afb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67afb4: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x67afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_67afb8:
    // 0x67afb8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x67AFB8u;
    {
        const bool branch_taken_0x67afb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AFB8u;
        // 0x67afbc: 0x8fa300e4  lw          $v1, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67afb8) {
            ctx->pc = 0x67AFC4u;
            goto label_67afc4;
        }
    }
    ctx->pc = 0x67AFC0u;
    // 0x67afc0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x67afc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_67afc4:
    // 0x67afc4: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x67afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x67afc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67AFC8u;
    {
        const bool branch_taken_0x67afc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67AFC8u;
        // 0x67afcc: 0x8fa300ec  lw          $v1, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67afc8) {
            ctx->pc = 0x67AFDCu;
            goto label_67afdc;
        }
    }
    ctx->pc = 0x67AFD0u;
    // 0x67afd0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x67AFD0u;
    SET_GPR_U32(ctx, 31, 0x67AFD8u);
    ctx->pc = 0x67AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AFD0u;
    // 0x67afd4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x67AFD0u, 0x67AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AFD8u;
label_67afd8:
    // 0x67afd8: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x67afd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_67afdc:
    // 0x67afdc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67AFDCu;
    {
        const bool branch_taken_0x67afdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x67afdc) {
            ctx->pc = 0x67AFECu;
            goto label_67afec;
        }
    }
    ctx->pc = 0x67AFE4u;
    // 0x67afe4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x67AFE4u;
    SET_GPR_U32(ctx, 31, 0x67AFECu);
    ctx->pc = 0x67AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AFE4u;
    // 0x67afe8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x67AFE4u, 0x67AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AFECu;
label_67afec:
    // 0x67afec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x67AFECu;
    SET_GPR_U32(ctx, 31, 0x67AFF4u);
    ctx->pc = 0x67AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67AFECu;
    // 0x67aff0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x67AFECu, 0x67AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67AFF4u;
label_67aff4:
    // 0x67aff4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x67aff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67aff8: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x67aff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x67affc: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x67affcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x67b000: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x67b000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x67b004: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x67b004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x67b008: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x67b008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x67b00c: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x67b00cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x67b010: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x67b010u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x67b014: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x67b014u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x67b018: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x67b018u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x67b01c: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x67b01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x67b020: 0x3e00008  jr          $ra
    ctx->pc = 0x67B020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B020u;
        // 0x67b024: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67B028u;
}
