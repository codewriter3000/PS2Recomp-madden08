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

// Function: sub_00221050
// Address: 0x221050 - 0x2212b8
void sub_00221050_0x221050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221050_0x221050");
#endif

    switch (ctx->pc) {
        case 0x2210c0u: goto label_2210c0;
        case 0x2210e0u: goto label_2210e0;
        case 0x2210e8u: goto label_2210e8;
        case 0x221100u: goto label_221100;
        case 0x22110cu: goto label_22110c;
        case 0x221118u: goto label_221118;
        case 0x221140u: goto label_221140;
        case 0x221170u: goto label_221170;
        case 0x221188u: goto label_221188;
        case 0x221194u: goto label_221194;
        case 0x2211d4u: goto label_2211d4;
        case 0x2211f8u: goto label_2211f8;
        case 0x221254u: goto label_221254;
        case 0x22126cu: goto label_22126c;
        default: break;
    }

    ctx->pc = 0x221050u;

    // 0x221050: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x221050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x221054: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x221054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x221058: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x221058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x22105c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x22105cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x221060: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x221060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x221064: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x221064u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221068: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x221068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x22106c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22106cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221070: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x221070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x221074: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x221074u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221078: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x221078u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22107c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22107cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221080: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x221080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x221084: 0x24a521e0  addiu       $a1, $a1, 0x21E0
    ctx->pc = 0x221084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8672));
    // 0x221088: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x221088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x22108c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22108cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221090: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x221090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x221094: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x221094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221098: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x221098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x22109c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x22109cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2210a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2210a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2210a4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2210a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2210a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2210a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2210ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2210acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2210b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2210b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2210b4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2210b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2210b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2210B8u;
    SET_GPR_U32(ctx, 31, 0x2210C0u);
    ctx->pc = 0x2210BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2210B8u;
    // 0x2210bc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2210B8u, 0x2210C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2210C0u;
label_2210c0:
    // 0x2210c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2210c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2210c4: 0x1600006b  bnez        $s0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2210C4u;
    {
        const bool branch_taken_0x2210c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2210C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2210C4u;
        // 0x2210c8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2210c4) {
            ctx->pc = 0x221274u;
            goto label_221274;
        }
    }
    ctx->pc = 0x2210CCu;
    // 0x2210cc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2210ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2210d0: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x2210d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2210d4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2210D4u;
    {
        const bool branch_taken_0x2210d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2210D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2210D4u;
        // 0x2210d8: 0x3c150014  lui         $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2210d4) {
            ctx->pc = 0x2211D8u;
            goto label_2211d8;
        }
    }
    ctx->pc = 0x2210DCu;
    // 0x2210dc: 0x0  nop
    ctx->pc = 0x2210dcu;
    // NOP
label_2210e0:
    // 0x2210e0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x2210E0u;
    SET_GPR_U32(ctx, 31, 0x2210E8u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x2210E0u, 0x2210E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2210E8u;
label_2210e8:
    // 0x2210e8: 0x9383d982  lbu         $v1, -0x267E($gp)
    ctx->pc = 0x2210e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957442)));
    // 0x2210ec: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2210ECu;
    {
        const bool branch_taken_0x2210ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2210F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2210ECu;
        // 0x2210f0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2210ec) {
            ctx->pc = 0x221110u;
            goto label_221110;
        }
    }
    ctx->pc = 0x2210F4u;
    // 0x2210f4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2210f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2210f8: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x2210F8u;
    SET_GPR_U32(ctx, 31, 0x221100u);
    ctx->pc = 0x2210FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2210F8u;
    // 0x2210fc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x2210F8u, 0x221100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221100u;
label_221100:
    // 0x221100: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x221100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x221104: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x221104u;
    SET_GPR_U32(ctx, 31, 0x22110Cu);
    ctx->pc = 0x221108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221104u;
    // 0x221108: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x221104u, 0x22110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22110Cu;
label_22110c:
    // 0x22110c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x22110cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_221110:
    // 0x221110: 0xc088536  jal         func_2214D8
    ctx->pc = 0x221110u;
    SET_GPR_U32(ctx, 31, 0x221118u);
    ctx->pc = 0x221114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221110u;
    // 0x221114: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2214D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2214D8u, 0x221110u, 0x221118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221118u;
