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

// Function: FUN_007018a8
// Address: 0x7018a8 - 0x701b50
void FUN_007018a8_0x7018a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007018a8_0x7018a8");
#endif

    switch (ctx->pc) {
        case 0x7018a8u: goto label_7018a8;
        case 0x7018acu: goto label_7018ac;
        case 0x7018b0u: goto label_7018b0;
        case 0x7018b4u: goto label_7018b4;
        case 0x7018b8u: goto label_7018b8;
        case 0x7018bcu: goto label_7018bc;
        case 0x7018c0u: goto label_7018c0;
        case 0x7018c4u: goto label_7018c4;
        case 0x7018c8u: goto label_7018c8;
        case 0x7018ccu: goto label_7018cc;
        case 0x7018d0u: goto label_7018d0;
        case 0x7018d4u: goto label_7018d4;
        case 0x7018d8u: goto label_7018d8;
        case 0x7018dcu: goto label_7018dc;
        case 0x7018e0u: goto label_7018e0;
        case 0x7018e4u: goto label_7018e4;
        case 0x7018e8u: goto label_7018e8;
        case 0x7018ecu: goto label_7018ec;
        case 0x7018f0u: goto label_7018f0;
        case 0x7018f4u: goto label_7018f4;
        case 0x7018f8u: goto label_7018f8;
        case 0x7018fcu: goto label_7018fc;
        case 0x701900u: goto label_701900;
        case 0x701904u: goto label_701904;
        case 0x701908u: goto label_701908;
        case 0x70190cu: goto label_70190c;
        case 0x701910u: goto label_701910;
        case 0x701914u: goto label_701914;
        case 0x701918u: goto label_701918;
        case 0x70191cu: goto label_70191c;
        case 0x701920u: goto label_701920;
        case 0x701924u: goto label_701924;
        case 0x701928u: goto label_701928;
        case 0x70192cu: goto label_70192c;
        case 0x701930u: goto label_701930;
        case 0x701934u: goto label_701934;
        case 0x701938u: goto label_701938;
        case 0x70193cu: goto label_70193c;
        case 0x701940u: goto label_701940;
        case 0x701944u: goto label_701944;
        case 0x701948u: goto label_701948;
        case 0x70194cu: goto label_70194c;
        case 0x701950u: goto label_701950;
        case 0x701954u: goto label_701954;
        case 0x701958u: goto label_701958;
        case 0x70195cu: goto label_70195c;
        case 0x701960u: goto label_701960;
        case 0x701964u: goto label_701964;
        case 0x701968u: goto label_701968;
        case 0x70196cu: goto label_70196c;
        case 0x701970u: goto label_701970;
        case 0x701974u: goto label_701974;
        case 0x701978u: goto label_701978;
        case 0x70197cu: goto label_70197c;
        case 0x701980u: goto label_701980;
        case 0x701984u: goto label_701984;
        case 0x701988u: goto label_701988;
        case 0x70198cu: goto label_70198c;
        case 0x701990u: goto label_701990;
        case 0x701994u: goto label_701994;
        case 0x701998u: goto label_701998;
        case 0x70199cu: goto label_70199c;
        case 0x7019a0u: goto label_7019a0;
        case 0x7019a4u: goto label_7019a4;
        case 0x7019a8u: goto label_7019a8;
        case 0x7019acu: goto label_7019ac;
        case 0x7019b0u: goto label_7019b0;
        case 0x7019b4u: goto label_7019b4;
        case 0x7019b8u: goto label_7019b8;
        case 0x7019bcu: goto label_7019bc;
        case 0x7019c0u: goto label_7019c0;
        case 0x7019c4u: goto label_7019c4;
        case 0x7019c8u: goto label_7019c8;
        case 0x7019ccu: goto label_7019cc;
        case 0x7019d0u: goto label_7019d0;
        case 0x7019d4u: goto label_7019d4;
        case 0x7019d8u: goto label_7019d8;
        case 0x7019dcu: goto label_7019dc;
        case 0x7019e0u: goto label_7019e0;
        case 0x7019e4u: goto label_7019e4;
        case 0x7019e8u: goto label_7019e8;
        case 0x7019ecu: goto label_7019ec;
        case 0x7019f0u: goto label_7019f0;
        case 0x7019f4u: goto label_7019f4;
        case 0x7019f8u: goto label_7019f8;
        case 0x7019fcu: goto label_7019fc;
        case 0x701a00u: goto label_701a00;
        case 0x701a04u: goto label_701a04;
        case 0x701a08u: goto label_701a08;
        case 0x701a0cu: goto label_701a0c;
        case 0x701a10u: goto label_701a10;
        case 0x701a14u: goto label_701a14;
        case 0x701a18u: goto label_701a18;
        case 0x701a1cu: goto label_701a1c;
        case 0x701a20u: goto label_701a20;
        case 0x701a24u: goto label_701a24;
        case 0x701a28u: goto label_701a28;
        case 0x701a2cu: goto label_701a2c;
        case 0x701a30u: goto label_701a30;
        case 0x701a34u: goto label_701a34;
        case 0x701a38u: goto label_701a38;
        case 0x701a3cu: goto label_701a3c;
        case 0x701a40u: goto label_701a40;
        case 0x701a44u: goto label_701a44;
        case 0x701a48u: goto label_701a48;
        case 0x701a4cu: goto label_701a4c;
        case 0x701a50u: goto label_701a50;
        case 0x701a54u: goto label_701a54;
        case 0x701a58u: goto label_701a58;
        case 0x701a5cu: goto label_701a5c;
        case 0x701a60u: goto label_701a60;
        case 0x701a64u: goto label_701a64;
        case 0x701a68u: goto label_701a68;
        case 0x701a6cu: goto label_701a6c;
        case 0x701a70u: goto label_701a70;
        case 0x701a74u: goto label_701a74;
        case 0x701a78u: goto label_701a78;
        case 0x701a7cu: goto label_701a7c;
        case 0x701a80u: goto label_701a80;
        case 0x701a84u: goto label_701a84;
        case 0x701a88u: goto label_701a88;
        case 0x701a8cu: goto label_701a8c;
        case 0x701a90u: goto label_701a90;
        case 0x701a94u: goto label_701a94;
        case 0x701a98u: goto label_701a98;
        case 0x701a9cu: goto label_701a9c;
        case 0x701aa0u: goto label_701aa0;
        case 0x701aa4u: goto label_701aa4;
        case 0x701aa8u: goto label_701aa8;
        case 0x701aacu: goto label_701aac;
        case 0x701ab0u: goto label_701ab0;
        case 0x701ab4u: goto label_701ab4;
        case 0x701ab8u: goto label_701ab8;
        case 0x701abcu: goto label_701abc;
        case 0x701ac0u: goto label_701ac0;
        case 0x701ac4u: goto label_701ac4;
        case 0x701ac8u: goto label_701ac8;
        case 0x701accu: goto label_701acc;
        case 0x701ad0u: goto label_701ad0;
        case 0x701ad4u: goto label_701ad4;
        case 0x701ad8u: goto label_701ad8;
        case 0x701adcu: goto label_701adc;
        case 0x701ae0u: goto label_701ae0;
        case 0x701ae4u: goto label_701ae4;
        case 0x701ae8u: goto label_701ae8;
        case 0x701aecu: goto label_701aec;
        case 0x701af0u: goto label_701af0;
        case 0x701af4u: goto label_701af4;
        case 0x701af8u: goto label_701af8;
        case 0x701afcu: goto label_701afc;
        case 0x701b00u: goto label_701b00;
        case 0x701b04u: goto label_701b04;
        case 0x701b08u: goto label_701b08;
        case 0x701b0cu: goto label_701b0c;
        case 0x701b10u: goto label_701b10;
        case 0x701b14u: goto label_701b14;
        case 0x701b18u: goto label_701b18;
        case 0x701b1cu: goto label_701b1c;
        case 0x701b20u: goto label_701b20;
        case 0x701b24u: goto label_701b24;
        case 0x701b28u: goto label_701b28;
        case 0x701b2cu: goto label_701b2c;
        case 0x701b30u: goto label_701b30;
        case 0x701b34u: goto label_701b34;
        case 0x701b38u: goto label_701b38;
        case 0x701b3cu: goto label_701b3c;
        case 0x701b40u: goto label_701b40;
        case 0x701b44u: goto label_701b44;
        case 0x701b48u: goto label_701b48;
        case 0x701b4cu: goto label_701b4c;
        default: break;
    }

    ctx->pc = 0x7018a8u;

