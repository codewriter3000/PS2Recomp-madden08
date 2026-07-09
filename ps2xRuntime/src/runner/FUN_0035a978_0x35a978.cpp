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

// Function: FUN_0035a978
// Address: 0x35a978 - 0x35ab28
void FUN_0035a978_0x35a978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a978_0x35a978");
#endif

    switch (ctx->pc) {
        case 0x35a978u: goto label_35a978;
        case 0x35a97cu: goto label_35a97c;
        case 0x35a980u: goto label_35a980;
        case 0x35a984u: goto label_35a984;
        case 0x35a988u: goto label_35a988;
        case 0x35a98cu: goto label_35a98c;
        case 0x35a990u: goto label_35a990;
        case 0x35a994u: goto label_35a994;
        case 0x35a998u: goto label_35a998;
        case 0x35a99cu: goto label_35a99c;
        case 0x35a9a0u: goto label_35a9a0;
        case 0x35a9a4u: goto label_35a9a4;
        case 0x35a9a8u: goto label_35a9a8;
        case 0x35a9acu: goto label_35a9ac;
        case 0x35a9b0u: goto label_35a9b0;
        case 0x35a9b4u: goto label_35a9b4;
        case 0x35a9b8u: goto label_35a9b8;
        case 0x35a9bcu: goto label_35a9bc;
        case 0x35a9c0u: goto label_35a9c0;
        case 0x35a9c4u: goto label_35a9c4;
        case 0x35a9c8u: goto label_35a9c8;
        case 0x35a9ccu: goto label_35a9cc;
        case 0x35a9d0u: goto label_35a9d0;
        case 0x35a9d4u: goto label_35a9d4;
        case 0x35a9d8u: goto label_35a9d8;
        case 0x35a9dcu: goto label_35a9dc;
        case 0x35a9e0u: goto label_35a9e0;
        case 0x35a9e4u: goto label_35a9e4;
        case 0x35a9e8u: goto label_35a9e8;
        case 0x35a9ecu: goto label_35a9ec;
        case 0x35a9f0u: goto label_35a9f0;
        case 0x35a9f4u: goto label_35a9f4;
        case 0x35a9f8u: goto label_35a9f8;
        case 0x35a9fcu: goto label_35a9fc;
        case 0x35aa00u: goto label_35aa00;
        case 0x35aa04u: goto label_35aa04;
        case 0x35aa08u: goto label_35aa08;
        case 0x35aa0cu: goto label_35aa0c;
        case 0x35aa10u: goto label_35aa10;
        case 0x35aa14u: goto label_35aa14;
        case 0x35aa18u: goto label_35aa18;
        case 0x35aa1cu: goto label_35aa1c;
        case 0x35aa20u: goto label_35aa20;
        case 0x35aa24u: goto label_35aa24;
        case 0x35aa28u: goto label_35aa28;
        case 0x35aa2cu: goto label_35aa2c;
        case 0x35aa30u: goto label_35aa30;
        case 0x35aa34u: goto label_35aa34;
        case 0x35aa38u: goto label_35aa38;
        case 0x35aa3cu: goto label_35aa3c;
        case 0x35aa40u: goto label_35aa40;
        case 0x35aa44u: goto label_35aa44;
        case 0x35aa48u: goto label_35aa48;
        case 0x35aa4cu: goto label_35aa4c;
        case 0x35aa50u: goto label_35aa50;
        case 0x35aa54u: goto label_35aa54;
        case 0x35aa58u: goto label_35aa58;
        case 0x35aa5cu: goto label_35aa5c;
        case 0x35aa60u: goto label_35aa60;
        case 0x35aa64u: goto label_35aa64;
        case 0x35aa68u: goto label_35aa68;
        case 0x35aa6cu: goto label_35aa6c;
        case 0x35aa70u: goto label_35aa70;
        case 0x35aa74u: goto label_35aa74;
        case 0x35aa78u: goto label_35aa78;
        case 0x35aa7cu: goto label_35aa7c;
        case 0x35aa80u: goto label_35aa80;
        case 0x35aa84u: goto label_35aa84;
        case 0x35aa88u: goto label_35aa88;
        case 0x35aa8cu: goto label_35aa8c;
        case 0x35aa90u: goto label_35aa90;
        case 0x35aa94u: goto label_35aa94;
        case 0x35aa98u: goto label_35aa98;
        case 0x35aa9cu: goto label_35aa9c;
        case 0x35aaa0u: goto label_35aaa0;
        case 0x35aaa4u: goto label_35aaa4;
        case 0x35aaa8u: goto label_35aaa8;
        case 0x35aaacu: goto label_35aaac;
        case 0x35aab0u: goto label_35aab0;
        case 0x35aab4u: goto label_35aab4;
        case 0x35aab8u: goto label_35aab8;
        case 0x35aabcu: goto label_35aabc;
        case 0x35aac0u: goto label_35aac0;
        case 0x35aac4u: goto label_35aac4;
        case 0x35aac8u: goto label_35aac8;
        case 0x35aaccu: goto label_35aacc;
        case 0x35aad0u: goto label_35aad0;
        case 0x35aad4u: goto label_35aad4;
        case 0x35aad8u: goto label_35aad8;
        case 0x35aadcu: goto label_35aadc;
        case 0x35aae0u: goto label_35aae0;
        case 0x35aae4u: goto label_35aae4;
        case 0x35aae8u: goto label_35aae8;
        case 0x35aaecu: goto label_35aaec;
        case 0x35aaf0u: goto label_35aaf0;
        case 0x35aaf4u: goto label_35aaf4;
        case 0x35aaf8u: goto label_35aaf8;
        case 0x35aafcu: goto label_35aafc;
        case 0x35ab00u: goto label_35ab00;
        case 0x35ab04u: goto label_35ab04;
        case 0x35ab08u: goto label_35ab08;
        case 0x35ab0cu: goto label_35ab0c;
        case 0x35ab10u: goto label_35ab10;
        case 0x35ab14u: goto label_35ab14;
        case 0x35ab18u: goto label_35ab18;
        case 0x35ab1cu: goto label_35ab1c;
        case 0x35ab20u: goto label_35ab20;
        case 0x35ab24u: goto label_35ab24;
        default: break;
    }

    ctx->pc = 0x35a978u;

