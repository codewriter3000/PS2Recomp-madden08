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

// Function: FUN_003660d0
// Address: 0x3660d0 - 0x3661ec
void FUN_003660d0_0x3660d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003660d0_0x3660d0");
#endif

    switch (ctx->pc) {
        case 0x3660d0u: goto label_3660d0;
        case 0x3660d4u: goto label_3660d4;
        case 0x3660d8u: goto label_3660d8;
        case 0x3660dcu: goto label_3660dc;
        case 0x3660e0u: goto label_3660e0;
        case 0x3660e4u: goto label_3660e4;
        case 0x3660e8u: goto label_3660e8;
        case 0x3660ecu: goto label_3660ec;
        case 0x3660f0u: goto label_3660f0;
        case 0x3660f4u: goto label_3660f4;
        case 0x3660f8u: goto label_3660f8;
        case 0x3660fcu: goto label_3660fc;
        case 0x366100u: goto label_366100;
        case 0x366104u: goto label_366104;
        case 0x366108u: goto label_366108;
        case 0x36610cu: goto label_36610c;
        case 0x366110u: goto label_366110;
        case 0x366114u: goto label_366114;
        case 0x366118u: goto label_366118;
        case 0x36611cu: goto label_36611c;
        case 0x366120u: goto label_366120;
        case 0x366124u: goto label_366124;
        case 0x366128u: goto label_366128;
        case 0x36612cu: goto label_36612c;
        case 0x366130u: goto label_366130;
        case 0x366134u: goto label_366134;
        case 0x366138u: goto label_366138;
        case 0x36613cu: goto label_36613c;
        case 0x366140u: goto label_366140;
        case 0x366144u: goto label_366144;
        case 0x366148u: goto label_366148;
        case 0x36614cu: goto label_36614c;
        case 0x366150u: goto label_366150;
        case 0x366154u: goto label_366154;
        case 0x366158u: goto label_366158;
        case 0x36615cu: goto label_36615c;
        case 0x366160u: goto label_366160;
        case 0x366164u: goto label_366164;
        case 0x366168u: goto label_366168;
        case 0x36616cu: goto label_36616c;
        case 0x366170u: goto label_366170;
        case 0x366174u: goto label_366174;
        case 0x366178u: goto label_366178;
        case 0x36617cu: goto label_36617c;
        case 0x366180u: goto label_366180;
        case 0x366184u: goto label_366184;
        case 0x366188u: goto label_366188;
        case 0x36618cu: goto label_36618c;
        case 0x366190u: goto label_366190;
        case 0x366194u: goto label_366194;
        case 0x366198u: goto label_366198;
        case 0x36619cu: goto label_36619c;
        case 0x3661a0u: goto label_3661a0;
        case 0x3661a4u: goto label_3661a4;
        case 0x3661a8u: goto label_3661a8;
        case 0x3661acu: goto label_3661ac;
        case 0x3661b0u: goto label_3661b0;
        case 0x3661b4u: goto label_3661b4;
        case 0x3661b8u: goto label_3661b8;
        case 0x3661bcu: goto label_3661bc;
        case 0x3661c0u: goto label_3661c0;
        case 0x3661c4u: goto label_3661c4;
        case 0x3661c8u: goto label_3661c8;
        case 0x3661ccu: goto label_3661cc;
        case 0x3661d0u: goto label_3661d0;
        case 0x3661d4u: goto label_3661d4;
        case 0x3661d8u: goto label_3661d8;
        case 0x3661dcu: goto label_3661dc;
        case 0x3661e0u: goto label_3661e0;
        case 0x3661e4u: goto label_3661e4;
        case 0x3661e8u: goto label_3661e8;
        default: break;
    }

    ctx->pc = 0x3660d0u;

label_3660d0:
    // 0x3660d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3660d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3660d4:
    // 0x3660d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3660d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3660d8:
    // 0x3660d8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3660d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3660dc:
    // 0x3660dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3660dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3660e0:
    // 0x3660e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3660e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3660e4:
    // 0x3660e4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3660e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3660e8:
    // 0x3660e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3660e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3660ec:
    // 0x3660ec: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3660ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3660f0:
    // 0x3660f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3660f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3660f4:
    // 0x3660f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3660f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3660f8:
    // 0x3660f8: 0xc0d988a  jal         func_366228
