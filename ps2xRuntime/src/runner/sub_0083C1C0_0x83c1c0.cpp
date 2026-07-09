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

// Function: sub_0083C1C0
// Address: 0x83c1c0 - 0x83c490
void sub_0083C1C0_0x83c1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083C1C0_0x83c1c0");
#endif

    switch (ctx->pc) {
        case 0x83c238u: goto label_83c238;
        case 0x83c260u: goto label_83c260;
        case 0x83c310u: goto label_83c310;
        case 0x83c36cu: goto label_83c36c;
        case 0x83c3a8u: goto label_83c3a8;
        case 0x83c3e4u: goto label_83c3e4;
        case 0x83c420u: goto label_83c420;
        default: break;
    }

    ctx->pc = 0x83c1c0u;

    // 0x83c1c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x83c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x83c1c4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x83c1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x83c1c8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x83c1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x83c1cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83c1ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c1d0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x83c1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x83c1d4: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x83c1d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x83c1d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x83c1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x83c1dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x83c1dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c1e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x83c1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x83c1e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x83c1e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c1e8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x83c1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x83c1ec: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x83c1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x83c1f0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x83c1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x83c1f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83c1f8: 0xffa600d0  sd          $a2, 0xD0($sp)
    ctx->pc = 0x83c1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 6));
    // 0x83c1fc: 0xffa700d8  sd          $a3, 0xD8($sp)
    ctx->pc = 0x83c1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 7));
    // 0x83c200: 0xffa800e0  sd          $t0, 0xE0($sp)
    ctx->pc = 0x83c200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 8));
    // 0x83c204: 0xffa900e8  sd          $t1, 0xE8($sp)
    ctx->pc = 0x83c204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 9));
    // 0x83c208: 0xffaa00f0  sd          $t2, 0xF0($sp)
    ctx->pc = 0x83c208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 10));
    // 0x83c20c: 0xffab00f8  sd          $t3, 0xF8($sp)
    ctx->pc = 0x83c20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 11));
    // 0x83c210: 0xe7ac00c0  swc1        $f12, 0xC0($sp)
    ctx->pc = 0x83c210u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x83c214: 0xe7ae00c4  swc1        $f14, 0xC4($sp)
    ctx->pc = 0x83c214u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x83c218: 0xe7b000c8  swc1        $f16, 0xC8($sp)
    ctx->pc = 0x83c218u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x83c21c: 0xe7b200cc  swc1        $f18, 0xCC($sp)
    ctx->pc = 0x83c21cu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x83c220: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x83c220u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x83c224: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x83C224u;
    {
        const bool branch_taken_0x83c224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C224u;
        // 0x83c228: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c224) {
            ctx->pc = 0x83C454u;
            goto label_83c454;
        }
    }
    ctx->pc = 0x83C22Cu;
    // 0x83c22c: 0x24170020  addiu       $s7, $zero, 0x20
    ctx->pc = 0x83c22cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x83c230: 0x2416000d  addiu       $s6, $zero, 0xD
    ctx->pc = 0x83c230u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x83c234: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x83c234u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_83c238:
    // 0x83c238: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x83c238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x83c23c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x83c23cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x83c240: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x83c240u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x83c244: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x83c244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x83c248: 0x1462007f  bne         $v1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x83C248u;
    {
        const bool branch_taken_0x83c248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x83C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C248u;
        // 0x83c24c: 0x26640001  addiu       $a0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c248) {
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C250u;
    // 0x83c250: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x83c250u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83c254: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83C254u;
    {
        const bool branch_taken_0x83c254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C254u;
        // 0x83c258: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c254) {
            ctx->pc = 0x83C264u;
            goto label_83c264;
        }
    }
    ctx->pc = 0x83C25Cu;
    // 0x83c25c: 0x0  nop
    ctx->pc = 0x83c25cu;
    // NOP
