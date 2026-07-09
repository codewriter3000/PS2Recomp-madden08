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

// Function: sub_001BF338
// Address: 0x1bf338 - 0x1bf568
void sub_001BF338_0x1bf338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF338_0x1bf338");
#endif

    switch (ctx->pc) {
        case 0x1bf39cu: goto label_1bf39c;
        case 0x1bf3c8u: goto label_1bf3c8;
        case 0x1bf3d8u: goto label_1bf3d8;
        case 0x1bf484u: goto label_1bf484;
        case 0x1bf4a0u: goto label_1bf4a0;
        case 0x1bf4c8u: goto label_1bf4c8;
        case 0x1bf4ecu: goto label_1bf4ec;
        case 0x1bf52cu: goto label_1bf52c;
        default: break;
    }

    ctx->pc = 0x1bf338u;

    // 0x1bf338: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1bf338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1bf33c: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x1bf33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x1bf340: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x1bf340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1bf344: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x1bf344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x1bf348: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1bf348u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf34c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1bf34cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf350: 0xafa600ec  sw          $a2, 0xEC($sp)
    ctx->pc = 0x1bf350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 6));
    // 0x1bf354: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf358: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x1bf358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x1bf35c: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x1bf35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x1bf360: 0x24a50300  addiu       $a1, $a1, 0x300
    ctx->pc = 0x1bf360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
    // 0x1bf364: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x1bf364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x1bf368: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf36c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x1bf36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x1bf370: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1bf370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bf374: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x1bf374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x1bf378: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1bf378u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1bf37c: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x1bf37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x1bf380: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x1bf380u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1bf384: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x1bf384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x1bf388: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x1bf388u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1bf38c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x1bf38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x1bf390: 0x27ab00e4  addiu       $t3, $sp, 0xE4
    ctx->pc = 0x1bf390u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1bf394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF394u;
    SET_GPR_U32(ctx, 31, 0x1BF39Cu);
    ctx->pc = 0x1BF398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF394u;
    // 0x1bf398: 0xafbe0000  sw          $fp, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF394u, 0x1BF39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF39Cu;
label_1bf39c:
    // 0x1bf39c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf39cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf3a0: 0x54600063  bnel        $v1, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x1BF3A0u;
    {
        const bool branch_taken_0x1bf3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf3a0) {
            ctx->pc = 0x1BF3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF3A0u;
            // 0x1bf3a4: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF530u;
            goto label_1bf530;
        }
    }
    ctx->pc = 0x1BF3A8u;
    // 0x1bf3a8: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x1bf3a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1bf3ac: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1BF3ACu;
    {
        const bool branch_taken_0x1bf3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3ACu;
        // 0x1bf3b0: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3ac) {
            ctx->pc = 0x1BF488u;
            goto label_1bf488;
        }
    }
    ctx->pc = 0x1BF3B4u;
    // 0x1bf3b4: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x1bf3b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1bf3b8: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x1bf3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1bf3bc: 0x8fa600dc  lw          $a2, 0xDC($sp)
    ctx->pc = 0x1bf3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1bf3c0: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1BF3C0u;
    SET_GPR_U32(ctx, 31, 0x1BF3C8u);
    ctx->pc = 0x1BF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF3C0u;
    // 0x1bf3c4: 0x8fa700e4  lw          $a3, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1BF3C0u, 0x1BF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF3C8u;
label_1bf3c8:
    // 0x1bf3c8: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1bf3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1bf3cc: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1bf3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1bf3d0: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1BF3D0u;
    SET_GPR_U32(ctx, 31, 0x1BF3D8u);
    ctx->pc = 0x1BF3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF3D0u;
    // 0x1bf3d4: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1BF3D0u, 0x1BF3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF3D8u;
label_1bf3d8:
    // 0x1bf3d8: 0x8faa00a8  lw          $t2, 0xA8($sp)
    ctx->pc = 0x1bf3d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1bf3dc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf3e0: 0x8fb800d8  lw          $t8, 0xD8($sp)
    ctx->pc = 0x1bf3e0u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1bf3e4: 0x24a50390  addiu       $a1, $a1, 0x390
    ctx->pc = 0x1bf3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 912));
    // 0x1bf3e8: 0x8fb600dc  lw          $s6, 0xDC($sp)
    ctx->pc = 0x1bf3e8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1bf3ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf3f0: 0x8fab0090  lw          $t3, 0x90($sp)
    ctx->pc = 0x1bf3f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bf3f4: 0x300382d  daddu       $a3, $t8, $zero
    ctx->pc = 0x1bf3f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf3f8: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x1bf3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1bf3fc: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1bf3fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf400: 0x8fb30094  lw          $s3, 0x94($sp)
    ctx->pc = 0x1bf400u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1bf404: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x1bf404u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf408: 0x8fb40098  lw          $s4, 0x98($sp)
    ctx->pc = 0x1bf408u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1bf40c: 0x8fb2009c  lw          $s2, 0x9C($sp)
    ctx->pc = 0x1bf40cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1bf410: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1bf410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1bf414: 0x8fac00b0  lw          $t4, 0xB0($sp)
    ctx->pc = 0x1bf414u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1bf418: 0x8fad00b4  lw          $t5, 0xB4($sp)
    ctx->pc = 0x1bf418u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1bf41c: 0x8fae00b8  lw          $t6, 0xB8($sp)
    ctx->pc = 0x1bf41cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1bf420: 0x8faf00bc  lw          $t7, 0xBC($sp)
    ctx->pc = 0x1bf420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1bf424: 0x8fb000c0  lw          $s0, 0xC0($sp)
    ctx->pc = 0x1bf424u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1bf428: 0x8fb100c4  lw          $s1, 0xC4($sp)
    ctx->pc = 0x1bf428u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1bf42c: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1bf42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1bf430: 0x8fb500c8  lw          $s5, 0xC8($sp)
    ctx->pc = 0x1bf430u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1bf434: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x1bf434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1bf438: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x1bf438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
    // 0x1bf43c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1bf43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x1bf440: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x1bf440u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf444: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x1bf444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x1bf448: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x1bf448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x1bf44c: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x1bf44cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x1bf450: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1bf450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1bf454: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1bf454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1bf458: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1bf458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1bf45c: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x1bf45cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x1bf460: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1bf460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1bf464: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x1bf464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x1bf468: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x1bf468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    // 0x1bf46c: 0x8faa00e0  lw          $t2, 0xE0($sp)
    ctx->pc = 0x1bf46cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bf470: 0xafb80000  sw          $t8, 0x0($sp)
    ctx->pc = 0x1bf470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 24));
    // 0x1bf474: 0xafb60008  sw          $s6, 0x8($sp)
    ctx->pc = 0x1bf474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
    // 0x1bf478: 0xafb50078  sw          $s5, 0x78($sp)
    ctx->pc = 0x1bf478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 21));
    // 0x1bf47c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF47Cu;
    SET_GPR_U32(ctx, 31, 0x1BF484u);
    ctx->pc = 0x1BF480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF47Cu;
    // 0x1bf480: 0xafbe0080  sw          $fp, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF47Cu, 0x1BF484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF484u;