label_221118:
    // 0x221118: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x221118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22111c: 0x14740009  bne         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x22111Cu;
    {
        const bool branch_taken_0x22111c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x221120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22111Cu;
        // 0x221120: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22111c) {
            ctx->pc = 0x221144u;
            goto label_221144;
        }
    }
    ctx->pc = 0x221124u;
    // 0x221124: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x221124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221128: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x221128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22112c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x22112cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x221130: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x221130u;
    {
        const bool branch_taken_0x221130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221130u;
        // 0x221134: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221130) {
            ctx->pc = 0x221148u;
            goto label_221148;
        }
    }
    ctx->pc = 0x221138u;
    // 0x221138: 0xc088542  jal         func_221508
    ctx->pc = 0x221138u;
    SET_GPR_U32(ctx, 31, 0x221140u);
    ctx->pc = 0x221508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221508u, 0x221138u, 0x221140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221140u;
label_221140:
    // 0x221140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x221140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221144:
    // 0x221144: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x221144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_221148:
    // 0x221148: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x221148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22114c: 0x8f83d978  lw          $v1, -0x2688($gp)
    ctx->pc = 0x22114cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957432)));
    // 0x221150: 0x250200b  movn        $a0, $s2, $s0
    ctx->pc = 0x221150u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
    // 0x221154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x221154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x221158: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x221158u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x22115c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x22115Cu;
    {
        const bool branch_taken_0x22115c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22115c) {
            ctx->pc = 0x221160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22115Cu;
            // 0x221160: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x221164u;
            goto label_221164;
        }
    }
    ctx->pc = 0x221164u;
label_221164:
    // 0x221164: 0x2810  mfhi        $a1
    ctx->pc = 0x221164u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x221168: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x221168u;
    SET_GPR_U32(ctx, 31, 0x221170u);
    ctx->pc = 0x22116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221168u;
    // 0x22116c: 0x85900a  movz        $s2, $a0, $a1 (Delay Slot)
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x221168u, 0x221170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221170u;
label_221170:
    // 0x221170: 0x9383d982  lbu         $v1, -0x267E($gp)
    ctx->pc = 0x221170u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957442)));
    // 0x221174: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x221174u;
    {
        const bool branch_taken_0x221174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x221178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221174u;
        // 0x221178: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221174) {
            ctx->pc = 0x221198u;
            goto label_221198;
        }
    }
    ctx->pc = 0x22117Cu;
    // 0x22117c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x22117cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x221180: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x221180u;
    SET_GPR_U32(ctx, 31, 0x221188u);
    ctx->pc = 0x221184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221180u;
    // 0x221184: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x221180u, 0x221188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221188u;
label_221188:
    // 0x221188: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x221188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x22118c: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x22118Cu;
    SET_GPR_U32(ctx, 31, 0x221194u);
    ctx->pc = 0x221190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22118Cu;
    // 0x221190: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x22118Cu, 0x221194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221194u;
label_221194:
    // 0x221194: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x221194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_221198:
    // 0x221198: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x221198u;
    {
        const bool branch_taken_0x221198 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x221198) {
            ctx->pc = 0x22119Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221198u;
            // 0x22119c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2211A0u;
            goto label_2211a0;
        }
    }
    ctx->pc = 0x2211A0u;
label_2211a0:
    // 0x2211a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2211a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2211a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2211a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2211a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2211a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2211ac: 0x26a52228  addiu       $a1, $s5, 0x2228
    ctx->pc = 0x2211acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 8744));
    // 0x2211b0: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x2211b0u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2211b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2211b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2211b8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2211b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2211bc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2211bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2211c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2211c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2211c4: 0x4810  mfhi        $t1
    ctx->pc = 0x2211c4u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x2211c8: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x2211c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2211cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2211CCu;
    SET_GPR_U32(ctx, 31, 0x2211D4u);
    ctx->pc = 0x2211D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2211CCu;
    // 0x2211d0: 0xafa90004  sw          $t1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2211CCu, 0x2211D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2211D4u;
