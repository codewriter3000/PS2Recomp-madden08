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

// Function: sub_0031A890
// Address: 0x31a890 - 0x31aa58
void sub_0031A890_0x31a890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A890_0x31a890");
#endif

    switch (ctx->pc) {
        case 0x31a890u: goto label_31a890;
        case 0x31a894u: goto label_31a894;
        case 0x31a898u: goto label_31a898;
        case 0x31a89cu: goto label_31a89c;
        case 0x31a8a0u: goto label_31a8a0;
        case 0x31a8a4u: goto label_31a8a4;
        case 0x31a8a8u: goto label_31a8a8;
        case 0x31a8acu: goto label_31a8ac;
        case 0x31a8b0u: goto label_31a8b0;
        case 0x31a8b4u: goto label_31a8b4;
        case 0x31a8b8u: goto label_31a8b8;
        case 0x31a8bcu: goto label_31a8bc;
        case 0x31a8c0u: goto label_31a8c0;
        case 0x31a8c4u: goto label_31a8c4;
        case 0x31a8c8u: goto label_31a8c8;
        case 0x31a8ccu: goto label_31a8cc;
        case 0x31a8d0u: goto label_31a8d0;
        case 0x31a8d4u: goto label_31a8d4;
        case 0x31a8d8u: goto label_31a8d8;
        case 0x31a8dcu: goto label_31a8dc;
        case 0x31a8e0u: goto label_31a8e0;
        case 0x31a8e4u: goto label_31a8e4;
        case 0x31a8e8u: goto label_31a8e8;
        case 0x31a8ecu: goto label_31a8ec;
        case 0x31a8f0u: goto label_31a8f0;
        case 0x31a8f4u: goto label_31a8f4;
        case 0x31a8f8u: goto label_31a8f8;
        case 0x31a8fcu: goto label_31a8fc;
        case 0x31a900u: goto label_31a900;
        case 0x31a904u: goto label_31a904;
        case 0x31a908u: goto label_31a908;
        case 0x31a90cu: goto label_31a90c;
        case 0x31a910u: goto label_31a910;
        case 0x31a914u: goto label_31a914;
        case 0x31a918u: goto label_31a918;
        case 0x31a91cu: goto label_31a91c;
        case 0x31a920u: goto label_31a920;
        case 0x31a924u: goto label_31a924;
        case 0x31a928u: goto label_31a928;
        case 0x31a92cu: goto label_31a92c;
        case 0x31a930u: goto label_31a930;
        case 0x31a934u: goto label_31a934;
        case 0x31a938u: goto label_31a938;
        case 0x31a93cu: goto label_31a93c;
        case 0x31a940u: goto label_31a940;
        case 0x31a944u: goto label_31a944;
        case 0x31a948u: goto label_31a948;
        case 0x31a94cu: goto label_31a94c;
        case 0x31a950u: goto label_31a950;
        case 0x31a954u: goto label_31a954;
        case 0x31a958u: goto label_31a958;
        case 0x31a95cu: goto label_31a95c;
        case 0x31a960u: goto label_31a960;
        case 0x31a964u: goto label_31a964;
        case 0x31a968u: goto label_31a968;
        case 0x31a96cu: goto label_31a96c;
        case 0x31a970u: goto label_31a970;
        case 0x31a974u: goto label_31a974;
        case 0x31a978u: goto label_31a978;
        case 0x31a97cu: goto label_31a97c;
        case 0x31a980u: goto label_31a980;
        case 0x31a984u: goto label_31a984;
        case 0x31a988u: goto label_31a988;
        case 0x31a98cu: goto label_31a98c;
        case 0x31a990u: goto label_31a990;
        case 0x31a994u: goto label_31a994;
        case 0x31a998u: goto label_31a998;
        case 0x31a99cu: goto label_31a99c;
        case 0x31a9a0u: goto label_31a9a0;
        case 0x31a9a4u: goto label_31a9a4;
        case 0x31a9a8u: goto label_31a9a8;
        case 0x31a9acu: goto label_31a9ac;
        case 0x31a9b0u: goto label_31a9b0;
        case 0x31a9b4u: goto label_31a9b4;
        case 0x31a9b8u: goto label_31a9b8;
        case 0x31a9bcu: goto label_31a9bc;
        case 0x31a9c0u: goto label_31a9c0;
        case 0x31a9c4u: goto label_31a9c4;
        case 0x31a9c8u: goto label_31a9c8;
        case 0x31a9ccu: goto label_31a9cc;
        case 0x31a9d0u: goto label_31a9d0;
        case 0x31a9d4u: goto label_31a9d4;
        case 0x31a9d8u: goto label_31a9d8;
        case 0x31a9dcu: goto label_31a9dc;
        case 0x31a9e0u: goto label_31a9e0;
        case 0x31a9e4u: goto label_31a9e4;
        case 0x31a9e8u: goto label_31a9e8;
        case 0x31a9ecu: goto label_31a9ec;
        case 0x31a9f0u: goto label_31a9f0;
        case 0x31a9f4u: goto label_31a9f4;
        case 0x31a9f8u: goto label_31a9f8;
        case 0x31a9fcu: goto label_31a9fc;
        case 0x31aa00u: goto label_31aa00;
        case 0x31aa04u: goto label_31aa04;
        case 0x31aa08u: goto label_31aa08;
        case 0x31aa0cu: goto label_31aa0c;
        case 0x31aa10u: goto label_31aa10;
        case 0x31aa14u: goto label_31aa14;
        case 0x31aa18u: goto label_31aa18;
        case 0x31aa1cu: goto label_31aa1c;
        case 0x31aa20u: goto label_31aa20;
        case 0x31aa24u: goto label_31aa24;
        case 0x31aa28u: goto label_31aa28;
        case 0x31aa2cu: goto label_31aa2c;
        case 0x31aa30u: goto label_31aa30;
        case 0x31aa34u: goto label_31aa34;
        case 0x31aa38u: goto label_31aa38;
        case 0x31aa3cu: goto label_31aa3c;
        case 0x31aa40u: goto label_31aa40;
        case 0x31aa44u: goto label_31aa44;
        case 0x31aa48u: goto label_31aa48;
        case 0x31aa4cu: goto label_31aa4c;
        case 0x31aa50u: goto label_31aa50;
        case 0x31aa54u: goto label_31aa54;
        default: break;
    }

    ctx->pc = 0x31a890u;

