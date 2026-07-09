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

// Function: sub_00795428
// Address: 0x795428 - 0x795a80
void sub_00795428_0x795428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00795428_0x795428");
#endif

    switch (ctx->pc) {
        case 0x7954a0u: goto label_7954a0;
        case 0x7954acu: goto label_7954ac;
        case 0x7954c4u: goto label_7954c4;
        case 0x7954f8u: goto label_7954f8;
        case 0x795520u: goto label_795520;
        case 0x795568u: goto label_795568;
        case 0x795590u: goto label_795590;
        case 0x795668u: goto label_795668;
        case 0x795694u: goto label_795694;
        case 0x7956d4u: goto label_7956d4;
        case 0x795758u: goto label_795758;
        case 0x795820u: goto label_795820;
        case 0x7958d8u: goto label_7958d8;
        case 0x795950u: goto label_795950;
        case 0x795980u: goto label_795980;
        case 0x7959ccu: goto label_7959cc;
        case 0x7959f8u: goto label_7959f8;
        case 0x795a10u: goto label_795a10;
        case 0x795a34u: goto label_795a34;
        default: break;
    }

    ctx->pc = 0x795428u;

    // 0x795428: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x795428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x79542c: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x79542cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x795430: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x795430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x795434: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x795434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795438: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x795438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x79543c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x79543cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795440: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x795440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x795444: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x795444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x795448: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x795448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x79544c: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x79544cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x795450: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x795450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x795454: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x795454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x795458: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x795458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x79545c: 0xe7b50148  swc1        $f21, 0x148($sp)
    ctx->pc = 0x79545cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x795460: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x795460u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x795464: 0x82c30001  lb          $v1, 0x1($s6)
    ctx->pc = 0x795464u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x795468: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x795468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x79546c: 0x82c30005  lb          $v1, 0x5($s6)
    ctx->pc = 0x79546cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x795470: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x795470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x795474: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x795474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x795478: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x795478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x79547c: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x79547cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x795480: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x795480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x795484: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x795484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
    // 0x795488: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x795488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x79548c: 0xafab0024  sw          $t3, 0x24($sp)
    ctx->pc = 0x79548cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 11));
    // 0x795490: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x795490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x795494: 0x10000164  b           . + 4 + (0x164 << 2)
    ctx->pc = 0x795494u;
    {
        const bool branch_taken_0x795494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795494u;
        // 0x795498: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795494) {
            ctx->pc = 0x795A28u;
            goto label_795a28;
        }
    }
    ctx->pc = 0x79549Cu;
    // 0x79549c: 0x0  nop
    ctx->pc = 0x79549cu;
    // NOP
label_7954a0:
    // 0x7954a0: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x7954a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x7954a4: 0xc1e3a16  jal         func_78E858
    ctx->pc = 0x7954A4u;
    SET_GPR_U32(ctx, 31, 0x7954ACu);
    ctx->pc = 0x7954A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7954A4u;
    // 0x7954a8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E858u, 0x7954A4u, 0x7954ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7954ACu;
label_7954ac:
    // 0x7954ac: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x7954acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7954b0: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x7954b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x7954b4: 0x82640003  lb          $a0, 0x3($s3)
    ctx->pc = 0x7954b4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x7954b8: 0x8265000c  lb          $a1, 0xC($s3)
    ctx->pc = 0x7954b8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7954bc: 0xc1e4634  jal         func_7918D0
    ctx->pc = 0x7954BCu;
    SET_GPR_U32(ctx, 31, 0x7954C4u);
    ctx->pc = 0x7954C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7954BCu;
    // 0x7954c0: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7918D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7918D0u, 0x7954BCu, 0x7954C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7954C4u;
label_7954c4:
    // 0x7954c4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7954c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7954c8: 0x7c00157  bltz        $fp, . + 4 + (0x157 << 2)
    ctx->pc = 0x7954C8u;
    {
        const bool branch_taken_0x7954c8 = (GPR_S32(ctx, 30) < 0);
        ctx->pc = 0x7954CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7954C8u;
        // 0x7954cc: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7954c8) {
            ctx->pc = 0x795A28u;
            goto label_795a28;
        }
    }
    ctx->pc = 0x7954D0u;
    // 0x7954d0: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7954d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7954d4: 0x3c21018  mult        $v0, $fp, $v0
    ctx->pc = 0x7954d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7954d8: 0x248401f8  addiu       $a0, $a0, 0x1F8
    ctx->pc = 0x7954d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x7954dc: 0x8c8301d4  lw          $v1, 0x1D4($a0)
    ctx->pc = 0x7954dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 468)));
    // 0x7954e0: 0x82640012  lb          $a0, 0x12($s3)
    ctx->pc = 0x7954e0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7954e4: 0x82700011  lb          $s0, 0x11($s3)
    ctx->pc = 0x7954e4u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x7954e8: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x7954E8u;
    {
        const bool branch_taken_0x7954e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7954ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7954E8u;
        // 0x7954ec: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7954e8) {
            ctx->pc = 0x795514u;
            goto label_795514;
        }
    }
    ctx->pc = 0x7954F0u;
    // 0x7954f0: 0xc1e6d3c  jal         func_79B4F0
    ctx->pc = 0x7954F0u;
    SET_GPR_U32(ctx, 31, 0x7954F8u);
    ctx->pc = 0x79B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B4F0u, 0x7954F0u, 0x7954F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7954F8u;
