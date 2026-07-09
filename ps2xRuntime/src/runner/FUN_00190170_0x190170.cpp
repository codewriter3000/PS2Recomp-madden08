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

// Function: FUN_00190170
// Address: 0x190170 - 0x190440
void FUN_00190170_0x190170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190170_0x190170");
#endif

    switch (ctx->pc) {
        case 0x19042cu: goto label_19042c;
        default: break;
    }

    ctx->pc = 0x190170u;

    // 0x190170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x190170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x190174: 0x2487003f  addiu       $a3, $a0, 0x3F
    ctx->pc = 0x190174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
    // 0x190178: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x190178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19017c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x19017cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x190180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190184: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x190184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190188: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x190188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x19018c: 0x94830032  lhu         $v1, 0x32($a0)
    ctx->pc = 0x19018cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x190190: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x190190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x190194: 0x94820058  lhu         $v0, 0x58($a0)
    ctx->pc = 0x190194u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x190198: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x190198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x19019c: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x19019cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x1901a0: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x1901a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x1901a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1901a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1901a8: 0x9082005e  lbu         $v0, 0x5E($a0)
    ctx->pc = 0x1901a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 94)));
    // 0x1901ac: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1901acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1901b0: 0x90830037  lbu         $v1, 0x37($a0)
    ctx->pc = 0x1901b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 55)));
    // 0x1901b4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1901b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1901b8: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x1901b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1901bc: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1901bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1901c0: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1901c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1901c4: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x1901c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x1901c8: 0x9082007f  lbu         $v0, 0x7F($a0)
    ctx->pc = 0x1901c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 127)));
    // 0x1901cc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x1901ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x1901d0: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x1901d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x1901d4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x1901d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x1901d8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1901d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x1901dc: 0x90820072  lbu         $v0, 0x72($a0)
    ctx->pc = 0x1901dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 114)));
    // 0x1901e0: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1901e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x1901e4: 0x9083005a  lbu         $v1, 0x5A($a0)
    ctx->pc = 0x1901e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 90)));
    // 0x1901e8: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x1901e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x1901ec: 0x9082002c  lbu         $v0, 0x2C($a0)
    ctx->pc = 0x1901ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1901f0: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x1901f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x1901f4: 0x90830069  lbu         $v1, 0x69($a0)
    ctx->pc = 0x1901f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 105)));
    // 0x1901f8: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x1901f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x1901fc: 0x9082002d  lbu         $v0, 0x2D($a0)
    ctx->pc = 0x1901fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
    // 0x190200: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x190200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
    // 0x190204: 0x9083002b  lbu         $v1, 0x2B($a0)
    ctx->pc = 0x190204u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 43)));
    // 0x190208: 0xae0300a8  sw          $v1, 0xA8($s0)
    ctx->pc = 0x190208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 3));
    // 0x19020c: 0x9082004d  lbu         $v0, 0x4D($a0)
    ctx->pc = 0x19020cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 77)));
    // 0x190210: 0xae020154  sw          $v0, 0x154($s0)
    ctx->pc = 0x190210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
    // 0x190214: 0x90830063  lbu         $v1, 0x63($a0)
    ctx->pc = 0x190214u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 99)));
    // 0x190218: 0xae030158  sw          $v1, 0x158($s0)
    ctx->pc = 0x190218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 3));
    // 0x19021c: 0x9082002e  lbu         $v0, 0x2E($a0)
    ctx->pc = 0x19021cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x190220: 0xae0200ac  sw          $v0, 0xAC($s0)
    ctx->pc = 0x190220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 2));
    // 0x190224: 0x9083007d  lbu         $v1, 0x7D($a0)
    ctx->pc = 0x190224u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 125)));
    // 0x190228: 0xae0300b0  sw          $v1, 0xB0($s0)
    ctx->pc = 0x190228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 3));
    // 0x19022c: 0x90820054  lbu         $v0, 0x54($a0)
    ctx->pc = 0x19022cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x190230: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x190230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x190234: 0x9083006b  lbu         $v1, 0x6B($a0)
    ctx->pc = 0x190234u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 107)));
    // 0x190238: 0xae030108  sw          $v1, 0x108($s0)
    ctx->pc = 0x190238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 3));
    // 0x19023c: 0x90820052  lbu         $v0, 0x52($a0)
    ctx->pc = 0x19023cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x190240: 0xae02010c  sw          $v0, 0x10C($s0)
    ctx->pc = 0x190240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
    // 0x190244: 0x90830013  lbu         $v1, 0x13($a0)
    ctx->pc = 0x190244u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x190248: 0xae030110  sw          $v1, 0x110($s0)
    ctx->pc = 0x190248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 3));
    // 0x19024c: 0x90820050  lbu         $v0, 0x50($a0)
    ctx->pc = 0x19024cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x190250: 0xae020114  sw          $v0, 0x114($s0)
    ctx->pc = 0x190250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 2));
    // 0x190254: 0x90830056  lbu         $v1, 0x56($a0)
    ctx->pc = 0x190254u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 86)));
    // 0x190258: 0xae030118  sw          $v1, 0x118($s0)
    ctx->pc = 0x190258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 3));
    // 0x19025c: 0x90820017  lbu         $v0, 0x17($a0)
    ctx->pc = 0x19025cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x190260: 0xae02011c  sw          $v0, 0x11C($s0)
    ctx->pc = 0x190260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 2));
    // 0x190264: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x190264u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x190268: 0xae030120  sw          $v1, 0x120($s0)
    ctx->pc = 0x190268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 3));
    // 0x19026c: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x19026cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x190270: 0xae020124  sw          $v0, 0x124($s0)
    ctx->pc = 0x190270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 2));
    // 0x190274: 0x90830055  lbu         $v1, 0x55($a0)
    ctx->pc = 0x190274u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 85)));
    // 0x190278: 0xae030128  sw          $v1, 0x128($s0)
    ctx->pc = 0x190278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
    // 0x19027c: 0x90820016  lbu         $v0, 0x16($a0)
    ctx->pc = 0x19027cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x190280: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x190280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
    // 0x190284: 0x90830053  lbu         $v1, 0x53($a0)
    ctx->pc = 0x190284u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 83)));
    // 0x190288: 0xae030130  sw          $v1, 0x130($s0)
    ctx->pc = 0x190288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 3));
    // 0x19028c: 0x90820015  lbu         $v0, 0x15($a0)
    ctx->pc = 0x19028cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x190290: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x190290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
    // 0x190294: 0x9083003e  lbu         $v1, 0x3E($a0)
    ctx->pc = 0x190294u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 62)));
    // 0x190298: 0xae030138  sw          $v1, 0x138($s0)
    ctx->pc = 0x190298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 3));
    // 0x19029c: 0x9082004f  lbu         $v0, 0x4F($a0)
    ctx->pc = 0x19029cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 79)));
    // 0x1902a0: 0xae02013c  sw          $v0, 0x13C($s0)
    ctx->pc = 0x1902a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 2));
    // 0x1902a4: 0x90830065  lbu         $v1, 0x65($a0)
    ctx->pc = 0x1902a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 101)));
    // 0x1902a8: 0xae030140  sw          $v1, 0x140($s0)
    ctx->pc = 0x1902a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 3));
    // 0x1902ac: 0x9082002f  lbu         $v0, 0x2F($a0)
    ctx->pc = 0x1902acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 47)));
    // 0x1902b0: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x1902b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x1902b4: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x1902b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x1902b8: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x1902b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
    // 0x1902bc: 0x9082002a  lbu         $v0, 0x2A($a0)
    ctx->pc = 0x1902bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x1902c0: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x1902c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x1902c4: 0x9083007b  lbu         $v1, 0x7B($a0)
    ctx->pc = 0x1902c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 123)));
    // 0x1902c8: 0xae030088  sw          $v1, 0x88($s0)
    ctx->pc = 0x1902c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 3));
    // 0x1902cc: 0x90820038  lbu         $v0, 0x38($a0)
    ctx->pc = 0x1902ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1902d0: 0xae02009c  sw          $v0, 0x9C($s0)
    ctx->pc = 0x1902d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 2));
    // 0x1902d4: 0x9083006a  lbu         $v1, 0x6A($a0)
    ctx->pc = 0x1902d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 106)));
    // 0x1902d8: 0xae03014c  sw          $v1, 0x14C($s0)
    ctx->pc = 0x1902d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 3));
    // 0x1902dc: 0x9082007c  lbu         $v0, 0x7C($a0)
    ctx->pc = 0x1902dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x1902e0: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x1902e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x1902e4: 0x9083000f  lbu         $v1, 0xF($a0)
    ctx->pc = 0x1902e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x1902e8: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x1902e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x1902ec: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x1902ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1902f0: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x1902f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x1902f4: 0x90830051  lbu         $v1, 0x51($a0)
    ctx->pc = 0x1902f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 81)));
    // 0x1902f8: 0xae030144  sw          $v1, 0x144($s0)
    ctx->pc = 0x1902f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 3));
    // 0x1902fc: 0x90820057  lbu         $v0, 0x57($a0)
    ctx->pc = 0x1902fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 87)));
    // 0x190300: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x190300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x190304: 0x9083004e  lbu         $v1, 0x4E($a0)
    ctx->pc = 0x190304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 78)));
    // 0x190308: 0xae03005c  sw          $v1, 0x5C($s0)
    ctx->pc = 0x190308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 3));
    // 0x19030c: 0x90820064  lbu         $v0, 0x64($a0)
    ctx->pc = 0x19030cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x190310: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x190310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x190314: 0x90830024  lbu         $v1, 0x24($a0)
    ctx->pc = 0x190314u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x190318: 0xae030064  sw          $v1, 0x64($s0)
    ctx->pc = 0x190318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 3));
    // 0x19031c: 0x90820027  lbu         $v0, 0x27($a0)
    ctx->pc = 0x19031cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 39)));
    // 0x190320: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x190320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
    // 0x190324: 0x90830075  lbu         $v1, 0x75($a0)
    ctx->pc = 0x190324u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 117)));
    // 0x190328: 0xae030080  sw          $v1, 0x80($s0)
    ctx->pc = 0x190328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 3));
    // 0x19032c: 0x90820078  lbu         $v0, 0x78($a0)
    ctx->pc = 0x19032cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x190330: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x190330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    // 0x190334: 0x90830026  lbu         $v1, 0x26($a0)
    ctx->pc = 0x190334u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x190338: 0xae030070  sw          $v1, 0x70($s0)
    ctx->pc = 0x190338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 3));
    // 0x19033c: 0x90820029  lbu         $v0, 0x29($a0)
    ctx->pc = 0x19033cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 41)));
    // 0x190340: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x190340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x190344: 0x90830025  lbu         $v1, 0x25($a0)
    ctx->pc = 0x190344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 37)));
    // 0x190348: 0xae030078  sw          $v1, 0x78($s0)
    ctx->pc = 0x190348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
    // 0x19034c: 0x90820028  lbu         $v0, 0x28($a0)
    ctx->pc = 0x19034cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x190350: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x190350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    // 0x190354: 0x90830077  lbu         $v1, 0x77($a0)
    ctx->pc = 0x190354u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 119)));
    // 0x190358: 0xae03008c  sw          $v1, 0x8C($s0)
    ctx->pc = 0x190358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 3));
    // 0x19035c: 0x9082007a  lbu         $v0, 0x7A($a0)
    ctx->pc = 0x19035cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 122)));
    // 0x190360: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x190360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
    // 0x190364: 0x90830076  lbu         $v1, 0x76($a0)
    ctx->pc = 0x190364u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 118)));
    // 0x190368: 0xae030094  sw          $v1, 0x94($s0)
    ctx->pc = 0x190368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 3));
    // 0x19036c: 0x90820079  lbu         $v0, 0x79($a0)
    ctx->pc = 0x19036cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 121)));
    // 0x190370: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x190370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
    // 0x190374: 0x9083006e  lbu         $v1, 0x6E($a0)
    ctx->pc = 0x190374u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 110)));
    // 0x190378: 0xae0300b4  sw          $v1, 0xB4($s0)
    ctx->pc = 0x190378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 3));
    // 0x19037c: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x19037cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x190380: 0xae0200b8  sw          $v0, 0xB8($s0)
    ctx->pc = 0x190380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 2));
    // 0x190384: 0x9083006c  lbu         $v1, 0x6C($a0)
    ctx->pc = 0x190384u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x190388: 0xae0300bc  sw          $v1, 0xBC($s0)
    ctx->pc = 0x190388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 3));
    // 0x19038c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x19038cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x190390: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x190390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x190394: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x190394u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x190398: 0xae0300c4  sw          $v1, 0xC4($s0)
    ctx->pc = 0x190398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 3));
    // 0x19039c: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x19039cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1903a0: 0xae0200c8  sw          $v0, 0xC8($s0)
    ctx->pc = 0x1903a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 2));
    // 0x1903a4: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x1903a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1903a8: 0xae0300cc  sw          $v1, 0xCC($s0)
    ctx->pc = 0x1903a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 3));
    // 0x1903ac: 0x90820073  lbu         $v0, 0x73($a0)
    ctx->pc = 0x1903acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 115)));
    // 0x1903b0: 0xae0200d0  sw          $v0, 0xD0($s0)
    ctx->pc = 0x1903b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 2));
    // 0x1903b4: 0x90830068  lbu         $v1, 0x68($a0)
    ctx->pc = 0x1903b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x1903b8: 0xae0300d4  sw          $v1, 0xD4($s0)
    ctx->pc = 0x1903b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 3));
    // 0x1903bc: 0x9082003c  lbu         $v0, 0x3C($a0)
    ctx->pc = 0x1903bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1903c0: 0xae0200d8  sw          $v0, 0xD8($s0)
    ctx->pc = 0x1903c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
    // 0x1903c4: 0x9083003b  lbu         $v1, 0x3B($a0)
    ctx->pc = 0x1903c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 59)));
    // 0x1903c8: 0xae0300dc  sw          $v1, 0xDC($s0)
    ctx->pc = 0x1903c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 3));
    // 0x1903cc: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x1903ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1903d0: 0xae0200e0  sw          $v0, 0xE0($s0)
    ctx->pc = 0x1903d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 2));
    // 0x1903d4: 0x90830070  lbu         $v1, 0x70($a0)
    ctx->pc = 0x1903d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1903d8: 0xae0300e4  sw          $v1, 0xE4($s0)
    ctx->pc = 0x1903d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 3));
    // 0x1903dc: 0x9082005b  lbu         $v0, 0x5B($a0)
    ctx->pc = 0x1903dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 91)));
    // 0x1903e0: 0xae0200e8  sw          $v0, 0xE8($s0)
    ctx->pc = 0x1903e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 2));
    // 0x1903e4: 0x90830067  lbu         $v1, 0x67($a0)
    ctx->pc = 0x1903e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 103)));
    // 0x1903e8: 0xae0300ec  sw          $v1, 0xEC($s0)
    ctx->pc = 0x1903e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 3));
    // 0x1903ec: 0x90820036  lbu         $v0, 0x36($a0)
    ctx->pc = 0x1903ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x1903f0: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x1903f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
    // 0x1903f4: 0x9083006d  lbu         $v1, 0x6D($a0)
    ctx->pc = 0x1903f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 109)));
    // 0x1903f8: 0xae0300f4  sw          $v1, 0xF4($s0)
    ctx->pc = 0x1903f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 3));
    // 0x1903fc: 0x90820074  lbu         $v0, 0x74($a0)
    ctx->pc = 0x1903fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x190400: 0xae0200f8  sw          $v0, 0xF8($s0)
    ctx->pc = 0x190400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
    // 0x190404: 0x9083003a  lbu         $v1, 0x3A($a0)
    ctx->pc = 0x190404u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
    // 0x190408: 0xae0300fc  sw          $v1, 0xFC($s0)
    ctx->pc = 0x190408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 3));
    // 0x19040c: 0x9082003d  lbu         $v0, 0x3D($a0)
    ctx->pc = 0x19040cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 61)));
    // 0x190410: 0xae020100  sw          $v0, 0x100($s0)
    ctx->pc = 0x190410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
    // 0x190414: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x190414u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x190418: 0xae030104  sw          $v1, 0x104($s0)
    ctx->pc = 0x190418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 3));
    // 0x19041c: 0x9082006f  lbu         $v0, 0x6F($a0)
    ctx->pc = 0x19041cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 111)));
    // 0x190420: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x190420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x190424: 0xc06404e  jal         func_190138
    ctx->pc = 0x190424u;
    SET_GPR_U32(ctx, 31, 0x19042Cu);
    ctx->pc = 0x190428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190424u;
    // 0x190428: 0x94840010  lhu         $a0, 0x10($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190138u, 0x190424u, 0x19042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19042Cu;
label_19042c:
    // 0x19042c: 0xae020148  sw          $v0, 0x148($s0)
    ctx->pc = 0x19042cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 2));
    // 0x190430: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x190430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190438: 0x3e00008  jr          $ra
    ctx->pc = 0x190438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190438u;
        // 0x19043c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190440u;
}
