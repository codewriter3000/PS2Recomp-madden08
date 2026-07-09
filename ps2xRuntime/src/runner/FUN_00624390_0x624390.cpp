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

// Function: FUN_00624390
// Address: 0x624390 - 0x624498
void FUN_00624390_0x624390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00624390_0x624390");
#endif

    switch (ctx->pc) {
        case 0x6243dcu: goto label_6243dc;
        case 0x6243f0u: goto label_6243f0;
        case 0x624400u: goto label_624400;
        case 0x624410u: goto label_624410;
        case 0x624460u: goto label_624460;
        default: break;
    }

    ctx->pc = 0x624390u;

    // 0x624390: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x624390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x624394: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x624394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x624398: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x624398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x62439c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62439cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6243a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6243a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6243a4: 0x249201b0  addiu       $s2, $a0, 0x1B0
    ctx->pc = 0x6243a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x6243a8: 0x24d301b0  addiu       $s3, $a2, 0x1B0
    ctx->pc = 0x6243a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x6243ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6243acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6243b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6243b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6243b4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6243b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6243b8: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x6243b8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x6243bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6243bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6243c0: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x6243c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x6243c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6243c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6243c8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x6243c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6243cc: 0x263101b0  addiu       $s1, $s1, 0x1B0
    ctx->pc = 0x6243ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x6243d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6243d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6243d4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6243D4u;
    SET_GPR_U32(ctx, 31, 0x6243DCu);
    ctx->pc = 0x6243D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6243D4u;
    // 0x6243d8: 0x261001b0  addiu       $s0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6243D4u, 0x6243DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6243DCu;
label_6243dc:
    // 0x6243dc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6243dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6243e0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6243e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6243e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6243e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6243e8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6243E8u;
    SET_GPR_U32(ctx, 31, 0x6243F0u);
    ctx->pc = 0x6243ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6243E8u;
    // 0x6243ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6243E8u, 0x6243F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6243F0u;
label_6243f0:
    // 0x6243f0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x6243f0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x6243f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6243f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6243f8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6243F8u;
    SET_GPR_U32(ctx, 31, 0x624400u);
    ctx->pc = 0x6243FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6243F8u;
    // 0x6243fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6243F8u, 0x624400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624400u;
label_624400:
    // 0x624400: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x624400u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x624404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x624404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624408: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x624408u;
    SET_GPR_U32(ctx, 31, 0x624410u);
    ctx->pc = 0x62440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624408u;
    // 0x62440c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x624408u, 0x624410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624410u;
label_624410:
    // 0x624410: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x624410u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x624414: 0x4615a500  add.s       $f20, $f20, $f21
    ctx->pc = 0x624414u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x624418: 0x4601b000  add.s       $f0, $f22, $f1
    ctx->pc = 0x624418u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
    // 0x62441c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62441cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624420: 0x0  nop
    ctx->pc = 0x624420u;
    // NOP
    // 0x624424: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x624424u;
    {
        const bool branch_taken_0x624424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x624428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624424u;
        // 0x624428: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624424) {
            ctx->pc = 0x62446Cu;
            goto label_62446c;
        }
    }
    ctx->pc = 0x62442Cu;
    // 0x62442c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x62442cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x624430: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x624430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x624434: 0x0  nop
    ctx->pc = 0x624434u;
    // NOP
    // 0x624438: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x624438u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62443c: 0x0  nop
    ctx->pc = 0x62443cu;
    // NOP
    // 0x624440: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x624440u;
    {
        const bool branch_taken_0x624440 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x624440) {
            ctx->pc = 0x624458u;
            goto label_624458;
        }
    }
    ctx->pc = 0x624448u;
    // 0x624448: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x624448u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62444c: 0x0  nop
    ctx->pc = 0x62444cu;
    // NOP
    // 0x624450: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x624450u;
    {
        const bool branch_taken_0x624450 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x624454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624450u;
        // 0x624454: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624450) {
            ctx->pc = 0x624470u;
            goto label_624470;
        }
    }
    ctx->pc = 0x624458u;
label_624458:
    // 0x624458: 0xc181624  jal         func_605890
    ctx->pc = 0x624458u;
    SET_GPR_U32(ctx, 31, 0x624460u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x624458u, 0x624460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624460u;
label_624460:
    // 0x624460: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x624460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x624464: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x624464u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x624468: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x624468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_62446c:
    // 0x62446c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x62446cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_624470:
    // 0x624470: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x624470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x624474: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x624474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x624478: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x624478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62447c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x62447cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x624480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x624480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x624484: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x624484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x624488: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x624488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62448c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x62448cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x624490: 0x3e00008  jr          $ra
    ctx->pc = 0x624490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x624494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624490u;
        // 0x624494: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x624498u;
}