label_7954f8:
    // 0x7954f8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7954f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7954fc: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7954FCu;
    {
        const bool branch_taken_0x7954fc = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x795500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7954FCu;
        // 0x795500: 0x2a020080  slti        $v0, $s0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7954fc) {
            ctx->pc = 0x79550Cu;
            goto label_79550c;
        }
    }
    ctx->pc = 0x795504u;
    // 0x795504: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x795504u;
    {
        const bool branch_taken_0x795504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795504u;
        // 0x795508: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795504) {
            ctx->pc = 0x795514u;
            goto label_795514;
        }
    }
    ctx->pc = 0x79550Cu;
label_79550c:
    // 0x79550c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x79550cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x795510: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x795510u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_795514:
    // 0x795514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x795514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795518: 0xc1e2c2c  jal         func_78B0B0
    ctx->pc = 0x795518u;
    SET_GPR_U32(ctx, 31, 0x795520u);
    ctx->pc = 0x79551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795518u;
    // 0x79551c: 0x24120064  addiu       $s2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0B0u, 0x795518u, 0x795520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795520u;
label_795520:
    // 0x795520: 0xa622004c  sh          $v0, 0x4C($s1)
    ctx->pc = 0x795520u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 76), (uint16_t)GPR_U32(ctx, 2));
    // 0x795524: 0x96630004  lhu         $v1, 0x4($s3)
    ctx->pc = 0x795524u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x795528: 0xa6230088  sh          $v1, 0x88($s1)
    ctx->pc = 0x795528u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 136), (uint16_t)GPR_U32(ctx, 3));
    // 0x79552c: 0x8262000d  lb          $v0, 0xD($s3)
    ctx->pc = 0x79552cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x795530: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x795530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x795534: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x795534u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x795538: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x795538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x79553c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x79553cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x795540: 0xa6220088  sh          $v0, 0x88($s1)
    ctx->pc = 0x795540u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x795544: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x795544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x795548: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x795548u;
    {
        const bool branch_taken_0x795548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795548u;
        // 0x79554c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795548) {
            ctx->pc = 0x795554u;
            goto label_795554;
        }
    }
    ctx->pc = 0x795550u;
    // 0x795550: 0xa6220088  sh          $v0, 0x88($s1)
    ctx->pc = 0x795550u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 136), (uint16_t)GPR_U32(ctx, 2));
label_795554:
    // 0x795554: 0x86640006  lh          $a0, 0x6($s3)
    ctx->pc = 0x795554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x795558: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x795558u;
    {
        const bool branch_taken_0x795558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x795558) {
            ctx->pc = 0x79555Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x795558u;
            // 0x79555c: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x795578u;
            goto label_795578;
        }
    }
    ctx->pc = 0x795560u;
    // 0x795560: 0xc1e6d3c  jal         func_79B4F0
    ctx->pc = 0x795560u;
    SET_GPR_U32(ctx, 31, 0x795568u);
    ctx->pc = 0x79B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B4F0u, 0x795560u, 0x795568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795568u;
label_795568:
    // 0x795568: 0x96230088  lhu         $v1, 0x88($s1)
    ctx->pc = 0x795568u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x79556c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79556cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x795570: 0xa6230088  sh          $v1, 0x88($s1)
    ctx->pc = 0x795570u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 136), (uint16_t)GPR_U32(ctx, 3));
    // 0x795574: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x795574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_795578:
    // 0x795578: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x795578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x79557c: 0x82640015  lb          $a0, 0x15($s3)
    ctx->pc = 0x79557cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x795580: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x795580u;
    {
        const bool branch_taken_0x795580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x795584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795580u;
        // 0x795584: 0x82700014  lb          $s0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795580) {
            ctx->pc = 0x795594u;
            goto label_795594;
        }
    }
    ctx->pc = 0x795588u;
    // 0x795588: 0xc1e6d3c  jal         func_79B4F0
    ctx->pc = 0x795588u;
    SET_GPR_U32(ctx, 31, 0x795590u);
    ctx->pc = 0x79B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B4F0u, 0x795588u, 0x795590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795590u;
