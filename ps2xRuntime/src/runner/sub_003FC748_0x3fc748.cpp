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

// Function: sub_003FC748
// Address: 0x3fc748 - 0x3fc8d8
void sub_003FC748_0x3fc748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC748_0x3fc748");
#endif

    switch (ctx->pc) {
        case 0x3fc78cu: goto label_3fc78c;
        case 0x3fc7e4u: goto label_3fc7e4;
        case 0x3fc814u: goto label_3fc814;
        case 0x3fc834u: goto label_3fc834;
        case 0x3fc8a4u: goto label_3fc8a4;
        default: break;
    }

    ctx->pc = 0x3fc748u;

    // 0x3fc748: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3fc748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3fc74c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fc74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc750: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3fc750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3fc754: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3fc754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3fc758: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fc758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc75c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3fc75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3fc760: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x3fc760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3fc764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc768: 0x8e234e68  lw          $v1, 0x4E68($s1)
    ctx->pc = 0x3fc768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20072)));
    // 0x3fc76c: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3FC76Cu;
    {
        const bool branch_taken_0x3fc76c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fc76c) {
            ctx->pc = 0x3FC770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC76Cu;
            // 0x3fc770: 0x8e234e64  lw          $v1, 0x4E64($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20068)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC7BCu;
            goto label_3fc7bc;
        }
    }
    ctx->pc = 0x3FC774u;
    // 0x3fc774: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3fc774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3fc778: 0x3c05626f  lui         $a1, 0x626F
    ctx->pc = 0x3fc778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25199 << 16));
    // 0x3fc77c: 0x34a56479  ori         $a1, $a1, 0x6479
    ctx->pc = 0x3fc77cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25721);
    // 0x3fc780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fc780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc784: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FC784u;
    SET_GPR_U32(ctx, 31, 0x3FC78Cu);
    ctx->pc = 0x3FC788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC784u;
    // 0x3fc788: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FC784u, 0x3FC78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC78Cu;
label_3fc78c:
    // 0x3fc78c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fc78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc790: 0x2a027001  slti        $v0, $s0, 0x7001
    ctx->pc = 0x3fc790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28673) ? 1 : 0);
    // 0x3fc794: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC794u;
    {
        const bool branch_taken_0x3fc794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FC798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC794u;
        // 0x3fc798: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc794) {
            ctx->pc = 0x3FC7A8u;
            goto label_3fc7a8;
        }
    }
    ctx->pc = 0x3FC79Cu;
    // 0x3fc79c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fc79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fc7a0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x3FC7A0u;
    {
        const bool branch_taken_0x3fc7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC7A0u;
        // 0x3fc7a4: 0xae234e78  sw          $v1, 0x4E78($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20088), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc7a0) {
            ctx->pc = 0x3FC8BCu;
            goto label_3fc8bc;
        }
    }
    ctx->pc = 0x3FC7A8u;
label_3fc7a8:
    // 0x3fc7a8: 0x5e000001  bgtzl       $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3FC7A8u;
    {
        const bool branch_taken_0x3fc7a8 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x3fc7a8) {
            ctx->pc = 0x3FC7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC7A8u;
            // 0x3fc7ac: 0xae304e68  sw          $s0, 0x4E68($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 20072), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC7B0u;
            goto label_3fc7b0;
        }
    }
    ctx->pc = 0x3FC7B0u;
label_3fc7b0:
    // 0x3fc7b0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fc7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc7b4: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x3fc7b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3fc7b8: 0x8e234e64  lw          $v1, 0x4E64($s1)
    ctx->pc = 0x3fc7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20068)));
label_3fc7bc:
    // 0x3fc7bc: 0x8e274e68  lw          $a3, 0x4E68($s1)
    ctx->pc = 0x3fc7bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20072)));
    // 0x3fc7c0: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x3fc7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3fc7c4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3FC7C4u;
    {
        const bool branch_taken_0x3fc7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC7C4u;
        // 0x3fc7c8: 0x3405cec0  ori         $a1, $zero, 0xCEC0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52928);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc7c4) {
            ctx->pc = 0x3FC7FCu;
            goto label_3fc7fc;
        }
    }
    ctx->pc = 0x3FC7CCu;
    // 0x3fc7cc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3fc7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3fc7d0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x3fc7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3fc7d4: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x3fc7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x3fc7d8: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x3fc7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x3fc7dc: 0xc0fe402  jal         func_3F9008
    ctx->pc = 0x3FC7DCu;
    SET_GPR_U32(ctx, 31, 0x3FC7E4u);
    ctx->pc = 0x3FC7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC7DCu;
    // 0x3fc7e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9008u, 0x3FC7DCu, 0x3FC7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC7E4u;
label_3fc7e4:
    // 0x3fc7e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fc7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc7e8: 0x5a000005  blezl       $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FC7E8u;
    {
        const bool branch_taken_0x3fc7e8 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x3fc7e8) {
            ctx->pc = 0x3FC7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC7E8u;
            // 0x3fc7ec: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC800u;
            goto label_3fc800;
        }
    }
    ctx->pc = 0x3FC7F0u;
    // 0x3fc7f0: 0x8e224e64  lw          $v0, 0x4E64($s1)
    ctx->pc = 0x3fc7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20068)));
    // 0x3fc7f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x3fc7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3fc7f8: 0xae224e64  sw          $v0, 0x4E64($s1)
    ctx->pc = 0x3fc7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20068), GPR_U32(ctx, 2));
