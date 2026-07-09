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

// Function: sub_004331A0
// Address: 0x4331a0 - 0x4332c0
void sub_004331A0_0x4331a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004331A0_0x4331a0");
#endif

    switch (ctx->pc) {
        case 0x4331dcu: goto label_4331dc;
        case 0x43323cu: goto label_43323c;
        case 0x433248u: goto label_433248;
        case 0x433250u: goto label_433250;
        case 0x43325cu: goto label_43325c;
        case 0x43326cu: goto label_43326c;
        case 0x433288u: goto label_433288;
        case 0x433290u: goto label_433290;
        default: break;
    }

    ctx->pc = 0x4331a0u;

    // 0x4331a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4331a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4331a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4331a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4331a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4331a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4331ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4331acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4331b0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4331b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4331b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4331b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4331b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4331b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4331bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4331bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4331c0: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x4331c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4331c4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x4331c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x4331c8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4331c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4331cc: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4331CCu;
    {
        const bool branch_taken_0x4331cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4331D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4331CCu;
        // 0x4331d0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4331cc) {
            ctx->pc = 0x433298u;
            goto label_433298;
        }
    }
    ctx->pc = 0x4331D4u;
    // 0x4331d4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4331D4u;
    SET_GPR_U32(ctx, 31, 0x4331DCu);
    ctx->pc = 0x4331D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4331D4u;
    // 0x4331d8: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4331D4u, 0x4331DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4331DCu;
label_4331dc:
    // 0x4331dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4331dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4331e0: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x4331e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x4331e4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4331E4u;
    {
        const bool branch_taken_0x4331e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4331E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4331E4u;
        // 0x4331e8: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4331e4) {
            ctx->pc = 0x4331F4u;
            goto label_4331f4;
        }
    }
    ctx->pc = 0x4331ECu;
    // 0x4331ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4331ECu;
    {
        const bool branch_taken_0x4331ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4331F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4331ECu;
        // 0x4331f0: 0xae000040  sw          $zero, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4331ec) {
            ctx->pc = 0x433204u;
            goto label_433204;
        }
    }
    ctx->pc = 0x4331F4u;
label_4331f4:
    // 0x4331f4: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x4331f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4331f8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4331f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4331fc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4331fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x433200: 0xe6010040  swc1        $f1, 0x40($s0)
    ctx->pc = 0x433200u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
label_433204:
    // 0x433204: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x433204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433208: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x433208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x43320c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43320cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433210: 0x0  nop
    ctx->pc = 0x433210u;
    // NOP
    // 0x433214: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x433214u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x433218: 0x0  nop
    ctx->pc = 0x433218u;
    // NOP
    // 0x43321c: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x43321Cu;
    {
        const bool branch_taken_0x43321c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x433220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43321Cu;
        // 0x433220: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43321c) {
            ctx->pc = 0x433290u;
            goto label_433290;
        }
    }
    ctx->pc = 0x433224u;
    // 0x433224: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x433224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x433228: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x433228u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43322c: 0x5043001c  beql        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x43322Cu;
    {
        const bool branch_taken_0x43322c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x43322c) {
            ctx->pc = 0x433230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43322Cu;
            // 0x433230: 0xae120044  sw          $s2, 0x44($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4332A0u;
            goto label_4332a0;
        }
    }
    ctx->pc = 0x433234u;
    // 0x433234: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x433234u;
    SET_GPR_U32(ctx, 31, 0x43323Cu);
    ctx->pc = 0x433238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433234u;
    // 0x433238: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x433234u, 0x43323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43323Cu;
label_43323c:
    // 0x43323c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x43323cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x433240: 0xc1816bc  jal         func_605AF0
    ctx->pc = 0x433240u;
    SET_GPR_U32(ctx, 31, 0x433248u);
    ctx->pc = 0x433244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433240u;
    // 0x433244: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AF0u, 0x433240u, 0x433248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433248u;
label_433248:
    // 0x433248: 0xc18165c  jal         func_605970
    ctx->pc = 0x433248u;
    SET_GPR_U32(ctx, 31, 0x433250u);
    ctx->pc = 0x43324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433248u;
    // 0x43324c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x433248u, 0x433250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433250u;
label_433250:
    // 0x433250: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x433250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x433254: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x433254u;
    SET_GPR_U32(ctx, 31, 0x43325Cu);
    ctx->pc = 0x433258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433254u;
    // 0x433258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x433254u, 0x43325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43325Cu;
label_43325c:
    // 0x43325c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43325cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433260: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x433260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433264: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x433264u;
    SET_GPR_U32(ctx, 31, 0x43326Cu);
    ctx->pc = 0x433268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433264u;
    // 0x433268: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x433264u, 0x43326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43326Cu;
label_43326c:
    // 0x43326c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x43326cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x433270: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x433270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x433274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433278: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x433278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43327c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x43327cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x433280: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x433280u;
    SET_GPR_U32(ctx, 31, 0x433288u);
    ctx->pc = 0x433284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433280u;
    // 0x433284: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x433280u, 0x433288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433288u;
label_433288:
    // 0x433288: 0xc10cf98  jal         func_433E60
    ctx->pc = 0x433288u;
    SET_GPR_U32(ctx, 31, 0x433290u);
    ctx->pc = 0x43328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433288u;
    // 0x43328c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x433E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433E60u, 0x433288u, 0x433290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433290u;
label_433290:
    // 0x433290: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x433290u;
    {
        const bool branch_taken_0x433290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x433294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433290u;
        // 0x433294: 0xae120044  sw          $s2, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433290) {
            ctx->pc = 0x4332A0u;
            goto label_4332a0;
        }
    }
    ctx->pc = 0x433298u;
label_433298:
    // 0x433298: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x433298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x43329c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x43329cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_4332a0:
    // 0x4332a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4332a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4332a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4332a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4332a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4332a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4332ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4332acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4332b0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4332b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4332b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4332B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4332B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4332B4u;
        // 0x4332b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4332B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4332BCu;
    // 0x4332bc: 0x0  nop
    ctx->pc = 0x4332bcu;
    // NOP
}
