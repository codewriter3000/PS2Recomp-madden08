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

// Function: FUN_00671008
// Address: 0x671008 - 0x6710fc
void FUN_00671008_0x671008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00671008_0x671008");
#endif

    switch (ctx->pc) {
        case 0x671008u: goto label_671008;
        case 0x67100cu: goto label_67100c;
        case 0x671010u: goto label_671010;
        case 0x671014u: goto label_671014;
        case 0x671018u: goto label_671018;
        case 0x67101cu: goto label_67101c;
        case 0x671020u: goto label_671020;
        case 0x671024u: goto label_671024;
        case 0x671028u: goto label_671028;
        case 0x67102cu: goto label_67102c;
        case 0x671030u: goto label_671030;
        case 0x671034u: goto label_671034;
        case 0x671038u: goto label_671038;
        case 0x67103cu: goto label_67103c;
        case 0x671040u: goto label_671040;
        case 0x671044u: goto label_671044;
        case 0x671048u: goto label_671048;
        case 0x67104cu: goto label_67104c;
        case 0x671050u: goto label_671050;
        case 0x671054u: goto label_671054;
        case 0x671058u: goto label_671058;
        case 0x67105cu: goto label_67105c;
        case 0x671060u: goto label_671060;
        case 0x671064u: goto label_671064;
        case 0x671068u: goto label_671068;
        case 0x67106cu: goto label_67106c;
        case 0x671070u: goto label_671070;
        case 0x671074u: goto label_671074;
        case 0x671078u: goto label_671078;
        case 0x67107cu: goto label_67107c;
        case 0x671080u: goto label_671080;
        case 0x671084u: goto label_671084;
        case 0x671088u: goto label_671088;
        case 0x67108cu: goto label_67108c;
        case 0x671090u: goto label_671090;
        case 0x671094u: goto label_671094;
        case 0x671098u: goto label_671098;
        case 0x67109cu: goto label_67109c;
        case 0x6710a0u: goto label_6710a0;
        case 0x6710a4u: goto label_6710a4;
        case 0x6710a8u: goto label_6710a8;
        case 0x6710acu: goto label_6710ac;
        case 0x6710b0u: goto label_6710b0;
        case 0x6710b4u: goto label_6710b4;
        case 0x6710b8u: goto label_6710b8;
        case 0x6710bcu: goto label_6710bc;
        case 0x6710c0u: goto label_6710c0;
        case 0x6710c4u: goto label_6710c4;
        case 0x6710c8u: goto label_6710c8;
        case 0x6710ccu: goto label_6710cc;
        case 0x6710d0u: goto label_6710d0;
        case 0x6710d4u: goto label_6710d4;
        case 0x6710d8u: goto label_6710d8;
        case 0x6710dcu: goto label_6710dc;
        case 0x6710e0u: goto label_6710e0;
        case 0x6710e4u: goto label_6710e4;
        case 0x6710e8u: goto label_6710e8;
        case 0x6710ecu: goto label_6710ec;
        case 0x6710f0u: goto label_6710f0;
        case 0x6710f4u: goto label_6710f4;
        case 0x6710f8u: goto label_6710f8;
        default: break;
    }

    ctx->pc = 0x671008u;

label_671008:
    // 0x671008: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x671008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_67100c:
    // 0x67100c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x67100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_671010:
    // 0x671010: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x671010u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_671014:
    // 0x671014: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x671014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_671018:
    // 0x671018: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x671018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_67101c:
    // 0x67101c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67101cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_671020:
    // 0x671020: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x671020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_671024:
    // 0x671024: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x671024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_671028:
    // 0x671028: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x671028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_67102c:
    // 0x67102c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x67102cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_671030:
    // 0x671030: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x671030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_671034:
    // 0x671034: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x671034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_671038:
    // 0x671038: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_67103c:
    if (ctx->pc == 0x67103Cu) {
        ctx->pc = 0x67103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671038u;
        // 0x67103c: 0x10880b  movn        $s1, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671040u;
        goto label_671040;
    }
    ctx->pc = 0x671038u;
    {
        const bool branch_taken_0x671038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671038u;
        // 0x67103c: 0x10880b  movn        $s1, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671038) {
            ctx->pc = 0x67107Cu;
            goto label_67107c;
        }
    }
    ctx->pc = 0x671040u;