label_795590:
    // 0x795590: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x795590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_795594:
    // 0x795594: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x795594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x795598: 0x2a020080  slti        $v0, $s0, 0x80
    ctx->pc = 0x795598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x79559c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x79559cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x7955a0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7955A0u;
    {
        const bool branch_taken_0x7955a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7955a0) {
            ctx->pc = 0x7955A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7955A0u;
            // 0x7955a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7955A8u;
            goto label_7955a8;
        }
    }
    ctx->pc = 0x7955A8u;
label_7955a8:
    // 0x7955a8: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7955a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x7955ac: 0x82640010  lb          $a0, 0x10($s3)
    ctx->pc = 0x7955acu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x7955b0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7955b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7955b4: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x7955b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7955b8: 0xa2220068  sb          $v0, 0x68($s1)
    ctx->pc = 0x7955b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 104), (uint8_t)GPR_U32(ctx, 2));
    // 0x7955bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7955bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7955c0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7955c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7955c4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7955c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x7955c8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7955c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7955cc: 0xa6240086  sh          $a0, 0x86($s1)
    ctx->pc = 0x7955ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 134), (uint16_t)GPR_U32(ctx, 4));
    // 0x7955d0: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x7955d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7955d4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x7955d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x7955d8: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x7955d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x7955dc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x7955dcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7955e0: 0x1012  mflo        $v0
    ctx->pc = 0x7955e0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7955e4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x7955e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x7955e8: 0xae250070  sw          $a1, 0x70($s1)
    ctx->pc = 0x7955e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 5));
    // 0x7955ec: 0x8262001a  lb          $v0, 0x1A($s3)
    ctx->pc = 0x7955ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x7955f0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7955f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7955f4: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x7955f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x7955f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7955f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7955fc: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7955FCu;
    {
        const bool branch_taken_0x7955fc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x795600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7955FCu;
        // 0x795600: 0xae230044  sw          $v1, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7955fc) {
            ctx->pc = 0x795610u;
            goto label_795610;
        }
    }
    ctx->pc = 0x795604u;
    // 0x795604: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x795604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x795608: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x795608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x79560c: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x79560cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
label_795610:
    // 0x795610: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x795610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x795614: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x795614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x795618: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x795618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x79561c: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x79561cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x795620: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x795620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x795624: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x795624u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x795628: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x795628u;
    {
        const bool branch_taken_0x795628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x795628) {
            ctx->pc = 0x79562Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x795628u;
            // 0x79562c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x795630u;
            goto label_795630;
        }
    }
    ctx->pc = 0x795630u;
label_795630:
    // 0x795630: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x795630u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x795634: 0x1012  mflo        $v0
    ctx->pc = 0x795634u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x795638: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x795638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x79563c: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x79563cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x795640: 0xae230080  sw          $v1, 0x80($s1)
    ctx->pc = 0x795640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 3));
    // 0x795644: 0x9262001d  lbu         $v0, 0x1D($s3)
    ctx->pc = 0x795644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 29)));
    // 0x795648: 0xa222006a  sb          $v0, 0x6A($s1)
    ctx->pc = 0x795648u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 106), (uint8_t)GPR_U32(ctx, 2));
    // 0x79564c: 0x96630054  lhu         $v1, 0x54($s3)
    ctx->pc = 0x79564cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x795650: 0xa6230084  sh          $v1, 0x84($s1)
    ctx->pc = 0x795650u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 132), (uint16_t)GPR_U32(ctx, 3));
    // 0x795654: 0x8262001c  lb          $v0, 0x1C($s3)
    ctx->pc = 0x795654u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x795658: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x795658u;
    {
        const bool branch_taken_0x795658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x795658) {
            ctx->pc = 0x79565Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x795658u;
            // 0x79565c: 0xa220006b  sb          $zero, 0x6B($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 107), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x795680u;
            goto label_795680;
        }
    }
    ctx->pc = 0x795660u;
    // 0x795660: 0xc1e521a  jal         func_794868
    ctx->pc = 0x795660u;
    SET_GPR_U32(ctx, 31, 0x795668u);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x795660u, 0x795668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795668u;
label_795668:
    // 0x795668: 0x8263001c  lb          $v1, 0x1C($s3)
    ctx->pc = 0x795668u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x79566c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x79566cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x795670: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x795670u;
    {
        const bool branch_taken_0x795670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x795670) {
            ctx->pc = 0x795674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x795670u;
            // 0x795674: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x795678u;
            goto label_795678;
        }
    }
    ctx->pc = 0x795678u;
label_795678:
    // 0x795678: 0x2010  mfhi        $a0
    ctx->pc = 0x795678u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x79567c: 0xa224006b  sb          $a0, 0x6B($s1)
    ctx->pc = 0x79567cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 107), (uint8_t)GPR_U32(ctx, 4));