label_83c260:
    // 0x83c260: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x83c260u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_83c264:
    // 0x83c264: 0x0  nop
    ctx->pc = 0x83c264u;
    // NOP
    // 0x83c268: 0x0  nop
    ctx->pc = 0x83c268u;
    // NOP
    // 0x83c26c: 0x0  nop
    ctx->pc = 0x83c26cu;
    // NOP
    // 0x83c270: 0x0  nop
    ctx->pc = 0x83c270u;
    // NOP
    // 0x83c274: 0x5057fffa  beql        $v0, $s7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83C274u;
    {
        const bool branch_taken_0x83c274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x83c274) {
            ctx->pc = 0x83C278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C274u;
            // 0x83c278: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83c260;
        }
    }
    ctx->pc = 0x83C27Cu;
    // 0x83c27c: 0x5056fff8  beql        $v0, $s6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x83C27Cu;
    {
        const bool branch_taken_0x83c27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x83c27c) {
            ctx->pc = 0x83C280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C27Cu;
            // 0x83c280: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83c260;
        }
    }
    ctx->pc = 0x83C284u;
    // 0x83c284: 0x5055fff6  beql        $v0, $s5, . + 4 + (-0xA << 2)
    ctx->pc = 0x83C284u;
    {
        const bool branch_taken_0x83c284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x83c284) {
            ctx->pc = 0x83C288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C284u;
            // 0x83c288: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83c260;
        }
    }
    ctx->pc = 0x83C28Cu;
    // 0x83c28c: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x83c28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x83c290: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x83c290u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x83c294: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x83c294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x83c298: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x83C298u;
    {
        const bool branch_taken_0x83c298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x83C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C298u;
        // 0x83c29c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c298) {
            ctx->pc = 0x83C35Cu;
            goto label_83c35c;
        }
    }
    ctx->pc = 0x83C2A0u;
    // 0x83c2a0: 0x28620065  slti        $v0, $v1, 0x65
    ctx->pc = 0x83c2a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x83c2a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83C2A4u;
    {
        const bool branch_taken_0x83c2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C2A4u;
        // 0x83c2a8: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c2a4) {
            ctx->pc = 0x83C2BCu;
            goto label_83c2bc;
        }
    }
    ctx->pc = 0x83C2ACu;
    // 0x83c2ac: 0x50620025  beql        $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x83C2ACu;
    {
        const bool branch_taken_0x83c2ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83c2ac) {
            ctx->pc = 0x83C2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C2ACu;
            // 0x83c2b0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C344u;
            goto label_83c344;
        }
    }
    ctx->pc = 0x83C2B4u;
    // 0x83c2b4: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x83C2B4u;
    {
        const bool branch_taken_0x83c2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C2B4u;
        // 0x83c2b8: 0x82620000  lb          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c2b4) {
            ctx->pc = 0x83C44Cu;
            goto label_83c44c;
        }
    }
    ctx->pc = 0x83C2BCu;
label_83c2bc:
    // 0x83c2bc: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x83c2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x83c2c0: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x83C2C0u;
    {
        const bool branch_taken_0x83c2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x83C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C2C0u;
        // 0x83c2c4: 0x24020073  addiu       $v0, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c2c0) {
            ctx->pc = 0x83C3D4u;
            goto label_83c3d4;
        }
    }
    ctx->pc = 0x83C2C8u;
    // 0x83c2c8: 0x54620060  bnel        $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x83C2C8u;
    {
        const bool branch_taken_0x83c2c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x83c2c8) {
            ctx->pc = 0x83C2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C2C8u;
            // 0x83c2cc: 0x82620000  lb          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C44Cu;
            goto label_83c44c;
        }
    }
    ctx->pc = 0x83C2D0u;
    // 0x83c2d0: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x83c2d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x83c2d4: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x83c2d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83c2d8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x83c2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x83c2dc: 0x8e44fff8  lw          $a0, -0x8($s2)
    ctx->pc = 0x83c2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x83c2e0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x83C2E0u;
    {
        const bool branch_taken_0x83c2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C2E0u;
        // 0x83c2e4: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c2e0) {
            ctx->pc = 0x83C33Cu;
            goto label_83c33c;
        }
    }
    ctx->pc = 0x83C2E8u;
    // 0x83c2e8: 0x50770056  beql        $v1, $s7, . + 4 + (0x56 << 2)
    ctx->pc = 0x83C2E8u;
    {
        const bool branch_taken_0x83c2e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        if (branch_taken_0x83c2e8) {
            ctx->pc = 0x83C2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C2E8u;
            // 0x83c2ec: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C444u;
            goto label_83c444;
        }
    }
    ctx->pc = 0x83C2F0u;
    // 0x83c2f0: 0x50760054  beql        $v1, $s6, . + 4 + (0x54 << 2)
    ctx->pc = 0x83C2F0u;
    {
        const bool branch_taken_0x83c2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x83c2f0) {
            ctx->pc = 0x83C2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C2F0u;
            // 0x83c2f4: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C444u;
            goto label_83c444;
        }
    }
    ctx->pc = 0x83C2F8u;
    // 0x83c2f8: 0x10750010  beq         $v1, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x83C2F8u;
    {
        const bool branch_taken_0x83c2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x83C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C2F8u;
        // 0x83c2fc: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c2f8) {
            ctx->pc = 0x83C33Cu;
            goto label_83c33c;
        }
    }
    ctx->pc = 0x83C300u;
    // 0x83c300: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x83c300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x83c304: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x83c304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x83c308: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x83c308u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x83c30c: 0x0  nop
    ctx->pc = 0x83c30cu;
    // NOP
