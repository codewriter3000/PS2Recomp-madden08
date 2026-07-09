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

// Function: FUN_00371110
// Address: 0x371110 - 0x371224
void FUN_00371110_0x371110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371110_0x371110");
#endif

    switch (ctx->pc) {
        case 0x371110u: goto label_371110;
        case 0x371114u: goto label_371114;
        case 0x371118u: goto label_371118;
        case 0x37111cu: goto label_37111c;
        case 0x371120u: goto label_371120;
        case 0x371124u: goto label_371124;
        case 0x371128u: goto label_371128;
        case 0x37112cu: goto label_37112c;
        case 0x371130u: goto label_371130;
        case 0x371134u: goto label_371134;
        case 0x371138u: goto label_371138;
        case 0x37113cu: goto label_37113c;
        case 0x371140u: goto label_371140;
        case 0x371144u: goto label_371144;
        case 0x371148u: goto label_371148;
        case 0x37114cu: goto label_37114c;
        case 0x371150u: goto label_371150;
        case 0x371154u: goto label_371154;
        case 0x371158u: goto label_371158;
        case 0x37115cu: goto label_37115c;
        case 0x371160u: goto label_371160;
        case 0x371164u: goto label_371164;
        case 0x371168u: goto label_371168;
        case 0x37116cu: goto label_37116c;
        case 0x371170u: goto label_371170;
        case 0x371174u: goto label_371174;
        case 0x371178u: goto label_371178;
        case 0x37117cu: goto label_37117c;
        case 0x371180u: goto label_371180;
        case 0x371184u: goto label_371184;
        case 0x371188u: goto label_371188;
        case 0x37118cu: goto label_37118c;
        case 0x371190u: goto label_371190;
        case 0x371194u: goto label_371194;
        case 0x371198u: goto label_371198;
        case 0x37119cu: goto label_37119c;
        case 0x3711a0u: goto label_3711a0;
        case 0x3711a4u: goto label_3711a4;
        case 0x3711a8u: goto label_3711a8;
        case 0x3711acu: goto label_3711ac;
        case 0x3711b0u: goto label_3711b0;
        case 0x3711b4u: goto label_3711b4;
        case 0x3711b8u: goto label_3711b8;
        case 0x3711bcu: goto label_3711bc;
        case 0x3711c0u: goto label_3711c0;
        case 0x3711c4u: goto label_3711c4;
        case 0x3711c8u: goto label_3711c8;
        case 0x3711ccu: goto label_3711cc;
        case 0x3711d0u: goto label_3711d0;
        case 0x3711d4u: goto label_3711d4;
        case 0x3711d8u: goto label_3711d8;
        case 0x3711dcu: goto label_3711dc;
        case 0x3711e0u: goto label_3711e0;
        case 0x3711e4u: goto label_3711e4;
        case 0x3711e8u: goto label_3711e8;
        case 0x3711ecu: goto label_3711ec;
        case 0x3711f0u: goto label_3711f0;
        case 0x3711f4u: goto label_3711f4;
        case 0x3711f8u: goto label_3711f8;
        case 0x3711fcu: goto label_3711fc;
        case 0x371200u: goto label_371200;
        case 0x371204u: goto label_371204;
        case 0x371208u: goto label_371208;
        case 0x37120cu: goto label_37120c;
        case 0x371210u: goto label_371210;
        case 0x371214u: goto label_371214;
        case 0x371218u: goto label_371218;
        case 0x37121cu: goto label_37121c;
        case 0x371220u: goto label_371220;
        default: break;
    }

    ctx->pc = 0x371110u;

label_371110:
    // 0x371110: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_371114:
    // 0x371114: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x371114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371118:
    // 0x371118: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_37111c:
    // 0x37111c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37111cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371120:
    // 0x371120: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_371124:
    // 0x371124: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x371124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371128:
    // 0x371128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37112c:
    // 0x37112c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x37112cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371130:
    // 0x371130: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_371134:
    if (ctx->pc == 0x371134u) {
        ctx->pc = 0x371134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371130u;
        // 0x371134: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371138u;
        goto label_371138;
    }
    ctx->pc = 0x371130u;
    {
        const bool branch_taken_0x371130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x371134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371130u;
        // 0x371134: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371130) {
            ctx->pc = 0x371160u;
            goto label_371160;
        }
    }
    ctx->pc = 0x371138u;
label_371138:
    // 0x371138: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_37113c:
    if (ctx->pc == 0x37113Cu) {
        ctx->pc = 0x37113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371138u;
        // 0x37113c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371140u;
        goto label_371140;
    }
    ctx->pc = 0x371138u;
    {
        const bool branch_taken_0x371138 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371138) {
            ctx->pc = 0x37113Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371138u;
            // 0x37113c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371164u;
            goto label_371164;
        }
    }
    ctx->pc = 0x371140u;
label_371140:
    // 0x371140: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_371144:
    // 0x371144: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x371144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371148:
    // 0x371148: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37114c:
    // 0x37114c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37114cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371150:
    // 0x371150: 0x60f809  jalr        $v1
label_371154:
    if (ctx->pc == 0x371154u) {
        ctx->pc = 0x371154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371150u;
        // 0x371154: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371158u;
        goto label_371158;
    }
    ctx->pc = 0x371150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371158u);
        ctx->pc = 0x371154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371150u;
        // 0x371154: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371150u, 0x371158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371158u;
label_371158:
    // 0x371158: 0x1000002b  b           . + 4 + (0x2B << 2)
