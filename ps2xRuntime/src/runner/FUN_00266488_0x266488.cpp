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

// Function: FUN_00266488
// Address: 0x266488 - 0x266798
void FUN_00266488_0x266488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00266488_0x266488");
#endif

    switch (ctx->pc) {
        case 0x2664d8u: goto label_2664d8;
        case 0x2664ecu: goto label_2664ec;
        case 0x266504u: goto label_266504;
        case 0x266524u: goto label_266524;
        case 0x266530u: goto label_266530;
        case 0x266554u: goto label_266554;
        case 0x26656cu: goto label_26656c;
        case 0x26658cu: goto label_26658c;
        case 0x266754u: goto label_266754;
        case 0x26675cu: goto label_26675c;
        case 0x266768u: goto label_266768;
        case 0x266774u: goto label_266774;
        default: break;
    }

    ctx->pc = 0x266488u;

    // 0x266488: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x266488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26648c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x26648cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x266490: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x266490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x266494: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x266494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x266498: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x266498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26649c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26649cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2664a0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2664a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2664a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2664a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2664a8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2664a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2664ac: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x2664acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
    // 0x2664b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2664b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2664b4: 0x26910ee8  addiu       $s1, $s4, 0xEE8
    ctx->pc = 0x2664b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 3816));
    // 0x2664b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2664b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2664bc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2664bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2664c0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x2664c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2664c4: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2664c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2664c8: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x2664c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x2664cc: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x2664ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2664d0: 0xc0999f8  jal         func_2667E0
    ctx->pc = 0x2664D0u;
    SET_GPR_U32(ctx, 31, 0x2664D8u);
    ctx->pc = 0x2664D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2664D0u;
    // 0x2664d4: 0x2c750001  sltiu       $s5, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2667E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2667E0u, 0x2664D0u, 0x2664D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2664D8u;
label_2664d8:
    // 0x2664d8: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x2664d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x2664dc: 0x26440b63  addiu       $a0, $s2, 0xB63
    ctx->pc = 0x2664dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2915));
    // 0x2664e0: 0x24a553c0  addiu       $a1, $a1, 0x53C0
    ctx->pc = 0x2664e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21440));
    // 0x2664e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2664E4u;
    SET_GPR_U32(ctx, 31, 0x2664ECu);
    ctx->pc = 0x2664E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2664E4u;
    // 0x2664e8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2664E4u, 0x2664ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2664ECu;
label_2664ec:
    // 0x2664ec: 0x26500b14  addiu       $s0, $s2, 0xB14
    ctx->pc = 0x2664ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 2836));
    // 0x2664f0: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x2664f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x2664f4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x2664f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2664f8: 0x24a55400  addiu       $a1, $a1, 0x5400
    ctx->pc = 0x2664f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21504));
    // 0x2664fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2664FCu;
    SET_GPR_U32(ctx, 31, 0x266504u);
    ctx->pc = 0x266500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2664FCu;
    // 0x266500: 0x26440b78  addiu       $a0, $s2, 0xB78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2664FCu, 0x266504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266504u;
label_266504:
    // 0x266504: 0x922300b4  lbu         $v1, 0xB4($s1)
    ctx->pc = 0x266504u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x266508: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x266508u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x26650c: 0x922200a4  lbu         $v0, 0xA4($s1)
    ctx->pc = 0x26650cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 164)));
    // 0x266510: 0xa2020021  sb          $v0, 0x21($s0)
    ctx->pc = 0x266510u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x266514: 0x92230024  lbu         $v1, 0x24($s1)
    ctx->pc = 0x266514u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x266518: 0xa2030020  sb          $v1, 0x20($s0)
    ctx->pc = 0x266518u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x26651c: 0xc099904  jal         func_266410
    ctx->pc = 0x26651Cu;
    SET_GPR_U32(ctx, 31, 0x266524u);
    ctx->pc = 0x266520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26651Cu;
    // 0x266520: 0x8e2400b0  lw          $a0, 0xB0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266410u, 0x26651Cu, 0x266524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266524u;
