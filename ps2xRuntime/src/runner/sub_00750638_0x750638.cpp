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

// Function: sub_00750638
// Address: 0x750638 - 0x750758
void sub_00750638_0x750638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750638_0x750638");
#endif

    ctx->pc = 0x750638u;

    // 0x750638: 0x70001ca9  por         $v1, $zero, $zero
    ctx->pc = 0x750638u;
    SET_GPR_VEC(ctx, 3, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x75063c: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x75063cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x750640: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x750640u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
    // 0x750644: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x750644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x750648: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x750648u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x75064c: 0x3408f3ff  ori         $t0, $zero, 0xF3FF
    ctx->pc = 0x75064cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62463);
    // 0x750650: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x750650u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x750654: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x750654u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x750658: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x750658u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x75065c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x75065cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x750660: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x750660u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x750664: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x750664u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x750668: 0xdc830010  ld          $v1, 0x10($a0)
    ctx->pc = 0x750668u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x75066c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x75066cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x750670: 0x9493a  dsrl        $t1, $t1, 4
    ctx->pc = 0x750670u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> 4);
    // 0x750674: 0xdc870018  ld          $a3, 0x18($a0)
    ctx->pc = 0x750674u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x750678: 0x240a0047  addiu       $t2, $zero, 0x47
    ctx->pc = 0x750678u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x75067c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x75067cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x750680: 0x3c0b0003  lui         $t3, 0x3
    ctx->pc = 0x750680u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)3 << 16));
    // 0x750684: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x750684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x750688: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x750688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x75068c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x75068cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x750690: 0xe23824  and         $a3, $a3, $v0
    ctx->pc = 0x750690u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x750694: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x750694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x750698: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x750698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x75069c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x75069cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7506a0: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x7506a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x7506a4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x7506a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7506a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7506a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7506ac: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x7506acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x7506b0: 0x3c065000  lui         $a2, 0x5000
    ctx->pc = 0x7506b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20480 << 16));
    // 0x7506b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7506b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7506b8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x7506b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7506bc: 0x34c60005  ori         $a2, $a2, 0x5
    ctx->pc = 0x7506bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)5);
    // 0x7506c0: 0x2408001a  addiu       $t0, $zero, 0x1A
    ctx->pc = 0x7506c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7506c4: 0x2409001b  addiu       $t1, $zero, 0x1B
    ctx->pc = 0x7506c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7506c8: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x7506c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7506cc: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x7506ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7506d0: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x7506d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x7506d4: 0x340d8000  ori         $t5, $zero, 0x8000
    ctx->pc = 0x7506d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7506d8: 0xd6c78  dsll        $t5, $t5, 17
    ctx->pc = 0x7506d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 17);
    // 0x7506dc: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x7506dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x7506e0: 0x24820060  addiu       $v0, $a0, 0x60
    ctx->pc = 0x7506e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x7506e4: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x7506e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
    // 0x7506e8: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x7506e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x7506ec: 0xfc880028  sd          $t0, 0x28($a0)
    ctx->pc = 0x7506ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 8));
    // 0x7506f0: 0xfc890038  sd          $t1, 0x38($a0)
    ctx->pc = 0x7506f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 9));
    // 0x7506f4: 0xfc8a0048  sd          $t2, 0x48($a0)
    ctx->pc = 0x7506f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 10));
    // 0x7506f8: 0xfc8b0040  sd          $t3, 0x40($a0)
    ctx->pc = 0x7506f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 11));
    // 0x7506fc: 0xfc8c0058  sd          $t4, 0x58($a0)
    ctx->pc = 0x7506fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 12));
    // 0x750700: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x750700u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x750704: 0xfc800020  sd          $zero, 0x20($a0)
    ctx->pc = 0x750704u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 0));
    // 0x750708: 0xfc800030  sd          $zero, 0x30($a0)
    ctx->pc = 0x750708u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 0));
    // 0x75070c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x75070cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x750710: 0x90a5a6e9  lbu         $a1, -0x5917($a1)
    ctx->pc = 0x750710u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90A6E9u));
    // 0x750714: 0x9383cf78  lbu         $v1, -0x3088($gp)
    ctx->pc = 0x750714u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954872)));
    // 0x750718: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x750718u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x75071c: 0x90c6a6ea  lbu         $a2, -0x5916($a2)
    ctx->pc = 0x75071cu;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x90A6EAu));
    // 0x750720: 0x52a38  dsll        $a1, $a1, 8
    ctx->pc = 0x750720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 8);
    // 0x750724: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x750724u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x750728: 0x90e7a6eb  lbu         $a3, -0x5915($a3)
    ctx->pc = 0x750728u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x90A6EBu));
    // 0x75072c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x75072cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x750730: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x750730u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x750734: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x750734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x750738: 0x73e38  dsll        $a3, $a3, 24
    ctx->pc = 0x750738u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 24);
    // 0x75073c: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x75073cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x750740: 0x6d1825  or          $v1, $v1, $t5
    ctx->pc = 0x750740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 13));
    // 0x750744: 0x3e00008  jr          $ra
    ctx->pc = 0x750744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750744u;
        // 0x750748: 0xfc830050  sd          $v1, 0x50($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75074Cu;
    // 0x75074c: 0x0  nop
    ctx->pc = 0x75074cu;
    // NOP
    // 0x750750: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x750750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x750754: 0x0  nop
    ctx->pc = 0x750754u;
    // NOP
}
