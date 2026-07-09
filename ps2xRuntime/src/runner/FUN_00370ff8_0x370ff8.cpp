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

// Function: FUN_00370ff8
// Address: 0x370ff8 - 0x37110c
void FUN_00370ff8_0x370ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00370ff8_0x370ff8");
#endif

    switch (ctx->pc) {
        case 0x370ff8u: goto label_370ff8;
        case 0x370ffcu: goto label_370ffc;
        case 0x371000u: goto label_371000;
        case 0x371004u: goto label_371004;
        case 0x371008u: goto label_371008;
        case 0x37100cu: goto label_37100c;
        case 0x371010u: goto label_371010;
        case 0x371014u: goto label_371014;
        case 0x371018u: goto label_371018;
        case 0x37101cu: goto label_37101c;
        case 0x371020u: goto label_371020;
        case 0x371024u: goto label_371024;
        case 0x371028u: goto label_371028;
        case 0x37102cu: goto label_37102c;
        case 0x371030u: goto label_371030;
        case 0x371034u: goto label_371034;
        case 0x371038u: goto label_371038;
        case 0x37103cu: goto label_37103c;
        case 0x371040u: goto label_371040;
        case 0x371044u: goto label_371044;
        case 0x371048u: goto label_371048;
        case 0x37104cu: goto label_37104c;
        case 0x371050u: goto label_371050;
        case 0x371054u: goto label_371054;
        case 0x371058u: goto label_371058;
        case 0x37105cu: goto label_37105c;
        case 0x371060u: goto label_371060;
        case 0x371064u: goto label_371064;
        case 0x371068u: goto label_371068;
        case 0x37106cu: goto label_37106c;
        case 0x371070u: goto label_371070;
        case 0x371074u: goto label_371074;
        case 0x371078u: goto label_371078;
        case 0x37107cu: goto label_37107c;
        case 0x371080u: goto label_371080;
        case 0x371084u: goto label_371084;
        case 0x371088u: goto label_371088;
        case 0x37108cu: goto label_37108c;
        case 0x371090u: goto label_371090;
        case 0x371094u: goto label_371094;
        case 0x371098u: goto label_371098;
        case 0x37109cu: goto label_37109c;
        case 0x3710a0u: goto label_3710a0;
        case 0x3710a4u: goto label_3710a4;
        case 0x3710a8u: goto label_3710a8;
        case 0x3710acu: goto label_3710ac;
        case 0x3710b0u: goto label_3710b0;
        case 0x3710b4u: goto label_3710b4;
        case 0x3710b8u: goto label_3710b8;
        case 0x3710bcu: goto label_3710bc;
        case 0x3710c0u: goto label_3710c0;
        case 0x3710c4u: goto label_3710c4;
        case 0x3710c8u: goto label_3710c8;
        case 0x3710ccu: goto label_3710cc;
        case 0x3710d0u: goto label_3710d0;
        case 0x3710d4u: goto label_3710d4;
        case 0x3710d8u: goto label_3710d8;
        case 0x3710dcu: goto label_3710dc;
        case 0x3710e0u: goto label_3710e0;
        case 0x3710e4u: goto label_3710e4;
        case 0x3710e8u: goto label_3710e8;
        case 0x3710ecu: goto label_3710ec;
        case 0x3710f0u: goto label_3710f0;
        case 0x3710f4u: goto label_3710f4;
        case 0x3710f8u: goto label_3710f8;
        case 0x3710fcu: goto label_3710fc;
        case 0x371100u: goto label_371100;
        case 0x371104u: goto label_371104;
        case 0x371108u: goto label_371108;
        default: break;
    }

    ctx->pc = 0x370ff8u;

label_370ff8:
    // 0x370ff8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x370ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_370ffc:
    // 0x370ffc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x370ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371000:
    // 0x371000: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_371004:
    // 0x371004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x371004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371008:
    // 0x371008: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_37100c:
    // 0x37100c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371010:
    // 0x371010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371014:
    // 0x371014: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x371014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371018:
    // 0x371018: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_37101c:
    if (ctx->pc == 0x37101Cu) {
        ctx->pc = 0x37101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371018u;
        // 0x37101c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371020u;
        goto label_371020;
    }
    ctx->pc = 0x371018u;
    {
        const bool branch_taken_0x371018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371018u;
        // 0x37101c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371018) {
            ctx->pc = 0x371048u;
            goto label_371048;
        }
    }
    ctx->pc = 0x371020u;
label_371020:
    // 0x371020: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_371024:
    if (ctx->pc == 0x371024u) {
        ctx->pc = 0x371024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371020u;
        // 0x371024: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371028u;
        goto label_371028;
    }
    ctx->pc = 0x371020u;
    {
        const bool branch_taken_0x371020 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371020) {
            ctx->pc = 0x371024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371020u;
            // 0x371024: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37104Cu;
            goto label_37104c;
        }
    }
    ctx->pc = 0x371028u;
label_371028:
    // 0x371028: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_37102c:
    // 0x37102c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37102cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371030:
    // 0x371030: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371034:
    // 0x371034: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371038:
    // 0x371038: 0x60f809  jalr        $v1
label_37103c:
    if (ctx->pc == 0x37103Cu) {
        ctx->pc = 0x37103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371038u;
        // 0x37103c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371040u;
        goto label_371040;
    }
    ctx->pc = 0x371038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371040u);
        ctx->pc = 0x37103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371038u;
        // 0x37103c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371038u, 0x371040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371040u;
label_371040:
    // 0x371040: 0x1000002b  b           . + 4 + (0x2B << 2)
