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

// Function: FUN_0071a950
// Address: 0x71a950 - 0x71ab28
void FUN_0071a950_0x71a950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071a950_0x71a950");
#endif

    switch (ctx->pc) {
        case 0x71a950u: goto label_71a950;
        case 0x71a954u: goto label_71a954;
        case 0x71a958u: goto label_71a958;
        case 0x71a95cu: goto label_71a95c;
        case 0x71a960u: goto label_71a960;
        case 0x71a964u: goto label_71a964;
        case 0x71a968u: goto label_71a968;
        case 0x71a96cu: goto label_71a96c;
        case 0x71a970u: goto label_71a970;
        case 0x71a974u: goto label_71a974;
        case 0x71a978u: goto label_71a978;
        case 0x71a97cu: goto label_71a97c;
        case 0x71a980u: goto label_71a980;
        case 0x71a984u: goto label_71a984;
        case 0x71a988u: goto label_71a988;
        case 0x71a98cu: goto label_71a98c;
        case 0x71a990u: goto label_71a990;
        case 0x71a994u: goto label_71a994;
        case 0x71a998u: goto label_71a998;
        case 0x71a99cu: goto label_71a99c;
        case 0x71a9a0u: goto label_71a9a0;
        case 0x71a9a4u: goto label_71a9a4;
        case 0x71a9a8u: goto label_71a9a8;
        case 0x71a9acu: goto label_71a9ac;
        case 0x71a9b0u: goto label_71a9b0;
        case 0x71a9b4u: goto label_71a9b4;
        case 0x71a9b8u: goto label_71a9b8;
        case 0x71a9bcu: goto label_71a9bc;
        case 0x71a9c0u: goto label_71a9c0;
        case 0x71a9c4u: goto label_71a9c4;
        case 0x71a9c8u: goto label_71a9c8;
        case 0x71a9ccu: goto label_71a9cc;
        case 0x71a9d0u: goto label_71a9d0;
        case 0x71a9d4u: goto label_71a9d4;
        case 0x71a9d8u: goto label_71a9d8;
        case 0x71a9dcu: goto label_71a9dc;
        case 0x71a9e0u: goto label_71a9e0;
        case 0x71a9e4u: goto label_71a9e4;
        case 0x71a9e8u: goto label_71a9e8;
        case 0x71a9ecu: goto label_71a9ec;
        case 0x71a9f0u: goto label_71a9f0;
        case 0x71a9f4u: goto label_71a9f4;
        case 0x71a9f8u: goto label_71a9f8;
        case 0x71a9fcu: goto label_71a9fc;
        case 0x71aa00u: goto label_71aa00;
        case 0x71aa04u: goto label_71aa04;
        case 0x71aa08u: goto label_71aa08;
        case 0x71aa0cu: goto label_71aa0c;
        case 0x71aa10u: goto label_71aa10;
        case 0x71aa14u: goto label_71aa14;
        case 0x71aa18u: goto label_71aa18;
        case 0x71aa1cu: goto label_71aa1c;
        case 0x71aa20u: goto label_71aa20;
        case 0x71aa24u: goto label_71aa24;
        case 0x71aa28u: goto label_71aa28;
        case 0x71aa2cu: goto label_71aa2c;
        case 0x71aa30u: goto label_71aa30;
        case 0x71aa34u: goto label_71aa34;
        case 0x71aa38u: goto label_71aa38;
        case 0x71aa3cu: goto label_71aa3c;
        case 0x71aa40u: goto label_71aa40;
        case 0x71aa44u: goto label_71aa44;
        case 0x71aa48u: goto label_71aa48;
        case 0x71aa4cu: goto label_71aa4c;
        case 0x71aa50u: goto label_71aa50;
        case 0x71aa54u: goto label_71aa54;
        case 0x71aa58u: goto label_71aa58;
        case 0x71aa5cu: goto label_71aa5c;
        case 0x71aa60u: goto label_71aa60;
        case 0x71aa64u: goto label_71aa64;
        case 0x71aa68u: goto label_71aa68;
        case 0x71aa6cu: goto label_71aa6c;
        case 0x71aa70u: goto label_71aa70;
        case 0x71aa74u: goto label_71aa74;
        case 0x71aa78u: goto label_71aa78;
        case 0x71aa7cu: goto label_71aa7c;
        case 0x71aa80u: goto label_71aa80;
        case 0x71aa84u: goto label_71aa84;
        case 0x71aa88u: goto label_71aa88;
        case 0x71aa8cu: goto label_71aa8c;
        case 0x71aa90u: goto label_71aa90;
        case 0x71aa94u: goto label_71aa94;
        case 0x71aa98u: goto label_71aa98;
        case 0x71aa9cu: goto label_71aa9c;
        case 0x71aaa0u: goto label_71aaa0;
        case 0x71aaa4u: goto label_71aaa4;
        case 0x71aaa8u: goto label_71aaa8;
        case 0x71aaacu: goto label_71aaac;
        case 0x71aab0u: goto label_71aab0;
        case 0x71aab4u: goto label_71aab4;
        case 0x71aab8u: goto label_71aab8;
        case 0x71aabcu: goto label_71aabc;
        case 0x71aac0u: goto label_71aac0;
        case 0x71aac4u: goto label_71aac4;
        case 0x71aac8u: goto label_71aac8;
        case 0x71aaccu: goto label_71aacc;
        case 0x71aad0u: goto label_71aad0;
        case 0x71aad4u: goto label_71aad4;
        case 0x71aad8u: goto label_71aad8;
        case 0x71aadcu: goto label_71aadc;
        case 0x71aae0u: goto label_71aae0;
        case 0x71aae4u: goto label_71aae4;
        case 0x71aae8u: goto label_71aae8;
        case 0x71aaecu: goto label_71aaec;
        case 0x71aaf0u: goto label_71aaf0;
        case 0x71aaf4u: goto label_71aaf4;
        case 0x71aaf8u: goto label_71aaf8;
        case 0x71aafcu: goto label_71aafc;
        case 0x71ab00u: goto label_71ab00;
        case 0x71ab04u: goto label_71ab04;
        case 0x71ab08u: goto label_71ab08;
        case 0x71ab0cu: goto label_71ab0c;
        case 0x71ab10u: goto label_71ab10;
        case 0x71ab14u: goto label_71ab14;
        case 0x71ab18u: goto label_71ab18;
        case 0x71ab1cu: goto label_71ab1c;
        case 0x71ab20u: goto label_71ab20;
        case 0x71ab24u: goto label_71ab24;
        default: break;
    }

    ctx->pc = 0x71a950u;