label_7018a8:
    // 0x7018a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7018a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7018ac:
    // 0x7018ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7018acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7018b0:
    // 0x7018b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7018b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7018b4:
    // 0x7018b4: 0xc120878  jal         func_4821E0
label_7018b8:
    if (ctx->pc == 0x7018B8u) {
        ctx->pc = 0x7018BCu;
        goto label_7018bc;
    }
    ctx->pc = 0x7018B4u;
    SET_GPR_U32(ctx, 31, 0x7018BCu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7018B4u, 0x7018BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7018BCu;
label_7018bc:
    // 0x7018bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7018bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7018c0:
    // 0x7018c0: 0xc1eed72  jal         func_7BB5C8
label_7018c4:
    if (ctx->pc == 0x7018C4u) {
        ctx->pc = 0x7018C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7018C0u;
        // 0x7018c4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7018C8u;
        goto label_7018c8;
    }
    ctx->pc = 0x7018C0u;
    SET_GPR_U32(ctx, 31, 0x7018C8u);
    ctx->pc = 0x7018C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7018C0u;
    // 0x7018c4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x7018C0u, 0x7018C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7018C8u;
label_7018c8:
    // 0x7018c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7018cc:
    if (ctx->pc == 0x7018CCu) {
        ctx->pc = 0x7018CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7018C8u;
        // 0x7018cc: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7018D0u;
        goto label_7018d0;
    }
    ctx->pc = 0x7018C8u;
    {
        const bool branch_taken_0x7018c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7018CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7018C8u;
        // 0x7018cc: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7018c8) {
            ctx->pc = 0x7018D8u;
            goto label_7018d8;
        }
    }
    ctx->pc = 0x7018D0u;
label_7018d0:
    // 0x7018d0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_7018d4:
    if (ctx->pc == 0x7018D4u) {
        ctx->pc = 0x7018D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7018D0u;
        // 0x7018d4: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7018D8u;
        goto label_7018d8;
    }
    ctx->pc = 0x7018D0u;
    {
        const bool branch_taken_0x7018d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7018D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7018D0u;
        // 0x7018d4: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7018d0) {
            ctx->pc = 0x701948u;
            goto label_701948;
        }
    }
    ctx->pc = 0x7018D8u;