label_1bf484:
    // 0x1bf484: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf484u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf488:
    // 0x1bf488: 0x54600029  bnel        $v1, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x1BF488u;
    {
        const bool branch_taken_0x1bf488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf488) {
            ctx->pc = 0x1BF48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF488u;
            // 0x1bf48c: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF530u;
            goto label_1bf530;
        }
    }
    ctx->pc = 0x1BF490u;
    // 0x1bf490: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bf490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf494: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1bf494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf498: 0xc06a7a4  jal         func_1A9E90
    ctx->pc = 0x1BF498u;
    SET_GPR_U32(ctx, 31, 0x1BF4A0u);
    ctx->pc = 0x1BF49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF498u;
    // 0x1bf49c: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9E90u, 0x1BF498u, 0x1BF4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF4A0u;
label_1bf4a0:
    // 0x1bf4a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf4a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4a4: 0x54600022  bnel        $v1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BF4A4u;
    {
        const bool branch_taken_0x1bf4a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf4a4) {
            ctx->pc = 0x1BF4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF4A4u;
            // 0x1bf4a8: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF530u;
            goto label_1bf530;
        }
    }
    ctx->pc = 0x1BF4ACu;
    // 0x1bf4ac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf4b0: 0x8fa700ec  lw          $a3, 0xEC($sp)
    ctx->pc = 0x1bf4b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1bf4b4: 0x24a50500  addiu       $a1, $a1, 0x500
    ctx->pc = 0x1bf4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1280));
    // 0x1bf4b8: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x1bf4b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF4C0u;
    SET_GPR_U32(ctx, 31, 0x1BF4C8u);
    ctx->pc = 0x1BF4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF4C0u;
    // 0x1bf4c4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF4C0u, 0x1BF4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF4C8u;
label_1bf4c8:
    // 0x1bf4c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf4c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4cc: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BF4CCu;
    {
        const bool branch_taken_0x1bf4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF4CCu;
        // 0x1bf4d0: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf4cc) {
            ctx->pc = 0x1BF530u;
            goto label_1bf530;
        }
    }
    ctx->pc = 0x1BF4D4u;
    // 0x1bf4d4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf4d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4dc: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x1bf4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
    // 0x1bf4e0: 0x27a600e8  addiu       $a2, $sp, 0xE8
    ctx->pc = 0x1bf4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1bf4e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF4E4u;
    SET_GPR_U32(ctx, 31, 0x1BF4ECu);
    ctx->pc = 0x1BF4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF4E4u;
    // 0x1bf4e8: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF4E4u, 0x1BF4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF4ECu;
label_1bf4ec:
    // 0x1bf4ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf4ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4f0: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BF4F0u;
    {
        const bool branch_taken_0x1bf4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF4F0u;
        // 0x1bf4f4: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf4f0) {
            ctx->pc = 0x1BF534u;
            goto label_1bf534;
        }
    }
    ctx->pc = 0x1BF4F8u;
    // 0x1bf4f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bf4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bf4fc: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x1bf4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1bf500: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf504: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BF504u;
    {
        const bool branch_taken_0x1bf504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BF508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF504u;
        // 0x1bf508: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf504) {
            ctx->pc = 0x1BF534u;
            goto label_1bf534;
        }
    }
    ctx->pc = 0x1BF50Cu;
    // 0x1bf50c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf510: 0x24a50540  addiu       $a1, $a1, 0x540
    ctx->pc = 0x1bf510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1344));
    // 0x1bf514: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1bf514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf518: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1bf518u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1bf51c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf520: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bf520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF524u;
    SET_GPR_U32(ctx, 31, 0x1BF52Cu);
    ctx->pc = 0x1BF528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF524u;
    // 0x1bf528: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF524u, 0x1BF52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF52Cu;
label_1bf52c:
    // 0x1bf52c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf52cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf530:
    // 0x1bf530: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x1bf530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_1bf534:
    // 0x1bf534: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1bf534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf538: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x1bf538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1bf53c: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x1bf53cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1bf540: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x1bf540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1bf544: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x1bf544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1bf548: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x1bf548u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1bf54c: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x1bf54cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1bf550: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x1bf550u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1bf554: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x1bf554u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1bf558: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x1bf558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1bf55c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF55Cu;
        // 0x1bf560: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF564u;
    // 0x1bf564: 0x0  nop
    ctx->pc = 0x1bf564u;
    // NOP
}