label_266524:
    // 0x266524: 0xa202001a  sb          $v0, 0x1A($s0)
    ctx->pc = 0x266524u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x266528: 0xc099912  jal         func_266448
    ctx->pc = 0x266528u;
    SET_GPR_U32(ctx, 31, 0x266530u);
    ctx->pc = 0x26652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266528u;
    // 0x26652c: 0x8e2400b0  lw          $a0, 0xB0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266448u, 0x266528u, 0x266530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266530u;
label_266530:
    // 0x266530: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x266530u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x266534: 0x8f82ed64  lw          $v0, -0x129C($gp)
    ctx->pc = 0x266534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962532)));
    // 0x266538: 0x96060008  lhu         $a2, 0x8($s0)
    ctx->pc = 0x266538u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x26653c: 0x10460007  beq         $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x26653Cu;
    {
        const bool branch_taken_0x26653c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x266540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26653Cu;
        // 0x266540: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26653c) {
            ctx->pc = 0x26655Cu;
            goto label_26655c;
        }
    }
    ctx->pc = 0x266544u;
    // 0x266544: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x266544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x266548: 0x55280a  movz        $a1, $v0, $s5
    ctx->pc = 0x266548u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x26654c: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x26654Cu;
    SET_GPR_U32(ctx, 31, 0x266554u);
    ctx->pc = 0x266550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26654Cu;
    // 0x266550: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x26654Cu, 0x266554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266554u;
label_266554:
    // 0x266554: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x266554u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x266558: 0xaf82ed64  sw          $v0, -0x129C($gp)
    ctx->pc = 0x266558u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962532), GPR_U32(ctx, 2));
label_26655c:
    // 0x26655c: 0x92060021  lbu         $a2, 0x21($s0)
    ctx->pc = 0x26655cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x266560: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x266560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266564: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x266564u;
    SET_GPR_U32(ctx, 31, 0x26656Cu);
    ctx->pc = 0x266568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266564u;
    // 0x266568: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x266564u, 0x26656Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26656Cu;
label_26656c:
    // 0x26656c: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x26656cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x266570: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x266570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x266574: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x266574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x266578: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x266578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26657c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x26657cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x266580: 0xe6410b14  swc1        $f1, 0xB14($s2)
    ctx->pc = 0x266580u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 2836), bits); }
    // 0x266584: 0xc099208  jal         func_264820
    ctx->pc = 0x266584u;
    SET_GPR_U32(ctx, 31, 0x26658Cu);
    ctx->pc = 0x266588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266584u;
    // 0x266588: 0x8e840ee8  lw          $a0, 0xEE8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x266584u, 0x26658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26658Cu;