label_35a978:
    // 0x35a978: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35a978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35a97c:
    // 0x35a97c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35a980:
    // 0x35a980: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35a980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35a984:
    // 0x35a984: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35a984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a988:
    // 0x35a988: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35a98c:
    // 0x35a98c: 0x26440038  addiu       $a0, $s2, 0x38
    ctx->pc = 0x35a98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
label_35a990:
    // 0x35a990: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x35a990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_35a994:
    // 0x35a994: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x35a994u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a998:
    // 0x35a998: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35a99c:
    // 0x35a99c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35a99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35a9a0:
    // 0x35a9a0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x35a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_35a9a4:
    // 0x35a9a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a9a8:
    // 0x35a9a8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x35a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35a9ac:
    // 0x35a9ac: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x35a9acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_35a9b0:
    // 0x35a9b0: 0x6000021  bltz        $s0, . + 4 + (0x21 << 2)
label_35a9b4:
    if (ctx->pc == 0x35A9B4u) {
        ctx->pc = 0x35A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9B0u;
        // 0x35a9b4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9B8u;
        goto label_35a9b8;
    }
    ctx->pc = 0x35A9B0u;
    {
        const bool branch_taken_0x35a9b0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x35A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9B0u;
        // 0x35a9b4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9b0) {
            ctx->pc = 0x35AA38u;
            goto label_35aa38;
        }
    }
    ctx->pc = 0x35A9B8u;
