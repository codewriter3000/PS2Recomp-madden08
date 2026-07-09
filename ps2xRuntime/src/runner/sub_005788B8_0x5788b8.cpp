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

// Function: sub_005788B8
// Address: 0x5788b8 - 0x5789a8
void sub_005788B8_0x5788b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005788B8_0x5788b8");
#endif

    switch (ctx->pc) {
        case 0x5788dcu: goto label_5788dc;
        case 0x5788e4u: goto label_5788e4;
        case 0x578928u: goto label_578928;
        default: break;
    }

    ctx->pc = 0x5788b8u;

    // 0x5788b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5788b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5788bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5788bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5788c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5788c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5788c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5788c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5788c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5788c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5788cc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5788ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5788d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5788d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5788d4: 0xc184d56  jal         func_613558
    ctx->pc = 0x5788D4u;
    SET_GPR_U32(ctx, 31, 0x5788DCu);
    ctx->pc = 0x5788D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5788D4u;
    // 0x5788d8: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x5788D4u, 0x5788DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5788DCu;
label_5788dc:
    // 0x5788dc: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5788DCu;
    SET_GPR_U32(ctx, 31, 0x5788E4u);
    ctx->pc = 0x5788E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5788DCu;
    // 0x5788e0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5788DCu, 0x5788E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5788E4u;
label_5788e4:
    // 0x5788e4: 0x8c500048  lw          $s0, 0x48($v0)
    ctx->pc = 0x5788e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x5788e8: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5788E8u;
    {
        const bool branch_taken_0x5788e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5788ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5788E8u;
        // 0x5788ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5788e8) {
            ctx->pc = 0x5788F8u;
            goto label_5788f8;
        }
    }
    ctx->pc = 0x5788F0u;
    // 0x5788f0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5788F0u;
    {
        const bool branch_taken_0x5788f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5788F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5788F0u;
        // 0x5788f4: 0x24110200  addiu       $s1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5788f0) {
            ctx->pc = 0x578984u;
            goto label_578984;
        }
    }
    ctx->pc = 0x5788F8u;
label_5788f8:
    // 0x5788f8: 0x52020022  beql        $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5788F8u;
    {
        const bool branch_taken_0x5788f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5788f8) {
            ctx->pc = 0x5788FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5788F8u;
            // 0x5788fc: 0x24110100  addiu       $s1, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578984u;
            goto label_578984;
        }
    }
    ctx->pc = 0x578900u;
    // 0x578900: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x578900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x578904: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x578904u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x578908: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x578908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57890c: 0x0  nop
    ctx->pc = 0x57890cu;
    // NOP
    // 0x578910: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x578910u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578914: 0x0  nop
    ctx->pc = 0x578914u;
    // NOP
    // 0x578918: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x578918u;
    {
        const bool branch_taken_0x578918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578918u;
        // 0x57891c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578918) {
            ctx->pc = 0x578988u;
            goto label_578988;
        }
    }
    ctx->pc = 0x578920u;
    // 0x578920: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x578920u;
    SET_GPR_U32(ctx, 31, 0x578928u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x578920u, 0x578928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578928u;
label_578928:
    // 0x578928: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x578928u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x57892c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x57892cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x578930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x578930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x578934: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x578934u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578938: 0x0  nop
    ctx->pc = 0x578938u;
    // NOP
    // 0x57893c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x57893cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x578940: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x578940u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578944: 0x0  nop
    ctx->pc = 0x578944u;
    // NOP
    // 0x578948: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x578948u;
    {
        const bool branch_taken_0x578948 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x578948) {
            ctx->pc = 0x578958u;
            goto label_578958;
        }
    }
    ctx->pc = 0x578950u;
    // 0x578950: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x578950u;
    {
        const bool branch_taken_0x578950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578950u;
        // 0x578954: 0x24110100  addiu       $s1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578950) {
            ctx->pc = 0x578984u;
            goto label_578984;
        }
    }
    ctx->pc = 0x578958u;
label_578958:
    // 0x578958: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x578958u;
    {
        const bool branch_taken_0x578958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x578958) {
            ctx->pc = 0x57895Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578958u;
            // 0x57895c: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578984u;
            goto label_578984;
        }
    }
    ctx->pc = 0x578960u;
    // 0x578960: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x578960u;
    {
        const bool branch_taken_0x578960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x578964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578960u;
        // 0x578964: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578960) {
            ctx->pc = 0x578970u;
            goto label_578970;
        }
    }
    ctx->pc = 0x578968u;
    // 0x578968: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x578968u;
    {
        const bool branch_taken_0x578968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578968u;
        // 0x57896c: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578968) {
            ctx->pc = 0x578984u;
            goto label_578984;
        }
    }
    ctx->pc = 0x578970u;
label_578970:
    // 0x578970: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x578970u;
    {
        const bool branch_taken_0x578970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x578974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578970u;
        // 0x578974: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578970) {
            ctx->pc = 0x578980u;
            goto label_578980;
        }
    }
    ctx->pc = 0x578978u;
    // 0x578978: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x578978u;
    {
        const bool branch_taken_0x578978 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x57897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578978u;
        // 0x57897c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578978) {
            ctx->pc = 0x578988u;
            goto label_578988;
        }
    }
    ctx->pc = 0x578980u;
label_578980:
    // 0x578980: 0x24110020  addiu       $s1, $zero, 0x20
    ctx->pc = 0x578980u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_578984:
    // 0x578984: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x578984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_578988:
    // 0x578988: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x578988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57898c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57898cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x578990: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x578990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578998: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x578998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x57899c: 0x3e00008  jr          $ra
    ctx->pc = 0x57899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5789A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57899Cu;
        // 0x5789a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5789A4u;
    // 0x5789a4: 0x0  nop
    ctx->pc = 0x5789a4u;
    // NOP
}