label_26658c:
    // 0x26658c: 0xa202001c  sb          $v0, 0x1C($s0)
    ctx->pc = 0x26658cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x266590: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x266590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x266594: 0xa202001b  sb          $v0, 0x1B($s0)
    ctx->pc = 0x266594u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x266598: 0x922300b8  lbu         $v1, 0xB8($s1)
    ctx->pc = 0x266598u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x26659c: 0xa2030039  sb          $v1, 0x39($s0)
    ctx->pc = 0x26659cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 3));
    // 0x2665a0: 0x922200a8  lbu         $v0, 0xA8($s1)
    ctx->pc = 0x2665a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x2665a4: 0xa2020025  sb          $v0, 0x25($s0)
    ctx->pc = 0x2665a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x2665a8: 0x922300ac  lbu         $v1, 0xAC($s1)
    ctx->pc = 0x2665a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x2665ac: 0xa2030026  sb          $v1, 0x26($s0)
    ctx->pc = 0x2665acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 3));
    // 0x2665b0: 0x922200d4  lbu         $v0, 0xD4($s1)
    ctx->pc = 0x2665b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 212)));
    // 0x2665b4: 0xa2020028  sb          $v0, 0x28($s0)
    ctx->pc = 0x2665b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x2665b8: 0x922300dc  lbu         $v1, 0xDC($s1)
    ctx->pc = 0x2665b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 220)));
    // 0x2665bc: 0xa203002a  sb          $v1, 0x2A($s0)
    ctx->pc = 0x2665bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x2665c0: 0x922200e0  lbu         $v0, 0xE0($s1)
    ctx->pc = 0x2665c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 224)));
    // 0x2665c4: 0xa202002b  sb          $v0, 0x2B($s0)
    ctx->pc = 0x2665c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 43), (uint8_t)GPR_U32(ctx, 2));
    // 0x2665c8: 0x922300e4  lbu         $v1, 0xE4($s1)
    ctx->pc = 0x2665c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x2665cc: 0xa203002c  sb          $v1, 0x2C($s0)
    ctx->pc = 0x2665ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x2665d0: 0x922200e8  lbu         $v0, 0xE8($s1)
    ctx->pc = 0x2665d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 232)));
    // 0x2665d4: 0xa202002d  sb          $v0, 0x2D($s0)
    ctx->pc = 0x2665d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x2665d8: 0x922300ec  lbu         $v1, 0xEC($s1)
    ctx->pc = 0x2665d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x2665dc: 0xa203002e  sb          $v1, 0x2E($s0)
    ctx->pc = 0x2665dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x2665e0: 0x922200f0  lbu         $v0, 0xF0($s1)
    ctx->pc = 0x2665e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x2665e4: 0xa202002f  sb          $v0, 0x2F($s0)
    ctx->pc = 0x2665e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x2665e8: 0x922300f8  lbu         $v1, 0xF8($s1)
    ctx->pc = 0x2665e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x2665ec: 0xa2030031  sb          $v1, 0x31($s0)
    ctx->pc = 0x2665ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 3));
    // 0x2665f0: 0x92220104  lbu         $v0, 0x104($s1)
    ctx->pc = 0x2665f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x2665f4: 0xa2020032  sb          $v0, 0x32($s0)
    ctx->pc = 0x2665f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x2665f8: 0x92230100  lbu         $v1, 0x100($s1)
    ctx->pc = 0x2665f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x2665fc: 0xa2030033  sb          $v1, 0x33($s0)
    ctx->pc = 0x2665fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 3));
    // 0x266600: 0x922200fc  lbu         $v0, 0xFC($s1)
    ctx->pc = 0x266600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 252)));
    // 0x266604: 0xa2020034  sb          $v0, 0x34($s0)
    ctx->pc = 0x266604u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x266608: 0x92230108  lbu         $v1, 0x108($s1)
    ctx->pc = 0x266608u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x26660c: 0xa2030035  sb          $v1, 0x35($s0)
    ctx->pc = 0x26660cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 3));
    // 0x266610: 0x9222010c  lbu         $v0, 0x10C($s1)
    ctx->pc = 0x266610u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x266614: 0xa2020036  sb          $v0, 0x36($s0)
    ctx->pc = 0x266614u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 2));
    // 0x266618: 0x922300d0  lbu         $v1, 0xD0($s1)
    ctx->pc = 0x266618u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x26661c: 0xa2030037  sb          $v1, 0x37($s0)
    ctx->pc = 0x26661cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 3));
    // 0x266620: 0x922200d8  lbu         $v0, 0xD8($s1)
    ctx->pc = 0x266620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 216)));
    // 0x266624: 0xa2020029  sb          $v0, 0x29($s0)
    ctx->pc = 0x266624u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 2));
    // 0x266628: 0x922300f4  lbu         $v1, 0xF4($s1)
    ctx->pc = 0x266628u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 244)));
    // 0x26662c: 0xa2030030  sb          $v1, 0x30($s0)
    ctx->pc = 0x26662cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x266630: 0x922200cc  lbu         $v0, 0xCC($s1)
    ctx->pc = 0x266630u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 204)));
    // 0x266634: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x266634u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x266638: 0x922301ac  lbu         $v1, 0x1AC($s1)
    ctx->pc = 0x266638u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 428)));
    // 0x26663c: 0xa203003f  sb          $v1, 0x3F($s0)
    ctx->pc = 0x26663cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 3));
    // 0x266640: 0x922201b0  lbu         $v0, 0x1B0($s1)
    ctx->pc = 0x266640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x266644: 0xa2020040  sb          $v0, 0x40($s0)
    ctx->pc = 0x266644u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x266648: 0x922301b4  lbu         $v1, 0x1B4($s1)
    ctx->pc = 0x266648u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 436)));
    // 0x26664c: 0xa2030041  sb          $v1, 0x41($s0)
    ctx->pc = 0x26664cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 3));
    // 0x266650: 0x92220110  lbu         $v0, 0x110($s1)
    ctx->pc = 0x266650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 272)));
    // 0x266654: 0x92430b4e  lbu         $v1, 0xB4E($s2)
    ctx->pc = 0x266654u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2894)));
    // 0x266658: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x266658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x26665c: 0x92440b4f  lbu         $a0, 0xB4F($s2)
    ctx->pc = 0x26665cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2895)));
    // 0x266660: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x266660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x266664: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x266664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x266668: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x266668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26666c: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x26666cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x266670: 0xa2430b4e  sb          $v1, 0xB4E($s2)
    ctx->pc = 0x266670u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2894), (uint8_t)GPR_U32(ctx, 3));
    // 0x266674: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x266674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x266678: 0x92220110  lbu         $v0, 0x110($s1)
    ctx->pc = 0x266678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 272)));
    // 0x26667c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x26667cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x266680: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x266680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x266684: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x266684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x266688: 0xa2440b4f  sb          $a0, 0xB4F($s2)
    ctx->pc = 0x266688u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2895), (uint8_t)GPR_U32(ctx, 4));
    // 0x26668c: 0x3084000c  andi        $a0, $a0, 0xC
    ctx->pc = 0x26668cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
    // 0x266690: 0x922200c0  lbu         $v0, 0xC0($s1)
    ctx->pc = 0x266690u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x266694: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x266694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x266698: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x266698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26669c: 0xa2430b4e  sb          $v1, 0xB4E($s2)
    ctx->pc = 0x26669cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2894), (uint8_t)GPR_U32(ctx, 3));
    // 0x2666a0: 0x922200c4  lbu         $v0, 0xC4($s1)
    ctx->pc = 0x2666a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x2666a4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2666a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2666a8: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x2666a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x2666ac: 0xa2440b4f  sb          $a0, 0xB4F($s2)
    ctx->pc = 0x2666acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2895), (uint8_t)GPR_U32(ctx, 4));
    // 0x2666b0: 0x92220138  lbu         $v0, 0x138($s1)
    ctx->pc = 0x2666b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 312)));
    // 0x2666b4: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x2666b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x2666b8: 0x9223013c  lbu         $v1, 0x13C($s1)
    ctx->pc = 0x2666b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x2666bc: 0xa203003d  sb          $v1, 0x3D($s0)
    ctx->pc = 0x2666bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x2666c0: 0x92220140  lbu         $v0, 0x140($s1)
    ctx->pc = 0x2666c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 320)));
    // 0x2666c4: 0xa202003e  sb          $v0, 0x3E($s0)
    ctx->pc = 0x2666c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x2666c8: 0x922300c8  lbu         $v1, 0xC8($s1)
    ctx->pc = 0x2666c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x2666cc: 0xa2030027  sb          $v1, 0x27($s0)
    ctx->pc = 0x2666ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 3));
    // 0x2666d0: 0x92220154  lbu         $v0, 0x154($s1)
    ctx->pc = 0x2666d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 340)));
    // 0x2666d4: 0xa2020043  sb          $v0, 0x43($s0)
    ctx->pc = 0x2666d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 67), (uint8_t)GPR_U32(ctx, 2));
    // 0x2666d8: 0x9223014c  lbu         $v1, 0x14C($s1)
    ctx->pc = 0x2666d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x2666dc: 0xa2030046  sb          $v1, 0x46($s0)
    ctx->pc = 0x2666dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 3));
    // 0x2666e0: 0x92220168  lbu         $v0, 0x168($s1)
    ctx->pc = 0x2666e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 360)));
    // 0x2666e4: 0xa202004a  sb          $v0, 0x4A($s0)
    ctx->pc = 0x2666e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 2));
    // 0x2666e8: 0x92230170  lbu         $v1, 0x170($s1)
    ctx->pc = 0x2666e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x2666ec: 0xa203004c  sb          $v1, 0x4C($s0)
    ctx->pc = 0x2666ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 3));
    // 0x2666f0: 0x92220188  lbu         $v0, 0x188($s1)
    ctx->pc = 0x2666f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x2666f4: 0xa2020049  sb          $v0, 0x49($s0)
    ctx->pc = 0x2666f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x2666f8: 0x92230178  lbu         $v1, 0x178($s1)
    ctx->pc = 0x2666f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 376)));
    // 0x2666fc: 0xa203004e  sb          $v1, 0x4E($s0)
    ctx->pc = 0x2666fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x266700: 0x92220158  lbu         $v0, 0x158($s1)
    ctx->pc = 0x266700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 344)));
    // 0x266704: 0xa2020044  sb          $v0, 0x44($s0)
    ctx->pc = 0x266704u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 2));
    // 0x266708: 0x92230150  lbu         $v1, 0x150($s1)
    ctx->pc = 0x266708u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x26670c: 0xa2030047  sb          $v1, 0x47($s0)
    ctx->pc = 0x26670cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 3));
    // 0x266710: 0x92220160  lbu         $v0, 0x160($s1)
    ctx->pc = 0x266710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x266714: 0xa2020048  sb          $v0, 0x48($s0)
    ctx->pc = 0x266714u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 2));
    // 0x266718: 0x9223016c  lbu         $v1, 0x16C($s1)
    ctx->pc = 0x266718u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 364)));
    // 0x26671c: 0xa203004b  sb          $v1, 0x4B($s0)
    ctx->pc = 0x26671cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 3));
    // 0x266720: 0x92220174  lbu         $v0, 0x174($s1)
    ctx->pc = 0x266720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 372)));
    // 0x266724: 0xa202004d  sb          $v0, 0x4D($s0)
    ctx->pc = 0x266724u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x266728: 0x92230144  lbu         $v1, 0x144($s1)
    ctx->pc = 0x266728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x26672c: 0xa2030042  sb          $v1, 0x42($s0)
    ctx->pc = 0x26672cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x266730: 0x92220148  lbu         $v0, 0x148($s1)
    ctx->pc = 0x266730u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 328)));
    // 0x266734: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x266734u;
    {
        const bool branch_taken_0x266734 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x266738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266734u;
        // 0x266738: 0xa2020045  sb          $v0, 0x45($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266734) {
            ctx->pc = 0x266774u;
            goto label_266774;
        }
    }
    ctx->pc = 0x26673Cu;
    // 0x26673c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x26673cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x266740: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x266740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x266744: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x266744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266748: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x266748u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26674c: 0xc150b0a  jal         func_542C28
    ctx->pc = 0x26674Cu;
    SET_GPR_U32(ctx, 31, 0x266754u);
    ctx->pc = 0x266750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26674Cu;
    // 0x266750: 0x90850001  lbu         $a1, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x26674Cu, 0x266754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266754u;