label_7018d8:
    // 0x7018d8: 0xc120878  jal         func_4821E0
label_7018dc:
    if (ctx->pc == 0x7018DCu) {
        ctx->pc = 0x7018E0u;
        goto label_7018e0;
    }
    ctx->pc = 0x7018D8u;
    SET_GPR_U32(ctx, 31, 0x7018E0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7018D8u, 0x7018E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7018E0u;
label_7018e0:
    // 0x7018e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7018e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7018e4:
    // 0x7018e4: 0xc1eed7c  jal         func_7BB5F0
label_7018e8:
    if (ctx->pc == 0x7018E8u) {
        ctx->pc = 0x7018E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7018E4u;
        // 0x7018e8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7018ECu;
        goto label_7018ec;
    }
    ctx->pc = 0x7018E4u;
    SET_GPR_U32(ctx, 31, 0x7018ECu);
    ctx->pc = 0x7018E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7018E4u;
    // 0x7018e8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x7018E4u, 0x7018ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7018ECu;
label_7018ec:
    // 0x7018ec: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x7018ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_7018f0:
    // 0x7018f0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
label_7018f4:
    if (ctx->pc == 0x7018F4u) {
        ctx->pc = 0x7018F8u;
        goto label_7018f8;
    }
    ctx->pc = 0x7018F0u;
    {
        const bool branch_taken_0x7018f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7018f0) {
            ctx->pc = 0x701918u;
            goto label_701918;
        }
    }
    ctx->pc = 0x7018F8u;
label_7018f8:
    // 0x7018f8: 0xc120878  jal         func_4821E0
label_7018fc:
    if (ctx->pc == 0x7018FCu) {
        ctx->pc = 0x701900u;
        goto label_701900;
    }
    ctx->pc = 0x7018F8u;
    SET_GPR_U32(ctx, 31, 0x701900u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7018F8u, 0x701900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701900u;
label_701900:
    // 0x701900: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_701904:
    // 0x701904: 0xc1eed7c  jal         func_7BB5F0
label_701908:
    if (ctx->pc == 0x701908u) {
        ctx->pc = 0x701908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701904u;
        // 0x701908: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70190Cu;
        goto label_70190c;
    }
    ctx->pc = 0x701904u;
    SET_GPR_U32(ctx, 31, 0x70190Cu);
    ctx->pc = 0x701908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701904u;
    // 0x701908: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x701904u, 0x70190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70190Cu;
label_70190c:
    // 0x70190c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x70190cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_701910:
    // 0x701910: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_701914:
    if (ctx->pc == 0x701914u) {
        ctx->pc = 0x701914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701910u;
        // 0x701914: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701918u;
        goto label_701918;
    }
    ctx->pc = 0x701910u;
    {
        const bool branch_taken_0x701910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x701914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701910u;
        // 0x701914: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701910) {
            ctx->pc = 0x701948u;
            goto label_701948;
        }
    }
    ctx->pc = 0x701918u;
label_701918:
    // 0x701918: 0xc115ad6  jal         func_456B58
label_70191c:
    if (ctx->pc == 0x70191Cu) {
        ctx->pc = 0x701920u;
        goto label_701920;
    }
    ctx->pc = 0x701918u;
    SET_GPR_U32(ctx, 31, 0x701920u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x701918u, 0x701920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701920u;
label_701920:
    // 0x701920: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_701924:
    if (ctx->pc == 0x701924u) {
        ctx->pc = 0x701924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701920u;
        // 0x701924: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701928u;
        goto label_701928;
    }
    ctx->pc = 0x701920u;
    {
        const bool branch_taken_0x701920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x701924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701920u;
        // 0x701924: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701920) {
            ctx->pc = 0x701948u;
            goto label_701948;
        }
    }
    ctx->pc = 0x701928u;
label_701928:
    // 0x701928: 0xc115ad6  jal         func_456B58
label_70192c:
    if (ctx->pc == 0x70192Cu) {
        ctx->pc = 0x701930u;
        goto label_701930;
    }
    ctx->pc = 0x701928u;
    SET_GPR_U32(ctx, 31, 0x701930u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x701928u, 0x701930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701930u;
label_701930:
    // 0x701930: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x701930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_701934:
    // 0x701934: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x701934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_701938:
    // 0x701938: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x701938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_70193c:
    // 0x70193c: 0xa0f809  jalr        $a1
label_701940:
    if (ctx->pc == 0x701940u) {
        ctx->pc = 0x701940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70193Cu;
        // 0x701940: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701944u;
        goto label_701944;
    }
    ctx->pc = 0x70193Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x701944u);
        ctx->pc = 0x701940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70193Cu;
        // 0x701940: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70193Cu, 0x701944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x701944u;
label_701944:
    // 0x701944: 0x0  nop
    ctx->pc = 0x701944u;
    // NOP
label_701948:
    // 0x701948: 0xc1d3f22  jal         func_74FC88