label_71a950:
    // 0x71a950: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x71a950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_71a954:
    // 0x71a954: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71a954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71a958:
    // 0x71a958: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x71a958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_71a95c:
    // 0x71a95c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x71a95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_71a960:
    // 0x71a960: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x71a960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_71a964:
    // 0x71a964: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x71a964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_71a968:
    // 0x71a968: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x71a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_71a96c:
    // 0x71a96c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x71a96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_71a970:
    // 0x71a970: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x71a970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_71a974:
    // 0x71a974: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x71a974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_71a978:
    // 0x71a978: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x71a978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_71a97c:
    // 0x71a97c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x71a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_71a980:
    // 0x71a980: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71a984:
    if (ctx->pc == 0x71A984u) {
        ctx->pc = 0x71A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A980u;
        // 0x71a984: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A988u;
        goto label_71a988;
    }
    ctx->pc = 0x71A980u;
    {
        const bool branch_taken_0x71a980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A980u;
        // 0x71a984: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a980) {
            ctx->pc = 0x71A998u;
            goto label_71a998;
        }
    }
    ctx->pc = 0x71A988u;
label_71a988:
    // 0x71a988: 0xc1040b4  jal         func_4102D0
label_71a98c:
    if (ctx->pc == 0x71A98Cu) {
        ctx->pc = 0x71A990u;
        goto label_71a990;
    }
    ctx->pc = 0x71A988u;
    SET_GPR_U32(ctx, 31, 0x71A990u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x71A988u, 0x71A990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A990u;
label_71a990:
    // 0x71a990: 0x10000003  b           . + 4 + (0x3 << 2)
label_71a994:
    if (ctx->pc == 0x71A994u) {
        ctx->pc = 0x71A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A990u;
        // 0x71a994: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A998u;
        goto label_71a998;
    }
    ctx->pc = 0x71A990u;
    {
        const bool branch_taken_0x71a990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A990u;
        // 0x71a994: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a990) {
            ctx->pc = 0x71A9A0u;
            goto label_71a9a0;
        }
    }
    ctx->pc = 0x71A998u;
