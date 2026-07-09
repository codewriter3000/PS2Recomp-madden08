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

// Function: FUN_007310a0
// Address: 0x7310a0 - 0x7313f0
void FUN_007310a0_0x7310a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007310a0_0x7310a0");
#endif

    switch (ctx->pc) {
        case 0x7310c8u: goto label_7310c8;
        case 0x7310f0u: goto label_7310f0;
        case 0x73110cu: goto label_73110c;
        case 0x73111cu: goto label_73111c;
        case 0x731130u: goto label_731130;
        case 0x731138u: goto label_731138;
        case 0x731354u: goto label_731354;
        case 0x73137cu: goto label_73137c;
        default: break;
    }

    ctx->pc = 0x7310a0u;

    // 0x7310a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7310a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7310a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7310a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7310a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7310a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7310ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7310acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7310b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7310b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7310b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7310b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7310b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7310b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7310bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7310bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7310c0: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x7310C0u;
    SET_GPR_U32(ctx, 31, 0x7310C8u);
    ctx->pc = 0x7310C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7310C0u;
    // 0x7310c4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x7310C0u, 0x7310C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7310C8u;
label_7310c8:
    // 0x7310c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7310c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7310cc: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7310ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7310d0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7310d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7310d4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7310D4u;
    {
        const bool branch_taken_0x7310d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7310d4) {
            ctx->pc = 0x7310D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7310D4u;
            // 0x7310d8: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7310FCu;
            goto label_7310fc;
        }
    }
    ctx->pc = 0x7310DCu;
    // 0x7310dc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x7310dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7310e0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7310E0u;
    {
        const bool branch_taken_0x7310e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7310e0) {
            ctx->pc = 0x7310E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7310E0u;
            // 0x7310e4: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7310FCu;
            goto label_7310fc;
        }
    }
    ctx->pc = 0x7310E8u;
    // 0x7310e8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x7310E8u;
    SET_GPR_U32(ctx, 31, 0x7310F0u);
    ctx->pc = 0x7310ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7310E8u;
    // 0x7310ec: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7310E8u, 0x7310F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7310F0u;
label_7310f0:
    // 0x7310f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7310f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7310f4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7310F4u;
    {
        const bool branch_taken_0x7310f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7310F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7310F4u;
        // 0x7310f8: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7310f4) {
            ctx->pc = 0x731140u;
            goto label_731140;
        }
    }
    ctx->pc = 0x7310FCu;
label_7310fc:
    // 0x7310fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7310FCu;
    {
        const bool branch_taken_0x7310fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7310fc) {
            ctx->pc = 0x731114u;
            goto label_731114;
        }
    }
    ctx->pc = 0x731104u;
    // 0x731104: 0xc14df20  jal         func_537C80
    ctx->pc = 0x731104u;
    SET_GPR_U32(ctx, 31, 0x73110Cu);
    ctx->pc = 0x731108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731104u;
    // 0x731108: 0x26240028  addiu       $a0, $s1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x731104u, 0x73110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73110Cu;
label_73110c:
    // 0x73110c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73110cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731110: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x731110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_731114:
    // 0x731114: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x731114u;
    SET_GPR_U32(ctx, 31, 0x73111Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x731114u, 0x73111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73111Cu;
label_73111c:
    // 0x73111c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x73111cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x731120: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x731120u;
    {
        const bool branch_taken_0x731120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x731120) {
            ctx->pc = 0x731140u;
            goto label_731140;
        }
    }
    ctx->pc = 0x731128u;
    // 0x731128: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x731128u;
    SET_GPR_U32(ctx, 31, 0x731130u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x731128u, 0x731130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731130u;
label_731130:
    // 0x731130: 0xc14df20  jal         func_537C80
    ctx->pc = 0x731130u;
    SET_GPR_U32(ctx, 31, 0x731138u);
    ctx->pc = 0x731134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731130u;
    // 0x731134: 0x24440048  addiu       $a0, $v0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x731130u, 0x731138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731138u;
label_731138:
    // 0x731138: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x731138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73113c: 0x272900a  movz        $s2, $s3, $s2
    ctx->pc = 0x73113cu;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 19));