label_3660fc:
    if (ctx->pc == 0x3660FCu) {
        ctx->pc = 0x3660FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3660F8u;
        // 0x3660fc: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366100u;
        goto label_366100;
    }
    ctx->pc = 0x3660F8u;
    SET_GPR_U32(ctx, 31, 0x366100u);
    ctx->pc = 0x3660FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3660F8u;
    // 0x3660fc: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366228u, 0x3660F8u, 0x366100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366100u;
label_366100:
    // 0x366100: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x366100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_366104:
    // 0x366104: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
label_366108:
    if (ctx->pc == 0x366108u) {
        ctx->pc = 0x366108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366104u;
        // 0x366108: 0x241000d8  addiu       $s0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36610Cu;
        goto label_36610c;
    }
    ctx->pc = 0x366104u;
    {
        const bool branch_taken_0x366104 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x366108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366104u;
        // 0x366108: 0x241000d8  addiu       $s0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366104) {
            ctx->pc = 0x366150u;
            goto label_366150;
        }
    }
    ctx->pc = 0x36610Cu;
label_36610c:
    // 0x36610c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x36610cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_366110:
    // 0x366110: 0x2701018  mult        $v0, $s3, $s0
    ctx->pc = 0x366110u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_366114:
    // 0x366114: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x366114u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_366118:
    // 0x366118: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x366118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36611c:
    // 0x36611c: 0x26310500  addiu       $s1, $s1, 0x500
    ctx->pc = 0x36611cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1280));
label_366120:
    // 0x366120: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x366120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_366124:
    // 0x366124: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x366124u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_366128:
    // 0x366128: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x366128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36612c:
    // 0x36612c: 0x40f809  jalr        $v0
label_366130:
    if (ctx->pc == 0x366130u) {
        ctx->pc = 0x366130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36612Cu;
        // 0x366130: 0x26100238  addiu       $s0, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366134u;
        goto label_366134;
    }
    ctx->pc = 0x36612Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366134u);
        ctx->pc = 0x366130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36612Cu;
        // 0x366130: 0x26100238  addiu       $s0, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36612Cu, 0x366134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366134u;
label_366134:
    // 0x366134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366138:
    // 0x366138: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x366138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36613c:
    // 0x36613c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36613cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366140:
    // 0x366140: 0xc1170f4  jal         func_45C3D0
label_366144:
    if (ctx->pc == 0x366144u) {
        ctx->pc = 0x366144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366140u;
        // 0x366144: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366148u;
        goto label_366148;
    }
    ctx->pc = 0x366140u;
    SET_GPR_U32(ctx, 31, 0x366148u);
    ctx->pc = 0x366144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366140u;
    // 0x366144: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x366140u, 0x366148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366148u;
label_366148:
    // 0x366148: 0x1000000f  b           . + 4 + (0xF << 2)
label_36614c:
    if (ctx->pc == 0x36614Cu) {
        ctx->pc = 0x36614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366148u;
        // 0x36614c: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366150u;
        goto label_366150;
    }
    ctx->pc = 0x366148u;
    {
        const bool branch_taken_0x366148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366148u;
        // 0x36614c: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366148) {
            ctx->pc = 0x366188u;
            goto label_366188;
        }
    }
    ctx->pc = 0x366150u;
label_366150:
    // 0x366150: 0xc117224  jal         func_45C890
label_366154:
    if (ctx->pc == 0x366154u) {
        ctx->pc = 0x366158u;
        goto label_366158;
    }
    ctx->pc = 0x366150u;
    SET_GPR_U32(ctx, 31, 0x366158u);
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x366150u, 0x366158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366158u;
label_366158:
    // 0x366158: 0x240600d8  addiu       $a2, $zero, 0xD8
    ctx->pc = 0x366158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_36615c:
    // 0x36615c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x36615cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_366160:
    // 0x366160: 0x2661818  mult        $v1, $s3, $a2
    ctx->pc = 0x366160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_366164:
    // 0x366164: 0x8f852e70  lw          $a1, 0x2E70($gp)
    ctx->pc = 0x366164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11888)));
