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

// Function: sub_003122F8
// Address: 0x3122f8 - 0x3124c0
void sub_003122F8_0x3122f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003122F8_0x3122f8");
#endif

    switch (ctx->pc) {
        case 0x312340u: goto label_312340;
        case 0x312378u: goto label_312378;
        case 0x3123e0u: goto label_3123e0;
        default: break;
    }

    ctx->pc = 0x3122f8u;

    // 0x3122f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3122f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3122fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3122fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x312300: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x312300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x312304: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x312304u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
    // 0x312308: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x312308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x31230c: 0x8e6221dc  lw          $v0, 0x21DC($s3)
    ctx->pc = 0x31230cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8921DCu));
    // 0x312310: 0x247031b8  addiu       $s0, $v1, 0x31B8
    ctx->pc = 0x312310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 12728));
    // 0x312314: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x312314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x312318: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x312318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x31231c: 0x2842ffff  slti        $v0, $v0, -0x1
    ctx->pc = 0x31231cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x312320: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x312320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x312324: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x312324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x312328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x312328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31232c: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x31232cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312330: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x312330u;
    {
        const bool branch_taken_0x312330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x312334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312330u;
        // 0x312334: 0x26110634  addiu       $s1, $s0, 0x634 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1588));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312330) {
            ctx->pc = 0x312340u;
            goto label_312340;
        }
    }
    ctx->pc = 0x312338u;
    // 0x312338: 0xc0c4950  jal         func_312540
    ctx->pc = 0x312338u;
    SET_GPR_U32(ctx, 31, 0x312340u);
    ctx->pc = 0x31233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312338u;
    // 0x31233c: 0x24041105  addiu       $a0, $zero, 0x1105 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4357));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312540u, 0x312338u, 0x312340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312340u;
label_312340:
    // 0x312340: 0x2402026f  addiu       $v0, $zero, 0x26F
    ctx->pc = 0x312340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 623));
    // 0x312344: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x312344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x312348: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x312348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x31234c: 0x3c0b7fff  lui         $t3, 0x7FFF
    ctx->pc = 0x31234cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)32767 << 16));
    // 0x312350: 0x3c0a9908  lui         $t2, 0x9908
    ctx->pc = 0x312350u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)39176 << 16));
    // 0x312354: 0xae6221dc  sw          $v0, 0x21DC($s3)
    ctx->pc = 0x312354u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8668), GPR_U32(ctx, 2));
    // 0x312358: 0xac8331b0  sw          $v1, 0x31B0($a0)
    ctx->pc = 0x312358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9731B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9731B0u, _value); } while (0);
    // 0x31235c: 0x240900e3  addiu       $t1, $zero, 0xE3
    ctx->pc = 0x31235cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x312360: 0x8e8831b8  lw          $t0, 0x31B8($s4)
    ctx->pc = 0x312360u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12728)));
    // 0x312364: 0x3c0c8000  lui         $t4, 0x8000
    ctx->pc = 0x312364u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32768 << 16));
    // 0x312368: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x312368u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x31236c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x31236cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x312370: 0x354ab0df  ori         $t2, $t2, 0xB0DF
    ctx->pc = 0x312370u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)45279);
    // 0x312374: 0x0  nop
    ctx->pc = 0x312374u;
    // NOP
label_312378:
    // 0x312378: 0xeb1024  and         $v0, $a3, $t3
    ctx->pc = 0x312378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 11));
    // 0x31237c: 0x10c1824  and         $v1, $t0, $t4
    ctx->pc = 0x31237cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 12));
    // 0x312380: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x312380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x312384: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x312384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x312388: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x312388u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x31238c: 0x30e50001  andi        $a1, $a3, 0x1
    ctx->pc = 0x31238cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x312390: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x312390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x312394: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x312394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312398: 0x8a1026  xor         $v0, $a0, $t2
    ctx->pc = 0x312398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 10));
    // 0x31239c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x31239cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3123a0: 0x85100a  movz        $v0, $a0, $a1
    ctx->pc = 0x3123a0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x3123a4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x3123a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3123a8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x3123a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x3123ac: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3123acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3123b0: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x3123b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x3123b4: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x3123b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3123b8: 0x1520ffef  bnez        $t1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3123B8u;
    {
        const bool branch_taken_0x3123b8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x3123BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3123B8u;
        // 0x3123bc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3123b8) {
            ctx->pc = 0x312378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312378;
        }
    }
    ctx->pc = 0x3123C0u;
    // 0x3123c0: 0x3c0b7fff  lui         $t3, 0x7FFF
    ctx->pc = 0x3123c0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)32767 << 16));
    // 0x3123c4: 0x3c0a9908  lui         $t2, 0x9908
    ctx->pc = 0x3123c4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)39176 << 16));
    // 0x3123c8: 0x269131b8  addiu       $s1, $s4, 0x31B8
    ctx->pc = 0x3123c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 12728));
    // 0x3123cc: 0x2409018c  addiu       $t1, $zero, 0x18C
    ctx->pc = 0x3123ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
    // 0x3123d0: 0x3c0c8000  lui         $t4, 0x8000
    ctx->pc = 0x3123d0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32768 << 16));
    // 0x3123d4: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x3123d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x3123d8: 0x354ab0df  ori         $t2, $t2, 0xB0DF
    ctx->pc = 0x3123d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)45279);
    // 0x3123dc: 0x0  nop
    ctx->pc = 0x3123dcu;
    // NOP