label_2211d4:
    // 0x2211d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2211d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2211d8:
    // 0x2211d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2211d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2211dc: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x2211dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2211e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2211E0u;
    {
        const bool branch_taken_0x2211e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2211e0) {
            ctx->pc = 0x221200u;
            goto label_221200;
        }
    }
    ctx->pc = 0x2211E8u;
    // 0x2211e8: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2211E8u;
    {
        const bool branch_taken_0x2211e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2211ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2211E8u;
        // 0x2211ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2211e8) {
            ctx->pc = 0x221274u;
            goto label_221274;
        }
    }
    ctx->pc = 0x2211F0u;
    // 0x2211f0: 0xc087ffc  jal         func_21FFF0
    ctx->pc = 0x2211F0u;
    SET_GPR_U32(ctx, 31, 0x2211F8u);
    ctx->pc = 0x21FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFF0u, 0x2211F0u, 0x2211F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2211F8u;
label_2211f8:
    // 0x2211f8: 0x1040ffb9  beqz        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x2211F8u;
    {
        const bool branch_taken_0x2211f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2211f8) {
            ctx->pc = 0x2210E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2210e0;
        }
    }
    ctx->pc = 0x221200u;
label_221200:
    // 0x221200: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x221200u;
    {
        const bool branch_taken_0x221200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x221204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221200u;
        // 0x221204: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221200) {
            ctx->pc = 0x221274u;
            goto label_221274;
        }
    }
    ctx->pc = 0x221208u;
    // 0x221208: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x221208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22120c: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x22120cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x221210: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x221210u;
    {
        const bool branch_taken_0x221210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221210) {
            ctx->pc = 0x221214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221210u;
            // 0x221214: 0xafb60008  sw          $s6, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22121Cu;
            goto label_22121c;
        }
    }
    ctx->pc = 0x221218u;
    // 0x221218: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x221218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_22121c:
    // 0x22121c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22121cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221220: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221224: 0x8f82d978  lw          $v0, -0x2688($gp)
    ctx->pc = 0x221224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957432)));
    // 0x221228: 0x24a52268  addiu       $a1, $a1, 0x2268
    ctx->pc = 0x221228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8808));
    // 0x22122c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22122cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221230: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x221230u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x221234: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x221234u;
    {
        const bool branch_taken_0x221234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221234) {
            ctx->pc = 0x221238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221234u;
            // 0x221238: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22123Cu;
            goto label_22123c;
        }
    }
    ctx->pc = 0x22123Cu;
label_22123c:
    // 0x22123c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x22123cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x221240: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x221240u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x221244: 0x4810  mfhi        $t1
    ctx->pc = 0x221244u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x221248: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x221248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22124c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22124Cu;
    SET_GPR_U32(ctx, 31, 0x221254u);
    ctx->pc = 0x221250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22124Cu;
    // 0x221250: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22124Cu, 0x221254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221254u;
label_221254:
    // 0x221254: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x221254u;
    {
        const bool branch_taken_0x221254 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x221258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221254u;
        // 0x221258: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221254) {
            ctx->pc = 0x221270u;
            goto label_221270;
        }
    }
    ctx->pc = 0x22125Cu;
    // 0x22125c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22125Cu;
    {
        const bool branch_taken_0x22125c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x221260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22125Cu;
        // 0x221260: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22125c) {
            ctx->pc = 0x221274u;
            goto label_221274;
        }
    }
    ctx->pc = 0x221264u;
    // 0x221264: 0xc0885ae  jal         func_2216B8
    ctx->pc = 0x221264u;
    SET_GPR_U32(ctx, 31, 0x22126Cu);
    ctx->pc = 0x2216B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2216B8u, 0x221264u, 0x22126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22126Cu;
label_22126c:
    // 0x22126c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22126cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221270:
    // 0x221270: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x221270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_221274:
    // 0x221274: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x221274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221278: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x221278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22127c: 0xaee40000  sw          $a0, 0x0($s7)
    ctx->pc = 0x22127cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 4));
    // 0x221280: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x221280u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x221284: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x221284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x221288: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x221288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22128c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x22128cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x221290: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x221290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x221294: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x221294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x221298: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x221298u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22129c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x22129cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2212a0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2212a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2212a4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2212a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2212a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2212a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2212ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2212ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2212B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2212ACu;
        // 0x2212b0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2212ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2212B4u;
    // 0x2212b4: 0x0  nop
    ctx->pc = 0x2212b4u;
    // NOP
}