label_71a998:
    // 0x71a998: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x71a998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a99c:
    // 0x71a99c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71a99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71a9a0:
    // 0x71a9a0: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
label_71a9a4:
    if (ctx->pc == 0x71A9A4u) {
        ctx->pc = 0x71A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9A0u;
        // 0x71a9a4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A9A8u;
        goto label_71a9a8;
    }
    ctx->pc = 0x71A9A0u;
    {
        const bool branch_taken_0x71a9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9A0u;
        // 0x71a9a4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a9a0) {
            ctx->pc = 0x71AAFCu;
            goto label_71aafc;
        }
    }
    ctx->pc = 0x71A9A8u;
label_71a9a8:
    // 0x71a9a8: 0xc1cb1f2  jal         func_72C7C8
label_71a9ac:
    if (ctx->pc == 0x71A9ACu) {
        ctx->pc = 0x71A9B0u;
        goto label_71a9b0;
    }
    ctx->pc = 0x71A9A8u;
    SET_GPR_U32(ctx, 31, 0x71A9B0u);
    ctx->pc = 0x72C7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C7C8u, 0x71A9A8u, 0x71A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A9B0u;
label_71a9b0:
    // 0x71a9b0: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_71a9b4:
    if (ctx->pc == 0x71A9B4u) {
        ctx->pc = 0x71A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9B0u;
        // 0x71a9b4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A9B8u;
        goto label_71a9b8;
    }
    ctx->pc = 0x71A9B0u;
    {
        const bool branch_taken_0x71a9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9B0u;
        // 0x71a9b4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a9b0) {
            ctx->pc = 0x71AAFCu;
            goto label_71aafc;
        }
    }
    ctx->pc = 0x71A9B8u;
label_71a9b8:
    // 0x71a9b8: 0xc1c3d74  jal         func_70F5D0
label_71a9bc:
    if (ctx->pc == 0x71A9BCu) {
        ctx->pc = 0x71A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9B8u;
        // 0x71a9bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A9C0u;
        goto label_71a9c0;
    }
    ctx->pc = 0x71A9B8u;
    SET_GPR_U32(ctx, 31, 0x71A9C0u);
    ctx->pc = 0x71A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A9B8u;
    // 0x71a9bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5D0u, 0x71A9B8u, 0x71A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A9C0u;
label_71a9c0:
    // 0x71a9c0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x71a9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_71a9c4:
    // 0x71a9c4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x71a9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_71a9c8:
    // 0x71a9c8: 0xc178416  jal         func_5E1058
label_71a9cc:
    if (ctx->pc == 0x71A9CCu) {
        ctx->pc = 0x71A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9C8u;
        // 0x71a9cc: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A9D0u;
        goto label_71a9d0;
    }
    ctx->pc = 0x71A9C8u;
    SET_GPR_U32(ctx, 31, 0x71A9D0u);
    ctx->pc = 0x71A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A9C8u;
    // 0x71a9cc: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71A9C8u, 0x71A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A9D0u;
label_71a9d0:
    // 0x71a9d0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x71a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_71a9d4:
    // 0x71a9d4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x71a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_71a9d8:
    // 0x71a9d8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x71a9d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_71a9dc:
    // 0x71a9dc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_71a9e0:
    if (ctx->pc == 0x71A9E0u) {
        ctx->pc = 0x71A9E4u;
        goto label_71a9e4;
    }
    ctx->pc = 0x71A9DCu;
    {
        const bool branch_taken_0x71a9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71a9dc) {
            ctx->pc = 0x71AA1Cu;
            goto label_71aa1c;
        }
    }
    ctx->pc = 0x71A9E4u;
label_71a9e4:
    // 0x71a9e4: 0xc1c3d74  jal         func_70F5D0
label_71a9e8:
    if (ctx->pc == 0x71A9E8u) {
        ctx->pc = 0x71A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9E4u;
        // 0x71a9e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A9ECu;
        goto label_71a9ec;
    }
    ctx->pc = 0x71A9E4u;
    SET_GPR_U32(ctx, 31, 0x71A9ECu);
    ctx->pc = 0x71A9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A9E4u;
    // 0x71a9e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5D0u, 0x71A9E4u, 0x71A9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A9ECu;