label_795680:
    // 0x795680: 0x9262001e  lbu         $v0, 0x1E($s3)
    ctx->pc = 0x795680u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 30)));
    // 0x795684: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x795684u;
    {
        const bool branch_taken_0x795684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x795684) {
            ctx->pc = 0x795688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x795684u;
            // 0x795688: 0xa220006c  sb          $zero, 0x6C($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7956ACu;
            goto label_7956ac;
        }
    }
    ctx->pc = 0x79568Cu;
    // 0x79568c: 0xc1e521a  jal         func_794868
    ctx->pc = 0x79568Cu;
    SET_GPR_U32(ctx, 31, 0x795694u);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x79568Cu, 0x795694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795694u;
label_795694:
    // 0x795694: 0x9263001d  lbu         $v1, 0x1D($s3)
    ctx->pc = 0x795694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 29)));
    // 0x795698: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x795698u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x79569c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79569Cu;
    {
        const bool branch_taken_0x79569c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x79569c) {
            ctx->pc = 0x7956A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79569Cu;
            // 0x7956a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7956A4u;
            goto label_7956a4;
        }
    }
    ctx->pc = 0x7956A4u;
label_7956a4:
    // 0x7956a4: 0x2010  mfhi        $a0
    ctx->pc = 0x7956a4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x7956a8: 0xa224006c  sb          $a0, 0x6C($s1)
    ctx->pc = 0x7956a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 4));
label_7956ac:
    // 0x7956ac: 0x96c3000e  lhu         $v1, 0xE($s6)
    ctx->pc = 0x7956acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 14)));
    // 0x7956b0: 0xc7b5002c  lwc1        $f21, 0x2C($sp)
    ctx->pc = 0x7956b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7956b4: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x7956b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x7956b8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7956b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7956bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7956bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7956c0: 0xa623006e  sh          $v1, 0x6E($s1)
    ctx->pc = 0x7956c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 110), (uint16_t)GPR_U32(ctx, 3));
    // 0x7956c4: 0x96c2000c  lhu         $v0, 0xC($s6)
    ctx->pc = 0x7956c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x7956c8: 0xa620008a  sh          $zero, 0x8A($s1)
    ctx->pc = 0x7956c8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 138), (uint16_t)GPR_U32(ctx, 0));
    // 0x7956cc: 0xc1e4a5e  jal         func_792978
    ctx->pc = 0x7956CCu;
    SET_GPR_U32(ctx, 31, 0x7956D4u);
    ctx->pc = 0x7956D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7956CCu;
    // 0x7956d0: 0xa622008c  sh          $v0, 0x8C($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 140), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792978u, 0x7956CCu, 0x7956D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7956D4u;
label_7956d4:
    // 0x7956d4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7956d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7956d8: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x7956d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x7956dc: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x7956dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x7956e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7956e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7956e4: 0xa6220012  sh          $v0, 0x12($s1)
    ctx->pc = 0x7956e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x7956e8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7956e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7956ec: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x7956ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x7956f0: 0x8e620060  lw          $v0, 0x60($s3)
    ctx->pc = 0x7956f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x7956f4: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7956f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x7956f8: 0x8e630058  lw          $v1, 0x58($s3)
    ctx->pc = 0x7956f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x7956fc: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x7956fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x795700: 0x96620056  lhu         $v0, 0x56($s3)
    ctx->pc = 0x795700u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 86)));
    // 0x795704: 0xa6220020  sh          $v0, 0x20($s1)
    ctx->pc = 0x795704u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x795708: 0x92630013  lbu         $v1, 0x13($s3)
    ctx->pc = 0x795708u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x79570c: 0xa2230022  sb          $v1, 0x22($s1)
    ctx->pc = 0x79570cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x795710: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x795710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x795714: 0xa2220023  sb          $v0, 0x23($s1)
    ctx->pc = 0x795714u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x795718: 0x82c30000  lb          $v1, 0x0($s6)
    ctx->pc = 0x795718u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x79571c: 0x82620003  lb          $v0, 0x3($s3)
    ctx->pc = 0x79571cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x795720: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x795720u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x795724: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x795724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x795728: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x795728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x79572c: 0x1840004d  blez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x79572Cu;
    {
        const bool branch_taken_0x79572c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x795730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79572Cu;
        // 0x795730: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79572c) {
            ctx->pc = 0x795864u;
            goto label_795864;
        }
    }
    ctx->pc = 0x795734u;
    // 0x795734: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x795734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x795738: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x795738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x79573c: 0x248601f8  addiu       $a2, $a0, 0x1F8
    ctx->pc = 0x79573cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x795740: 0x240d0090  addiu       $t5, $zero, 0x90
    ctx->pc = 0x795740u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x795744: 0x24ce01e0  addiu       $t6, $a2, 0x1E0
    ctx->pc = 0x795744u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 480));
    // 0x795748: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x795748u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x79574c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x79574cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x795750: 0x26340004  addiu       $s4, $s1, 0x4
    ctx->pc = 0x795750u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x795754: 0x267500bc  addiu       $s5, $s3, 0xBC
    ctx->pc = 0x795754u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 188));