label_731140:
    // 0x731140: 0x5240007d  beql        $s2, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x731140u;
    {
        const bool branch_taken_0x731140 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x731140) {
            ctx->pc = 0x731144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731140u;
            // 0x731144: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x731338u;
            goto label_731338;
        }
    }
    ctx->pc = 0x731148u;
    // 0x731148: 0xc6410b18  lwc1        $f1, 0xB18($s2)
    ctx->pc = 0x731148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73114c: 0x3c01439b  lui         $at, 0x439B
    ctx->pc = 0x73114cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17307 << 16));
    // 0x731150: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x731150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x731154: 0x0  nop
    ctx->pc = 0x731154u;
    // NOP
    // 0x731158: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x731158u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73115c: 0x0  nop
    ctx->pc = 0x73115cu;
    // NOP
    // 0x731160: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x731160u;
    {
        const bool branch_taken_0x731160 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x731160) {
            ctx->pc = 0x731170u;
            goto label_731170;
        }
    }
    ctx->pc = 0x731168u;
    // 0x731168: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x731168u;
    {
        const bool branch_taken_0x731168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731168u;
        // 0x73116c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731168) {
            ctx->pc = 0x73118Cu;
            goto label_73118c;
        }
    }
    ctx->pc = 0x731170u;
label_731170:
    // 0x731170: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x731170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x731174: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x731174u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x731178: 0x0  nop
    ctx->pc = 0x731178u;
    // NOP
    // 0x73117c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x73117cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x731180: 0x0  nop
    ctx->pc = 0x731180u;
    // NOP
    // 0x731184: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x731184u;
    {
        const bool branch_taken_0x731184 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x731184) {
            ctx->pc = 0x731188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731184u;
            // 0x731188: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73118Cu;
            goto label_73118c;
        }
    }
    ctx->pc = 0x73118Cu;
label_73118c:
    // 0x73118c: 0xc6410b14  lwc1        $f1, 0xB14($s2)
    ctx->pc = 0x73118cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x731190: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x731190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x731194: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x731194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x731198: 0x0  nop
    ctx->pc = 0x731198u;
    // NOP
    // 0x73119c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x73119cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7311a0: 0x0  nop
    ctx->pc = 0x7311a0u;
    // NOP
    // 0x7311a4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x7311A4u;
    {
        const bool branch_taken_0x7311a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7311a4) {
            ctx->pc = 0x7311CCu;
            goto label_7311cc;
        }
    }
    ctx->pc = 0x7311ACu;
    // 0x7311ac: 0x92430b30  lbu         $v1, 0xB30($s2)
    ctx->pc = 0x7311acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x7311b0: 0x36100008  ori         $s0, $s0, 0x8
    ctx->pc = 0x7311b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
    // 0x7311b4: 0x36051000  ori         $a1, $s0, 0x1000
    ctx->pc = 0x7311b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
    // 0x7311b8: 0x38640010  xori        $a0, $v1, 0x10
    ctx->pc = 0x7311b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)16);
    // 0x7311bc: 0xa4800a  movz        $s0, $a1, $a0
    ctx->pc = 0x7311bcu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x7311c0: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x7311c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x7311c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7311C4u;
    {
        const bool branch_taken_0x7311c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7311C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7311C4u;
        // 0x7311c8: 0x36024000  ori         $v0, $s0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7311c4) {
            ctx->pc = 0x731204u;
            goto label_731204;
        }
    }
    ctx->pc = 0x7311CCu;