label_366168:
    // 0x366168: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x366168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_36616c:
    // 0x36616c: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x36616cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_366170:
    // 0x366170: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x366170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_366174:
    // 0x366174: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x366174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_366178:
    // 0x366178: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x366178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_36617c:
    // 0x36617c: 0x60f809  jalr        $v1
label_366180:
    if (ctx->pc == 0x366180u) {
        ctx->pc = 0x366180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36617Cu;
        // 0x366180: 0x24c60238  addiu       $a2, $a2, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366184u;
        goto label_366184;
    }
    ctx->pc = 0x36617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366184u);
        ctx->pc = 0x366180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36617Cu;
        // 0x366180: 0x24c60238  addiu       $a2, $a2, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 568));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36617Cu, 0x366184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366184u;
label_366184:
    // 0x366184: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x366184u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_366188:
    // 0x366188: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x366188u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_36618c:
    // 0x36618c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_366190:
    if (ctx->pc == 0x366190u) {
        ctx->pc = 0x366190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36618Cu;
        // 0x366190: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366194u;
        goto label_366194;
    }
    ctx->pc = 0x36618Cu;
    {
        const bool branch_taken_0x36618c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x366190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36618Cu;
        // 0x366190: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36618c) {
            ctx->pc = 0x3661CCu;
            goto label_3661cc;
        }
    }
    ctx->pc = 0x366194u;
label_366194:
    // 0x366194: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x366194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366198:
    // 0x366198: 0xc117016  jal         func_45C058
label_36619c:
    if (ctx->pc == 0x36619Cu) {
        ctx->pc = 0x36619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366198u;
        // 0x36619c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3661A0u;
        goto label_3661a0;
    }
    ctx->pc = 0x366198u;
    SET_GPR_U32(ctx, 31, 0x3661A0u);
    ctx->pc = 0x36619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366198u;
    // 0x36619c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x366198u, 0x3661A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3661A0u;
label_3661a0:
    // 0x3661a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3661a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3661a4:
    // 0x3661a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3661a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3661a8:
    // 0x3661a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3661a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3661ac:
    // 0x3661ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3661acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3661b0:
    // 0x3661b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3661b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3661b4:
    // 0x3661b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3661b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3661b8:
    // 0x3661b8: 0x60f809  jalr        $v1
label_3661bc:
    if (ctx->pc == 0x3661BCu) {
        ctx->pc = 0x3661BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661B8u;
        // 0x3661bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3661C0u;
        goto label_3661c0;
    }
    ctx->pc = 0x3661B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3661C0u);
        ctx->pc = 0x3661BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661B8u;
        // 0x3661bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3661B8u, 0x3661C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3661C0u;
label_3661c0:
    // 0x3661c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3661c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3661c4:
    // 0x3661c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_3661c8:
    if (ctx->pc == 0x3661C8u) {
        ctx->pc = 0x3661C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661C4u;
        // 0x3661c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3661CCu;
        goto label_3661cc;
    }
    ctx->pc = 0x3661C4u;
    {
        const bool branch_taken_0x3661c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3661C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661C4u;
        // 0x3661c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3661c4) {
            ctx->pc = 0x366198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_366198;
        }
    }
    ctx->pc = 0x3661CCu;
label_3661cc:
    // 0x3661cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3661ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3661d0:
    // 0x3661d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3661d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3661d4:
    // 0x3661d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3661d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3661d8:
    // 0x3661d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3661d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3661dc:
    // 0x3661dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3661dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3661e0:
    // 0x3661e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3661e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3661e4:
    // 0x3661e4: 0x3e00008  jr          $ra
label_3661e8:
    if (ctx->pc == 0x3661E8u) {
        ctx->pc = 0x3661E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661E4u;
        // 0x3661e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3661ECu;
        goto label_fallthrough_0x3661e4;
    }
    ctx->pc = 0x3661E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3661E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661E4u;
        // 0x3661e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3661E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3661e4:
    ctx->pc = 0x3661ECu;
}