label_795758:
    // 0x795758: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x795758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x79575c: 0x96a50000  lhu         $a1, 0x0($s5)
    ctx->pc = 0x79575cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x795760: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x795760u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x795764: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x795764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x795768: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x795768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x79576c: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x79576cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x795770: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x795770u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x795774: 0x8d6018  mult        $t4, $a0, $t5
    ctx->pc = 0x795774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x795778: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x795778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79577c: 0x6e1821  addu        $v1, $v1, $t6
    ctx->pc = 0x79577cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x795780: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x795780u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x795784: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x795784u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x795788: 0xa685004c  sh          $a1, 0x4C($s4)
    ctx->pc = 0x795788u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 76), (uint16_t)GPR_U32(ctx, 5));
    // 0x79578c: 0x8cc201d4  lw          $v0, 0x1D4($a2)
    ctx->pc = 0x79578cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 468)));
    // 0x795790: 0x4c8021  addu        $s0, $v0, $t4
    ctx->pc = 0x795790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x795794: 0xa6170024  sh          $s7, 0x24($s0)
    ctx->pc = 0x795794u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 23));
    // 0x795798: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x795798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79579c: 0xa202002b  sb          $v0, 0x2B($s0)
    ctx->pc = 0x79579cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 43), (uint8_t)GPR_U32(ctx, 2));
    // 0x7957a0: 0x92c20004  lbu         $v0, 0x4($s6)
    ctx->pc = 0x7957a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x7957a4: 0xe6140038  swc1        $f20, 0x38($s0)
    ctx->pc = 0x7957a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x7957a8: 0xa202005f  sb          $v0, 0x5F($s0)
    ctx->pc = 0x7957a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x7957ac: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x7957acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7957b0: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x7957b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x7957b4: 0xae030074  sw          $v1, 0x74($s0)
    ctx->pc = 0x7957b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 3));
    // 0x7957b8: 0x9262000f  lbu         $v0, 0xF($s3)
    ctx->pc = 0x7957b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x7957bc: 0xa202005c  sb          $v0, 0x5C($s0)
    ctx->pc = 0x7957bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 2));
    // 0x7957c0: 0x9263000e  lbu         $v1, 0xE($s3)
    ctx->pc = 0x7957c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x7957c4: 0xa200005d  sb          $zero, 0x5D($s0)
    ctx->pc = 0x7957c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 0));
    // 0x7957c8: 0xa203005e  sb          $v1, 0x5E($s0)
    ctx->pc = 0x7957c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 94), (uint8_t)GPR_U32(ctx, 3));
    // 0x7957cc: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x7957ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x7957d0: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x7957d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x7957d4: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x7957d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7957d8: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x7957d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x7957dc: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x7957dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x7957e0: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x7957e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x7957e4: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x7957e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x7957e8: 0xae030070  sw          $v1, 0x70($s0)
    ctx->pc = 0x7957e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 3));
    // 0x7957ec: 0x9262001b  lbu         $v0, 0x1B($s3)
    ctx->pc = 0x7957ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 27)));
    // 0x7957f0: 0xa2020069  sb          $v0, 0x69($s0)
    ctx->pc = 0x7957f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 105), (uint8_t)GPR_U32(ctx, 2));
    // 0x7957f4: 0x9223006b  lbu         $v1, 0x6B($s1)
    ctx->pc = 0x7957f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 107)));
    // 0x7957f8: 0xa203006b  sb          $v1, 0x6B($s0)
    ctx->pc = 0x7957f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 107), (uint8_t)GPR_U32(ctx, 3));
    // 0x7957fc: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x7957fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x795800: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x795800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    // 0x795804: 0x7fa60040  sq          $a2, 0x40($sp)
    ctx->pc = 0x795804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 6));
    // 0x795808: 0x7fa80050  sq          $t0, 0x50($sp)
    ctx->pc = 0x795808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 8));
    // 0x79580c: 0x7faa0060  sq          $t2, 0x60($sp)
    ctx->pc = 0x79580cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 10));
    // 0x795810: 0x7fad0070  sq          $t5, 0x70($sp)
    ctx->pc = 0x795810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 13));
    // 0x795814: 0x7fae0080  sq          $t6, 0x80($sp)
    ctx->pc = 0x795814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 14));
    // 0x795818: 0xc1e4b14  jal         func_792C50
    ctx->pc = 0x795818u;
    SET_GPR_U32(ctx, 31, 0x795820u);
    ctx->pc = 0x79581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795818u;
    // 0x79581c: 0x7faf0090  sq          $t7, 0x90($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792C50u, 0x795818u, 0x795820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795820u;