label_70194c:
    if (ctx->pc == 0x70194Cu) {
        ctx->pc = 0x70194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701948u;
        // 0x70194c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701950u;
        goto label_701950;
    }
    ctx->pc = 0x701948u;
    SET_GPR_U32(ctx, 31, 0x701950u);
    ctx->pc = 0x70194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701948u;
    // 0x70194c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC88u, 0x701948u, 0x701950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701950u;
label_701950:
    // 0x701950: 0x0  nop
    ctx->pc = 0x701950u;
    // NOP
label_701954:
    // 0x701954: 0x0  nop
    ctx->pc = 0x701954u;
    // NOP
label_701958:
    // 0x701958: 0x0  nop
    ctx->pc = 0x701958u;
    // NOP
label_70195c:
    // 0x70195c: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
label_701960:
    if (ctx->pc == 0x701960u) {
        ctx->pc = 0x701960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70195Cu;
        // 0x701960: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701964u;
        goto label_701964;
    }
    ctx->pc = 0x70195Cu;
    {
        const bool branch_taken_0x70195c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x701960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70195Cu;
        // 0x701960: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70195c) {
            ctx->pc = 0x701948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_701948;
        }
    }
    ctx->pc = 0x701964u;
label_701964:
    // 0x701964: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x701964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_701968:
    // 0x701968: 0xc1b6e8c  jal         func_6DBA30
label_70196c:
    if (ctx->pc == 0x70196Cu) {
        ctx->pc = 0x70196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701968u;
        // 0x70196c: 0xa3825384  sb          $v0, 0x5384($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21380), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701970u;
        goto label_701970;
    }
    ctx->pc = 0x701968u;
    SET_GPR_U32(ctx, 31, 0x701970u);
    ctx->pc = 0x70196Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701968u;
    // 0x70196c: 0xa3825384  sb          $v0, 0x5384($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21380), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x701968u, 0x701970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701970u;
label_701970:
    // 0x701970: 0x9382c86a  lbu         $v0, -0x3796($gp)
    ctx->pc = 0x701970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953066)));
label_701974:
    // 0x701974: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
label_701978:
    if (ctx->pc == 0x701978u) {
        ctx->pc = 0x701978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701974u;
        // 0x701978: 0x9383c869  lbu         $v1, -0x3797($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953065)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70197Cu;
        goto label_70197c;
    }
    ctx->pc = 0x701974u;
    {
        const bool branch_taken_0x701974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x701978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701974u;
        // 0x701978: 0x9383c869  lbu         $v1, -0x3797($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953065)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701974) {
            ctx->pc = 0x701998u;
            goto label_701998;
        }
    }
    ctx->pc = 0x70197Cu;
label_70197c:
    // 0x70197c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x70197cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_701980:
    // 0x701980: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_701984:
    if (ctx->pc == 0x701984u) {
        ctx->pc = 0x701988u;
        goto label_701988;
    }
    ctx->pc = 0x701980u;
    {
        const bool branch_taken_0x701980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x701980) {
            ctx->pc = 0x7019D8u;
            goto label_7019d8;
        }
    }
    ctx->pc = 0x701988u;
label_701988:
    // 0x701988: 0xc19b6a0  jal         func_66DA80
label_70198c:
    if (ctx->pc == 0x70198Cu) {
        ctx->pc = 0x701990u;
        goto label_701990;
    }
    ctx->pc = 0x701988u;
    SET_GPR_U32(ctx, 31, 0x701990u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x701988u, 0x701990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701990u;
label_701990:
    // 0x701990: 0x10000011  b           . + 4 + (0x11 << 2)
label_701994:
    if (ctx->pc == 0x701994u) {
        ctx->pc = 0x701998u;
        goto label_701998;
    }
    ctx->pc = 0x701990u;
    {
        const bool branch_taken_0x701990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701990) {
            ctx->pc = 0x7019D8u;
            goto label_7019d8;
        }
    }
    ctx->pc = 0x701998u;
label_701998:
    // 0x701998: 0xc19b536  jal         func_66D4D8
label_70199c:
    if (ctx->pc == 0x70199Cu) {
        ctx->pc = 0x7019A0u;
        goto label_7019a0;
    }
    ctx->pc = 0x701998u;
    SET_GPR_U32(ctx, 31, 0x7019A0u);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x701998u, 0x7019A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7019A0u;
label_7019a0:
    // 0x7019a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7019a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7019a4:
    // 0x7019a4: 0x1470000c  bne         $v1, $s0, . + 4 + (0xC << 2)
label_7019a8:
    if (ctx->pc == 0x7019A8u) {
        ctx->pc = 0x7019A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019A4u;
        // 0x7019a8: 0x9382c86b  lbu         $v0, -0x3795($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953067)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7019ACu;
        goto label_7019ac;
    }
    ctx->pc = 0x7019A4u;
    {
        const bool branch_taken_0x7019a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x7019A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019A4u;
        // 0x7019a8: 0x9382c86b  lbu         $v0, -0x3795($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953067)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7019a4) {
            ctx->pc = 0x7019D8u;
            goto label_7019d8;
        }
    }
    ctx->pc = 0x7019ACu;