label_7311cc:
    // 0x7311cc: 0x3c01428a  lui         $at, 0x428A
    ctx->pc = 0x7311ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17034 << 16));
    // 0x7311d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7311d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7311d4: 0x0  nop
    ctx->pc = 0x7311d4u;
    // NOP
    // 0x7311d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7311d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7311dc: 0x0  nop
    ctx->pc = 0x7311dcu;
    // NOP
    // 0x7311e0: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x7311E0u;
    {
        const bool branch_taken_0x7311e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7311e0) {
            ctx->pc = 0x7311E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7311E0u;
            // 0x7311e4: 0x86430ba4  lh          $v1, 0xBA4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2980)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73120Cu;
            goto label_73120c;
        }
    }
    ctx->pc = 0x7311E8u;
    // 0x7311e8: 0x92430b30  lbu         $v1, 0xB30($s2)
    ctx->pc = 0x7311e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x7311ec: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x7311ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x7311f0: 0x36050800  ori         $a1, $s0, 0x800
    ctx->pc = 0x7311f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
    // 0x7311f4: 0x38640010  xori        $a0, $v1, 0x10
    ctx->pc = 0x7311f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)16);
    // 0x7311f8: 0xa4800a  movz        $s0, $a1, $a0
    ctx->pc = 0x7311f8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x7311fc: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x7311fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x731200: 0x36022000  ori         $v0, $s0, 0x2000
    ctx->pc = 0x731200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8192);
label_731204:
    // 0x731204: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x731204u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x731208: 0x86430ba4  lh          $v1, 0xBA4($s2)
    ctx->pc = 0x731208u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2980)));
label_73120c:
    // 0x73120c: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x73120cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x731210: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x731210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x731214: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x731214u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x731218: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x731218u;
    {
        const bool branch_taken_0x731218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x731218) {
            ctx->pc = 0x73121Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731218u;
            // 0x73121c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x731220u;
            goto label_731220;
        }
    }
    ctx->pc = 0x731220u;
label_731220:
    // 0x731220: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x731220u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x731224: 0x1012  mflo        $v0
    ctx->pc = 0x731224u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x731228: 0x28440047  slti        $a0, $v0, 0x47
    ctx->pc = 0x731228u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x73122c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73122Cu;
    {
        const bool branch_taken_0x73122c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x731230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73122Cu;
        // 0x731230: 0x28420059  slti        $v0, $v0, 0x59 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)89) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73122c) {
            ctx->pc = 0x73123Cu;
            goto label_73123c;
        }
    }
    ctx->pc = 0x731234u;
    // 0x731234: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x731234u;
    {
        const bool branch_taken_0x731234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731234u;
        // 0x731238: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731234) {
            ctx->pc = 0x731250u;
            goto label_731250;
        }
    }
    ctx->pc = 0x73123Cu;
label_73123c:
    // 0x73123c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x73123cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x731240: 0x36040080  ori         $a0, $s0, 0x80
    ctx->pc = 0x731240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
    // 0x731244: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x731244u;
    {
        const bool branch_taken_0x731244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x731244) {
            ctx->pc = 0x731248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731244u;
            // 0x731248: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73124Cu;
            goto label_73124c;
        }
    }
    ctx->pc = 0x73124Cu;
label_73124c:
    // 0x73124c: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x73124cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_731250:
    // 0x731250: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x731250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x731254: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x731254u;
    {
        const bool branch_taken_0x731254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731254u;
        // 0x731258: 0x24040063  addiu       $a0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731254) {
            ctx->pc = 0x731284u;
            goto label_731284;
        }
    }
    ctx->pc = 0x73125Cu;
    // 0x73125c: 0x86420bb8  lh          $v0, 0xBB8($s2)
    ctx->pc = 0x73125cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3000)));
    // 0x731260: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x731260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x731264: 0x36050400  ori         $a1, $s0, 0x400
    ctx->pc = 0x731264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1024);
    // 0x731268: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x731268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x73126c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x73126Cu;
    {
        const bool branch_taken_0x73126c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x73126c) {
            ctx->pc = 0x731270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73126Cu;
            // 0x731270: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x731274u;
            goto label_731274;
        }
    }
    ctx->pc = 0x731274u;