label_71a9ec:
    // 0x71a9ec: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x71a9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_71a9f0:
    // 0x71a9f0: 0xc1c3d74  jal         func_70F5D0
label_71a9f4:
    if (ctx->pc == 0x71A9F4u) {
        ctx->pc = 0x71A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9F0u;
        // 0x71a9f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A9F8u;
        goto label_71a9f8;
    }
    ctx->pc = 0x71A9F0u;
    SET_GPR_U32(ctx, 31, 0x71A9F8u);
    ctx->pc = 0x71A9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A9F0u;
    // 0x71a9f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5D0u, 0x71A9F0u, 0x71A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A9F8u;
label_71a9f8:
    // 0x71a9f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71a9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a9fc:
    // 0x71a9fc: 0xc1c3d7c  jal         func_70F5F0
label_71aa00:
    if (ctx->pc == 0x71AA00u) {
        ctx->pc = 0x71AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A9FCu;
        // 0x71aa00: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA04u;
        goto label_71aa04;
    }
    ctx->pc = 0x71A9FCu;
    SET_GPR_U32(ctx, 31, 0x71AA04u);
    ctx->pc = 0x71AA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A9FCu;
    // 0x71aa00: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5F0u, 0x71A9FCu, 0x71AA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA04u;
label_71aa04:
    // 0x71aa04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71aa04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71aa08:
    // 0x71aa08: 0xc1c8b24  jal         func_722C90
label_71aa0c:
    if (ctx->pc == 0x71AA0Cu) {
        ctx->pc = 0x71AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA08u;
        // 0x71aa0c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA10u;
        goto label_71aa10;
    }
    ctx->pc = 0x71AA08u;
    SET_GPR_U32(ctx, 31, 0x71AA10u);
    ctx->pc = 0x71AA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA08u;
    // 0x71aa0c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71AA08u, 0x71AA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA10u;
label_71aa10:
    // 0x71aa10: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x71aa10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71aa14:
    // 0x71aa14: 0x1000000e  b           . + 4 + (0xE << 2)
label_71aa18:
    if (ctx->pc == 0x71AA18u) {
        ctx->pc = 0x71AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA14u;
        // 0x71aa18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA1Cu;
        goto label_71aa1c;
    }
    ctx->pc = 0x71AA14u;
    {
        const bool branch_taken_0x71aa14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA14u;
        // 0x71aa18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71aa14) {
            ctx->pc = 0x71AA50u;
            goto label_71aa50;
        }
    }
    ctx->pc = 0x71AA1Cu;
label_71aa1c:
    // 0x71aa1c: 0xc1c3d74  jal         func_70F5D0
label_71aa20:
    if (ctx->pc == 0x71AA20u) {
        ctx->pc = 0x71AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA1Cu;
        // 0x71aa20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA24u;
        goto label_71aa24;
    }
    ctx->pc = 0x71AA1Cu;
    SET_GPR_U32(ctx, 31, 0x71AA24u);
    ctx->pc = 0x71AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA1Cu;
    // 0x71aa20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5D0u, 0x71AA1Cu, 0x71AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA24u;
label_71aa24:
    // 0x71aa24: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x71aa24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_71aa28:
    // 0x71aa28: 0xc1c3d74  jal         func_70F5D0
label_71aa2c:
    if (ctx->pc == 0x71AA2Cu) {
        ctx->pc = 0x71AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA28u;
        // 0x71aa2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA30u;
        goto label_71aa30;
    }
    ctx->pc = 0x71AA28u;
    SET_GPR_U32(ctx, 31, 0x71AA30u);
    ctx->pc = 0x71AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA28u;
    // 0x71aa2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5D0u, 0x71AA28u, 0x71AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA30u;
label_71aa30:
    // 0x71aa30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71aa30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71aa34:
    // 0x71aa34: 0xc1c3d7c  jal         func_70F5F0