label_7019ac:
    // 0x7019ac: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_7019b0:
    if (ctx->pc == 0x7019B0u) {
        ctx->pc = 0x7019B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019ACu;
        // 0x7019b0: 0x3c0407ff  lui         $a0, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7019B4u;
        goto label_7019b4;
    }
    ctx->pc = 0x7019ACu;
    {
        const bool branch_taken_0x7019ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7019B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019ACu;
        // 0x7019b0: 0x3c0407ff  lui         $a0, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7019ac) {
            ctx->pc = 0x7019C8u;
            goto label_7019c8;
        }
    }
    ctx->pc = 0x7019B4u;
label_7019b4:
    // 0x7019b4: 0xa380c86b  sb          $zero, -0x3795($gp)
    ctx->pc = 0x7019b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953067), (uint8_t)GPR_U32(ctx, 0));
label_7019b8:
    // 0x7019b8: 0xc19bf38  jal         func_66FCE0
label_7019bc:
    if (ctx->pc == 0x7019BCu) {
        ctx->pc = 0x7019BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019B8u;
        // 0x7019bc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7019C0u;
        goto label_7019c0;
    }
    ctx->pc = 0x7019B8u;
    SET_GPR_U32(ctx, 31, 0x7019C0u);
    ctx->pc = 0x7019BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7019B8u;
    // 0x7019bc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCE0u, 0x7019B8u, 0x7019C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7019C0u;
label_7019c0:
    // 0x7019c0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7019c4:
    if (ctx->pc == 0x7019C4u) {
        ctx->pc = 0x7019C8u;
        goto label_7019c8;
    }
    ctx->pc = 0x7019C0u;
    {
        const bool branch_taken_0x7019c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7019c0) {
            ctx->pc = 0x7019D0u;
            goto label_7019d0;
        }
    }
    ctx->pc = 0x7019C8u;
label_7019c8:
    // 0x7019c8: 0xc19b6a0  jal         func_66DA80
label_7019cc:
    if (ctx->pc == 0x7019CCu) {
        ctx->pc = 0x7019D0u;
        goto label_7019d0;
    }
    ctx->pc = 0x7019C8u;
    SET_GPR_U32(ctx, 31, 0x7019D0u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x7019C8u, 0x7019D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7019D0u;
label_7019d0:
    // 0x7019d0: 0xc1c071a  jal         func_701C68
label_7019d4:
    if (ctx->pc == 0x7019D4u) {
        ctx->pc = 0x7019D8u;
        goto label_7019d8;
    }
    ctx->pc = 0x7019D0u;
    SET_GPR_U32(ctx, 31, 0x7019D8u);
    ctx->pc = 0x701C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C68u, 0x7019D0u, 0x7019D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7019D8u;
label_7019d8:
    // 0x7019d8: 0xc120878  jal         func_4821E0
label_7019dc:
    if (ctx->pc == 0x7019DCu) {
        ctx->pc = 0x7019E0u;
        goto label_7019e0;
    }
    ctx->pc = 0x7019D8u;
    SET_GPR_U32(ctx, 31, 0x7019E0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7019D8u, 0x7019E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7019E0u;
label_7019e0:
    // 0x7019e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7019e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7019e4:
    // 0x7019e4: 0xc1eed72  jal         func_7BB5C8
label_7019e8:
    if (ctx->pc == 0x7019E8u) {
        ctx->pc = 0x7019E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019E4u;
        // 0x7019e8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7019ECu;
        goto label_7019ec;
    }
    ctx->pc = 0x7019E4u;
    SET_GPR_U32(ctx, 31, 0x7019ECu);
    ctx->pc = 0x7019E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7019E4u;
    // 0x7019e8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x7019E4u, 0x7019ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7019ECu;
label_7019ec:
    // 0x7019ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7019f0:
    if (ctx->pc == 0x7019F0u) {
        ctx->pc = 0x7019F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019ECu;
        // 0x7019f0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7019F4u;
        goto label_7019f4;
    }
    ctx->pc = 0x7019ECu;
    {
        const bool branch_taken_0x7019ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7019F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019ECu;
        // 0x7019f0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7019ec) {
            ctx->pc = 0x7019FCu;
            goto label_7019fc;
        }
    }
    ctx->pc = 0x7019F4u;
label_7019f4:
    // 0x7019f4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_7019f8:
    if (ctx->pc == 0x7019F8u) {
        ctx->pc = 0x7019F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019F4u;
        // 0x7019f8: 0x9382c870  lbu         $v0, -0x3790($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7019FCu;
        goto label_7019fc;
    }
    ctx->pc = 0x7019F4u;
    {
        const bool branch_taken_0x7019f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7019F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7019F4u;
        // 0x7019f8: 0x9382c870  lbu         $v0, -0x3790($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7019f4) {
            ctx->pc = 0x701A6Cu;
            goto label_701a6c;
        }
    }
    ctx->pc = 0x7019FCu;
label_7019fc:
    // 0x7019fc: 0xc120878  jal         func_4821E0
