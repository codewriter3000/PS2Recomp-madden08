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

// Function: sub_007CF320
// Address: 0x7cf320 - 0x7cf4e0
void sub_007CF320_0x7cf320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF320_0x7cf320");
#endif

    switch (ctx->pc) {
        case 0x7cf390u: goto label_7cf390;
        case 0x7cf3e0u: goto label_7cf3e0;
        case 0x7cf3e8u: goto label_7cf3e8;
        case 0x7cf468u: goto label_7cf468;
        case 0x7cf4a8u: goto label_7cf4a8;
        default: break;
    }

    ctx->pc = 0x7cf320u;

    // 0x7cf320: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7cf320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7cf324: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cf324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cf328: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7cf328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7cf32c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7cf32cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf330: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7cf330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7cf334: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7cf334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7cf338: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7cf338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf33c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7cf33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7cf340: 0x24428c10  addiu       $v0, $v0, -0x73F0
    ctx->pc = 0x7cf340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937616));
    // 0x7cf344: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7cf344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7cf348: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x7cf348u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7cf34c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7cf34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7cf350: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7cf350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf354: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7cf354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7cf358: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7cf358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf35c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7cf35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7cf360: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7cf360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7cf364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf368: 0x8c430070  lw          $v1, 0x70($v0)
    ctx->pc = 0x7cf368u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x958C80u));
    // 0x7cf36c: 0x18600015  blez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x7CF36Cu;
    {
        const bool branch_taken_0x7cf36c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7CF370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF36Cu;
        // 0x7cf370: 0x3c150096  lui         $s5, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf36c) {
            ctx->pc = 0x7CF3C4u;
            goto label_7cf3c4;
        }
    }
    ctx->pc = 0x7CF374u;
    // 0x7cf374: 0x26a28cb0  addiu       $v0, $s5, -0x7350
    ctx->pc = 0x7cf374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937776));
    // 0x7cf378: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7cf378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7cf37c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7cf37cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7cf380: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7CF380u;
    {
        const bool branch_taken_0x7cf380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF380u;
        // 0x7cf384: 0x26570660  addiu       $s7, $s2, 0x660 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 1632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf380) {
            ctx->pc = 0x7CF3C8u;
            goto label_7cf3c8;
        }
    }
    ctx->pc = 0x7CF388u;
    // 0x7cf388: 0x24a28c10  addiu       $v0, $a1, -0x73F0
    ctx->pc = 0x7cf388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937616));
    // 0x7cf38c: 0x0  nop
    ctx->pc = 0x7cf38cu;
    // NOP
label_7cf390:
    // 0x7cf390: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x7cf390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7cf394: 0x8c430070  lw          $v1, 0x70($v0)
    ctx->pc = 0x7cf394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x7cf398: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x7cf398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7cf39c: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x7cf39cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7cf3a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CF3A0u;
    {
        const bool branch_taken_0x7cf3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF3A0u;
        // 0x7cf3a4: 0x26a28cb0  addiu       $v0, $s5, -0x7350 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf3a0) {
            ctx->pc = 0x7CF3C0u;
            goto label_7cf3c0;
        }
    }
    ctx->pc = 0x7CF3A8u;
    // 0x7cf3a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7cf3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7cf3ac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7cf3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7cf3b0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7cf3b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7cf3b4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7CF3B4u;
    {
        const bool branch_taken_0x7cf3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF3B4u;
        // 0x7cf3b8: 0x24a28c10  addiu       $v0, $a1, -0x73F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf3b4) {
            ctx->pc = 0x7CF390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cf390;
        }
    }
    ctx->pc = 0x7CF3BCu;
    // 0x7cf3bc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7cf3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cf3c0:
    // 0x7cf3c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7cf3c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cf3c4:
    // 0x7cf3c4: 0x26570660  addiu       $s7, $s2, 0x660
    ctx->pc = 0x7cf3c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 1632));
label_7cf3c8:
    // 0x7cf3c8: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x7CF3C8u;
    {
        const bool branch_taken_0x7cf3c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF3C8u;
        // 0x7cf3cc: 0x265e03e0  addiu       $fp, $s2, 0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf3c8) {
            ctx->pc = 0x7CF418u;
            goto label_7cf418;
        }
    }
    ctx->pc = 0x7CF3D0u;
    // 0x7cf3d0: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x7cf3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cf3d4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7cf3d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cf3d8: 0x222a018  mult        $s4, $s1, $v0
    ctx->pc = 0x7cf3d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x7cf3dc: 0x0  nop
    ctx->pc = 0x7cf3dcu;
    // NOP
label_7cf3e0:
    // 0x7cf3e0: 0xc1f3b82  jal         func_7CEE08
    ctx->pc = 0x7CF3E0u;
    SET_GPR_U32(ctx, 31, 0x7CF3E8u);
    ctx->pc = 0x7CF3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF3E0u;
    // 0x7cf3e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CEE08u, 0x7CF3E0u, 0x7CF3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF3E8u;