label_71aa38:
    if (ctx->pc == 0x71AA38u) {
        ctx->pc = 0x71AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA34u;
        // 0x71aa38: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA3Cu;
        goto label_71aa3c;
    }
    ctx->pc = 0x71AA34u;
    SET_GPR_U32(ctx, 31, 0x71AA3Cu);
    ctx->pc = 0x71AA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA34u;
    // 0x71aa38: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5F0u, 0x71AA34u, 0x71AA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA3Cu;
label_71aa3c:
    // 0x71aa3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71aa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71aa40:
    // 0x71aa40: 0xc1c8b24  jal         func_722C90
label_71aa44:
    if (ctx->pc == 0x71AA44u) {
        ctx->pc = 0x71AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA40u;
        // 0x71aa44: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA48u;
        goto label_71aa48;
    }
    ctx->pc = 0x71AA40u;
    SET_GPR_U32(ctx, 31, 0x71AA48u);
    ctx->pc = 0x71AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA40u;
    // 0x71aa44: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71AA40u, 0x71AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA48u;
label_71aa48:
    // 0x71aa48: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x71aa48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71aa4c:
    // 0x71aa4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71aa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71aa50:
    // 0x71aa50: 0xc1c8b24  jal         func_722C90
label_71aa54:
    if (ctx->pc == 0x71AA54u) {
        ctx->pc = 0x71AA58u;
        goto label_71aa58;
    }
    ctx->pc = 0x71AA50u;
    SET_GPR_U32(ctx, 31, 0x71AA58u);
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71AA50u, 0x71AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA58u;
label_71aa58:
    // 0x71aa58: 0xc1cb146  jal         func_72C518
label_71aa5c:
    if (ctx->pc == 0x71AA5Cu) {
        ctx->pc = 0x71AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA58u;
        // 0x71aa5c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA60u;
        goto label_71aa60;
    }
    ctx->pc = 0x71AA58u;
    SET_GPR_U32(ctx, 31, 0x71AA60u);
    ctx->pc = 0x71AA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA58u;
    // 0x71aa5c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C518u, 0x71AA58u, 0x71AA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA60u;
label_71aa60:
    // 0x71aa60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71aa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71aa64:
    // 0x71aa64: 0xc1cb0d8  jal         func_72C360
label_71aa68:
    if (ctx->pc == 0x71AA68u) {
        ctx->pc = 0x71AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA64u;
        // 0x71aa68: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA6Cu;
        goto label_71aa6c;
    }
    ctx->pc = 0x71AA64u;
    SET_GPR_U32(ctx, 31, 0x71AA6Cu);
    ctx->pc = 0x71AA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA64u;
    // 0x71aa68: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C360u, 0x71AA64u, 0x71AA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA6Cu;
label_71aa6c:
    // 0x71aa6c: 0xc1caace  jal         func_72AB38
label_71aa70:
    if (ctx->pc == 0x71AA70u) {
        ctx->pc = 0x71AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA6Cu;
        // 0x71aa70: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA74u;
        goto label_71aa74;
    }
    ctx->pc = 0x71AA6Cu;
    SET_GPR_U32(ctx, 31, 0x71AA74u);
    ctx->pc = 0x71AA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA6Cu;
    // 0x71aa70: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x71AA6Cu, 0x71AA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA74u;
label_71aa74:
    // 0x71aa74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71aa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71aa78:
    // 0x71aa78: 0xc1cada6  jal         func_72B698
label_71aa7c:
    if (ctx->pc == 0x71AA7Cu) {
        ctx->pc = 0x71AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA78u;
        // 0x71aa7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA80u;
        goto label_71aa80;
    }
    ctx->pc = 0x71AA78u;
    SET_GPR_U32(ctx, 31, 0x71AA80u);
    ctx->pc = 0x71AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA78u;
    // 0x71aa7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B698u, 0x71AA78u, 0x71AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA80u;
label_71aa80:
    // 0x71aa80: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x71aa80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_71aa84:
    // 0x71aa84: 0xc1782b0  jal         func_5E0AC0
label_71aa88:
    if (ctx->pc == 0x71AA88u) {
        ctx->pc = 0x71AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA84u;
        // 0x71aa88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA8Cu;
        goto label_71aa8c;
    }
    ctx->pc = 0x71AA84u;
    SET_GPR_U32(ctx, 31, 0x71AA8Cu);
    ctx->pc = 0x71AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA84u;
    // 0x71aa88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71AA84u, 0x71AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA8Cu;