label_701a00:
    if (ctx->pc == 0x701A00u) {
        ctx->pc = 0x701A04u;
        goto label_701a04;
    }
    ctx->pc = 0x7019FCu;
    SET_GPR_U32(ctx, 31, 0x701A04u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7019FCu, 0x701A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A04u;
label_701a04:
    // 0x701a04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_701a08:
    // 0x701a08: 0xc1eed7c  jal         func_7BB5F0
label_701a0c:
    if (ctx->pc == 0x701A0Cu) {
        ctx->pc = 0x701A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A08u;
        // 0x701a0c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701A10u;
        goto label_701a10;
    }
    ctx->pc = 0x701A08u;
    SET_GPR_U32(ctx, 31, 0x701A10u);
    ctx->pc = 0x701A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701A08u;
    // 0x701a0c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x701A08u, 0x701A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A10u;
label_701a10:
    // 0x701a10: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x701a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_701a14:
    // 0x701a14: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
label_701a18:
    if (ctx->pc == 0x701A18u) {
        ctx->pc = 0x701A1Cu;
        goto label_701a1c;
    }
    ctx->pc = 0x701A14u;
    {
        const bool branch_taken_0x701a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x701a14) {
            ctx->pc = 0x701A3Cu;
            goto label_701a3c;
        }
    }
    ctx->pc = 0x701A1Cu;
label_701a1c:
    // 0x701a1c: 0xc120878  jal         func_4821E0
label_701a20:
    if (ctx->pc == 0x701A20u) {
        ctx->pc = 0x701A24u;
        goto label_701a24;
    }
    ctx->pc = 0x701A1Cu;
    SET_GPR_U32(ctx, 31, 0x701A24u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x701A1Cu, 0x701A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A24u;
label_701a24:
    // 0x701a24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_701a28:
    // 0x701a28: 0xc1eed7c  jal         func_7BB5F0
label_701a2c:
    if (ctx->pc == 0x701A2Cu) {
        ctx->pc = 0x701A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A28u;
        // 0x701a2c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701A30u;
        goto label_701a30;
    }
    ctx->pc = 0x701A28u;
    SET_GPR_U32(ctx, 31, 0x701A30u);
    ctx->pc = 0x701A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701A28u;
    // 0x701a2c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x701A28u, 0x701A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A30u;
label_701a30:
    // 0x701a30: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x701a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_701a34:
    // 0x701a34: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_701a38:
    if (ctx->pc == 0x701A38u) {
        ctx->pc = 0x701A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A34u;
        // 0x701a38: 0x9382c870  lbu         $v0, -0x3790($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701A3Cu;
        goto label_701a3c;
    }
    ctx->pc = 0x701A34u;
    {
        const bool branch_taken_0x701a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x701A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A34u;
        // 0x701a38: 0x9382c870  lbu         $v0, -0x3790($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701a34) {
            ctx->pc = 0x701A6Cu;
            goto label_701a6c;
        }
    }
    ctx->pc = 0x701A3Cu;
label_701a3c:
    // 0x701a3c: 0xc115ad6  jal         func_456B58
label_701a40:
    if (ctx->pc == 0x701A40u) {
        ctx->pc = 0x701A44u;
        goto label_701a44;
    }
    ctx->pc = 0x701A3Cu;
    SET_GPR_U32(ctx, 31, 0x701A44u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x701A3Cu, 0x701A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A44u;
label_701a44:
    // 0x701a44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_701a48:
    if (ctx->pc == 0x701A48u) {
        ctx->pc = 0x701A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A44u;
        // 0x701a48: 0x9382c870  lbu         $v0, -0x3790($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701A4Cu;
        goto label_701a4c;
    }
    ctx->pc = 0x701A44u;
    {
        const bool branch_taken_0x701a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x701A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A44u;
        // 0x701a48: 0x9382c870  lbu         $v0, -0x3790($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701a44) {
            ctx->pc = 0x701A6Cu;
            goto label_701a6c;
        }
    }
    ctx->pc = 0x701A4Cu;
label_701a4c:
    // 0x701a4c: 0xc115ad6  jal         func_456B58
label_701a50:
    if (ctx->pc == 0x701A50u) {
        ctx->pc = 0x701A54u;
        goto label_701a54;
    }
    ctx->pc = 0x701A4Cu;
    SET_GPR_U32(ctx, 31, 0x701A54u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x701A4Cu, 0x701A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A54u;
label_701a54:
    // 0x701a54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x701a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_701a58:
    // 0x701a58: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x701a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_701a5c:
    // 0x701a5c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x701a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_701a60:
    // 0x701a60: 0xa0f809  jalr        $a1
label_701a64:
    if (ctx->pc == 0x701A64u) {
        ctx->pc = 0x701A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A60u;
        // 0x701a64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701A68u;
        goto label_701a68;
    }
    ctx->pc = 0x701A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x701A68u);
        ctx->pc = 0x701A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A60u;
        // 0x701a64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701A60u, 0x701A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x701A68u;
label_701a68:
    // 0x701a68: 0x9382c870  lbu         $v0, -0x3790($gp)
    ctx->pc = 0x701a68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953072)));
label_701a6c:
    // 0x701a6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_701a70:
    if (ctx->pc == 0x701A70u) {
        ctx->pc = 0x701A74u;
        goto label_701a74;
    }
    ctx->pc = 0x701A6Cu;
    {
        const bool branch_taken_0x701a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x701a6c) {
            ctx->pc = 0x701A7Cu;
            goto label_701a7c;
        }
    }
    ctx->pc = 0x701A74u;
label_701a74:
    // 0x701a74: 0xc1c42b6  jal         func_710AD8
