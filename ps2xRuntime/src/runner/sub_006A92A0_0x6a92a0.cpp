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

// Function: sub_006A92A0
// Address: 0x6a92a0 - 0x6a93e8
void sub_006A92A0_0x6a92a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A92A0_0x6a92a0");
#endif

    switch (ctx->pc) {
        case 0x6a92dcu: goto label_6a92dc;
        case 0x6a9300u: goto label_6a9300;
        case 0x6a9330u: goto label_6a9330;
        case 0x6a934cu: goto label_6a934c;
        case 0x6a935cu: goto label_6a935c;
        case 0x6a936cu: goto label_6a936c;
        default: break;
    }

    ctx->pc = 0x6a92a0u;

    // 0x6a92a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6a92a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6a92a4: 0x8f82b588  lw          $v0, -0x4A78($gp)
    ctx->pc = 0x6a92a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948232)));
    // 0x6a92a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6a92a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6a92ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6a92acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6a92b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a92b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a92b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6a92b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6a92b8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6a92b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a92bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6a92bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6a92c0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6a92c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a92c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a92c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a92c8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6a92c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a92cc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6A92CCu;
    {
        const bool branch_taken_0x6a92cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A92D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A92CCu;
        // 0x6a92d0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a92cc) {
            ctx->pc = 0x6A9374u;
            goto label_6a9374;
        }
    }
    ctx->pc = 0x6A92D4u;
    // 0x6a92d4: 0xc1aa4fa  jal         func_6A93E8
    ctx->pc = 0x6A92D4u;
    SET_GPR_U32(ctx, 31, 0x6A92DCu);
    ctx->pc = 0x6A93E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A93E8u, 0x6A92D4u, 0x6A92DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A92DCu;
label_6a92dc:
    // 0x6a92dc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a92dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a92e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a92e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a92e4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6a92e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6a92e8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x6a92e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a92ec: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x6a92ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6a92f0: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x6a92f0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6a92f4: 0x24a52028  addiu       $a1, $a1, 0x2028
    ctx->pc = 0x6a92f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8232));
    // 0x6a92f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A92F8u;
    SET_GPR_U32(ctx, 31, 0x6A9300u);
    ctx->pc = 0x6A92FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A92F8u;
    // 0x6a92fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A92F8u, 0x6A9300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9300u;
label_6a9300:
    // 0x6a9300: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6a9300u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a9304: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6a9304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a9308: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6a9308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a930c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A930Cu;
    {
        const bool branch_taken_0x6a930c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a930c) {
            ctx->pc = 0x6A9310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A930Cu;
            // 0x6a9310: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A9314u;
            goto label_6a9314;
        }
    }
    ctx->pc = 0x6A9314u;
label_6a9314:
    // 0x6a9314: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x6a9314u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x6a9318: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a9318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a931c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a931cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9320: 0x3012  mflo        $a2
    ctx->pc = 0x6a9320u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x6a9324: 0x3810  mfhi        $a3
    ctx->pc = 0x6a9324u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x6a9328: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A9328u;
    SET_GPR_U32(ctx, 31, 0x6A9330u);
    ctx->pc = 0x6A932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9328u;
    // 0x6a932c: 0x24a58d10  addiu       $a1, $a1, -0x72F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A9328u, 0x6A9330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9330u;
label_6a9330:
    // 0x6a9330: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6a9330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a9334: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6a9334u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6a9338: 0x26108ce0  addiu       $s0, $s0, -0x7320
    ctx->pc = 0x6a9338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937824));
    // 0x6a933c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a933cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9340: 0x24c600a0  addiu       $a2, $a2, 0xA0
    ctx->pc = 0x6a9340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    // 0x6a9344: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A9344u;
    SET_GPR_U32(ctx, 31, 0x6A934Cu);
    ctx->pc = 0x6A9348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9344u;
    // 0x6a9348: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A9344u, 0x6A934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A934Cu;
label_6a934c:
    // 0x6a934c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x6a934cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a9350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6a9350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9354: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A9354u;
    SET_GPR_U32(ctx, 31, 0x6A935Cu);
    ctx->pc = 0x6A9358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9354u;
    // 0x6a9358: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A9354u, 0x6A935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A935Cu;
label_6a935c:
    // 0x6a935c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x6a935cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6a9360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6a9360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9364: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A9364u;
    SET_GPR_U32(ctx, 31, 0x6A936Cu);
    ctx->pc = 0x6A9368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9364u;
    // 0x6a9368: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A9364u, 0x6A936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A936Cu;
label_6a936c:
    // 0x6a936c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6A936Cu;
    {
        const bool branch_taken_0x6a936c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A936Cu;
        // 0x6a9370: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a936c) {
            ctx->pc = 0x6A93CCu;
            goto label_6a93cc;
        }
    }
    ctx->pc = 0x6A9374u;
label_6a9374:
    // 0x6a9374: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a9374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a9378: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6a9378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6a937c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a937cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908D08u));
    // 0x6a9380: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a9380u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908D09u));
    // 0x6a9384: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6a9384u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a9388: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x6a9388u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a938c: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6a938cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6a9390: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a9390u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908D08u));
    // 0x6a9394: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a9394u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908D09u));
    // 0x6a9398: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x6a9398u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a939c: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x6a939cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a93a0: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6a93a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6a93a4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a93a4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908D08u));
    // 0x6a93a8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a93a8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908D09u));
    // 0x6a93ac: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6a93acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a93b0: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x6a93b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a93b4: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6a93b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6a93b8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a93b8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908D08u));
    // 0x6a93bc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a93bcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908D09u));
    // 0x6a93c0: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x6a93c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a93c4: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x6a93c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a93c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6a93c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6a93cc:
    // 0x6a93cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6a93ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a93d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6a93d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a93d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6a93d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a93d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a93d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a93dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A93DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A93E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A93DCu;
        // 0x6a93e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A93DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A93E4u;
    // 0x6a93e4: 0x0  nop
    ctx->pc = 0x6a93e4u;
    // NOP
}