label_795820:
    // 0x795820: 0x7baa0060  lq          $t2, 0x60($sp)
    ctx->pc = 0x795820u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x795824: 0x7ba60040  lq          $a2, 0x40($sp)
    ctx->pc = 0x795824u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x795828: 0x7ba80050  lq          $t0, 0x50($sp)
    ctx->pc = 0x795828u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79582c: 0x7bad0070  lq          $t5, 0x70($sp)
    ctx->pc = 0x79582cu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x795830: 0x7bae0080  lq          $t6, 0x80($sp)
    ctx->pc = 0x795830u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x795834: 0x164a0003  bne         $s2, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x795834u;
    {
        const bool branch_taken_0x795834 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 10));
        ctx->pc = 0x795838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795834u;
        // 0x795838: 0x7baf0090  lq          $t7, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795834) {
            ctx->pc = 0x795844u;
            goto label_795844;
        }
    }
    ctx->pc = 0x79583Cu;
    // 0x79583c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79583Cu;
    {
        const bool branch_taken_0x79583c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79583Cu;
        // 0x795840: 0xa208004e  sb          $t0, 0x4E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 78), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79583c) {
            ctx->pc = 0x795848u;
            goto label_795848;
        }
    }
    ctx->pc = 0x795844u;
label_795844:
    // 0x795844: 0xa200004e  sb          $zero, 0x4E($s0)
    ctx->pc = 0x795844u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 78), (uint8_t)GPR_U32(ctx, 0));
label_795848:
    // 0x795848: 0x82620003  lb          $v0, 0x3($s3)
    ctx->pc = 0x795848u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x79584c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x79584cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x795850: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x795850u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x795854: 0x26b50002  addiu       $s5, $s5, 0x2
    ctx->pc = 0x795854u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x795858: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x795858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79585c: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x79585Cu;
    {
        const bool branch_taken_0x79585c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79585Cu;
        // 0x795860: 0x92630003  lbu         $v1, 0x3($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79585c) {
            ctx->pc = 0x795758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795758;
        }
    }
    ctx->pc = 0x795864u;
label_795864:
    // 0x795864: 0x82660003  lb          $a2, 0x3($s3)
    ctx->pc = 0x795864u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x795868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x795868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79586c: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x79586Cu;
    {
        const bool branch_taken_0x79586c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x795870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79586Cu;
        // 0x795870: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79586c) {
            ctx->pc = 0x795898u;
            goto label_795898;
        }
    }
    ctx->pc = 0x795874u;
    // 0x795874: 0x96c40008  lhu         $a0, 0x8($s6)
    ctx->pc = 0x795874u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x795878: 0x9622004c  lhu         $v0, 0x4C($s1)
    ctx->pc = 0x795878u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x79587c: 0x96230050  lhu         $v1, 0x50($s1)
    ctx->pc = 0x79587cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x795880: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x795880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x795884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x795884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x795888: 0xa622001c  sh          $v0, 0x1C($s1)
    ctx->pc = 0x795888u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x79588c: 0x96c3000a  lhu         $v1, 0xA($s6)
    ctx->pc = 0x79588cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x795890: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x795890u;
    {
        const bool branch_taken_0x795890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795890u;
        // 0x795894: 0xa623001e  sh          $v1, 0x1E($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795890) {
            ctx->pc = 0x79591Cu;
            goto label_79591c;
        }
    }
    ctx->pc = 0x795898u;
label_795898:
    // 0x795898: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x795898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x79589c: 0x8c435510  lw          $v1, 0x5510($v0)
    ctx->pc = 0x79589cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21776)));
    // 0x7958a0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7958a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7958a4: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x7958a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7958a8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7958a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7958ac: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x7958acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7958b0: 0x2442f6a2  addiu       $v0, $v0, -0x95E
    ctx->pc = 0x7958b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964898));
    // 0x7958b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7958b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7958b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7958b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7958bc: 0x18c00017  blez        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x7958BCu;
    {
        const bool branch_taken_0x7958bc = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x7958C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7958BCu;
        // 0x7958c0: 0x643821  addu        $a3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7958bc) {
            ctx->pc = 0x79591Cu;
            goto label_79591c;
        }
    }
    ctx->pc = 0x7958C4u;
    // 0x7958c4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7958c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7958c8: 0x24080090  addiu       $t0, $zero, 0x90
    ctx->pc = 0x7958c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x7958cc: 0x246901f8  addiu       $t1, $v1, 0x1F8
    ctx->pc = 0x7958ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x7958d0: 0x26260004  addiu       $a2, $s1, 0x4
    ctx->pc = 0x7958d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x7958d4: 0x0  nop
    ctx->pc = 0x7958d4u;
    // NOP