label_31a890:
    // 0x31a890: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31a890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31a894:
    // 0x31a894: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31a898:
    // 0x31a898: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31a89c:
    // 0x31a89c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31a89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31a8a0:
    // 0x31a8a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31a8a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a8a4:
    // 0x31a8a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31a8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31a8a8:
    // 0x31a8a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x31a8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_31a8ac:
    // 0x31a8ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a8b0:
    // 0x31a8b0: 0xc0ca318  jal         func_328C60
label_31a8b4:
    if (ctx->pc == 0x31A8B4u) {
        ctx->pc = 0x31A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A8B0u;
        // 0x31a8b4: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A8B8u;
        goto label_31a8b8;
    }
    ctx->pc = 0x31A8B0u;
    SET_GPR_U32(ctx, 31, 0x31A8B8u);
    ctx->pc = 0x31A8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A8B0u;
    // 0x31a8b4: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31A8B0u, 0x31A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A8B8u;
label_31a8b8:
    // 0x31a8b8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31a8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31a8bc:
    // 0x31a8bc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31a8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_31a8c0:
    // 0x31a8c0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31a8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31a8c4:
    // 0x31a8c4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31a8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31a8c8:
    // 0x31a8c8: 0xc0c447a  jal         func_3111E8
label_31a8cc:
    if (ctx->pc == 0x31A8CCu) {
        ctx->pc = 0x31A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A8C8u;
        // 0x31a8cc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A8D0u;
        goto label_31a8d0;
    }
    ctx->pc = 0x31A8C8u;
    SET_GPR_U32(ctx, 31, 0x31A8D0u);
    ctx->pc = 0x31A8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A8C8u;
    // 0x31a8cc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31A8C8u, 0x31A8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A8D0u;
label_31a8d0:
    // 0x31a8d0: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x31a8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
label_31a8d4:
    // 0x31a8d4: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x31a8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31a8d8:
    // 0x31a8d8: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x31a8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31a8dc:
    // 0x31a8dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a8e0:
    // 0x31a8e0: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x31a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_31a8e4:
    // 0x31a8e4: 0x24427808  addiu       $v0, $v0, 0x7808
    ctx->pc = 0x31a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30728));
label_31a8e8:
    // 0x31a8e8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31a8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_31a8ec:
    // 0x31a8ec: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x31a8ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_31a8f0:
    // 0x31a8f0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31a8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_31a8f4:
    // 0x31a8f4: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x31a8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_31a8f8:
    // 0x31a8f8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x31a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31a8fc:
    // 0x31a8fc: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x31a8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_31a900:
    // 0x31a900: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x31a900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_31a904:
    // 0x31a904: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x31a904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_31a908:
    // 0x31a908: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31a90c:
    if (ctx->pc == 0x31A90Cu) {
        ctx->pc = 0x31A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A908u;
        // 0x31a90c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A910u;
        goto label_31a910;
    }
    ctx->pc = 0x31A908u;
    {
        const bool branch_taken_0x31a908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A908u;
        // 0x31a90c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a908) {
            ctx->pc = 0x31A918u;
            goto label_31a918;
        }
    }
    ctx->pc = 0x31A910u;