label_266754:
    // 0x266754: 0xc099a98  jal         func_266A60
    ctx->pc = 0x266754u;
    SET_GPR_U32(ctx, 31, 0x26675Cu);
    ctx->pc = 0x266A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A60u, 0x266754u, 0x26675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26675Cu;
label_26675c:
    // 0x26675c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x26675cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x266760: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x266760u;
    SET_GPR_U32(ctx, 31, 0x266768u);
    ctx->pc = 0x266764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266760u;
    // 0x266764: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x266760u, 0x266768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266768u;
label_266768:
    // 0x266768: 0x8e050d0c  lw          $a1, 0xD0C($s0)
    ctx->pc = 0x266768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3340)));
    // 0x26676c: 0xc1d6294  jal         func_758A50
    ctx->pc = 0x26676Cu;
    SET_GPR_U32(ctx, 31, 0x266774u);
    ctx->pc = 0x266770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26676Cu;
    // 0x266770: 0x8e040d10  lw          $a0, 0xD10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758A50u, 0x26676Cu, 0x266774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266774u;
label_266774:
    // 0x266774: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x266774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x266778: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x266778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26677c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26677cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266780: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x266780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x266784: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x266784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266788: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x266788u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26678c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26678cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266790: 0x3e00008  jr          $ra
    ctx->pc = 0x266790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266790u;
        // 0x266794: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266798u;
}