label_7958d8:
    // 0x7958d8: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x7958d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7958dc: 0xf21021  addu        $v0, $a3, $s2
    ctx->pc = 0x7958dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x7958e0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x7958e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7958e4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7958e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7958e8: 0xa82818  mult        $a1, $a1, $t0
    ctx->pc = 0x7958e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7958ec: 0x8d2301d4  lw          $v1, 0x1D4($t1)
    ctx->pc = 0x7958ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 468)));
    // 0x7958f0: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x7958f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x7958f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7958f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7958f8: 0xa464001c  sh          $a0, 0x1C($v1)
    ctx->pc = 0x7958f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x7958fc: 0x94c2004c  lhu         $v0, 0x4C($a2)
    ctx->pc = 0x7958fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 76)));
    // 0x795900: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x795900u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x795904: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x795904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x795908: 0xa464001c  sh          $a0, 0x1C($v1)
    ctx->pc = 0x795908u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x79590c: 0x82620003  lb          $v0, 0x3($s3)
    ctx->pc = 0x79590cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x795910: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x795910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x795914: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x795914u;
    {
        const bool branch_taken_0x795914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795914u;
        // 0x795918: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795914) {
            ctx->pc = 0x7958D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7958d8;
        }
    }
    ctx->pc = 0x79591Cu;
label_79591c:
    // 0x79591c: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x79591cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x795920: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x795920u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x795924: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x795924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x795928: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x795928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79592c: 0x82620003  lb          $v0, 0x3($s3)
    ctx->pc = 0x79592cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x795930: 0x1840001f  blez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x795930u;
    {
        const bool branch_taken_0x795930 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x795934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795930u;
        // 0x795934: 0x4600a802  mul.s       $f0, $f21, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x795930) {
            ctx->pc = 0x7959B0u;
            goto label_7959b0;
        }
    }
    ctx->pc = 0x795938u;
    // 0x795938: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x795938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x79593c: 0x26290004  addiu       $t1, $s1, 0x4
    ctx->pc = 0x79593cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x795940: 0x248c01f8  addiu       $t4, $a0, 0x1F8
    ctx->pc = 0x795940u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x795944: 0x240b0090  addiu       $t3, $zero, 0x90
    ctx->pc = 0x795944u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x795948: 0x3c0a0089  lui         $t2, 0x89
    ctx->pc = 0x795948u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)137 << 16));
    // 0x79594c: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x79594cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_795950:
    // 0x795950: 0x8d8401d4  lw          $a0, 0x1D4($t4)
    ctx->pc = 0x795950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 468)));
    // 0x795954: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x795954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x795958: 0x26480001  addiu       $t0, $s2, 0x1
    ctx->pc = 0x795958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x79595c: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x79595cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x795960: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x795960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x795964: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x795964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x795968: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x795968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x79596c: 0xa0c20060  sb          $v0, 0x60($a2)
    ctx->pc = 0x79596cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 96), (uint8_t)GPR_U32(ctx, 2));
    // 0x795970: 0x8d42b868  lw          $v0, -0x4798($t2)
    ctx->pc = 0x795970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294948968)));
    // 0x795974: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x795974u;
    {
        const bool branch_taken_0x795974 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x795978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795974u;
        // 0x795978: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795974) {
            ctx->pc = 0x79599Cu;
            goto label_79599c;
        }
    }
    ctx->pc = 0x79597Cu;
    // 0x79597c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x79597cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_795980:
    // 0x795980: 0x8cc20064  lw          $v0, 0x64($a2)
    ctx->pc = 0x795980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x795984: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x795984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x795988: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x795988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x79598c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79598cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x795990: 0xa7202a  slt         $a0, $a1, $a3
    ctx->pc = 0x795990u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x795994: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x795994u;
    {
        const bool branch_taken_0x795994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x795998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795994u;
        // 0x795998: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x795994) {
            ctx->pc = 0x795980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795980;
        }
    }
    ctx->pc = 0x79599Cu;
label_79599c:
    // 0x79599c: 0x82620003  lb          $v0, 0x3($s3)
    ctx->pc = 0x79599cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x7959a0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7959a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7959a4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7959a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7959a8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7959A8u;
    {
        const bool branch_taken_0x7959a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7959ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7959A8u;
        // 0x7959ac: 0x121840  sll         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7959a8) {
            ctx->pc = 0x795950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795950;
        }
    }
    ctx->pc = 0x7959B0u;
