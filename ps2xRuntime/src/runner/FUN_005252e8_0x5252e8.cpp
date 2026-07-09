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

// Function: FUN_005252e8
// Address: 0x5252e8 - 0x5253d8
void FUN_005252e8_0x5252e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005252e8_0x5252e8");
#endif

    switch (ctx->pc) {
        case 0x52534cu: goto label_52534c;
        case 0x525378u: goto label_525378;
        case 0x525398u: goto label_525398;
        default: break;
    }

    ctx->pc = 0x5252e8u;

    // 0x5252e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5252e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5252ec: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5252ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5252f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5252f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5252f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5252f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5252f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5252f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5252fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5252fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x525300: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x525300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x525304: 0x2452b378  addiu       $s2, $v0, -0x4C88
    ctx->pc = 0x525304u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x525308: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x525308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x52530c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52530cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x525310: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x525310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x525314: 0xc6400070  lwc1        $f0, 0x70($s2)
    ctx->pc = 0x525314u;
    { uint32_t bits = FAST_READ32(0x91B3E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x525318: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x525318u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52531c: 0x0  nop
    ctx->pc = 0x52531cu;
    // NOP
    // 0x525320: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x525320u;
    {
        const bool branch_taken_0x525320 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x525324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525320u;
        // 0x525324: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525320) {
            ctx->pc = 0x525334u;
            goto label_525334;
        }
    }
    ctx->pc = 0x525328u;
    // 0x525328: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x525328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x52532c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x52532Cu;
    {
        const bool branch_taken_0x52532c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52532Cu;
        // 0x525330: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52532c) {
            ctx->pc = 0x5253BCu;
            goto label_5253bc;
        }
    }
    ctx->pc = 0x525334u;
label_525334:
    // 0x525334: 0x9242008c  lbu         $v0, 0x8C($s2)
    ctx->pc = 0x525334u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x525338: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x525338u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52533c: 0x14530014  bne         $v0, $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x52533Cu;
    {
        const bool branch_taken_0x52533c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x525340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52533Cu;
        // 0x525340: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52533c) {
            ctx->pc = 0x525390u;
            goto label_525390;
        }
    }
    ctx->pc = 0x525344u;
    // 0x525344: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x525344u;
    SET_GPR_U32(ctx, 31, 0x52534Cu);
    ctx->pc = 0x525348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525344u;
    // 0x525348: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x525344u, 0x52534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52534Cu;
label_52534c:
    // 0x52534c: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x52534cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x525350: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x525350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x525354: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x525354u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x525358: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x525358u;
    {
        const bool branch_taken_0x525358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525358u;
        // 0x52535c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525358) {
            ctx->pc = 0x525384u;
            goto label_525384;
        }
    }
    ctx->pc = 0x525360u;
    // 0x525360: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x525360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x525364: 0x3c013c75  lui         $at, 0x3C75
    ctx->pc = 0x525364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15477 << 16));
    // 0x525368: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x525368u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x52536c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52536cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x525370: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x525370u;
    SET_GPR_U32(ctx, 31, 0x525378u);
    ctx->pc = 0x525374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525370u;
    // 0x525374: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x525370u, 0x525378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525378u;
label_525378:
    // 0x525378: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x525378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52537c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x52537Cu;
    {
        const bool branch_taken_0x52537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52537Cu;
        // 0x525380: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52537c) {
            ctx->pc = 0x5253BCu;
            goto label_5253bc;
        }
    }
    ctx->pc = 0x525384u;
label_525384:
    // 0x525384: 0xa240008c  sb          $zero, 0x8C($s2)
    ctx->pc = 0x525384u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 0));
    // 0x525388: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x525388u;
    {
        const bool branch_taken_0x525388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525388u;
        // 0x52538c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525388) {
            ctx->pc = 0x5253BCu;
            goto label_5253bc;
        }
    }
    ctx->pc = 0x525390u;
label_525390:
    // 0x525390: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x525390u;
    SET_GPR_U32(ctx, 31, 0x525398u);
    ctx->pc = 0x525394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525390u;
    // 0x525394: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x525390u, 0x525398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525398u;
label_525398:
    // 0x525398: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x525398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x52539c: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x52539cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x5253a0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5253a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5253a4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5253A4u;
    {
        const bool branch_taken_0x5253a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5253a4) {
            ctx->pc = 0x5253A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5253A4u;
            // 0x5253a8: 0xa240008c  sb          $zero, 0x8C($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5253B8u;
            goto label_5253b8;
        }
    }
    ctx->pc = 0x5253ACu;
    // 0x5253ac: 0xa253008c  sb          $s3, 0x8C($s2)
    ctx->pc = 0x5253acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 19));
    // 0x5253b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5253B0u;
    {
        const bool branch_taken_0x5253b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5253B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5253B0u;
        // 0x5253b4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5253b0) {
            ctx->pc = 0x5253BCu;
            goto label_5253bc;
        }
    }
    ctx->pc = 0x5253B8u;
label_5253b8:
    // 0x5253b8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5253b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5253bc:
    // 0x5253bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5253bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5253c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5253c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5253c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5253c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5253c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5253c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5253cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5253ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5253d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5253D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5253D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5253D0u;
        // 0x5253d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5253D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5253D8u;
}