label_671040:
    // 0x671040: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x671040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_671044:
    // 0x671044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x671044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_671048:
    // 0x671048: 0x24a56658  addiu       $a1, $a1, 0x6658
    ctx->pc = 0x671048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26200));
label_67104c:
    // 0x67104c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67104cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_671050:
    // 0x671050: 0xc1ff91c  jal         func_7FE470
label_671054:
    if (ctx->pc == 0x671054u) {
        ctx->pc = 0x671054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671050u;
        // 0x671054: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671058u;
        goto label_671058;
    }
    ctx->pc = 0x671050u;
    SET_GPR_U32(ctx, 31, 0x671058u);
    ctx->pc = 0x671054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671050u;
    // 0x671054: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x671050u, 0x671058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671058u;
label_671058:
    // 0x671058: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x671058u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_67105c:
    // 0x67105c: 0x2c630016  sltiu       $v1, $v1, 0x16
    ctx->pc = 0x67105cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_671060:
    // 0x671060: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_671064:
    if (ctx->pc == 0x671064u) {
        ctx->pc = 0x671064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671060u;
        // 0x671064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671068u;
        goto label_671068;
    }
    ctx->pc = 0x671060u;
    {
        const bool branch_taken_0x671060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x671064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671060u;
        // 0x671064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671060) {
            ctx->pc = 0x67107Cu;
            goto label_67107c;
        }
    }
    ctx->pc = 0x671068u;
label_671068:
    // 0x671068: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x671068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67106c:
    // 0x67106c: 0x260f809  jalr        $s3
label_671070:
    if (ctx->pc == 0x671070u) {
        ctx->pc = 0x671070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67106Cu;
        // 0x671070: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671074u;
        goto label_671074;
    }
    ctx->pc = 0x67106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x671074u);
        ctx->pc = 0x671070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67106Cu;
        // 0x671070: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67106Cu, 0x671074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x671074u;
label_671074:
    // 0x671074: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x671074u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_671078:
    // 0x671078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x671078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67107c:
    // 0x67107c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67107cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_671080:
    // 0x671080: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_671084:
    if (ctx->pc == 0x671084u) {
        ctx->pc = 0x671088u;
        goto label_671088;
    }
    ctx->pc = 0x671080u;
    {
        const bool branch_taken_0x671080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x671080) {
            ctx->pc = 0x6710A8u;
            goto label_6710a8;
        }
    }
    ctx->pc = 0x671088u;
label_671088:
    // 0x671088: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_67108c:
    if (ctx->pc == 0x67108Cu) {
        ctx->pc = 0x671090u;
        goto label_671090;
    }
    ctx->pc = 0x671088u;
    {
        const bool branch_taken_0x671088 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x671088) {
            ctx->pc = 0x6710A0u;
            goto label_6710a0;
        }
    }
    ctx->pc = 0x671090u;
label_671090:
    // 0x671090: 0xc070cd0  jal         func_1C3340
label_671094:
    if (ctx->pc == 0x671094u) {
        ctx->pc = 0x671094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671090u;
        // 0x671094: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671098u;
        goto label_671098;
    }
    ctx->pc = 0x671090u;
    SET_GPR_U32(ctx, 31, 0x671098u);
    ctx->pc = 0x671094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671090u;
    // 0x671094: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x671090u, 0x671098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671098u;
label_671098:
    // 0x671098: 0x10000003  b           . + 4 + (0x3 << 2)
label_67109c:
    if (ctx->pc == 0x67109Cu) {
        ctx->pc = 0x67109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671098u;
        // 0x67109c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710A0u;
        goto label_6710a0;
    }
    ctx->pc = 0x671098u;
    {
        const bool branch_taken_0x671098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671098u;
        // 0x67109c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671098) {
            ctx->pc = 0x6710A8u;
            goto label_6710a8;
        }
    }
    ctx->pc = 0x6710A0u;