label_71aa8c:
    // 0x71aa8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x71aa8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71aa90:
    // 0x71aa90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71aa90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71aa94:
    // 0x71aa94: 0xc1ca930  jal         func_72A4C0
label_71aa98:
    if (ctx->pc == 0x71AA98u) {
        ctx->pc = 0x71AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AA94u;
        // 0x71aa98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AA9Cu;
        goto label_71aa9c;
    }
    ctx->pc = 0x71AA94u;
    SET_GPR_U32(ctx, 31, 0x71AA9Cu);
    ctx->pc = 0x71AA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AA94u;
    // 0x71aa98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71AA94u, 0x71AA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AA9Cu;
label_71aa9c:
    // 0x71aa9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71aa9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71aaa0:
    // 0x71aaa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71aaa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71aaa4:
    // 0x71aaa4: 0xc1e84ae  jal         func_7A12B8
label_71aaa8:
    if (ctx->pc == 0x71AAA8u) {
        ctx->pc = 0x71AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AAA4u;
        // 0x71aaa8: 0x24060029  addiu       $a2, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AAACu;
        goto label_71aaac;
    }
    ctx->pc = 0x71AAA4u;
    SET_GPR_U32(ctx, 31, 0x71AAACu);
    ctx->pc = 0x71AAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AAA4u;
    // 0x71aaa8: 0x24060029  addiu       $a2, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71AAA4u, 0x71AAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AAACu;
label_71aaac:
    // 0x71aaac: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x71aaacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_71aab0:
    // 0x71aab0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71aab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71aab4:
    // 0x71aab4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x71aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_71aab8:
    // 0x71aab8: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x71aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_71aabc:
    // 0x71aabc: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x71aabcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_71aac0:
    // 0x71aac0: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x71aac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_71aac4:
    // 0x71aac4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x71aac4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71aac8:
    // 0x71aac8: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x71aac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_71aacc:
    // 0x71aacc: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x71aaccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71aad0:
    // 0x71aad0: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x71aad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_71aad4:
    // 0x71aad4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x71aad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_71aad8:
    // 0x71aad8: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x71aad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
label_71aadc:
    // 0x71aadc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x71aadcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71aae0:
    // 0x71aae0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x71aae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_71aae4:
    // 0x71aae4: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x71aae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
label_71aae8:
    // 0x71aae8: 0xafb60028  sw          $s6, 0x28($sp)
    ctx->pc = 0x71aae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 22));
label_71aaec:
    // 0x71aaec: 0xafb50030  sw          $s5, 0x30($sp)
    ctx->pc = 0x71aaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 21));
label_71aaf0:
    // 0x71aaf0: 0x40f809  jalr        $v0
label_71aaf4:
    if (ctx->pc == 0x71AAF4u) {
        ctx->pc = 0x71AAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AAF0u;
        // 0x71aaf4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AAF8u;
        goto label_71aaf8;
    }
    ctx->pc = 0x71AAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x71AAF8u);
        ctx->pc = 0x71AAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AAF0u;
        // 0x71aaf4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71AAF0u, 0x71AAF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71AAF8u;
label_71aaf8:
    // 0x71aaf8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x71aaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_71aafc:
    // 0x71aafc: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x71aafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_71ab00:
    // 0x71ab00: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x71ab00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_71ab04:
    // 0x71ab04: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x71ab04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_71ab08:
    // 0x71ab08: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x71ab08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_71ab0c:
    // 0x71ab0c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x71ab0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_71ab10:
    // 0x71ab10: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x71ab10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_71ab14:
    // 0x71ab14: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x71ab14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_71ab18:
    // 0x71ab18: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x71ab18u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_71ab1c:
    // 0x71ab1c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x71ab1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_71ab20:
    // 0x71ab20: 0x3e00008  jr          $ra
label_71ab24:
    if (ctx->pc == 0x71AB24u) {
        ctx->pc = 0x71AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AB20u;
        // 0x71ab24: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AB28u;
        goto label_fallthrough_0x71ab20;
    }
    ctx->pc = 0x71AB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AB20u;
        // 0x71ab24: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71AB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x71ab20:
    ctx->pc = 0x71AB28u;
}
