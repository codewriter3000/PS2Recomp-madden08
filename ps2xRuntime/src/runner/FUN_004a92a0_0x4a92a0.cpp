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

// Function: FUN_004a92a0
// Address: 0x4a92a0 - 0x4a9538
void FUN_004a92a0_0x4a92a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a92a0_0x4a92a0");
#endif

    switch (ctx->pc) {
        case 0x4a92f8u: goto label_4a92f8;
        case 0x4a9320u: goto label_4a9320;
        case 0x4a9330u: goto label_4a9330;
        case 0x4a933cu: goto label_4a933c;
        case 0x4a93a8u: goto label_4a93a8;
        case 0x4a93d0u: goto label_4a93d0;
        case 0x4a93e8u: goto label_4a93e8;
        case 0x4a93fcu: goto label_4a93fc;
        default: break;
    }

    ctx->pc = 0x4a92a0u;

    // 0x4a92a0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x4a92a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x4a92a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a92a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a92a8: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x4a92a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x4a92ac: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x4a92acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x4a92b0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4a92b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a92b4: 0xe7b50148  swc1        $f21, 0x148($sp)
    ctx->pc = 0x4a92b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x4a92b8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4a92b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a92bc: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x4a92bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x4a92c0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4a92c0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4a92c4: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x4a92c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x4a92c8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x4a92c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x4a92cc: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x4a92ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x4a92d0: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x4a92d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x4a92d4: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x4a92d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x4a92d8: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x4a92d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x4a92dc: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x4a92dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x4a92e0: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x4a92e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x4a92e4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x4a92e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x4a92e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4a92e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4a92ec: 0xafa50084  sw          $a1, 0x84($sp)
    ctx->pc = 0x4a92ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 5));
    // 0x4a92f0: 0xafa70088  sw          $a3, 0x88($sp)
    ctx->pc = 0x4a92f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 7));
    // 0x4a92f4: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x4a92f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
label_4a92f8:
    // 0x4a92f8: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x4a92f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x4a92fc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4a92fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a9300: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x4a9300u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4a9304: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x4a9304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a9308: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x4A9308u;
    {
        const bool branch_taken_0x4a9308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9308u;
        // 0x4a930c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9308) {
            ctx->pc = 0x4A94CCu;
            goto label_4a94cc;
        }
    }
    ctx->pc = 0x4A9310u;
    // 0x4a9310: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4a9310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a9314: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x4a9314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x4a9318: 0xafa40094  sw          $a0, 0x94($sp)
    ctx->pc = 0x4a9318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 4));
    // 0x4a931c: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x4a931cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
label_4a9320:
    // 0x4a9320: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x4a9320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x4a9324: 0x32a5ffff  andi        $a1, $s5, 0xFFFF
    ctx->pc = 0x4a9324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x4a9328: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A9328u;
    SET_GPR_U32(ctx, 31, 0x4A9330u);
    ctx->pc = 0x4A932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9328u;
    // 0x4a932c: 0x26d400ec  addiu       $s4, $s6, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A9328u, 0x4A9330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9330u;
label_4a9330:
    // 0x4a9330: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a9330u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9334: 0xc12a492  jal         func_4A9248
    ctx->pc = 0x4A9334u;
    SET_GPR_U32(ctx, 31, 0x4A933Cu);
    ctx->pc = 0x4A9338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9334u;
    // 0x4a9338: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9248u, 0x4A9334u, 0x4A933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A933Cu;
label_4a933c:
    // 0x4a933c: 0x8fa5008c  lw          $a1, 0x8C($sp)
    ctx->pc = 0x4a933cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x4a9340: 0x1445004a  bne         $v0, $a1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4A9340u;
    {
        const bool branch_taken_0x4a9340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x4A9344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9340u;
        // 0x4a9344: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9340) {
            ctx->pc = 0x4A946Cu;
            goto label_4a946c;
        }
    }
    ctx->pc = 0x4A9348u;
    // 0x4a9348: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x4a9348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x4a934c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4a934cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4a9350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a9350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a9354: 0x14600049  bnez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x4A9354u;
    {
        const bool branch_taken_0x4a9354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9354u;
        // 0x4a9358: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9354) {
            ctx->pc = 0x4A947Cu;
            goto label_4a947c;
        }
    }
    ctx->pc = 0x4A935Cu;
    // 0x4a935c: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x4a935cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a9360: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4a9360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9364: 0xc6e101b0  lwc1        $f1, 0x1B0($s7)
    ctx->pc = 0x4a9364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a9368: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4a9368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a936c: 0xc6e201b4  lwc1        $f2, 0x1B4($s7)
    ctx->pc = 0x4a936cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a9370: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4a9370u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4a9374: 0xa7a00080  sh          $zero, 0x80($sp)
    ctx->pc = 0x4a9374u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 0));
    // 0x4a9378: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x4a9378u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4a937c: 0xc6600020  lwc1        $f0, 0x20($s3)
    ctx->pc = 0x4a937cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a9380: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4a9380u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4a9384: 0x16b00002  bne         $s5, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A9384u;
    {
        const bool branch_taken_0x4a9384 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 16));
        ctx->pc = 0x4A9388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9384u;
        // 0x4a9388: 0xe7a20074  swc1        $f2, 0x74($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9384) {
            ctx->pc = 0x4A9390u;
            goto label_4a9390;
        }
    }
    ctx->pc = 0x4A938Cu;
    // 0x4a938c: 0x8ec801cc  lw          $t0, 0x1CC($s6)
    ctx->pc = 0x4a938cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 460)));