label_31a910:
    // 0x31a910: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x31a910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_31a914:
    // 0x31a914: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31a914u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31a918:
    // 0x31a918: 0x10c0002b  beqz        $a2, . + 4 + (0x2B << 2)
label_31a91c:
    if (ctx->pc == 0x31A91Cu) {
        ctx->pc = 0x31A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A918u;
        // 0x31a91c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A920u;
        goto label_31a920;
    }
    ctx->pc = 0x31A918u;
    {
        const bool branch_taken_0x31a918 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A918u;
        // 0x31a91c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a918) {
            ctx->pc = 0x31A9C8u;
            goto label_31a9c8;
        }
    }
    ctx->pc = 0x31A920u;
label_31a920:
    // 0x31a920: 0xc0ca38c  jal         func_328E30
label_31a924:
    if (ctx->pc == 0x31A924u) {
        ctx->pc = 0x31A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A920u;
        // 0x31a924: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A928u;
        goto label_31a928;
    }
    ctx->pc = 0x31A920u;
    SET_GPR_U32(ctx, 31, 0x31A928u);
    ctx->pc = 0x31A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A920u;
    // 0x31a924: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x31A920u, 0x31A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A928u;
label_31a928:
    // 0x31a928: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x31a928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_31a92c:
    // 0x31a92c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_31a930:
    if (ctx->pc == 0x31A930u) {
        ctx->pc = 0x31A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A92Cu;
        // 0x31a930: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A934u;
        goto label_31a934;
    }
    ctx->pc = 0x31A92Cu;
    {
        const bool branch_taken_0x31a92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x31A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A92Cu;
        // 0x31a930: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a92c) {
            ctx->pc = 0x31A940u;
            goto label_31a940;
        }
    }
    ctx->pc = 0x31A934u;
label_31a934:
    // 0x31a934: 0xc0ca3f4  jal         func_328FD0
label_31a938:
    if (ctx->pc == 0x31A938u) {
        ctx->pc = 0x31A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A934u;
        // 0x31a938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A93Cu;
        goto label_31a93c;
    }
    ctx->pc = 0x31A934u;
    SET_GPR_U32(ctx, 31, 0x31A93Cu);
    ctx->pc = 0x31A938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A934u;
    // 0x31a938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x31A934u, 0x31A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A93Cu;
label_31a93c:
    // 0x31a93c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x31a93cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31a940:
    // 0x31a940: 0x5640000c  bnel        $s2, $zero, . + 4 + (0xC << 2)
label_31a944:
    if (ctx->pc == 0x31A944u) {
        ctx->pc = 0x31A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A940u;
        // 0x31a944: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A948u;
        goto label_31a948;
    }
    ctx->pc = 0x31A940u;
    {
        const bool branch_taken_0x31a940 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a940) {
            ctx->pc = 0x31A944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A940u;
            // 0x31a944: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A974u;
            goto label_31a974;
        }
    }
    ctx->pc = 0x31A948u;
label_31a948:
    // 0x31a948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31a94c:
    // 0x31a94c: 0xc0ca38c  jal         func_328E30
label_31a950:
    if (ctx->pc == 0x31A950u) {
        ctx->pc = 0x31A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A94Cu;
        // 0x31a950: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A954u;
        goto label_31a954;
    }
    ctx->pc = 0x31A94Cu;
    SET_GPR_U32(ctx, 31, 0x31A954u);
    ctx->pc = 0x31A950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A94Cu;
    // 0x31a950: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x31A94Cu, 0x31A954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A954u;
label_31a954:
    // 0x31a954: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x31a954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_31a958:
    // 0x31a958: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_31a95c:
    if (ctx->pc == 0x31A95Cu) {
        ctx->pc = 0x31A960u;
        goto label_31a960;
    }
    ctx->pc = 0x31A958u;
    {
        const bool branch_taken_0x31a958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31a958) {
            ctx->pc = 0x31A96Cu;
            goto label_31a96c;
        }
    }
    ctx->pc = 0x31A960u;
label_31a960:
    // 0x31a960: 0xc0ca3f4  jal         func_328FD0