label_37115c:
    if (ctx->pc == 0x37115Cu) {
        ctx->pc = 0x37115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371158u;
        // 0x37115c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371160u;
        goto label_371160;
    }
    ctx->pc = 0x371158u;
    {
        const bool branch_taken_0x371158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371158u;
        // 0x37115c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371158) {
            ctx->pc = 0x371208u;
            goto label_371208;
        }
    }
    ctx->pc = 0x371160u;
label_371160:
    // 0x371160: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371164:
    // 0x371164: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x371164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_371168:
    // 0x371168: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x371168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_37116c:
    // 0x37116c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x37116cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_371170:
    // 0x371170: 0xc117a02  jal         func_45E808
label_371174:
    if (ctx->pc == 0x371174u) {
        ctx->pc = 0x371174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371170u;
        // 0x371174: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371178u;
        goto label_371178;
    }
    ctx->pc = 0x371170u;
    SET_GPR_U32(ctx, 31, 0x371178u);
    ctx->pc = 0x371174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371170u;
    // 0x371174: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x371170u, 0x371178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371178u;
label_371178:
    // 0x371178: 0xc117170  jal         func_45C5C0
label_37117c:
    if (ctx->pc == 0x37117Cu) {
        ctx->pc = 0x37117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371178u;
        // 0x37117c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371180u;
        goto label_371180;
    }
    ctx->pc = 0x371178u;
    SET_GPR_U32(ctx, 31, 0x371180u);
    ctx->pc = 0x37117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371178u;
    // 0x37117c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x371178u, 0x371180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371180u;
label_371180:
    // 0x371180: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x371180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371184:
    // 0x371184: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x371184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_371188:
    // 0x371188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37118c:
    // 0x37118c: 0xc115ce6  jal         func_457398
label_371190:
    if (ctx->pc == 0x371190u) {
        ctx->pc = 0x371190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37118Cu;
        // 0x371190: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371194u;
        goto label_371194;
    }
    ctx->pc = 0x37118Cu;
    SET_GPR_U32(ctx, 31, 0x371194u);
    ctx->pc = 0x371190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37118Cu;
    // 0x371190: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37118Cu, 0x371194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371194u;
label_371194:
    // 0x371194: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x371194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_371198:
    // 0x371198: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x371198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37119c:
    // 0x37119c: 0xc0dc248  jal         func_370920
label_3711a0:
    if (ctx->pc == 0x3711A0u) {
        ctx->pc = 0x3711A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37119Cu;
        // 0x3711a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3711A4u;
        goto label_3711a4;
    }
    ctx->pc = 0x37119Cu;
    SET_GPR_U32(ctx, 31, 0x3711A4u);
    ctx->pc = 0x3711A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37119Cu;
    // 0x3711a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370920u, 0x37119Cu, 0x3711A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3711A4u;
label_3711a4:
    // 0x3711a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3711a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3711a8:
    // 0x3711a8: 0xc117a4c  jal         func_45E930
label_3711ac:
    if (ctx->pc == 0x3711ACu) {
        ctx->pc = 0x3711ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3711A8u;
        // 0x3711ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3711B0u;
        goto label_3711b0;
    }
    ctx->pc = 0x3711A8u;
    SET_GPR_U32(ctx, 31, 0x3711B0u);
    ctx->pc = 0x3711ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3711A8u;
    // 0x3711ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3711A8u, 0x3711B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3711B0u;
label_3711b0:
    // 0x3711b0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3711b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3711b4:
    // 0x3711b4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3711b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3711b8:
    // 0x3711b8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3711b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3711bc:
    // 0x3711bc: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x3711bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_3711c0:
    // 0x3711c0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3711c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3711c4:
    // 0x3711c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3711c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3711c8:
    // 0x3711c8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3711c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3711cc:
    // 0x3711cc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3711ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3711d0:
    // 0x3711d0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3711d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3711d4:
    // 0x3711d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3711d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3711d8:
    // 0x3711d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3711d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3711dc:
    // 0x3711dc: 0x40f809  jalr        $v0
label_3711e0:
    if (ctx->pc == 0x3711E0u) {
        ctx->pc = 0x3711E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3711DCu;
        // 0x3711e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3711E4u;
        goto label_3711e4;
    }
    ctx->pc = 0x3711DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3711E4u);
        ctx->pc = 0x3711E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3711DCu;
        // 0x3711e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3711DCu, 0x3711E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3711E4u;
label_3711e4:
    // 0x3711e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3711e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3711e8:
    // 0x3711e8: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x3711e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3711ec:
    // 0x3711ec: 0xc115d5a  jal         func_457568
label_3711f0:
    if (ctx->pc == 0x3711F0u) {
        ctx->pc = 0x3711F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3711ECu;
        // 0x3711f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3711F4u;
        goto label_3711f4;
    }
    ctx->pc = 0x3711ECu;
    SET_GPR_U32(ctx, 31, 0x3711F4u);
    ctx->pc = 0x3711F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3711ECu;
    // 0x3711f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3711ECu, 0x3711F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3711F4u;
label_3711f4:
    // 0x3711f4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3711f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3711f8:
    // 0x3711f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3711f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3711fc:
    // 0x3711fc: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3711fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_371200:
    // 0x371200: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x371200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_371204:
    // 0x371204: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x371204u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_371208:
    // 0x371208: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37120c:
    // 0x37120c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37120cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371210:
    // 0x371210: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371214:
    // 0x371214: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x371214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371218:
    // 0x371218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37121c:
    // 0x37121c: 0x3e00008  jr          $ra
label_371220:
    if (ctx->pc == 0x371220u) {
        ctx->pc = 0x371220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37121Cu;
        // 0x371220: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371224u;
        goto label_fallthrough_0x37121c;
    }
    ctx->pc = 0x37121Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37121Cu;
        // 0x371220: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37121Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37121c:
    ctx->pc = 0x371224u;
}
