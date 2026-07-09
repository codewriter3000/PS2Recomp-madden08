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

// Function: sub_004570F0
// Address: 0x4570f0 - 0x457230
void sub_004570F0_0x4570f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004570F0_0x4570f0");
#endif

    switch (ctx->pc) {
        case 0x4570f0u: goto label_4570f0;
        case 0x4570f4u: goto label_4570f4;
        case 0x4570f8u: goto label_4570f8;
        case 0x4570fcu: goto label_4570fc;
        case 0x457100u: goto label_457100;
        case 0x457104u: goto label_457104;
        case 0x457108u: goto label_457108;
        case 0x45710cu: goto label_45710c;
        case 0x457110u: goto label_457110;
        case 0x457114u: goto label_457114;
        case 0x457118u: goto label_457118;
        case 0x45711cu: goto label_45711c;
        case 0x457120u: goto label_457120;
        case 0x457124u: goto label_457124;
        case 0x457128u: goto label_457128;
        case 0x45712cu: goto label_45712c;
        case 0x457130u: goto label_457130;
        case 0x457134u: goto label_457134;
        case 0x457138u: goto label_457138;
        case 0x45713cu: goto label_45713c;
        case 0x457140u: goto label_457140;
        case 0x457144u: goto label_457144;
        case 0x457148u: goto label_457148;
        case 0x45714cu: goto label_45714c;
        case 0x457150u: goto label_457150;
        case 0x457154u: goto label_457154;
        case 0x457158u: goto label_457158;
        case 0x45715cu: goto label_45715c;
        case 0x457160u: goto label_457160;
        case 0x457164u: goto label_457164;
        case 0x457168u: goto label_457168;
        case 0x45716cu: goto label_45716c;
        case 0x457170u: goto label_457170;
        case 0x457174u: goto label_457174;
        case 0x457178u: goto label_457178;
        case 0x45717cu: goto label_45717c;
        case 0x457180u: goto label_457180;
        case 0x457184u: goto label_457184;
        case 0x457188u: goto label_457188;
        case 0x45718cu: goto label_45718c;
        case 0x457190u: goto label_457190;
        case 0x457194u: goto label_457194;
        case 0x457198u: goto label_457198;
        case 0x45719cu: goto label_45719c;
        case 0x4571a0u: goto label_4571a0;
        case 0x4571a4u: goto label_4571a4;
        case 0x4571a8u: goto label_4571a8;
        case 0x4571acu: goto label_4571ac;
        case 0x4571b0u: goto label_4571b0;
        case 0x4571b4u: goto label_4571b4;
        case 0x4571b8u: goto label_4571b8;
        case 0x4571bcu: goto label_4571bc;
        case 0x4571c0u: goto label_4571c0;
        case 0x4571c4u: goto label_4571c4;
        case 0x4571c8u: goto label_4571c8;
        case 0x4571ccu: goto label_4571cc;
        case 0x4571d0u: goto label_4571d0;
        case 0x4571d4u: goto label_4571d4;
        case 0x4571d8u: goto label_4571d8;
        case 0x4571dcu: goto label_4571dc;
        case 0x4571e0u: goto label_4571e0;
        case 0x4571e4u: goto label_4571e4;
        case 0x4571e8u: goto label_4571e8;
        case 0x4571ecu: goto label_4571ec;
        case 0x4571f0u: goto label_4571f0;
        case 0x4571f4u: goto label_4571f4;
        case 0x4571f8u: goto label_4571f8;
        case 0x4571fcu: goto label_4571fc;
        case 0x457200u: goto label_457200;
        case 0x457204u: goto label_457204;
        case 0x457208u: goto label_457208;
        case 0x45720cu: goto label_45720c;
        case 0x457210u: goto label_457210;
        case 0x457214u: goto label_457214;
        case 0x457218u: goto label_457218;
        case 0x45721cu: goto label_45721c;
        case 0x457220u: goto label_457220;
        case 0x457224u: goto label_457224;
        case 0x457228u: goto label_457228;
        case 0x45722cu: goto label_45722c;
        default: break;
    }

    ctx->pc = 0x4570f0u;

label_4570f0:
    // 0x4570f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4570f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_4570f4:
    // 0x4570f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4570f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_4570f8:
    // 0x4570f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4570f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_4570fc:
    // 0x4570fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4570fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_457100:
    // 0x457100: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x457100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_457104:
    // 0x457104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457108:
    // 0x457108: 0xc117a02  jal         func_45E808