label_371044:
    if (ctx->pc == 0x371044u) {
        ctx->pc = 0x371044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371040u;
        // 0x371044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371048u;
        goto label_371048;
    }
    ctx->pc = 0x371040u;
    {
        const bool branch_taken_0x371040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371040u;
        // 0x371044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371040) {
            ctx->pc = 0x3710F0u;
            goto label_3710f0;
        }
    }
    ctx->pc = 0x371048u;
label_371048:
    // 0x371048: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_37104c:
    // 0x37104c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x37104cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_371050:
    // 0x371050: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x371050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_371054:
    // 0x371054: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x371054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_371058:
    // 0x371058: 0xc117a02  jal         func_45E808
label_37105c:
    if (ctx->pc == 0x37105Cu) {
        ctx->pc = 0x37105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371058u;
        // 0x37105c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371060u;
        goto label_371060;
    }
    ctx->pc = 0x371058u;
    SET_GPR_U32(ctx, 31, 0x371060u);
    ctx->pc = 0x37105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371058u;
    // 0x37105c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x371058u, 0x371060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371060u;
label_371060:
    // 0x371060: 0xc117170  jal         func_45C5C0
label_371064:
    if (ctx->pc == 0x371064u) {
        ctx->pc = 0x371064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371060u;
        // 0x371064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371068u;
        goto label_371068;
    }
    ctx->pc = 0x371060u;
    SET_GPR_U32(ctx, 31, 0x371068u);
    ctx->pc = 0x371064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371060u;
    // 0x371064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x371060u, 0x371068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371068u;
label_371068:
    // 0x371068: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x371068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37106c:
    // 0x37106c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x37106cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_371070:
    // 0x371070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371074:
    // 0x371074: 0xc115ce6  jal         func_457398
label_371078:
    if (ctx->pc == 0x371078u) {
        ctx->pc = 0x371078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371074u;
        // 0x371078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37107Cu;
        goto label_37107c;
    }
    ctx->pc = 0x371074u;
    SET_GPR_U32(ctx, 31, 0x37107Cu);
    ctx->pc = 0x371078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371074u;
    // 0x371078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x371074u, 0x37107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37107Cu;
label_37107c:
    // 0x37107c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x37107cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_371080:
    // 0x371080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x371080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371084:
    // 0x371084: 0xc0dc1b2  jal         func_3706C8
label_371088:
    if (ctx->pc == 0x371088u) {
        ctx->pc = 0x371088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371084u;
        // 0x371088: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37108Cu;
        goto label_37108c;
    }
    ctx->pc = 0x371084u;
    SET_GPR_U32(ctx, 31, 0x37108Cu);
    ctx->pc = 0x371088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371084u;
    // 0x371088: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3706C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3706C8u, 0x371084u, 0x37108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37108Cu;
label_37108c:
    // 0x37108c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37108cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371090:
    // 0x371090: 0xc117a4c  jal         func_45E930
label_371094:
    if (ctx->pc == 0x371094u) {
        ctx->pc = 0x371094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371090u;
        // 0x371094: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371098u;
        goto label_371098;
    }
    ctx->pc = 0x371090u;
    SET_GPR_U32(ctx, 31, 0x371098u);
    ctx->pc = 0x371094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371090u;
    // 0x371094: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x371090u, 0x371098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371098u;
label_371098:
    // 0x371098: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x371098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37109c:
    // 0x37109c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x37109cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3710a0:
    // 0x3710a0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3710a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3710a4:
    // 0x3710a4: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x3710a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_3710a8:
    // 0x3710a8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3710a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3710ac:
    // 0x3710ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3710acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3710b0:
    // 0x3710b0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3710b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3710b4:
    // 0x3710b4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3710b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3710b8:
    // 0x3710b8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3710b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3710bc:
    // 0x3710bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3710bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3710c0:
    // 0x3710c0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3710c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3710c4:
    // 0x3710c4: 0x40f809  jalr        $v0
label_3710c8:
    if (ctx->pc == 0x3710C8u) {
        ctx->pc = 0x3710C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3710C4u;
        // 0x3710c8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3710CCu;
        goto label_3710cc;
    }
    ctx->pc = 0x3710C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3710CCu);
        ctx->pc = 0x3710C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3710C4u;
        // 0x3710c8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3710C4u, 0x3710CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3710CCu;
label_3710cc:
    // 0x3710cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3710ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3710d0:
    // 0x3710d0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x3710d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3710d4:
    // 0x3710d4: 0xc115d5a  jal         func_457568
label_3710d8:
    if (ctx->pc == 0x3710D8u) {
        ctx->pc = 0x3710D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3710D4u;
        // 0x3710d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3710DCu;
        goto label_3710dc;
    }
    ctx->pc = 0x3710D4u;
    SET_GPR_U32(ctx, 31, 0x3710DCu);
    ctx->pc = 0x3710D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3710D4u;
    // 0x3710d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3710D4u, 0x3710DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3710DCu;
label_3710dc:
    // 0x3710dc: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3710dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3710e0:
    // 0x3710e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3710e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3710e4:
    // 0x3710e4: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3710e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_3710e8:
    // 0x3710e8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3710e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3710ec:
    // 0x3710ec: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3710ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3710f0:
    // 0x3710f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3710f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3710f4:
    // 0x3710f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3710f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3710f8:
    // 0x3710f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3710f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3710fc:
    // 0x3710fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3710fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371100:
    // 0x371100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371104:
    // 0x371104: 0x3e00008  jr          $ra
label_371108:
    if (ctx->pc == 0x371108u) {
        ctx->pc = 0x371108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371104u;
        // 0x371108: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37110Cu;
        goto label_fallthrough_0x371104;
    }
    ctx->pc = 0x371104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371104u;
        // 0x371108: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371104:
    ctx->pc = 0x37110Cu;
}