label_7cf3e8:
    // 0x7cf3e8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7cf3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7cf3ec: 0xa04002b4  sb          $zero, 0x2B4($v0)
    ctx->pc = 0x7cf3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 692), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cf3f0: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x7cf3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7cf3f4: 0xa05602b5  sb          $s6, 0x2B5($v0)
    ctx->pc = 0x7cf3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 693), (uint8_t)GPR_U32(ctx, 22));
    // 0x7cf3f8: 0xa4510358  sh          $s1, 0x358($v0)
    ctx->pc = 0x7cf3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 856), (uint16_t)GPR_U32(ctx, 17));
    // 0x7cf3fc: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x7cf3fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7cf400: 0x213202b  sltu        $a0, $s0, $s3
    ctx->pc = 0x7cf400u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7cf404: 0x8ea38cb0  lw          $v1, -0x7350($s5)
    ctx->pc = 0x7cf404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294937776)));
    // 0x7cf408: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x7cf408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x7cf40c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7cf40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7cf410: 0x1480fff3  bnez        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7CF410u;
    {
        const bool branch_taken_0x7cf410 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CF414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF410u;
        // 0x7cf414: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf410) {
            ctx->pc = 0x7CF3E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cf3e0;
        }
    }
    ctx->pc = 0x7CF418u;
label_7cf418:
    // 0x7cf418: 0x24040700  addiu       $a0, $zero, 0x700
    ctx->pc = 0x7cf418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cf41c: 0x8ea38cb0  lw          $v1, -0x7350($s5)
    ctx->pc = 0x7cf41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294937776)));
    // 0x7cf420: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x7cf420u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7cf424: 0x26a58cb0  addiu       $a1, $s5, -0x7350
    ctx->pc = 0x7cf424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937776));
    // 0x7cf428: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7cf428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cf42c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7cf42cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf430: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7cf430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7cf434: 0xa4730000  sh          $s3, 0x0($v1)
    ctx->pc = 0x7cf434u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x7cf438: 0x8ea28cb0  lw          $v0, -0x7350($s5)
    ctx->pc = 0x7cf438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294937776)));
    // 0x7cf43c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7cf43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7cf440: 0xa4530084  sh          $s3, 0x84($v0)
    ctx->pc = 0x7cf440u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 132), (uint16_t)GPR_U32(ctx, 19));
    // 0x7cf444: 0x8ea38cb0  lw          $v1, -0x7350($s5)
    ctx->pc = 0x7cf444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294937776)));
    // 0x7cf448: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7cf448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7cf44c: 0xa4600086  sh          $zero, 0x86($v1)
    ctx->pc = 0x7cf44cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 134), (uint16_t)GPR_U32(ctx, 0));
    // 0x7cf450: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7cf450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7cf454: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7cf454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7cf458: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x7cf458u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x7cf45c: 0x8ea38cb0  lw          $v1, -0x7350($s5)
    ctx->pc = 0x7cf45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294937776)));
    // 0x7cf460: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7cf460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7cf464: 0x24840090  addiu       $a0, $a0, 0x90
    ctx->pc = 0x7cf464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
label_7cf468:
    // 0x7cf468: 0x78e20000  lq          $v0, 0x0($a3)
    ctx->pc = 0x7cf468u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7cf46c: 0x78e30010  lq          $v1, 0x10($a3)
    ctx->pc = 0x7cf46cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x7cf470: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x7cf470u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x7cf474: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x7cf474u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
    // 0x7cf478: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x7cf478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x7cf47c: 0x14f7fffa  bne         $a3, $s7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7CF47Cu;
    {
        const bool branch_taken_0x7cf47c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 23));
        ctx->pc = 0x7CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF47Cu;
        // 0x7cf480: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf47c) {
            ctx->pc = 0x7CF468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cf468;
        }
    }
    ctx->pc = 0x7CF484u;
    // 0x7cf484: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x7cf484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cf488: 0x78e80000  lq          $t0, 0x0($a3)
    ctx->pc = 0x7cf488u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7cf48c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x7cf48cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7cf490: 0x7c880000  sq          $t0, 0x0($a0)
    ctx->pc = 0x7cf490u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 8));
    // 0x7cf494: 0x8ea58cb0  lw          $a1, -0x7350($s5)
    ctx->pc = 0x7cf494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294937776)));
    // 0x7cf498: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7cf498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf49c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7cf49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7cf4a0: 0xc1f44b6  jal         func_7D12D8
    ctx->pc = 0x7CF4A0u;
    SET_GPR_U32(ctx, 31, 0x7CF4A8u);
    ctx->pc = 0x7CF4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF4A0u;
    // 0x7cf4a4: 0x24a50470  addiu       $a1, $a1, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D12D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D12D8u, 0x7CF4A0u, 0x7CF4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF4A8u;
label_7cf4a8:
    // 0x7cf4a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7cf4a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf4ac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7cf4acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7cf4b0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7cf4b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7cf4b4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7cf4b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7cf4b8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7cf4b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7cf4bc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7cf4bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7cf4c0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7cf4c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cf4c4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7cf4c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cf4c8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7cf4c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cf4cc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7cf4ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf4d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF4D4u;
        // 0x7cf4d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF4DCu;
    // 0x7cf4dc: 0x0  nop
    ctx->pc = 0x7cf4dcu;
    // NOP
}