label_4a9390:
    // 0x4a9390: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x4a9390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4a9394: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4a9394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9398: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4a9398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a939c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x4a939cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4a93a0: 0xc12a608  jal         func_4A9820
    ctx->pc = 0x4A93A0u;
    SET_GPR_U32(ctx, 31, 0x4A93A8u);
    ctx->pc = 0x4A93A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A93A0u;
    // 0x4a93a4: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9820u, 0x4A93A0u, 0x4A93A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A93A8u;
label_4a93a8:
    // 0x4a93a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4a93a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a93ac: 0x1450004f  bne         $v0, $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x4A93ACu;
    {
        const bool branch_taken_0x4a93ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4A93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A93ACu;
        // 0x4a93b0: 0x97a20080  lhu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a93ac) {
            ctx->pc = 0x4A94ECu;
            goto label_4a94ec;
        }
    }
    ctx->pc = 0x4A93B4u;
    // 0x4a93b4: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x4a93b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    // 0x4a93b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a93b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a93bc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4A93BCu;
    {
        const bool branch_taken_0x4a93bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A93BCu;
        // 0x4a93c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a93bc) {
            ctx->pc = 0x4A9450u;
            goto label_4a9450;
        }
    }
    ctx->pc = 0x4A93C4u;
    // 0x4a93c4: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x4a93c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a93c8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4a93c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4a93cc: 0x0  nop
    ctx->pc = 0x4a93ccu;
    // NOP
label_4a93d0:
    // 0x4a93d0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4a93d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a93d4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x4a93d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x4a93d8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x4a93d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x4a93dc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4a93dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a93e0: 0xc12a54e  jal         func_4A9538
    ctx->pc = 0x4A93E0u;
    SET_GPR_U32(ctx, 31, 0x4A93E8u);
    ctx->pc = 0x4A93E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A93E0u;
    // 0x4a93e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9538u, 0x4A93E0u, 0x4A93E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A93E8u;
label_4a93e8:
    // 0x4a93e8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A93E8u;
    {
        const bool branch_taken_0x4a93e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A93E8u;
        // 0x4a93ec: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a93e8) {
            ctx->pc = 0x4A943Cu;
            goto label_4a943c;
        }
    }
    ctx->pc = 0x4A93F0u;
    // 0x4a93f0: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x4a93f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4a93f4: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4A93F4u;
    SET_GPR_U32(ctx, 31, 0x4A93FCu);
    ctx->pc = 0x4A93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A93F4u;
    // 0x4a93f8: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4A93F4u, 0x4A93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A93FCu;
label_4a93fc:
    // 0x4a93fc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4a93fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a9400: 0x0  nop
    ctx->pc = 0x4a9400u;
    // NOP
    // 0x4a9404: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x4A9404u;
    {
        const bool branch_taken_0x4a9404 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a9404) {
            ctx->pc = 0x4A9418u;
            goto label_4a9418;
        }
    }
    ctx->pc = 0x4A940Cu;
    // 0x4a940c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4a940cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a9410: 0x145e000a  bne         $v0, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x4A9410u;
    {
        const bool branch_taken_0x4a9410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x4A9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9410u;
        // 0x4a9414: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9410) {
            ctx->pc = 0x4A943Cu;
            goto label_4a943c;
        }
    }
    ctx->pc = 0x4A9418u;