label_31a964:
    if (ctx->pc == 0x31A964u) {
        ctx->pc = 0x31A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A960u;
        // 0x31a964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A968u;
        goto label_31a968;
    }
    ctx->pc = 0x31A960u;
    SET_GPR_U32(ctx, 31, 0x31A968u);
    ctx->pc = 0x31A964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A960u;
    // 0x31a964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x31A960u, 0x31A968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A968u;
label_31a968:
    // 0x31a968: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x31a968u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31a96c:
    // 0x31a96c: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
label_31a970:
    if (ctx->pc == 0x31A970u) {
        ctx->pc = 0x31A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A96Cu;
        // 0x31a970: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A974u;
        goto label_31a974;
    }
    ctx->pc = 0x31A96Cu;
    {
        const bool branch_taken_0x31a96c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a96c) {
            ctx->pc = 0x31A970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A96Cu;
            // 0x31a970: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A974u;
            goto label_31a974;
        }
    }
    ctx->pc = 0x31A974u;
label_31a974:
    // 0x31a974: 0x5660000d  bnel        $s3, $zero, . + 4 + (0xD << 2)
label_31a978:
    if (ctx->pc == 0x31A978u) {
        ctx->pc = 0x31A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A974u;
        // 0x31a978: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A97Cu;
        goto label_31a97c;
    }
    ctx->pc = 0x31A974u;
    {
        const bool branch_taken_0x31a974 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a974) {
            ctx->pc = 0x31A978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A974u;
            // 0x31a978: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A9ACu;
            goto label_31a9ac;
        }
    }
    ctx->pc = 0x31A97Cu;
label_31a97c:
    // 0x31a97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31a980:
    // 0x31a980: 0xc0ca38c  jal         func_328E30
label_31a984:
    if (ctx->pc == 0x31A984u) {
        ctx->pc = 0x31A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A980u;
        // 0x31a984: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A988u;
        goto label_31a988;
    }
    ctx->pc = 0x31A980u;
    SET_GPR_U32(ctx, 31, 0x31A988u);
    ctx->pc = 0x31A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A980u;
    // 0x31a984: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x31A980u, 0x31A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A988u;
label_31a988:
    // 0x31a988: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x31a988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_31a98c:
    // 0x31a98c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_31a990:
    if (ctx->pc == 0x31A990u) {
        ctx->pc = 0x31A994u;
        goto label_31a994;
    }
    ctx->pc = 0x31A98Cu;
    {
        const bool branch_taken_0x31a98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31a98c) {
            ctx->pc = 0x31A9A0u;
            goto label_31a9a0;
        }
    }
    ctx->pc = 0x31A994u;
label_31a994:
    // 0x31a994: 0xc0ca3f4  jal         func_328FD0
label_31a998:
    if (ctx->pc == 0x31A998u) {
        ctx->pc = 0x31A998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A994u;
        // 0x31a998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A99Cu;
        goto label_31a99c;
    }
    ctx->pc = 0x31A994u;
    SET_GPR_U32(ctx, 31, 0x31A99Cu);
    ctx->pc = 0x31A998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A994u;
    // 0x31a998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x31A994u, 0x31A99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A99Cu;
label_31a99c:
    // 0x31a99c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x31a99cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31a9a0:
    // 0x31a9a0: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
label_31a9a4:
    if (ctx->pc == 0x31A9A4u) {
        ctx->pc = 0x31A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9A0u;
        // 0x31a9a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A9A8u;
        goto label_31a9a8;
    }
    ctx->pc = 0x31A9A0u;
    {
        const bool branch_taken_0x31a9a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9A0u;
        // 0x31a9a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a9a0) {
            ctx->pc = 0x31A9D0u;
            goto label_31a9d0;
        }
    }
    ctx->pc = 0x31A9A8u;
label_31a9a8:
    // 0x31a9a8: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x31a9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_31a9ac:
    // 0x31a9ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31a9b0:
    // 0x31a9b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31a9b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31a9b4:
    // 0x31a9b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31a9b8:
    // 0x31a9b8: 0x60f809  jalr        $v1
label_31a9bc:
    if (ctx->pc == 0x31A9BCu) {
        ctx->pc = 0x31A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9B8u;
        // 0x31a9bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A9C0u;
        goto label_31a9c0;
    }
    ctx->pc = 0x31A9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31A9C0u);
        ctx->pc = 0x31A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9B8u;
        // 0x31a9bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A9B8u, 0x31A9C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A9C0u;
label_31a9c0:
    // 0x31a9c0: 0x10000003  b           . + 4 + (0x3 << 2)