label_35a9b8:
    // 0x35a9b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35a9b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a9bc:
    // 0x35a9bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x35a9bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a9c0:
    // 0x35a9c0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x35a9c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35a9c4:
    // 0x35a9c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35a9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a9c8:
    // 0x35a9c8: 0xc116efa  jal         func_45BBE8
label_35a9cc:
    if (ctx->pc == 0x35A9CCu) {
        ctx->pc = 0x35A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9C8u;
        // 0x35a9cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9D0u;
        goto label_35a9d0;
    }
    ctx->pc = 0x35A9C8u;
    SET_GPR_U32(ctx, 31, 0x35A9D0u);
    ctx->pc = 0x35A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A9C8u;
    // 0x35a9cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35A9C8u, 0x35A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A9D0u;
label_35a9d0:
    // 0x35a9d0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x35a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_35a9d4:
    // 0x35a9d4: 0x1075000b  beq         $v1, $s5, . + 4 + (0xB << 2)
label_35a9d8:
    if (ctx->pc == 0x35A9D8u) {
        ctx->pc = 0x35A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9D4u;
        // 0x35a9d8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9DCu;
        goto label_35a9dc;
    }
    ctx->pc = 0x35A9D4u;
    {
        const bool branch_taken_0x35a9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x35A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9D4u;
        // 0x35a9d8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9d4) {
            ctx->pc = 0x35AA04u;
            goto label_35aa04;
        }
    }
    ctx->pc = 0x35A9DCu;
label_35a9dc:
    // 0x35a9dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_35a9e0:
    if (ctx->pc == 0x35A9E0u) {
        ctx->pc = 0x35A9E4u;
        goto label_35a9e4;
    }
    ctx->pc = 0x35A9DCu;
    {
        const bool branch_taken_0x35a9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a9dc) {
            ctx->pc = 0x35A9F4u;
            goto label_35a9f4;
        }
    }
    ctx->pc = 0x35A9E4u;
label_35a9e4:
    // 0x35a9e4: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
label_35a9e8:
    if (ctx->pc == 0x35A9E8u) {
        ctx->pc = 0x35A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9E4u;
        // 0x35a9e8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9ECu;
        goto label_35a9ec;
    }
    ctx->pc = 0x35A9E4u;
    {
        const bool branch_taken_0x35a9e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a9e4) {
            ctx->pc = 0x35A9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A9E4u;
            // 0x35a9e8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AA2Cu;
            goto label_35aa2c;
        }
    }
    ctx->pc = 0x35A9ECu;
label_35a9ec:
    // 0x35a9ec: 0x10000010  b           . + 4 + (0x10 << 2)
label_35a9f0:
    if (ctx->pc == 0x35A9F0u) {
        ctx->pc = 0x35A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9ECu;
        // 0x35a9f0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9F4u;
        goto label_35a9f4;
    }
    ctx->pc = 0x35A9ECu;
    {
        const bool branch_taken_0x35a9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9ECu;
        // 0x35a9f0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9ec) {
            ctx->pc = 0x35AA30u;
            goto label_35aa30;
        }
    }
    ctx->pc = 0x35A9F4u;
label_35a9f4:
    // 0x35a9f4: 0x5073000a  beql        $v1, $s3, . + 4 + (0xA << 2)
label_35a9f8:
    if (ctx->pc == 0x35A9F8u) {
        ctx->pc = 0x35A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9F4u;
        // 0x35a9f8: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9FCu;
        goto label_35a9fc;
    }
    ctx->pc = 0x35A9F4u;
    {
        const bool branch_taken_0x35a9f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x35a9f4) {
            ctx->pc = 0x35A9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A9F4u;
            // 0x35a9f8: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AA20u;
            goto label_35aa20;
        }
    }
    ctx->pc = 0x35A9FCu;
label_35a9fc:
    // 0x35a9fc: 0x1000000c  b           . + 4 + (0xC << 2)