label_701a78:
    if (ctx->pc == 0x701A78u) {
        ctx->pc = 0x701A7Cu;
        goto label_701a7c;
    }
    ctx->pc = 0x701A74u;
    SET_GPR_U32(ctx, 31, 0x701A7Cu);
    ctx->pc = 0x710AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710AD8u, 0x701A74u, 0x701A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A7Cu;
label_701a7c:
    // 0x701a7c: 0xc1a0d20  jal         func_683480
label_701a80:
    if (ctx->pc == 0x701A80u) {
        ctx->pc = 0x701A84u;
        goto label_701a84;
    }
    ctx->pc = 0x701A7Cu;
    SET_GPR_U32(ctx, 31, 0x701A84u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x701A7Cu, 0x701A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A84u;
label_701a84:
    // 0x701a84: 0xc1d40c2  jal         func_750308
label_701a88:
    if (ctx->pc == 0x701A88u) {
        ctx->pc = 0x701A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A84u;
        // 0x701a88: 0xaf825380  sw          $v0, 0x5380($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701A8Cu;
        goto label_701a8c;
    }
    ctx->pc = 0x701A84u;
    SET_GPR_U32(ctx, 31, 0x701A8Cu);
    ctx->pc = 0x701A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701A84u;
    // 0x701a88: 0xaf825380  sw          $v0, 0x5380($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21376), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750308u, 0x701A84u, 0x701A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A8Cu;
label_701a8c:
    // 0x701a8c: 0xc120878  jal         func_4821E0
label_701a90:
    if (ctx->pc == 0x701A90u) {
        ctx->pc = 0x701A94u;
        goto label_701a94;
    }
    ctx->pc = 0x701A8Cu;
    SET_GPR_U32(ctx, 31, 0x701A94u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x701A8Cu, 0x701A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701A94u;
label_701a94:
    // 0x701a94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_701a98:
    // 0x701a98: 0xc1eed72  jal         func_7BB5C8
label_701a9c:
    if (ctx->pc == 0x701A9Cu) {
        ctx->pc = 0x701A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701A98u;
        // 0x701a9c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701AA0u;
        goto label_701aa0;
    }
    ctx->pc = 0x701A98u;
    SET_GPR_U32(ctx, 31, 0x701AA0u);
    ctx->pc = 0x701A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701A98u;
    // 0x701a9c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x701A98u, 0x701AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701AA0u;
label_701aa0:
    // 0x701aa0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_701aa4:
    if (ctx->pc == 0x701AA4u) {
        ctx->pc = 0x701AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701AA0u;
        // 0x701aa4: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701AA8u;
        goto label_701aa8;
    }
    ctx->pc = 0x701AA0u;
    {
        const bool branch_taken_0x701aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x701AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701AA0u;
        // 0x701aa4: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701aa0) {
            ctx->pc = 0x701AB0u;
            goto label_701ab0;
        }
    }
    ctx->pc = 0x701AA8u;
label_701aa8:
    // 0x701aa8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_701aac:
    if (ctx->pc == 0x701AACu) {
        ctx->pc = 0x701AB0u;
        goto label_701ab0;
    }
    ctx->pc = 0x701AA8u;
    {
        const bool branch_taken_0x701aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x701aa8) {
            ctx->pc = 0x701B1Cu;
            goto label_701b1c;
        }
    }
    ctx->pc = 0x701AB0u;
label_701ab0:
    // 0x701ab0: 0xc120878  jal         func_4821E0
label_701ab4:
    if (ctx->pc == 0x701AB4u) {
        ctx->pc = 0x701AB8u;
        goto label_701ab8;
    }
    ctx->pc = 0x701AB0u;
    SET_GPR_U32(ctx, 31, 0x701AB8u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x701AB0u, 0x701AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701AB8u;
label_701ab8:
    // 0x701ab8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_701abc:
    // 0x701abc: 0xc1eed7c  jal         func_7BB5F0
label_701ac0:
    if (ctx->pc == 0x701AC0u) {
        ctx->pc = 0x701AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701ABCu;
        // 0x701ac0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701AC4u;
        goto label_701ac4;
    }
    ctx->pc = 0x701ABCu;
    SET_GPR_U32(ctx, 31, 0x701AC4u);
    ctx->pc = 0x701AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701ABCu;
    // 0x701ac0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x701ABCu, 0x701AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701AC4u;
label_701ac4:
    // 0x701ac4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x701ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_701ac8:
    // 0x701ac8: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
label_701acc:
    if (ctx->pc == 0x701ACCu) {
        ctx->pc = 0x701AD0u;
        goto label_701ad0;
    }
    ctx->pc = 0x701AC8u;
    {
        const bool branch_taken_0x701ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x701ac8) {
            ctx->pc = 0x701AF0u;
            goto label_701af0;
        }
    }
    ctx->pc = 0x701AD0u;
label_701ad0:
    // 0x701ad0: 0xc120878  jal         func_4821E0
