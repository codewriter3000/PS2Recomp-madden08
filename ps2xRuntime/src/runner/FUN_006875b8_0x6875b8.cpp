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

// Function: FUN_006875b8
// Address: 0x6875b8 - 0x6877b0
void FUN_006875b8_0x6875b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006875b8_0x6875b8");
#endif

    switch (ctx->pc) {
        case 0x687600u: goto label_687600;
        case 0x687624u: goto label_687624;
        case 0x6876c4u: goto label_6876c4;
        case 0x6876d8u: goto label_6876d8;
        case 0x6876fcu: goto label_6876fc;
        case 0x687728u: goto label_687728;
        case 0x687744u: goto label_687744;
        case 0x687764u: goto label_687764;
        case 0x687780u: goto label_687780;
        default: break;
    }

    ctx->pc = 0x6875b8u;

    // 0x6875b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6875b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6875bc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6875bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6875c0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6875c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6875c4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6875c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6875c8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6875c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6875cc: 0x32d000ff  andi        $s0, $s6, 0xFF
    ctx->pc = 0x6875ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x6875d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6875d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6875d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6875d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6875d8: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x6875d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6875dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6875dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6875e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6875e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6875e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6875e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6875e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6875e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6875ec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6875ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6875f0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6875f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6875f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6875f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6875f8: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x6875F8u;
    SET_GPR_U32(ctx, 31, 0x687600u);
    ctx->pc = 0x6875FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6875F8u;
    // 0x6875fc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x6875F8u, 0x687600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687600u;
label_687600:
    // 0x687600: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x687600u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687604: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x687604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x687608: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x687608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68760c: 0x2475b4d0  addiu       $s5, $v1, -0x4B30
    ctx->pc = 0x68760cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x687610: 0x2829018  mult        $s2, $s4, $v0
    ctx->pc = 0x687610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x687614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x687614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687618: 0x2551021  addu        $v0, $s2, $s5
    ctx->pc = 0x687618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x68761c: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x68761Cu;
    SET_GPR_U32(ctx, 31, 0x687624u);
    ctx->pc = 0x687620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68761Cu;
    // 0x687620: 0x80500000  lb          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x68761Cu, 0x687624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687624u;
label_687624:
    // 0x687624: 0x16d3000a  bne         $s6, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x687624u;
    {
        const bool branch_taken_0x687624 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 19));
        ctx->pc = 0x687628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687624u;
        // 0x687628: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687624) {
            ctx->pc = 0x687650u;
            goto label_687650;
        }
    }
    ctx->pc = 0x68762Cu;
    // 0x68762c: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x68762cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x687630: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x687630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x687634: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x687634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x687638: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x687638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x68763c: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x68763cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x687640: 0xac71001c  sw          $s1, 0x1C($v1)
    ctx->pc = 0x687640u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 17));
    // 0x687644: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x687644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x687648: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x687648u;
    {
        const bool branch_taken_0x687648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687648u;
        // 0x68764c: 0x8c48000c  lw          $t0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687648) {
            ctx->pc = 0x687670u;
            goto label_687670;
        }
    }
    ctx->pc = 0x687650u;
label_687650:
    // 0x687650: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x687650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x687654: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x687654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x687658: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x687658u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x68765c: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x68765cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x687660: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x687660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x687664: 0xac710020  sw          $s1, 0x20($v1)
    ctx->pc = 0x687664u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 17));
    // 0x687668: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x687668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x68766c: 0x8c480010  lw          $t0, 0x10($v0)
    ctx->pc = 0x68766cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_687670:
    // 0x687670: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x687670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x687674: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x687674u;
    {
        const bool branch_taken_0x687674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x687674) {
            ctx->pc = 0x687678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x687674u;
            // 0x687678: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6876A8u;
            goto label_6876a8;
        }
    }
    ctx->pc = 0x68767Cu;
    // 0x68767c: 0x2251823  subu        $v1, $s1, $a1
    ctx->pc = 0x68767cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x687680: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x687680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x687684: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x687684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x687688: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x687688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68768c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x68768cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687690: 0x884021  addu        $t0, $a0, $t0
    ctx->pc = 0x687690u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x687694: 0x8d090008  lw          $t1, 0x8($t0)
    ctx->pc = 0x687694u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x687698: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x687698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68769c: 0x9107002c  lbu         $a3, 0x2C($t0)
    ctx->pc = 0x68769cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x6876a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6876A0u;
    {
        const bool branch_taken_0x6876a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6876A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6876A0u;
        // 0x6876a4: 0x8d080000  lw          $t0, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6876a0) {
            ctx->pc = 0x6876BCu;
            goto label_6876bc;
        }
    }
    ctx->pc = 0x6876A8u;
