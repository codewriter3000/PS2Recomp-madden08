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

// Function: FUN_004d41a0
// Address: 0x4d41a0 - 0x4d4300
void FUN_004d41a0_0x4d41a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d41a0_0x4d41a0");
#endif

    switch (ctx->pc) {
        case 0x4d41dcu: goto label_4d41dc;
        case 0x4d41e8u: goto label_4d41e8;
        case 0x4d41fcu: goto label_4d41fc;
        case 0x4d4268u: goto label_4d4268;
        case 0x4d4270u: goto label_4d4270;
        case 0x4d4288u: goto label_4d4288;
        default: break;
    }

    ctx->pc = 0x4d41a0u;

    // 0x4d41a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4d41a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4d41a4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4d41a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4d41a8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4d41a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4d41ac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d41acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d41b0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4d41b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4d41b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4d41b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d41b8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4d41b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4d41bc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4d41bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4d41c0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4d41c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4d41c4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4d41c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4d41c8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4d41c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4d41cc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4d41ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4d41d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d41d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4d41d4: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4D41D4u;
    SET_GPR_U32(ctx, 31, 0x4D41DCu);
    ctx->pc = 0x4D41D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D41D4u;
    // 0x4d41d8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D41D4u, 0x4D41DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D41DCu;
label_4d41dc:
    // 0x4d41dc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4d41dcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d41e0: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4d41e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4d41e4: 0x0  nop
    ctx->pc = 0x4d41e4u;
    // NOP
label_4d41e8:
    // 0x4d41e8: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x4d41e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x4d41ec: 0x90450130  lbu         $a1, 0x130($v0)
    ctx->pc = 0x4d41ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 304)));
    // 0x4d41f0: 0x26150001  addiu       $s5, $s0, 0x1
    ctx->pc = 0x4d41f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4d41f4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D41F4u;
    SET_GPR_U32(ctx, 31, 0x4D41FCu);
    ctx->pc = 0x4D41F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D41F4u;
    // 0x4d41f8: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D41F4u, 0x4D41FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D41FCu;
label_4d41fc:
    // 0x4d41fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4d41fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4200: 0x8e420400  lw          $v0, 0x400($s2)
    ctx->pc = 0x4d4200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x4d4204: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x4D4204u;
    {
        const bool branch_taken_0x4d4204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d4204) {
            ctx->pc = 0x4D4208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4204u;
            // 0x4d4208: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D42C0u;
            goto label_4d42c0;
        }
    }
    ctx->pc = 0x4D420Cu;
    // 0x4d420c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d420cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d4210: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x4d4210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4d4214: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4d4214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d4218: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x4D4218u;
    {
        const bool branch_taken_0x4d4218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4218u;
        // 0x4d421c: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4218) {
            ctx->pc = 0x4D42BCu;
            goto label_4d42bc;
        }
    }
    ctx->pc = 0x4D4220u;
    // 0x4d4220: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4D4220u;
    {
        const bool branch_taken_0x4d4220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4220u;
        // 0x4d4224: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4220) {
            ctx->pc = 0x4D42BCu;
            goto label_4d42bc;
        }
    }
    ctx->pc = 0x4D4228u;
    // 0x4d4228: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x4D4228u;
    {
        const bool branch_taken_0x4d4228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4228u;
        // 0x4d422c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4228) {
            ctx->pc = 0x4D42C0u;
            goto label_4d42c0;
        }
    }
    ctx->pc = 0x4D4230u;
    // 0x4d4230: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d4230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4234: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4d4234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d4238: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4d4238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4d423c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d423cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d4240: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d4240u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d4244: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d4244u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d4248: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d4248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d424c: 0x0  nop
    ctx->pc = 0x4d424cu;
    // NOP
    // 0x4d4250: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4D4250u;
    {
        const bool branch_taken_0x4d4250 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4250u;
        // 0x4d4254: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4250) {
            ctx->pc = 0x4D42C0u;
            goto label_4d42c0;
        }
    }
    ctx->pc = 0x4D4258u;
    // 0x4d4258: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4d4258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d425c: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    ctx->pc = 0x4d425cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4d4260: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4d4260u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4d4264: 0x0  nop
    ctx->pc = 0x4d4264u;
    // NOP
label_4d4268:
    // 0x4d4268: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D4268u;
    SET_GPR_U32(ctx, 31, 0x4D4270u);
    ctx->pc = 0x4D426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4268u;
    // 0x4d426c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4268u, 0x4D4270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4270u;
label_4d4270:
    // 0x4d4270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d4270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d4274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4278: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4d4278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d427c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4d427cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4d4280: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4D4280u;
    SET_GPR_U32(ctx, 31, 0x4D4288u);
    ctx->pc = 0x4D4284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4280u;
    // 0x4d4284: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D4280u, 0x4D4288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4288u;
label_4d4288:
    // 0x4d4288: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4d4288u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d428c: 0x10760006  beq         $v1, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D428Cu;
    {
        const bool branch_taken_0x4d428c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x4D4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D428Cu;
        // 0x4d4290: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d428c) {
            ctx->pc = 0x4D42A8u;
            goto label_4d42a8;
        }
    }
    ctx->pc = 0x4D4294u;
    // 0x4d4294: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d4294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d4298: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d4298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d429c: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x4d429cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4d42a0: 0x50950001  beql        $a0, $s5, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D42A0u;
    {
        const bool branch_taken_0x4d42a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        if (branch_taken_0x4d42a0) {
            ctx->pc = 0x4D42A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D42A0u;
            // 0x4d42a4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D42A8u;
            goto label_4d42a8;
        }
    }
    ctx->pc = 0x4D42A8u;
label_4d42a8:
    // 0x4d42a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4d42a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4d42ac: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4d42acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4d42b0: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4D42B0u;
    {
        const bool branch_taken_0x4d42b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d42b0) {
            ctx->pc = 0x4D42B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D42B0u;
            // 0x4d42b4: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d4268;
        }
    }
    ctx->pc = 0x4D42B8u;
    // 0x4d42b8: 0x253b80a  movz        $s7, $s2, $s3
    ctx->pc = 0x4d42b8u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 18));
label_4d42bc:
    // 0x4d42bc: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x4d42bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4d42c0:
    // 0x4d42c0: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x4d42c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4d42c4: 0x5440ffc8  bnel        $v0, $zero, . + 4 + (-0x38 << 2)
    ctx->pc = 0x4D42C4u;
    {
        const bool branch_taken_0x4d42c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d42c4) {
            ctx->pc = 0x4D42C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D42C4u;
            // 0x4d42c8: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D41E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d41e8;
        }
    }
    ctx->pc = 0x4D42CCu;
    // 0x4d42cc: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4d42ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d42d0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4d42d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d42d4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4d42d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d42d8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4d42d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d42dc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4d42dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d42e0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4d42e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d42e4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4d42e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d42e8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4d42e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d42ec: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4d42ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d42f0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4d42f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d42f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d42f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d42f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4D42F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D42F8u;
        // 0x4d42fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D42F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D4300u;
}