label_3123e0:
    // 0x3123e0: 0xeb1024  and         $v0, $a3, $t3
    ctx->pc = 0x3123e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 11));
    // 0x3123e4: 0x10c1824  and         $v1, $t0, $t4
    ctx->pc = 0x3123e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 12));
    // 0x3123e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3123e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3123ec: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3123ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3123f0: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x3123f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x3123f4: 0x30e50001  andi        $a1, $a3, 0x1
    ctx->pc = 0x3123f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x3123f8: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x3123f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x3123fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3123fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312400: 0x8a1026  xor         $v0, $a0, $t2
    ctx->pc = 0x312400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 10));
    // 0x312404: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x312404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312408: 0x85100a  movz        $v0, $a0, $a1
    ctx->pc = 0x312408u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x31240c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x31240cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x312410: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x312410u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x312414: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x312414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x312418: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x312418u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x31241c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x31241cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x312420: 0x1520ffef  bnez        $t1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x312420u;
    {
        const bool branch_taken_0x312420 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x312424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312420u;
        // 0x312424: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312420) {
            ctx->pc = 0x3123E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3123e0;
        }
    }
    ctx->pc = 0x312428u;
    // 0x312428: 0x8e8731b8  lw          $a3, 0x31B8($s4)
    ctx->pc = 0x312428u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12728)));
    // 0x31242c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x31242cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x312430: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x312430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x312434: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x312434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x312438: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x312438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x31243c: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x31243cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x312440: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x312440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x312444: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x312444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x312448: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x312448u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x31244c: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x31244cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x312450: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x312450u;
    {
        const bool branch_taken_0x312450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x312454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312450u;
        // 0x312454: 0x822826  xor         $a1, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312450) {
            ctx->pc = 0x312464u;
            goto label_312464;
        }
    }
    ctx->pc = 0x312458u;
    // 0x312458: 0x3c029908  lui         $v0, 0x9908
    ctx->pc = 0x312458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39176 << 16));
    // 0x31245c: 0x3442b0df  ori         $v0, $v0, 0xB0DF
    ctx->pc = 0x31245cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45279);
    // 0x312460: 0xa22826  xor         $a1, $a1, $v0
    ctx->pc = 0x312460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
label_312464:
    // 0x312464: 0x71ac2  srl         $v1, $a3, 11
    ctx->pc = 0x312464u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 11));
    // 0x312468: 0x3c029d2c  lui         $v0, 0x9D2C
    ctx->pc = 0x312468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40236 << 16));
    // 0x31246c: 0xe33826  xor         $a3, $a3, $v1
    ctx->pc = 0x31246cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 3));
    // 0x312470: 0x34425680  ori         $v0, $v0, 0x5680
    ctx->pc = 0x312470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22144);
    // 0x312474: 0x719c0  sll         $v1, $a3, 7
    ctx->pc = 0x312474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x312478: 0x3c04efc6  lui         $a0, 0xEFC6
    ctx->pc = 0x312478u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61382 << 16));
    // 0x31247c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x31247cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x312480: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x312480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x312484: 0xe33826  xor         $a3, $a3, $v1
    ctx->pc = 0x312484u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 3));
    // 0x312488: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x312488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31248c: 0x713c0  sll         $v0, $a3, 15
    ctx->pc = 0x31248cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 15));
    // 0x312490: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x312490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x312494: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x312494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x312498: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x312498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31249c: 0xe23826  xor         $a3, $a3, $v0
    ctx->pc = 0x31249cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 2));
    // 0x3124a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3124a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3124a4: 0x71482  srl         $v0, $a3, 18
    ctx->pc = 0x3124a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 18));
    // 0x3124a8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3124a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3124ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3124acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3124b0: 0xe21026  xor         $v0, $a3, $v0
    ctx->pc = 0x3124b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 2));
    // 0x3124b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3124B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3124B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3124B4u;
        // 0x3124b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3124B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3124BCu;
    // 0x3124bc: 0x0  nop
    ctx->pc = 0x3124bcu;
    // NOP
}