label_701ad4:
    if (ctx->pc == 0x701AD4u) {
        ctx->pc = 0x701AD8u;
        goto label_701ad8;
    }
    ctx->pc = 0x701AD0u;
    SET_GPR_U32(ctx, 31, 0x701AD8u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x701AD0u, 0x701AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701AD8u;
label_701ad8:
    // 0x701ad8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_701adc:
    // 0x701adc: 0xc1eed7c  jal         func_7BB5F0
label_701ae0:
    if (ctx->pc == 0x701AE0u) {
        ctx->pc = 0x701AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701ADCu;
        // 0x701ae0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701AE4u;
        goto label_701ae4;
    }
    ctx->pc = 0x701ADCu;
    SET_GPR_U32(ctx, 31, 0x701AE4u);
    ctx->pc = 0x701AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701ADCu;
    // 0x701ae0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x701ADCu, 0x701AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701AE4u;
label_701ae4:
    // 0x701ae4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x701ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_701ae8:
    // 0x701ae8: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
label_701aec:
    if (ctx->pc == 0x701AECu) {
        ctx->pc = 0x701AF0u;
        goto label_701af0;
    }
    ctx->pc = 0x701AE8u;
    {
        const bool branch_taken_0x701ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x701ae8) {
            ctx->pc = 0x701B1Cu;
            goto label_701b1c;
        }
    }
    ctx->pc = 0x701AF0u;
label_701af0:
    // 0x701af0: 0xc115ad6  jal         func_456B58
label_701af4:
    if (ctx->pc == 0x701AF4u) {
        ctx->pc = 0x701AF8u;
        goto label_701af8;
    }
    ctx->pc = 0x701AF0u;
    SET_GPR_U32(ctx, 31, 0x701AF8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x701AF0u, 0x701AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701AF8u;
label_701af8:
    // 0x701af8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_701afc:
    if (ctx->pc == 0x701AFCu) {
        ctx->pc = 0x701B00u;
        goto label_701b00;
    }
    ctx->pc = 0x701AF8u;
    {
        const bool branch_taken_0x701af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x701af8) {
            ctx->pc = 0x701B1Cu;
            goto label_701b1c;
        }
    }
    ctx->pc = 0x701B00u;
label_701b00:
    // 0x701b00: 0xc115ad6  jal         func_456B58
label_701b04:
    if (ctx->pc == 0x701B04u) {
        ctx->pc = 0x701B08u;
        goto label_701b08;
    }
    ctx->pc = 0x701B00u;
    SET_GPR_U32(ctx, 31, 0x701B08u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x701B00u, 0x701B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B08u;
label_701b08:
    // 0x701b08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x701b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_701b0c:
    // 0x701b0c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x701b0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_701b10:
    // 0x701b10: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x701b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_701b14:
    // 0x701b14: 0xa0f809  jalr        $a1
label_701b18:
    if (ctx->pc == 0x701B18u) {
        ctx->pc = 0x701B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701B14u;
        // 0x701b18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701B1Cu;
        goto label_701b1c;
    }
    ctx->pc = 0x701B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x701B1Cu);
        ctx->pc = 0x701B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701B14u;
        // 0x701b18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701B14u, 0x701B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x701B1Cu;
label_701b1c:
    // 0x701b1c: 0xc19f9ac  jal         func_67E6B0
label_701b20:
    if (ctx->pc == 0x701B20u) {
        ctx->pc = 0x701B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701B1Cu;
        // 0x701b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701B24u;
        goto label_701b24;
    }
    ctx->pc = 0x701B1Cu;
    SET_GPR_U32(ctx, 31, 0x701B24u);
    ctx->pc = 0x701B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701B1Cu;
    // 0x701b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x701B1Cu, 0x701B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B24u;
label_701b24:
    // 0x701b24: 0xc1c0542  jal         func_701508
label_701b28:
    if (ctx->pc == 0x701B28u) {
        ctx->pc = 0x701B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701B24u;
        // 0x701b28: 0x8f845380  lw          $a0, 0x5380($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701B2Cu;
        goto label_701b2c;
    }
    ctx->pc = 0x701B24u;
    SET_GPR_U32(ctx, 31, 0x701B2Cu);
    ctx->pc = 0x701B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701B24u;
    // 0x701b28: 0x8f845380  lw          $a0, 0x5380($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701508u, 0x701B24u, 0x701B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B2Cu;
label_701b2c:
    // 0x701b2c: 0xc1efd48  jal         func_7BF520
label_701b30:
    if (ctx->pc == 0x701B30u) {
        ctx->pc = 0x701B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701B2Cu;
        // 0x701b30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701B34u;
        goto label_701b34;
    }
    ctx->pc = 0x701B2Cu;
    SET_GPR_U32(ctx, 31, 0x701B34u);
    ctx->pc = 0x701B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701B2Cu;
    // 0x701b30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x701B2Cu, 0x701B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B34u;
label_701b34:
    // 0x701b34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x701b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_701b38:
    // 0x701b38: 0x90422af4  lbu         $v0, 0x2AF4($v0)
    ctx->pc = 0x701b38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10996)));
label_701b3c:
    // 0x701b3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x701b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_701b40:
    // 0x701b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_701b44:
    // 0x701b44: 0xa380c871  sb          $zero, -0x378F($gp)
    ctx->pc = 0x701b44u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953073), (uint8_t)GPR_U32(ctx, 0));
label_701b48:
    // 0x701b48: 0x3e00008  jr          $ra
label_701b4c:
    if (ctx->pc == 0x701B4Cu) {
        ctx->pc = 0x701B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701B48u;
        // 0x701b4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701B50u;
        goto label_fallthrough_0x701b48;
    }
    ctx->pc = 0x701B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701B48u;
        // 0x701b4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x701b48:
    ctx->pc = 0x701B50u;
}