label_31a9c4:
    if (ctx->pc == 0x31A9C4u) {
        ctx->pc = 0x31A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9C0u;
        // 0x31a9c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A9C8u;
        goto label_31a9c8;
    }
    ctx->pc = 0x31A9C0u;
    {
        const bool branch_taken_0x31a9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9C0u;
        // 0x31a9c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a9c0) {
            ctx->pc = 0x31A9D0u;
            goto label_31a9d0;
        }
    }
    ctx->pc = 0x31A9C8u;
label_31a9c8:
    // 0x31a9c8: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x31a9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_31a9cc:
    // 0x31a9cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31a9ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31a9d0:
    // 0x31a9d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31a9d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31a9d4:
    // 0x31a9d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31a9d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31a9d8:
    // 0x31a9d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31a9d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31a9dc:
    // 0x31a9dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31a9dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a9e0:
    // 0x31a9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a9e4:
    // 0x31a9e4: 0x3e00008  jr          $ra
label_31a9e8:
    if (ctx->pc == 0x31A9E8u) {
        ctx->pc = 0x31A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9E4u;
        // 0x31a9e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A9ECu;
        goto label_31a9ec;
    }
    ctx->pc = 0x31A9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9E4u;
        // 0x31a9e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A9ECu;
label_31a9ec:
    // 0x31a9ec: 0x0  nop
    ctx->pc = 0x31a9ecu;
    // NOP
label_31a9f0:
    // 0x31a9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31a9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31a9f4:
    // 0x31a9f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a9f8:
    // 0x31a9f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31a9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31a9fc:
    // 0x31a9fc: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x31a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_31aa00:
    // 0x31aa00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31aa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31aa04:
    // 0x31aa04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31aa04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31aa08:
    // 0x31aa08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31aa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31aa0c:
    // 0x31aa0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31aa0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31aa10:
    // 0x31aa10: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31aa10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_31aa14:
    // 0x31aa14: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_31aa18:
    // 0x31aa18: 0xc0c4480  jal         func_311200
label_31aa1c:
    if (ctx->pc == 0x31AA1Cu) {
        ctx->pc = 0x31AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA18u;
        // 0x31aa1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AA20u;
        goto label_31aa20;
    }
    ctx->pc = 0x31AA18u;
    SET_GPR_U32(ctx, 31, 0x31AA20u);
    ctx->pc = 0x31AA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA18u;
    // 0x31aa1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x31AA18u, 0x31AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA20u;
label_31aa20:
    // 0x31aa20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31aa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31aa24:
    // 0x31aa24: 0xc0ca372  jal         func_328DC8
label_31aa28:
    if (ctx->pc == 0x31AA28u) {
        ctx->pc = 0x31AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA24u;
        // 0x31aa28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AA2Cu;
        goto label_31aa2c;
    }
    ctx->pc = 0x31AA24u;
    SET_GPR_U32(ctx, 31, 0x31AA2Cu);
    ctx->pc = 0x31AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA24u;
    // 0x31aa28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x31AA24u, 0x31AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA2Cu;
label_31aa2c:
    // 0x31aa2c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31aa2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_31aa30:
    // 0x31aa30: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_31aa34:
    if (ctx->pc == 0x31AA34u) {
        ctx->pc = 0x31AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA30u;
        // 0x31aa34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AA38u;
        goto label_31aa38;
    }
    ctx->pc = 0x31AA30u;
    {
        const bool branch_taken_0x31aa30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA30u;
        // 0x31aa34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aa30) {
            ctx->pc = 0x31AA40u;
            goto label_31aa40;
        }
    }
    ctx->pc = 0x31AA38u;
label_31aa38:
    // 0x31aa38: 0xc0b615a  jal         func_2D8568
label_31aa3c:
    if (ctx->pc == 0x31AA3Cu) {
        ctx->pc = 0x31AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA38u;
        // 0x31aa3c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AA40u;
        goto label_31aa40;
    }
    ctx->pc = 0x31AA38u;
    SET_GPR_U32(ctx, 31, 0x31AA40u);
    ctx->pc = 0x31AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA38u;
    // 0x31aa3c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31AA38u, 0x31AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA40u;
label_31aa40:
    // 0x31aa40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31aa40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31aa44:
    // 0x31aa44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31aa44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31aa48:
    // 0x31aa48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31aa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31aa4c:
    // 0x31aa4c: 0x3e00008  jr          $ra
label_31aa50:
    if (ctx->pc == 0x31AA50u) {
        ctx->pc = 0x31AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA4Cu;
        // 0x31aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AA54u;
        goto label_31aa54;
    }
    ctx->pc = 0x31AA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA4Cu;
        // 0x31aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31AA54u;
label_31aa54:
    // 0x31aa54: 0x0  nop
    ctx->pc = 0x31aa54u;
    // NOP
}