label_45710c:
    if (ctx->pc == 0x45710Cu) {
        ctx->pc = 0x45710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457108u;
        // 0x45710c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457110u;
        goto label_457110;
    }
    ctx->pc = 0x457108u;
    SET_GPR_U32(ctx, 31, 0x457110u);
    ctx->pc = 0x45710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457108u;
    // 0x45710c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x457108u, 0x457110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457110u;
label_457110:
    // 0x457110: 0xc117188  jal         func_45C620
label_457114:
    if (ctx->pc == 0x457114u) {
        ctx->pc = 0x457114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457110u;
        // 0x457114: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457118u;
        goto label_457118;
    }
    ctx->pc = 0x457110u;
    SET_GPR_U32(ctx, 31, 0x457118u);
    ctx->pc = 0x457114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457110u;
    // 0x457114: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x457110u, 0x457118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457118u;
label_457118:
    // 0x457118: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x457118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45711c:
    // 0x45711c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x45711cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_457120:
    // 0x457120: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x457120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457124:
    // 0x457124: 0xc115ce6  jal         func_457398
label_457128:
    if (ctx->pc == 0x457128u) {
        ctx->pc = 0x457128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457124u;
        // 0x457128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45712Cu;
        goto label_45712c;
    }
    ctx->pc = 0x457124u;
    SET_GPR_U32(ctx, 31, 0x45712Cu);
    ctx->pc = 0x457128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457124u;
    // 0x457128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x457124u, 0x45712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45712Cu;
label_45712c:
    // 0x45712c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45712cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_457130:
    // 0x457130: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x457130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_457134:
    // 0x457134: 0xc115802  jal         func_456008
label_457138:
    if (ctx->pc == 0x457138u) {
        ctx->pc = 0x457138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457134u;
        // 0x457138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45713Cu;
        goto label_45713c;
    }
    ctx->pc = 0x457134u;
    SET_GPR_U32(ctx, 31, 0x45713Cu);
    ctx->pc = 0x457138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457134u;
    // 0x457138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456008u, 0x457134u, 0x45713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45713Cu;
label_45713c:
    // 0x45713c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45713cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_457140:
    // 0x457140: 0xc117a4c  jal         func_45E930
label_457144:
    if (ctx->pc == 0x457144u) {
        ctx->pc = 0x457144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457140u;
        // 0x457144: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457148u;
        goto label_457148;
    }
    ctx->pc = 0x457140u;
    SET_GPR_U32(ctx, 31, 0x457148u);
    ctx->pc = 0x457144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457140u;
    // 0x457144: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x457140u, 0x457148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457148u;
label_457148:
    // 0x457148: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x457148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45714c:
    // 0x45714c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x45714cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_457150:
    // 0x457150: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x457150u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_457154:
    // 0x457154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x457154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457158:
    // 0x457158: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x457158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45715c:
    // 0x45715c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x45715cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_457160:
    // 0x457160: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x457160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_457164:
    // 0x457164: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x457164u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_457168:
    // 0x457168: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x457168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45716c:
    // 0x45716c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45716cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_457170:
    // 0x457170: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x457170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_457174:
    // 0x457174: 0x40f809  jalr        $v0
label_457178:
    if (ctx->pc == 0x457178u) {
        ctx->pc = 0x457178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457174u;
        // 0x457178: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45717Cu;
        goto label_45717c;
    }
    ctx->pc = 0x457174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45717Cu);
        ctx->pc = 0x457178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457174u;
        // 0x457178: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457174u, 0x45717Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45717Cu;
label_45717c:
    // 0x45717c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45717cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_457180:
    // 0x457180: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x457180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457184:
    // 0x457184: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x457184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457188:
    // 0x457188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45718c:
    // 0x45718c: 0x3e00008  jr          $ra
label_457190:
    if (ctx->pc == 0x457190u) {
        ctx->pc = 0x457190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45718Cu;
        // 0x457190: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457194u;
        goto label_457194;
    }
    ctx->pc = 0x45718Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45718Cu;
        // 0x457190: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45718Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457194u;
label_457194:
    // 0x457194: 0x0  nop
    ctx->pc = 0x457194u;
    // NOP
label_457198:
    // 0x457198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x457198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45719c:
    // 0x45719c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45719cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4571a0:
    // 0x4571a0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4571a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4571a4:
    // 0x4571a4: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x4571a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_4571a8:
    // 0x4571a8: 0x8c6500b0  lw          $a1, 0xB0($v1)
    ctx->pc = 0x4571a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 176)));