label_731274:
    // 0x731274: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x731274u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x731278: 0x1012  mflo        $v0
    ctx->pc = 0x731278u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x73127c: 0x2842005c  slti        $v0, $v0, 0x5C
    ctx->pc = 0x73127cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x731280: 0xa2800a  movz        $s0, $a1, $v0
    ctx->pc = 0x731280u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_731284:
    // 0x731284: 0x86430bae  lh          $v1, 0xBAE($s2)
    ctx->pc = 0x731284u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2990)));
    // 0x731288: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x731288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x73128c: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x73128cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x731290: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x731290u;
    {
        const bool branch_taken_0x731290 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x731290) {
            ctx->pc = 0x731294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731290u;
            // 0x731294: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x731298u;
            goto label_731298;
        }
    }
    ctx->pc = 0x731298u;
label_731298:
    // 0x731298: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x731298u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x73129c: 0x86420bc0  lh          $v0, 0xBC0($s2)
    ctx->pc = 0x73129cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3008)));
    // 0x7312a0: 0x36058000  ori         $a1, $s0, 0x8000
    ctx->pc = 0x7312a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
    // 0x7312a4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x7312a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7312a8: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x7312a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7312ac: 0x66001a  div         $zero, $v1, $a2
    ctx->pc = 0x7312acu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7312b0: 0x1812  mflo        $v1
    ctx->pc = 0x7312b0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7312b4: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x7312b4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7312b8: 0x2863005a  slti        $v1, $v1, 0x5A
    ctx->pc = 0x7312b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x7312bc: 0x1012  mflo        $v0
    ctx->pc = 0x7312bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7312c0: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x7312c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x7312c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7312C4u;
    {
        const bool branch_taken_0x7312c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7312C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7312C4u;
        // 0x7312c8: 0xa3800a  movz        $s0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7312c4) {
            ctx->pc = 0x7312D4u;
            goto label_7312d4;
        }
    }
    ctx->pc = 0x7312CCu;
    // 0x7312cc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7312ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7312d0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x7312d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_7312d4:
    // 0x7312d4: 0x86420b9a  lh          $v0, 0xB9A($s2)
    ctx->pc = 0x7312d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2970)));
    // 0x7312d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7312d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7312dc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7312DCu;
    {
        const bool branch_taken_0x7312dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7312dc) {
            ctx->pc = 0x7312E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7312DCu;
            // 0x7312e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7312E4u;
            goto label_7312e4;
        }
    }
    ctx->pc = 0x7312E4u;
label_7312e4:
    // 0x7312e4: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x7312e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7312e8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x7312e8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7312ec: 0x1012  mflo        $v0
    ctx->pc = 0x7312ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7312f0: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x7312f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x7312f4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7312F4u;
    {
        const bool branch_taken_0x7312f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7312f4) {
            ctx->pc = 0x7312F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7312F4u;
            // 0x7312f8: 0x86420ba0  lh          $v0, 0xBA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x731308u;
            goto label_731308;
        }
    }
    ctx->pc = 0x7312FCu;
    // 0x7312fc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x7312fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x731300: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x731300u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x731304: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x731304u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
label_731308:
    // 0x731308: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x731308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x73130c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x73130Cu;
    {
        const bool branch_taken_0x73130c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x73130c) {
            ctx->pc = 0x731310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73130Cu;
            // 0x731310: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x731314u;
            goto label_731314;
        }
    }
    ctx->pc = 0x731314u;