label_83c310:
    // 0x83c310: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83c310u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83c314: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x83c314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x83c318: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x83c318u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83c31c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x83C31Cu;
    {
        const bool branch_taken_0x83c31c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C31Cu;
        // 0x83c320: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c31c) {
            ctx->pc = 0x83C33Cu;
            goto label_83c33c;
        }
    }
    ctx->pc = 0x83C324u;
    // 0x83c324: 0x50680047  beql        $v1, $t0, . + 4 + (0x47 << 2)
    ctx->pc = 0x83C324u;
    {
        const bool branch_taken_0x83c324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x83c324) {
            ctx->pc = 0x83C328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C324u;
            // 0x83c328: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C444u;
            goto label_83c444;
        }
    }
    ctx->pc = 0x83C32Cu;
    // 0x83c32c: 0x50670045  beql        $v1, $a3, . + 4 + (0x45 << 2)
    ctx->pc = 0x83C32Cu;
    {
        const bool branch_taken_0x83c32c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x83c32c) {
            ctx->pc = 0x83C330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C32Cu;
            // 0x83c330: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C444u;
            goto label_83c444;
        }
    }
    ctx->pc = 0x83C334u;
    // 0x83c334: 0x5466fff6  bnel        $v1, $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x83C334u;
    {
        const bool branch_taken_0x83c334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x83c334) {
            ctx->pc = 0x83C338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C334u;
            // 0x83c338: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83c310;
        }
    }
    ctx->pc = 0x83C33Cu;
label_83c33c:
    // 0x83c33c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x83C33Cu;
    {
        const bool branch_taken_0x83c33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C33Cu;
        // 0x83c340: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c33c) {
            ctx->pc = 0x83C444u;
            goto label_83c444;
        }
    }
    ctx->pc = 0x83C344u;
