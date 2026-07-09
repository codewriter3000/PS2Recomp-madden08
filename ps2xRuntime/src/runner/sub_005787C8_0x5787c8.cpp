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

// Function: sub_005787C8
// Address: 0x5787c8 - 0x5788b8
void sub_005787C8_0x5787c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005787C8_0x5787c8");
#endif

    switch (ctx->pc) {
        case 0x5787ecu: goto label_5787ec;
        case 0x5787f4u: goto label_5787f4;
        case 0x578838u: goto label_578838;
        default: break;
    }

    ctx->pc = 0x5787c8u;

    // 0x5787c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5787c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5787cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5787ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5787d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5787d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5787d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5787d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5787d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5787d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5787dc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5787dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5787e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5787e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5787e4: 0xc184d56  jal         func_613558
    ctx->pc = 0x5787E4u;
    SET_GPR_U32(ctx, 31, 0x5787ECu);
    ctx->pc = 0x5787E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5787E4u;
    // 0x5787e8: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x5787E4u, 0x5787ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5787ECu;
label_5787ec:
    // 0x5787ec: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5787ECu;
    SET_GPR_U32(ctx, 31, 0x5787F4u);
    ctx->pc = 0x5787F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5787ECu;
    // 0x5787f0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5787ECu, 0x5787F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5787F4u;
label_5787f4:
    // 0x5787f4: 0x8c500048  lw          $s0, 0x48($v0)
    ctx->pc = 0x5787f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x5787f8: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5787F8u;
    {
        const bool branch_taken_0x5787f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5787FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5787F8u;
        // 0x5787fc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5787f8) {
            ctx->pc = 0x578808u;
            goto label_578808;
        }
    }
    ctx->pc = 0x578800u;
    // 0x578800: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x578800u;
    {
        const bool branch_taken_0x578800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578800u;
        // 0x578804: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578800) {
            ctx->pc = 0x578894u;
            goto label_578894;
        }
    }
    ctx->pc = 0x578808u;
label_578808:
    // 0x578808: 0x52020022  beql        $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x578808u;
    {
        const bool branch_taken_0x578808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x578808) {
            ctx->pc = 0x57880Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578808u;
            // 0x57880c: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578894u;
            goto label_578894;
        }
    }
    ctx->pc = 0x578810u;
    // 0x578810: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x578810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x578814: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x578814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x578818: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x578818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57881c: 0x0  nop
    ctx->pc = 0x57881cu;
    // NOP
    // 0x578820: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x578820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578824: 0x0  nop
    ctx->pc = 0x578824u;
    // NOP
    // 0x578828: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x578828u;
    {
        const bool branch_taken_0x578828 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578828u;
        // 0x57882c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578828) {
            ctx->pc = 0x578898u;
            goto label_578898;
        }
    }
    ctx->pc = 0x578830u;
    // 0x578830: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x578830u;
    SET_GPR_U32(ctx, 31, 0x578838u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x578830u, 0x578838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578838u;
label_578838:
    // 0x578838: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x578838u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x57883c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x57883cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x578840: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x578840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x578844: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x578844u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578848: 0x0  nop
    ctx->pc = 0x578848u;
    // NOP
    // 0x57884c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x57884cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x578850: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x578850u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578854: 0x0  nop
    ctx->pc = 0x578854u;
    // NOP
    // 0x578858: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x578858u;
    {
        const bool branch_taken_0x578858 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x578858) {
            ctx->pc = 0x578868u;
            goto label_578868;
        }
    }
    ctx->pc = 0x578860u;
    // 0x578860: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x578860u;
    {
        const bool branch_taken_0x578860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578860u;
        // 0x578864: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578860) {
            ctx->pc = 0x578894u;
            goto label_578894;
        }
    }
    ctx->pc = 0x578868u;
label_578868:
    // 0x578868: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x578868u;
    {
        const bool branch_taken_0x578868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x578868) {
            ctx->pc = 0x57886Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578868u;
            // 0x57886c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578894u;
            goto label_578894;
        }
    }
    ctx->pc = 0x578870u;
    // 0x578870: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x578870u;
    {
        const bool branch_taken_0x578870 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x578874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578870u;
        // 0x578874: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578870) {
            ctx->pc = 0x578880u;
            goto label_578880;
        }
    }
    ctx->pc = 0x578878u;
    // 0x578878: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x578878u;
    {
        const bool branch_taken_0x578878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578878u;
        // 0x57887c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578878) {
            ctx->pc = 0x578894u;
            goto label_578894;
        }
    }
    ctx->pc = 0x578880u;
label_578880:
    // 0x578880: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x578880u;
    {
        const bool branch_taken_0x578880 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x578884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578880u;
        // 0x578884: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578880) {
            ctx->pc = 0x578890u;
            goto label_578890;
        }
    }
    ctx->pc = 0x578888u;
    // 0x578888: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x578888u;
    {
        const bool branch_taken_0x578888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x57888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578888u;
        // 0x57888c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578888) {
            ctx->pc = 0x578898u;
            goto label_578898;
        }
    }
    ctx->pc = 0x578890u;
label_578890:
    // 0x578890: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x578890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_578894:
    // 0x578894: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x578894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_578898:
    // 0x578898: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x578898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57889c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57889cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5788a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5788a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5788a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5788a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5788a8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5788a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5788ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5788ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5788B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5788ACu;
        // 0x5788b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5788ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5788B4u;
    // 0x5788b4: 0x0  nop
    ctx->pc = 0x5788b4u;
    // NOP
}