label_731314:
    // 0x731314: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x731314u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x731318: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x731318u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x73131c: 0x1012  mflo        $v0
    ctx->pc = 0x73131cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x731320: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x731320u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x731324: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x731324u;
    {
        const bool branch_taken_0x731324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x731324) {
            ctx->pc = 0x731328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731324u;
            // 0x731328: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x731338u;
            goto label_731338;
        }
    }
    ctx->pc = 0x73132Cu;
    // 0x73132c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x73132cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x731330: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x731330u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x731334: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x731334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_731338:
    // 0x731338: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x731338u;
    {
        const bool branch_taken_0x731338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731338u;
        // 0x73133c: 0x26240038  addiu       $a0, $s1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731338) {
            ctx->pc = 0x731374u;
            goto label_731374;
        }
    }
    ctx->pc = 0x731340u;
    // 0x731340: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x731340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x731344: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x731344u;
    {
        const bool branch_taken_0x731344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x731348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731344u;
        // 0x731348: 0x26240040  addiu       $a0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731344) {
            ctx->pc = 0x731374u;
            goto label_731374;
        }
    }
    ctx->pc = 0x73134Cu;
    // 0x73134c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x73134Cu;
    SET_GPR_U32(ctx, 31, 0x731354u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x73134Cu, 0x731354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731354u;
label_731354:
    // 0x731354: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x731354u;
    {
        const bool branch_taken_0x731354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x731354) {
            ctx->pc = 0x731358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731354u;
            // 0x731358: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73136Cu;
            goto label_73136c;
        }
    }
    ctx->pc = 0x73135Cu;
    // 0x73135c: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x73135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x731360: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x731360u;
    {
        const bool branch_taken_0x731360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x731364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731360u;
        // 0x731364: 0x26240084  addiu       $a0, $s1, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731360) {
            ctx->pc = 0x731374u;
            goto label_731374;
        }
    }
    ctx->pc = 0x731368u;
    // 0x731368: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x731368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_73136c:
    // 0x73136c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73136Cu;
    {
        const bool branch_taken_0x73136c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73136Cu;
        // 0x731370: 0x2624002c  addiu       $a0, $s1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73136c) {
            ctx->pc = 0x731380u;
            goto label_731380;
        }
    }
    ctx->pc = 0x731374u;
label_731374:
    // 0x731374: 0xc14df20  jal         func_537C80
    ctx->pc = 0x731374u;
    SET_GPR_U32(ctx, 31, 0x73137Cu);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x731374u, 0x73137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73137Cu;
label_73137c:
    // 0x73137c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73137cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_731380:
    // 0x731380: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x731380u;
    {
        const bool branch_taken_0x731380 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x731384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731380u;
        // 0x731384: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731380) {
            ctx->pc = 0x7313D0u;
            goto label_7313d0;
        }
    }
    ctx->pc = 0x731388u;
    // 0x731388: 0x86630ba2  lh          $v1, 0xBA2($s3)
    ctx->pc = 0x731388u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2978)));
    // 0x73138c: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x73138cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x731390: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x731390u;
    {
        const bool branch_taken_0x731390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x731390) {
            ctx->pc = 0x731394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731390u;
            // 0x731394: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x731398u;
            goto label_731398;
        }
    }
    ctx->pc = 0x731398u;
label_731398:
    // 0x731398: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x731398u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x73139c: 0x86620ba0  lh          $v0, 0xBA0($s3)
    ctx->pc = 0x73139cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x7313a0: 0x36070100  ori         $a3, $s0, 0x100
    ctx->pc = 0x7313a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x7313a4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x7313a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7313a8: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7313a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7313ac: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x7313acu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7313b0: 0x1812  mflo        $v1
    ctx->pc = 0x7313b0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7313b4: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x7313b4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7313b8: 0x28630049  slti        $v1, $v1, 0x49
    ctx->pc = 0x7313b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x7313bc: 0xe3800a  movz        $s0, $a3, $v1
    ctx->pc = 0x7313bcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
    // 0x7313c0: 0x36030200  ori         $v1, $s0, 0x200
    ctx->pc = 0x7313c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
    // 0x7313c4: 0x1012  mflo        $v0
    ctx->pc = 0x7313c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7313c8: 0x2842005c  slti        $v0, $v0, 0x5C
    ctx->pc = 0x7313c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x7313cc: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7313ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_7313d0:
    // 0x7313d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7313d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7313d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7313d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7313d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7313d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7313dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7313dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7313e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7313e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7313e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7313e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7313e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7313E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7313ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7313E8u;
        // 0x7313ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7313E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7313F0u;
}