label_35aa00:
    if (ctx->pc == 0x35AA00u) {
        ctx->pc = 0x35AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9FCu;
        // 0x35aa00: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA04u;
        goto label_35aa04;
    }
    ctx->pc = 0x35A9FCu;
    {
        const bool branch_taken_0x35a9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9FCu;
        // 0x35aa00: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9fc) {
            ctx->pc = 0x35AA30u;
            goto label_35aa30;
        }
    }
    ctx->pc = 0x35AA04u;
label_35aa04:
    // 0x35aa04: 0x3a820002  xori        $v0, $s4, 0x2
    ctx->pc = 0x35aa04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)2);
label_35aa08:
    // 0x35aa08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35aa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35aa0c:
    // 0x35aa0c: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x35aa0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_35aa10:
    // 0x35aa10: 0xc116fbc  jal         func_45BEF0
label_35aa14:
    if (ctx->pc == 0x35AA14u) {
        ctx->pc = 0x35AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA10u;
        // 0x35aa14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA18u;
        goto label_35aa18;
    }
    ctx->pc = 0x35AA10u;
    SET_GPR_U32(ctx, 31, 0x35AA18u);
    ctx->pc = 0x35AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AA10u;
    // 0x35aa14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35AA10u, 0x35AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AA18u;
label_35aa18:
    // 0x35aa18: 0x10000005  b           . + 4 + (0x5 << 2)
label_35aa1c:
    if (ctx->pc == 0x35AA1Cu) {
        ctx->pc = 0x35AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA18u;
        // 0x35aa1c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA20u;
        goto label_35aa20;
    }
    ctx->pc = 0x35AA18u;
    {
        const bool branch_taken_0x35aa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA18u;
        // 0x35aa1c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa18) {
            ctx->pc = 0x35AA30u;
            goto label_35aa30;
        }
    }
    ctx->pc = 0x35AA20u;
label_35aa20:
    // 0x35aa20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35aa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35aa24:
    // 0x35aa24: 0xc116fbc  jal         func_45BEF0
label_35aa28:
    if (ctx->pc == 0x35AA28u) {
        ctx->pc = 0x35AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA24u;
        // 0x35aa28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA2Cu;
        goto label_35aa2c;
    }
    ctx->pc = 0x35AA24u;
    SET_GPR_U32(ctx, 31, 0x35AA2Cu);
    ctx->pc = 0x35AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AA24u;
    // 0x35aa28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35AA24u, 0x35AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AA2Cu;
label_35aa2c:
    // 0x35aa2c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35aa2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_35aa30:
    // 0x35aa30: 0x601ffe5  bgez        $s0, . + 4 + (-0x1B << 2)
label_35aa34:
    if (ctx->pc == 0x35AA34u) {
        ctx->pc = 0x35AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA30u;
        // 0x35aa34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA38u;
        goto label_35aa38;
    }
    ctx->pc = 0x35AA30u;
    {
        const bool branch_taken_0x35aa30 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x35AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA30u;
        // 0x35aa34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa30) {
            ctx->pc = 0x35A9C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35a9c8;
        }
    }
    ctx->pc = 0x35AA38u;
label_35aa38:
    // 0x35aa38: 0x16c00031  bnez        $s6, . + 4 + (0x31 << 2)
label_35aa3c:
    if (ctx->pc == 0x35AA3Cu) {
        ctx->pc = 0x35AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA38u;
        // 0x35aa3c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA40u;
        goto label_35aa40;
    }
    ctx->pc = 0x35AA38u;
    {
        const bool branch_taken_0x35aa38 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x35AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA38u;
        // 0x35aa3c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa38) {
            ctx->pc = 0x35AB00u;
            goto label_35ab00;
        }
    }
    ctx->pc = 0x35AA40u;