label_4a9418:
    // 0x4a9418: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A9418u;
    {
        const bool branch_taken_0x4a9418 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9418) {
            ctx->pc = 0x4A941Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9418u;
            // 0x4a941c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9434u;
            goto label_4a9434;
        }
    }
    ctx->pc = 0x4A9420u;
    // 0x4a9420: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4a9420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a9424: 0x0  nop
    ctx->pc = 0x4a9424u;
    // NOP
    // 0x4a9428: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4A9428u;
    {
        const bool branch_taken_0x4a9428 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9428u;
        // 0x4a942c: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9428) {
            ctx->pc = 0x4A943Cu;
            goto label_4a943c;
        }
    }
    ctx->pc = 0x4A9430u;
    // 0x4a9430: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x4a9430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a9434:
    // 0x4a9434: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4a9434u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4a9438: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x4a9438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4a943c:
    // 0x4a943c: 0x97a20080  lhu         $v0, 0x80($sp)
    ctx->pc = 0x4a943cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a9440: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x4a9440u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a9444: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x4a9444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a9448: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4A9448u;
    {
        const bool branch_taken_0x4a9448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9448u;
        // 0x4a944c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9448) {
            ctx->pc = 0x4A93D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a93d0;
        }
    }
    ctx->pc = 0x4A9450u;
label_4a9450:
    // 0x4a9450: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x4a9450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4a9454: 0x2861021  addu        $v0, $s4, $a2
    ctx->pc = 0x4a9454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x4a9458: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A9458u;
    {
        const bool branch_taken_0x4a9458 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9458u;
        // 0x4a945c: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9458) {
            ctx->pc = 0x4A9468u;
            goto label_4a9468;
        }
    }
    ctx->pc = 0x4A9460u;
    // 0x4a9460: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4A9460u;
    {
        const bool branch_taken_0x4a9460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9460u;
        // 0x4a9464: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9460) {
            ctx->pc = 0x4A94C8u;
            goto label_4a94c8;
        }
    }
    ctx->pc = 0x4A9468u;
label_4a9468:
    // 0x4a9468: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x4a9468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_4a946c:
    // 0x4a946c: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x4a946cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x4a9470: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a9470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a9474: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A9474u;
    {
        const bool branch_taken_0x4a9474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9474u;
        // 0x4a9478: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9474) {
            ctx->pc = 0x4A9490u;
            goto label_4a9490;
        }
    }
    ctx->pc = 0x4A947Cu;
label_4a947c:
    // 0x4a947c: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x4a947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x4a9480: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a9480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a9484: 0x8c640328  lw          $a0, 0x328($v1)
    ctx->pc = 0x4a9484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x4a9488: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x4a9488u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4a948c: 0xa662002a  sh          $v0, 0x2A($s3)
    ctx->pc = 0x4a948cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
label_4a9490:
    // 0x4a9490: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x4a9490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x4a9494: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4a9494u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x4a9498: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x4a9498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a949c: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x4a949cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x4a94a0: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4a94a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4a94a4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x4a94a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x4a94a8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x4a94a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4a94ac: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x4a94acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x4a94b0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x4a94b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x4a94b4: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x4a94b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x4a94b8: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x4a94b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x4a94bc: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x4a94bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a94c0: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x4A94C0u;
    {
        const bool branch_taken_0x4a94c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A94C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A94C0u;
        // 0x4a94c4: 0xafa40098  sw          $a0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a94c0) {
            ctx->pc = 0x4A9320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9320;
        }
    }
    ctx->pc = 0x4A94C8u;
label_4a94c8:
    // 0x4a94c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4a94c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4a94cc:
    // 0x4a94cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a94ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a94d0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A94D0u;
    {
        const bool branch_taken_0x4a94d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A94D0u;
        // 0x4a94d4: 0x8fa5008c  lw          $a1, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a94d0) {
            ctx->pc = 0x4A94ECu;
            goto label_4a94ec;
        }
    }
    ctx->pc = 0x4A94D8u;
    // 0x4a94d8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x4a94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4a94dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4a94dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a94e0: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x4a94e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a94e4: 0x1460ff84  bnez        $v1, . + 4 + (-0x7C << 2)
    ctx->pc = 0x4A94E4u;
    {
        const bool branch_taken_0x4a94e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A94E4u;
        // 0x4a94e8: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a94e4) {
            ctx->pc = 0x4A92F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a92f8;
        }
    }
    ctx->pc = 0x4A94ECu;
label_4a94ec:
    // 0x4a94ec: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x4a94ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x4a94f0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x4a94f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4a94f4: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4a94f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a94f8: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4a94f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a94fc: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x4a94fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a9500: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x4a9500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a9504: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x4a9504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4a9508: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x4a9508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4a950c: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x4a950cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4a9510: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x4a9510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4a9514: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x4a9514u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4a9518: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x4a9518u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4a951c: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x4a951cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4a9520: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x4a9520u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4a9524: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x4a9524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a9528: 0xc7b50148  lwc1        $f21, 0x148($sp)
    ctx->pc = 0x4a9528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4a952c: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x4a952cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4a9530: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9530u;
        // 0x4a9534: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A9538u;
}