label_7959b0:
    // 0x7959b0: 0x96c7000e  lhu         $a3, 0xE($s6)
    ctx->pc = 0x7959b0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 14)));
    // 0x7959b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7959b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7959b8: 0x96c80014  lhu         $t0, 0x14($s6)
    ctx->pc = 0x7959b8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x7959bc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7959bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7959c0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x7959c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7959c4: 0xc1e685a  jal         func_79A168
    ctx->pc = 0x7959C4u;
    SET_GPR_U32(ctx, 31, 0x7959CCu);
    ctx->pc = 0x7959C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7959C4u;
    // 0x7959c8: 0x96c90016  lhu         $t1, 0x16($s6) (Delay Slot)
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A168u, 0x7959C4u, 0x7959CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7959CCu;
label_7959cc:
    // 0x7959cc: 0x441001d  bgez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7959CCu;
    {
        const bool branch_taken_0x7959cc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7959D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7959CCu;
        // 0x7959d0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7959cc) {
            ctx->pc = 0x795A44u;
            goto label_795a44;
        }
    }
    ctx->pc = 0x7959D4u;
    // 0x7959d4: 0x82620003  lb          $v0, 0x3($s3)
    ctx->pc = 0x7959d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x7959d8: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7959D8u;
    {
        const bool branch_taken_0x7959d8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7959DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7959D8u;
        // 0x7959dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7959d8) {
            ctx->pc = 0x795A20u;
            goto label_795a20;
        }
    }
    ctx->pc = 0x7959E0u;
    // 0x7959e0: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x7959e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x7959e4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7959e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7959e8: 0x3c28018  mult        $s0, $fp, $v0
    ctx->pc = 0x7959e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7959ec: 0x247101f8  addiu       $s1, $v1, 0x1F8
    ctx->pc = 0x7959ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x7959f0: 0x8e2201d4  lw          $v0, 0x1D4($s1)
    ctx->pc = 0x7959f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 468)));
    // 0x7959f4: 0x0  nop
    ctx->pc = 0x7959f4u;
    // NOP
label_7959f8:
    // 0x7959f8: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x7959f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x7959fc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7959fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x795a00: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x795a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x795a04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x795a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x795a08: 0xc1e475c  jal         func_791D70
    ctx->pc = 0x795A08u;
    SET_GPR_U32(ctx, 31, 0x795A10u);
    ctx->pc = 0x795A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795A08u;
    // 0x795a0c: 0x84440004  lh          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791D70u, 0x795A08u, 0x795A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795A10u;
label_795a10:
    // 0x795a10: 0x82620003  lb          $v0, 0x3($s3)
    ctx->pc = 0x795a10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x795a14: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x795a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x795a18: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x795A18u;
    {
        const bool branch_taken_0x795a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x795a18) {
            ctx->pc = 0x795A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x795A18u;
            // 0x795a1c: 0x8e2201d4  lw          $v0, 0x1D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7959F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7959f8;
        }
    }
    ctx->pc = 0x795A20u;
label_795a20:
    // 0x795a20: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x795a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x795a24: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x795a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_795a28:
    // 0x795a28: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x795a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x795a2c: 0xc1e5256  jal         func_794958
    ctx->pc = 0x795A2Cu;
    SET_GPR_U32(ctx, 31, 0x795A34u);
    ctx->pc = 0x795A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795A2Cu;
    // 0x795a30: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794958u, 0x795A2Cu, 0x795A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795A34u;
label_795a34:
    // 0x795a34: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x795a34u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795a38: 0x56e0fe99  bnel        $s7, $zero, . + 4 + (-0x167 << 2)
    ctx->pc = 0x795A38u;
    {
        const bool branch_taken_0x795a38 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x795a38) {
            ctx->pc = 0x795A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x795A38u;
            // 0x795a3c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7954A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7954a0;
        }
    }
    ctx->pc = 0x795A40u;
    // 0x795a40: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x795a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_795a44:
    // 0x795a44: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x795a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x795a48: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x795a48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x795a4c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x795a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x795a50: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x795a50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x795a54: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x795a54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x795a58: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x795a58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x795a5c: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x795a5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x795a60: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x795a60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x795a64: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x795a64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x795a68: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x795a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x795a6c: 0xc7b50148  lwc1        $f21, 0x148($sp)
    ctx->pc = 0x795a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x795a70: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x795a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x795a74: 0x3e00008  jr          $ra
    ctx->pc = 0x795A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x795A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795A74u;
        // 0x795a78: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x795A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x795A7Cu;
    // 0x795a7c: 0x0  nop
    ctx->pc = 0x795a7cu;
    // NOP
}