label_35aa40:
    // 0x35aa40: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x35aa40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_35aa44:
    // 0x35aa44: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x35aa44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_35aa48:
    // 0x35aa48: 0x2d1102b  sltu        $v0, $s6, $s1
    ctx->pc = 0x35aa48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35aa4c:
    // 0x35aa4c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_35aa50:
    if (ctx->pc == 0x35AA50u) {
        ctx->pc = 0x35AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA4Cu;
        // 0x35aa50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA54u;
        goto label_35aa54;
    }
    ctx->pc = 0x35AA4Cu;
    {
        const bool branch_taken_0x35aa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA4Cu;
        // 0x35aa50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa4c) {
            ctx->pc = 0x35AA98u;
            goto label_35aa98;
        }
    }
    ctx->pc = 0x35AA54u;
label_35aa54:
    // 0x35aa54: 0x3a950001  xori        $s5, $s4, 0x1
    ctx->pc = 0x35aa54u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
label_35aa58:
    // 0x35aa58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35aa58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35aa5c:
    // 0x35aa5c: 0x0  nop
    ctx->pc = 0x35aa5cu;
    // NOP
label_35aa60:
    // 0x35aa60: 0xc117016  jal         func_45C058
label_35aa64:
    if (ctx->pc == 0x35AA64u) {
        ctx->pc = 0x35AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA60u;
        // 0x35aa64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA68u;
        goto label_35aa68;
    }
    ctx->pc = 0x35AA60u;
    SET_GPR_U32(ctx, 31, 0x35AA68u);
    ctx->pc = 0x35AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AA60u;
    // 0x35aa64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35AA60u, 0x35AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AA68u;
label_35aa68:
    // 0x35aa68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35aa68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35aa6c:
    // 0x35aa6c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x35aa6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35aa70:
    // 0x35aa70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35aa70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35aa74:
    // 0x35aa74: 0x2ea60001  sltiu       $a2, $s5, 0x1
    ctx->pc = 0x35aa74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_35aa78:
    // 0x35aa78: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35aa78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35aa7c:
    // 0x35aa7c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35aa7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35aa80:
    // 0x35aa80: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35aa80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35aa84:
    // 0x35aa84: 0x60f809  jalr        $v1
label_35aa88:
    if (ctx->pc == 0x35AA88u) {
        ctx->pc = 0x35AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA84u;
        // 0x35aa88: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA8Cu;
        goto label_35aa8c;
    }
    ctx->pc = 0x35AA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35AA8Cu);
        ctx->pc = 0x35AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA84u;
        // 0x35aa88: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AA84u, 0x35AA8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35AA8Cu;
label_35aa8c:
    // 0x35aa8c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x35aa8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35aa90:
    // 0x35aa90: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_35aa94:
    if (ctx->pc == 0x35AA94u) {
        ctx->pc = 0x35AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA90u;
        // 0x35aa94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA98u;
        goto label_35aa98;
    }
    ctx->pc = 0x35AA90u;
    {
        const bool branch_taken_0x35aa90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA90u;
        // 0x35aa94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa90) {
            ctx->pc = 0x35AA60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35aa60;
        }
    }
    ctx->pc = 0x35AA98u;
label_35aa98:
    // 0x35aa98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35aa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35aa9c:
    // 0x35aa9c: 0x56820006  bnel        $s4, $v0, . + 4 + (0x6 << 2)
label_35aaa0:
    if (ctx->pc == 0x35AAA0u) {
        ctx->pc = 0x35AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA9Cu;
        // 0x35aaa0: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAA4u;
        goto label_35aaa4;
    }
    ctx->pc = 0x35AA9Cu;
    {
        const bool branch_taken_0x35aa9c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x35aa9c) {
            ctx->pc = 0x35AAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35AA9Cu;
            // 0x35aaa0: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AAB8u;
            goto label_35aab8;
        }
    }
    ctx->pc = 0x35AAA4u;
label_35aaa4:
    // 0x35aaa4: 0x8e45002c  lw          $a1, 0x2C($s2)
    ctx->pc = 0x35aaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_35aaa8:
    // 0x35aaa8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35aaac:
    // 0x35aaac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35aaacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35aab0:
    // 0x35aab0: 0x1000000b  b           . + 4 + (0xB << 2)