label_6876a8:
    // 0x6876a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6876a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6876ac: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6876acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6876b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6876b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6876b4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6876b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6876b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6876b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6876bc:
    // 0x6876bc: 0xc1bd44a  jal         func_6F5128
    ctx->pc = 0x6876BCu;
    SET_GPR_U32(ctx, 31, 0x6876C4u);
    ctx->pc = 0x6F5128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5128u, 0x6876BCu, 0x6876C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6876C4u;
label_6876c4:
    // 0x6876c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6876c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6876c8: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x6876C8u;
    {
        const bool branch_taken_0x6876c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6876CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6876C8u;
        // 0x6876cc: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6876c8) {
            ctx->pc = 0x6876E0u;
            goto label_6876e0;
        }
    }
    ctx->pc = 0x6876D0u;
    // 0x6876d0: 0xc1a1c26  jal         func_687098
    ctx->pc = 0x6876D0u;
    SET_GPR_U32(ctx, 31, 0x6876D8u);
    ctx->pc = 0x6876D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6876D0u;
    // 0x6876d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687098u, 0x6876D0u, 0x6876D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6876D8u;
label_6876d8:
    // 0x6876d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6876d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6876dc: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6876dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_6876e0:
    // 0x6876e0: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x6876E0u;
    {
        const bool branch_taken_0x6876e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6876e0) {
            ctx->pc = 0x6876E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6876E0u;
            // 0x6876e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x687784u;
            goto label_687784;
        }
    }
    ctx->pc = 0x6876E8u;
    // 0x6876e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6876e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6876ec: 0x52020025  beql        $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6876ECu;
    {
        const bool branch_taken_0x6876ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6876ec) {
            ctx->pc = 0x6876F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6876ECu;
            // 0x6876f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x687784u;
            goto label_687784;
        }
    }
    ctx->pc = 0x6876F4u;
    // 0x6876f4: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6876F4u;
    SET_GPR_U32(ctx, 31, 0x6876FCu);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6876F4u, 0x6876FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6876FCu;
label_6876fc:
    // 0x6876fc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6876fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x687700: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x687700u;
    {
        const bool branch_taken_0x687700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x687704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687700u;
        // 0x687704: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687700) {
            ctx->pc = 0x687780u;
            goto label_687780;
        }
    }
    ctx->pc = 0x687708u;
    // 0x687708: 0x16c20010  bne         $s6, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x687708u;
    {
        const bool branch_taken_0x687708 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x68770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687708u;
        // 0x68770c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687708) {
            ctx->pc = 0x68774Cu;
            goto label_68774c;
        }
    }
    ctx->pc = 0x687710u;
    // 0x687710: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x687710u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x687714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x687714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687718: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x687718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x68771c: 0x34c64442  ori         $a2, $a2, 0x4442
    ctx->pc = 0x68771cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17474);
    // 0x687720: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x687720u;
    SET_GPR_U32(ctx, 31, 0x687728u);
    ctx->pc = 0x687724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687720u;
    // 0x687724: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x687720u, 0x687728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687728u;
label_687728:
    // 0x687728: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x687728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x68772c: 0x3c066e70  lui         $a2, 0x6E70
    ctx->pc = 0x68772cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28272 << 16));
    // 0x687730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x687730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687734: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x687734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687738: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x687738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x68773c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x68773Cu;
    SET_GPR_U32(ctx, 31, 0x687744u);
    ctx->pc = 0x687740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68773Cu;
    // 0x687740: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x68773Cu, 0x687744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687744u;
label_687744:
    // 0x687744: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x687744u;
    {
        const bool branch_taken_0x687744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687744u;
        // 0x687748: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687744) {
            ctx->pc = 0x687784u;
            goto label_687784;
        }
    }
    ctx->pc = 0x68774Cu;
label_68774c:
    // 0x68774c: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x68774cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x687750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x687750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687754: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x687754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x687758: 0x34c64455  ori         $a2, $a2, 0x4455
    ctx->pc = 0x687758u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17493);
    // 0x68775c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x68775Cu;
    SET_GPR_U32(ctx, 31, 0x687764u);
    ctx->pc = 0x687760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68775Cu;
    // 0x687760: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x68775Cu, 0x687764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687764u;
label_687764:
    // 0x687764: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x687764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x687768: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x687768u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x68776c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687770: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x687770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687774: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x687774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x687778: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x687778u;
    SET_GPR_U32(ctx, 31, 0x687780u);
    ctx->pc = 0x68777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687778u;
    // 0x68777c: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x687778u, 0x687780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687780u;
label_687780:
    // 0x687780: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x687780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_687784:
    // 0x687784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x687784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687788: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x687788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68778c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x68778cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x687790: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x687790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x687794: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x687794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x687798: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x687798u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68779c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x68779cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6877a0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6877a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6877a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6877a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6877a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6877A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6877ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6877A8u;
        // 0x6877ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6877A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6877B0u;
}
