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

// Function: FUN_003e0360
// Address: 0x3e0360 - 0x3e04d0
void FUN_003e0360_0x3e0360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0360_0x3e0360");
#endif

    switch (ctx->pc) {
        case 0x3e039cu: goto label_3e039c;
        case 0x3e03bcu: goto label_3e03bc;
        case 0x3e0430u: goto label_3e0430;
        default: break;
    }

    ctx->pc = 0x3e0360u;

    // 0x3e0360: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3e0360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3e0364: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3e0364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e0368: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3e0368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3e036c: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x3e036cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
    // 0x3e0370: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3e0370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3e0374: 0x8ea2df88  lw          $v0, -0x2078($s5)
    ctx->pc = 0x3e0374u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88DF88u));
    // 0x3e0378: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3e0378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3e037c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3e037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3e0380: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3e0380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3e0384: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3e0384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3e0388: 0x14430047  bne         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x3E0388u;
    {
        const bool branch_taken_0x3e0388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3E038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0388u;
        // 0x3e038c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0388) {
            ctx->pc = 0x3E04A8u;
            goto label_3e04a8;
        }
    }
    ctx->pc = 0x3E0390u;
    // 0x3e0390: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e0390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0394: 0xc20736e  jal         func_81CDB8
    ctx->pc = 0x3E0394u;
    SET_GPR_U32(ctx, 31, 0x3E039Cu);
    ctx->pc = 0x3E0398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0394u;
    // 0x3e0398: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CDB8u, 0x3E0394u, 0x3E039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E039Cu;
label_3e039c:
    // 0x3e039c: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x3e039cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e03a0: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x3e03a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e03a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e03a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e03a8: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x3e03a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x3e03ac: 0x24140e10  addiu       $s4, $zero, 0xE10
    ctx->pc = 0x3e03acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x3e03b0: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x3e03b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x3e03b4: 0xc20c4d6  jal         func_831358
    ctx->pc = 0x3E03B4u;
    SET_GPR_U32(ctx, 31, 0x3E03BCu);
    ctx->pc = 0x3E03B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E03B4u;
    // 0x3e03b8: 0x36525180  ori         $s2, $s2, 0x5180 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)20864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x831358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831358u, 0x3E03B4u, 0x3E03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E03BCu;
label_3e03bc:
    // 0x3e03bc: 0x2413003c  addiu       $s3, $zero, 0x3C
    ctx->pc = 0x3e03bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3e03c0: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x3e03c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x3e03c4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3e03c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3e03c8: 0x93a60003  lbu         $a2, 0x3($sp)
    ctx->pc = 0x3e03c8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x3e03cc: 0x93a80002  lbu         $t0, 0x2($sp)
    ctx->pc = 0x3e03ccu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x3e03d0: 0x28102  srl         $s0, $v0, 4
    ctx->pc = 0x3e03d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3e03d4: 0x62902  srl         $a1, $a2, 4
    ctx->pc = 0x3e03d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x3e03d8: 0x2118018  mult        $s0, $s0, $s1
    ctx->pc = 0x3e03d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x3e03dc: 0x81902  srl         $v1, $t0, 4
    ctx->pc = 0x3e03dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 4));
    // 0x3e03e0: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x3e03e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3e03e4: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x3e03e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e03e8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3e03e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x3e03ec: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x3e03ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x3e03f0: 0x93a70001  lbu         $a3, 0x1($sp)
    ctx->pc = 0x3e03f0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x3e03f4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3e03f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3e03f8: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x3e03f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x3e03fc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x3e03fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x3e0400: 0x71102  srl         $v0, $a3, 4
    ctx->pc = 0x3e0400u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 4));
    // 0x3e0404: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x3e0404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x3e0408: 0xb42818  mult        $a1, $a1, $s4
    ctx->pc = 0x3e0408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3e040c: 0x2128018  mult        $s0, $s0, $s2
    ctx->pc = 0x3e040cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x3e0410: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x3e0410u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x3e0414: 0x731818  mult        $v1, $v1, $s3
    ctx->pc = 0x3e0414u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e0418: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x3e0418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e041c: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x3e041cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x3e0420: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3e0420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x3e0424: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3e0424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3e0428: 0xc20c4d8  jal         func_831360
    ctx->pc = 0x3E0428u;
    SET_GPR_U32(ctx, 31, 0x3E0430u);
    ctx->pc = 0x3E042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0428u;
    // 0x3e042c: 0x202802d  daddu       $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831360u, 0x3E0428u, 0x3E0430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0430u;
label_3e0430:
    // 0x3e0430: 0x93a30015  lbu         $v1, 0x15($sp)
    ctx->pc = 0x3e0430u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
    // 0x3e0434: 0x93a60013  lbu         $a2, 0x13($sp)
    ctx->pc = 0x3e0434u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
    // 0x3e0438: 0x93a80012  lbu         $t0, 0x12($sp)
    ctx->pc = 0x3e0438u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x3e043c: 0x31102  srl         $v0, $v1, 4
    ctx->pc = 0x3e043cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3e0440: 0x62902  srl         $a1, $a2, 4
    ctx->pc = 0x3e0440u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x3e0444: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x3e0444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e0448: 0x82102  srl         $a0, $t0, 4
    ctx->pc = 0x3e0448u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), 4));
    // 0x3e044c: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x3e044cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3e0450: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x3e0450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3e0454: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x3e0454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x3e0458: 0x93a70011  lbu         $a3, 0x11($sp)
    ctx->pc = 0x3e0458u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x3e045c: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x3e045cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x3e0460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3e0460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3e0464: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x3e0464u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x3e0468: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x3e0468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x3e046c: 0x71902  srl         $v1, $a3, 4
    ctx->pc = 0x3e046cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 4));
    // 0x3e0470: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x3e0470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e0474: 0xb42818  mult        $a1, $a1, $s4
    ctx->pc = 0x3e0474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3e0478: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x3e0478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x3e047c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x3e047cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x3e0480: 0x932018  mult        $a0, $a0, $s3
    ctx->pc = 0x3e0480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3e0484: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x3e0484u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e0488: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3e0488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3e048c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3e048cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3e0490: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x3e0490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x3e0494: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x3e0494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x3e0498: 0x50102f  dsubu       $v0, $v0, $s0
    ctx->pc = 0x3e0498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 16));
    // 0x3e049c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3e049cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x3e04a0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x3e04a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x3e04a4: 0xaea2df88  sw          $v0, -0x2078($s5)
    ctx->pc = 0x3e04a4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294958984), GPR_U32(ctx, 2));
label_3e04a8:
    // 0x3e04a8: 0x8ea2df88  lw          $v0, -0x2078($s5)
    ctx->pc = 0x3e04a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294958984)));
    // 0x3e04ac: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3e04acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e04b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3e04b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e04b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3e04b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e04b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3e04b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e04bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3e04bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e04c0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3e04c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e04c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e04c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e04c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E04C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E04C8u;
        // 0x3e04cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E04C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E04D0u;
}