label_6710a0:
    // 0x6710a0: 0xc070cd0  jal         func_1C3340
label_6710a4:
    if (ctx->pc == 0x6710A4u) {
        ctx->pc = 0x6710A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710A0u;
        // 0x6710a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710A8u;
        goto label_6710a8;
    }
    ctx->pc = 0x6710A0u;
    SET_GPR_U32(ctx, 31, 0x6710A8u);
    ctx->pc = 0x6710A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6710A0u;
    // 0x6710a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x6710A0u, 0x6710A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6710A8u;
label_6710a8:
    // 0x6710a8: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
label_6710ac:
    if (ctx->pc == 0x6710ACu) {
        ctx->pc = 0x6710ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710A8u;
        // 0x6710ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710B0u;
        goto label_6710b0;
    }
    ctx->pc = 0x6710A8u;
    {
        const bool branch_taken_0x6710a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6710a8) {
            ctx->pc = 0x6710ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6710A8u;
            // 0x6710ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6710D0u;
            goto label_6710d0;
        }
    }
    ctx->pc = 0x6710B0u;
label_6710b0:
    // 0x6710b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6710b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6710b4:
    // 0x6710b4: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
label_6710b8:
    if (ctx->pc == 0x6710B8u) {
        ctx->pc = 0x6710B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710B4u;
        // 0x6710b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710BCu;
        goto label_6710bc;
    }
    ctx->pc = 0x6710B4u;
    {
        const bool branch_taken_0x6710b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x6710B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710B4u;
        // 0x6710b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6710b4) {
            ctx->pc = 0x6710DCu;
            goto label_6710dc;
        }
    }
    ctx->pc = 0x6710BCu;
label_6710bc:
    // 0x6710bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6710bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6710c0:
    // 0x6710c0: 0x260f809  jalr        $s3
label_6710c4:
    if (ctx->pc == 0x6710C4u) {
        ctx->pc = 0x6710C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710C0u;
        // 0x6710c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710C8u;
        goto label_6710c8;
    }
    ctx->pc = 0x6710C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x6710C8u);
        ctx->pc = 0x6710C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710C0u;
        // 0x6710c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6710C0u, 0x6710C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6710C8u;
label_6710c8:
    // 0x6710c8: 0x10000004  b           . + 4 + (0x4 << 2)
label_6710cc:
    if (ctx->pc == 0x6710CCu) {
        ctx->pc = 0x6710CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710C8u;
        // 0x6710cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710D0u;
        goto label_6710d0;
    }
    ctx->pc = 0x6710C8u;
    {
        const bool branch_taken_0x6710c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6710CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710C8u;
        // 0x6710cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6710c8) {
            ctx->pc = 0x6710DCu;
            goto label_6710dc;
        }
    }
    ctx->pc = 0x6710D0u;
label_6710d0:
    // 0x6710d0: 0x260f809  jalr        $s3
label_6710d4:
    if (ctx->pc == 0x6710D4u) {
        ctx->pc = 0x6710D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710D0u;
        // 0x6710d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710D8u;
        goto label_6710d8;
    }
    ctx->pc = 0x6710D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x6710D8u);
        ctx->pc = 0x6710D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710D0u;
        // 0x6710d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6710D0u, 0x6710D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6710D8u;
label_6710d8:
    // 0x6710d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6710d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6710dc:
    // 0x6710dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6710dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6710e0:
    // 0x6710e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6710e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6710e4:
    // 0x6710e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6710e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6710e8:
    // 0x6710e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6710e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6710ec:
    // 0x6710ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6710ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6710f0:
    // 0x6710f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6710f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6710f4:
    // 0x6710f4: 0x3e00008  jr          $ra
label_6710f8:
    if (ctx->pc == 0x6710F8u) {
        ctx->pc = 0x6710F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710F4u;
        // 0x6710f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710FCu;
        goto label_fallthrough_0x6710f4;
    }
    ctx->pc = 0x6710F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6710F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710F4u;
        // 0x6710f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6710F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6710f4:
    ctx->pc = 0x6710FCu;
}