label_4571ac:
    // 0x4571ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4571acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4571b0:
    // 0x4571b0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x4571b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_4571b4:
    // 0x4571b4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x4571b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_4571b8:
    // 0x4571b8: 0x60f809  jalr        $v1
label_4571bc:
    if (ctx->pc == 0x4571BCu) {
        ctx->pc = 0x4571BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571B8u;
        // 0x4571bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4571C0u;
        goto label_4571c0;
    }
    ctx->pc = 0x4571B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4571C0u);
        ctx->pc = 0x4571BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571B8u;
        // 0x4571bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4571B8u, 0x4571C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4571C0u;
label_4571c0:
    // 0x4571c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4571c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4571c4:
    // 0x4571c4: 0x3e00008  jr          $ra
label_4571c8:
    if (ctx->pc == 0x4571C8u) {
        ctx->pc = 0x4571C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571C4u;
        // 0x4571c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4571CCu;
        goto label_4571cc;
    }
    ctx->pc = 0x4571C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4571C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571C4u;
        // 0x4571c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4571C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4571CCu;
label_4571cc:
    // 0x4571cc: 0x0  nop
    ctx->pc = 0x4571ccu;
    // NOP
label_4571d0:
    // 0x4571d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4571d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4571d4:
    // 0x4571d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4571d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4571d8:
    // 0x4571d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4571d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4571dc:
    // 0x4571dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4571dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4571e0:
    // 0x4571e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4571e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4571e4:
    // 0x4571e4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4571e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4571e8:
    // 0x4571e8: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x4571e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
label_4571ec:
    // 0x4571ec: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x4571ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_4571f0:
    // 0x4571f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4571f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4571f4:
    // 0x4571f4: 0xc117104  jal         func_45C410
label_4571f8:
    if (ctx->pc == 0x4571F8u) {
        ctx->pc = 0x4571F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571F4u;
        // 0x4571f8: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4571FCu;
        goto label_4571fc;
    }
    ctx->pc = 0x4571F4u;
    SET_GPR_U32(ctx, 31, 0x4571FCu);
    ctx->pc = 0x4571F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4571F4u;
    // 0x4571f8: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4571F4u, 0x4571FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4571FCu;
label_4571fc:
    // 0x4571fc: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_457200:
    if (ctx->pc == 0x457200u) {
        ctx->pc = 0x457200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571FCu;
        // 0x457200: 0x26040041  addiu       $a0, $s0, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457204u;
        goto label_457204;
    }
    ctx->pc = 0x4571FCu;
    {
        const bool branch_taken_0x4571fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x457200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571FCu;
        // 0x457200: 0x26040041  addiu       $a0, $s0, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4571fc) {
            ctx->pc = 0x457218u;
            goto label_457218;
        }
    }
    ctx->pc = 0x457204u;
label_457204:
    // 0x457204: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x457204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_457208:
    // 0x457208: 0xc117104  jal         func_45C410
label_45720c:
    if (ctx->pc == 0x45720Cu) {
        ctx->pc = 0x45720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457208u;
        // 0x45720c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457210u;
        goto label_457210;
    }
    ctx->pc = 0x457208u;
    SET_GPR_U32(ctx, 31, 0x457210u);
    ctx->pc = 0x45720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457208u;
    // 0x45720c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x457208u, 0x457210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457210u;
label_457210:
    // 0x457210: 0x10000003  b           . + 4 + (0x3 << 2)
label_457214:
    if (ctx->pc == 0x457214u) {
        ctx->pc = 0x457214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457210u;
        // 0x457214: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457218u;
        goto label_457218;
    }
    ctx->pc = 0x457210u;
    {
        const bool branch_taken_0x457210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x457214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457210u;
        // 0x457214: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457210) {
            ctx->pc = 0x457220u;
            goto label_457220;
        }
    }
    ctx->pc = 0x457218u;
label_457218:
    // 0x457218: 0xa2000041  sb          $zero, 0x41($s0)
    ctx->pc = 0x457218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 0));
label_45721c:
    // 0x45721c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45721cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457220:
    // 0x457220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x457220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457224:
    // 0x457224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457228:
    // 0x457228: 0x3e00008  jr          $ra
label_45722c:
    if (ctx->pc == 0x45722Cu) {
        ctx->pc = 0x45722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457228u;
        // 0x45722c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457230u;
        goto label_fallthrough_0x457228;
    }
    ctx->pc = 0x457228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457228u;
        // 0x45722c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457228:
    ctx->pc = 0x457230u;
}