label_83c344:
    // 0x83c344: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x83c344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83c348: 0x8e42fff8  lw          $v0, -0x8($s2)
    ctx->pc = 0x83c348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x83c34c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83c34cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83c350: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x83c350u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x83c354: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x83C354u;
    {
        const bool branch_taken_0x83c354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C354u;
        // 0x83c358: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c354) {
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C35Cu;
label_83c35c:
    // 0x83c35c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x83c35cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x83c360: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83c360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c364: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x83C364u;
    SET_GPR_U32(ctx, 31, 0x83C36Cu);
    ctx->pc = 0x83C368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C364u;
    // 0x83c368: 0x8e50fff8  lw          $s0, -0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x83C364u, 0x83C36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C36Cu;
label_83c36c:
    // 0x83c36c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x83c36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x83c370: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x83c370u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83c374: 0x10770033  beq         $v1, $s7, . + 4 + (0x33 << 2)
    ctx->pc = 0x83C374u;
    {
        const bool branch_taken_0x83c374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x83C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C374u;
        // 0x83c378: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c374) {
            ctx->pc = 0x83C444u;
            goto label_83c444;
        }
    }
    ctx->pc = 0x83C37Cu;
    // 0x83c37c: 0x50760032  beql        $v1, $s6, . + 4 + (0x32 << 2)
    ctx->pc = 0x83C37Cu;
    {
        const bool branch_taken_0x83c37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x83c37c) {
            ctx->pc = 0x83C380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C37Cu;
            // 0x83c380: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C384u;
    // 0x83c384: 0x50750030  beql        $v1, $s5, . + 4 + (0x30 << 2)
    ctx->pc = 0x83C384u;
    {
        const bool branch_taken_0x83c384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x83c384) {
            ctx->pc = 0x83C388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C384u;
            // 0x83c388: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C38Cu;
    // 0x83c38c: 0x5060002e  beql        $v1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x83C38Cu;
    {
        const bool branch_taken_0x83c38c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83c38c) {
            ctx->pc = 0x83C390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C38Cu;
            // 0x83c390: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C394u;
    // 0x83c394: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x83c394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x83c398: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x83c398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x83c39c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x83c39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x83c3a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83c3a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83c3a4: 0x0  nop
    ctx->pc = 0x83c3a4u;
    // NOP
label_83c3a8:
    // 0x83c3a8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x83c3a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83c3ac: 0x50660026  beql        $v1, $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x83C3ACu;
    {
        const bool branch_taken_0x83c3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x83c3ac) {
            ctx->pc = 0x83C3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C3ACu;
            // 0x83c3b0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C3B4u;
    // 0x83c3b4: 0x50650024  beql        $v1, $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x83C3B4u;
    {
        const bool branch_taken_0x83c3b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x83c3b4) {
            ctx->pc = 0x83C3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C3B4u;
            // 0x83c3b8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C3BCu;
    // 0x83c3bc: 0x50640022  beql        $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x83C3BCu;
    {
        const bool branch_taken_0x83c3bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x83c3bc) {
            ctx->pc = 0x83C3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C3BCu;
            // 0x83c3c0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C3C4u;
    // 0x83c3c4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x83C3C4u;
    {
        const bool branch_taken_0x83c3c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83c3c4) {
            ctx->pc = 0x83C3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C3C4u;
            // 0x83c3c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83c3a8;
        }
    }
    ctx->pc = 0x83C3CCu;
    // 0x83c3cc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x83C3CCu;
    {
        const bool branch_taken_0x83c3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C3CCu;
        // 0x83c3d0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c3cc) {
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C3D4u;
label_83c3d4:
    // 0x83c3d4: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x83c3d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x83c3d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83c3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c3dc: 0xc1ebaaa  jal         func_7AEAA8
    ctx->pc = 0x83C3DCu;
    SET_GPR_U32(ctx, 31, 0x83C3E4u);
    ctx->pc = 0x83C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C3DCu;
    // 0x83c3e0: 0x8e50fff8  lw          $s0, -0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEAA8u, 0x83C3DCu, 0x83C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C3E4u;
label_83c3e4:
    // 0x83c3e4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x83c3e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x83c3e8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x83c3e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83c3ec: 0x10770015  beq         $v1, $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x83C3ECu;
    {
        const bool branch_taken_0x83c3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x83C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C3ECu;
        // 0x83c3f0: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c3ec) {
            ctx->pc = 0x83C444u;
            goto label_83c444;
        }
    }
    ctx->pc = 0x83C3F4u;
    // 0x83c3f4: 0x50760014  beql        $v1, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x83C3F4u;
    {
        const bool branch_taken_0x83c3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x83c3f4) {
            ctx->pc = 0x83C3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C3F4u;
            // 0x83c3f8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C3FCu;
    // 0x83c3fc: 0x50750012  beql        $v1, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x83C3FCu;
    {
        const bool branch_taken_0x83c3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x83c3fc) {
            ctx->pc = 0x83C400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C3FCu;
            // 0x83c400: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C404u;
    // 0x83c404: 0x50600010  beql        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x83C404u;
    {
        const bool branch_taken_0x83c404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83c404) {
            ctx->pc = 0x83C408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C404u;
            // 0x83c408: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C40Cu;
    // 0x83c40c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x83c40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x83c410: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x83c410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x83c414: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x83c414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x83c418: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83c418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83c41c: 0x0  nop
    ctx->pc = 0x83c41cu;
    // NOP
label_83c420:
    // 0x83c420: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x83c420u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83c424: 0x50660008  beql        $v1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x83C424u;
    {
        const bool branch_taken_0x83c424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x83c424) {
            ctx->pc = 0x83C428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C424u;
            // 0x83c428: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C42Cu;
    // 0x83c42c: 0x50650006  beql        $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x83C42Cu;
    {
        const bool branch_taken_0x83c42c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x83c42c) {
            ctx->pc = 0x83C430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C42Cu;
            // 0x83c430: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C434u;
    // 0x83c434: 0x50640004  beql        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83C434u;
    {
        const bool branch_taken_0x83c434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x83c434) {
            ctx->pc = 0x83C438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C434u;
            // 0x83c438: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C448u;
            goto label_83c448;
        }
    }
    ctx->pc = 0x83C43Cu;
    // 0x83c43c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x83C43Cu;
    {
        const bool branch_taken_0x83c43c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83c43c) {
            ctx->pc = 0x83C440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C43Cu;
            // 0x83c440: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83c420;
        }
    }
    ctx->pc = 0x83C444u;
label_83c444:
    // 0x83c444: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x83c444u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83c448:
    // 0x83c448: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x83c448u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_83c44c:
    // 0x83c44c: 0x1440ff7a  bnez        $v0, . + 4 + (-0x86 << 2)
    ctx->pc = 0x83C44Cu;
    {
        const bool branch_taken_0x83c44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C44Cu;
        // 0x83c450: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c44c) {
            ctx->pc = 0x83C238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83c238;
        }
    }
    ctx->pc = 0x83C454u;
label_83c454:
    // 0x83c454: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x83c454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c458: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x83c458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83c45c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x83c45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83c460: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x83c460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83c464: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x83c464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83c468: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x83c468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83c46c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x83c46cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83c470: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x83c470u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83c474: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x83c474u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83c478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83c47c: 0x3e00008  jr          $ra
    ctx->pc = 0x83C47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C47Cu;
        // 0x83c480: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C484u;
    // 0x83c484: 0x0  nop
    ctx->pc = 0x83c484u;
    // NOP
    // 0x83c488: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x83c488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x83c48c: 0x0  nop
    ctx->pc = 0x83c48cu;
    // NOP
}