label_3fc7fc:
    // 0x3fc7fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3fc7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3fc800:
    // 0x3fc800: 0x3c05646f  lui         $a1, 0x646F
    ctx->pc = 0x3fc800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25711 << 16));
    // 0x3fc804: 0x34a56e65  ori         $a1, $a1, 0x6E65
    ctx->pc = 0x3fc804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28261);
    // 0x3fc808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fc808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc80c: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FC80Cu;
    SET_GPR_U32(ctx, 31, 0x3FC814u);
    ctx->pc = 0x3FC810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC80Cu;
    // 0x3fc810: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FC80Cu, 0x3FC814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC814u;
label_3fc814:
    // 0x3fc814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fc814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc818: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3FC818u;
    {
        const bool branch_taken_0x3fc818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC818u;
        // 0x3fc81c: 0x3c05636f  lui         $a1, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc818) {
            ctx->pc = 0x3FC8B8u;
            goto label_3fc8b8;
        }
    }
    ctx->pc = 0x3FC820u;
    // 0x3fc820: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3fc820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3fc824: 0x34a56465  ori         $a1, $a1, 0x6465
    ctx->pc = 0x3fc824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25701);
    // 0x3fc828: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fc828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc82c: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FC82Cu;
    SET_GPR_U32(ctx, 31, 0x3FC834u);
    ctx->pc = 0x3FC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC82Cu;
    // 0x3fc830: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FC82Cu, 0x3FC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC834u;
label_3fc834:
    // 0x3fc834: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x3fc834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3fc838: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x3fc838u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3fc83c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3FC83Cu;
    {
        const bool branch_taken_0x3fc83c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fc83c) {
            ctx->pc = 0x3FC840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC83Cu;
            // 0x3fc840: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC844u;
            goto label_3fc844;
        }
    }
    ctx->pc = 0x3FC844u;
label_3fc844:
    // 0x3fc844: 0x1012  mflo        $v0
    ctx->pc = 0x3fc844u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3fc848: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC848u;
    {
        const bool branch_taken_0x3fc848 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3FC84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC848u;
        // 0x3fc84c: 0x431818  mult        $v1, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc848) {
            ctx->pc = 0x3FC85Cu;
            goto label_3fc85c;
        }
    }
    ctx->pc = 0x3FC850u;
    // 0x3fc850: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x3fc850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x3fc854: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FC854u;
    {
        const bool branch_taken_0x3fc854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FC858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC854u;
        // 0x3fc858: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc854) {
            ctx->pc = 0x3FC874u;
            goto label_3fc874;
        }
    }
    ctx->pc = 0x3FC85Cu;
label_3fc85c:
    // 0x3fc85c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x3fc85cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc860: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3fc860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fc864: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x3fc864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x3fc868: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fc868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fc86c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3FC86Cu;
    {
        const bool branch_taken_0x3fc86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC86Cu;
        // 0x3fc870: 0xac644e78  sw          $a0, 0x4E78($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20088), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc86c) {
            ctx->pc = 0x3FC8BCu;
            goto label_3fc8bc;
        }
    }
    ctx->pc = 0x3FC874u;
label_3fc874:
    // 0x3fc874: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3fc874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3fc878: 0x8c444e68  lw          $a0, 0x4E68($v0)
    ctx->pc = 0x3fc878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20072)));
    // 0x3fc87c: 0x5880000f  blezl       $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x3FC87Cu;
    {
        const bool branch_taken_0x3fc87c = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x3fc87c) {
            ctx->pc = 0x3FC880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC87Cu;
            // 0x3fc880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC8BCu;
            goto label_3fc8bc;
        }
    }
    ctx->pc = 0x3FC884u;
    // 0x3fc884: 0x8c434e64  lw          $v1, 0x4E64($v0)
    ctx->pc = 0x3fc884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20068)));
    // 0x3fc888: 0x5464000c  bnel        $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x3FC888u;
    {
        const bool branch_taken_0x3fc888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x3fc888) {
            ctx->pc = 0x3FC88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC888u;
            // 0x3fc88c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC8BCu;
            goto label_3fc8bc;
        }
    }
    ctx->pc = 0x3FC890u;
    // 0x3fc890: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3fc890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3fc894: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc898: 0xa0404ec0  sb          $zero, 0x4EC0($v0)
    ctx->pc = 0x3fc898u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20160), (uint8_t)GPR_U32(ctx, 0));
    // 0x3fc89c: 0xc0ff1b0  jal         func_3FC6C0
    ctx->pc = 0x3FC89Cu;
    SET_GPR_U32(ctx, 31, 0x3FC8A4u);
    ctx->pc = 0x3FC8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC89Cu;
    // 0x3fc8a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC6C0u, 0x3FC89Cu, 0x3FC8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC8A4u;
label_3fc8a4:
    // 0x3fc8a4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x3fc8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3fc8a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3fc8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fc8ac: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x3fc8acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x3fc8b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FC8B0u;
    {
        const bool branch_taken_0x3fc8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC8B0u;
        // 0x3fc8b4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc8b0) {
            ctx->pc = 0x3FC8BCu;
            goto label_3fc8bc;
        }
    }
    ctx->pc = 0x3FC8B8u;
label_3fc8b8:
    // 0x3fc8b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fc8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fc8bc:
    // 0x3fc8bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fc8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fc8c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3fc8c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fc8c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3fc8c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fc8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC8CCu;
        // 0x3fc8d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC8D4u;
    // 0x3fc8d4: 0x0  nop
    ctx->pc = 0x3fc8d4u;
    // NOP
}