label_35aab4:
    if (ctx->pc == 0x35AAB4u) {
        ctx->pc = 0x35AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAB0u;
        // 0x35aab4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAB8u;
        goto label_35aab8;
    }
    ctx->pc = 0x35AAB0u;
    {
        const bool branch_taken_0x35aab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAB0u;
        // 0x35aab4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aab0) {
            ctx->pc = 0x35AAE0u;
            goto label_35aae0;
        }
    }
    ctx->pc = 0x35AAB8u;
label_35aab8:
    // 0x35aab8: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x35aab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
label_35aabc:
    // 0x35aabc: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x35aabcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_35aac0:
    // 0x35aac0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35aac4:
    // 0x35aac4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x35aac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_35aac8:
    // 0x35aac8: 0xc0f56b8  jal         func_3D5AE0
label_35aacc:
    if (ctx->pc == 0x35AACCu) {
        ctx->pc = 0x35AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAC8u;
        // 0x35aacc: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAD0u;
        goto label_35aad0;
    }
    ctx->pc = 0x35AAC8u;
    SET_GPR_U32(ctx, 31, 0x35AAD0u);
    ctx->pc = 0x35AACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AAC8u;
    // 0x35aacc: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x35AAC8u, 0x35AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AAD0u;
label_35aad0:
    // 0x35aad0: 0x8e45002c  lw          $a1, 0x2C($s2)
    ctx->pc = 0x35aad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_35aad4:
    // 0x35aad4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35aad8:
    // 0x35aad8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35aad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35aadc:
    // 0x35aadc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35aadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35aae0:
    // 0x35aae0: 0x60f809  jalr        $v1
label_35aae4:
    if (ctx->pc == 0x35AAE4u) {
        ctx->pc = 0x35AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAE0u;
        // 0x35aae4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAE8u;
        goto label_35aae8;
    }
    ctx->pc = 0x35AAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35AAE8u);
        ctx->pc = 0x35AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAE0u;
        // 0x35aae4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AAE0u, 0x35AAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35AAE8u;
label_35aae8:
    // 0x35aae8: 0x8e440058  lw          $a0, 0x58($s2)
    ctx->pc = 0x35aae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_35aaec:
    // 0x35aaec: 0xc115d5a  jal         func_457568
label_35aaf0:
    if (ctx->pc == 0x35AAF0u) {
        ctx->pc = 0x35AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAECu;
        // 0x35aaf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAF4u;
        goto label_35aaf4;
    }
    ctx->pc = 0x35AAECu;
    SET_GPR_U32(ctx, 31, 0x35AAF4u);
    ctx->pc = 0x35AAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AAECu;
    // 0x35aaf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35AAECu, 0x35AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AAF4u;
label_35aaf4:
    // 0x35aaf4: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x35aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
label_35aaf8:
    // 0x35aaf8: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x35aaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
label_35aafc:
    // 0x35aafc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x35aafcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_35ab00:
    // 0x35ab00: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35ab00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35ab04:
    // 0x35ab04: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35ab04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35ab08:
    // 0x35ab08: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35ab08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35ab0c:
    // 0x35ab0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35ab0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ab10:
    // 0x35ab10: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35ab10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ab14:
    // 0x35ab14: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x35ab14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ab18:
    // 0x35ab18: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x35ab18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35ab1c:
    // 0x35ab1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ab1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35ab20:
    // 0x35ab20: 0x3e00008  jr          $ra
label_35ab24:
    if (ctx->pc == 0x35AB24u) {
        ctx->pc = 0x35AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB20u;
        // 0x35ab24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB28u;
        goto label_fallthrough_0x35ab20;
    }
    ctx->pc = 0x35AB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB20u;
        // 0x35ab24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35ab20:
    ctx->pc = 0x35AB28u;
}
