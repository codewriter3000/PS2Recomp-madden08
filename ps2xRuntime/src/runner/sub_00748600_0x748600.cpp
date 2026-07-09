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

// Function: sub_00748600
// Address: 0x748600 - 0x7488a8
void sub_00748600_0x748600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748600_0x748600");
#endif

    ctx->pc = 0x748600u;

    // 0x748600: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x748600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x748604: 0x14a2008c  bne         $a1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x748604u;
    {
        const bool branch_taken_0x748604 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x748604) {
            ctx->pc = 0x748838u;
            goto label_748838;
        }
    }
    ctx->pc = 0x74860Cu;
    // 0x74860c: 0x1080008a  beqz        $a0, . + 4 + (0x8A << 2)
    ctx->pc = 0x74860Cu;
    {
        const bool branch_taken_0x74860c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x748610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74860Cu;
        // 0x748610: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74860c) {
            ctx->pc = 0x748838u;
            goto label_748838;
        }
    }
    ctx->pc = 0x748614u;
    // 0x748614: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x748614u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x748618: 0x24629e20  addiu       $v0, $v1, -0x61E0
    ctx->pc = 0x748618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942240));
    // 0x74861c: 0xac699e20  sw          $t1, -0x61E0($v1)
    ctx->pc = 0x74861cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294942240), GPR_U32(ctx, 9));
    // 0x748620: 0x24047530  addiu       $a0, $zero, 0x7530
    ctx->pc = 0x748620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    // 0x748624: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748628: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x748628u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x74862c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x74862cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x748630: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748634: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x748634u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x748638: 0x8cc60070  lw          $a2, 0x70($a2)
    ctx->pc = 0x748638u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x910070u));
    // 0x74863c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x74863cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748640: 0x24a39df8  addiu       $v1, $a1, -0x6208
    ctx->pc = 0x748640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942200));
    // 0x748644: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748648: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x748648u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x74864c: 0x8ce70080  lw          $a3, 0x80($a3)
    ctx->pc = 0x74864cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x910080u));
    // 0x748650: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x748650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748654: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x748654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x748658: 0xaca69df8  sw          $a2, -0x6208($a1)
    ctx->pc = 0x748658u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x939DF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939DF8u, _value); } while (0);
    // 0x74865c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x74865cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748660: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x748660u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748664: 0x3408ea60  ori         $t0, $zero, 0xEA60
    ctx->pc = 0x748664u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60000);
    // 0x748668: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x748668u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x939DFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939DFCu, _value); } while (0);
    // 0x74866c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x74866cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748670: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x748670u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748674: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x748674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x748678: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x748678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x74867c: 0x8ca50090  lw          $a1, 0x90($a1)
    ctx->pc = 0x74867cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x910090u));
    // 0x748680: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748684: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x748684u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748688: 0x24061388  addiu       $a2, $zero, 0x1388
    ctx->pc = 0x748688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    // 0x74868c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x74868cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x939E00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939E00u, _value); } while (0);
    // 0x748690: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748694: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x748694u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748698: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x748698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x74869c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x74869cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7486a0: 0x8c8400a0  lw          $a0, 0xA0($a0)
    ctx->pc = 0x7486a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100A0u));
    // 0x7486a4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7486a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7486a8: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x7486a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x7486ac: 0x240707d0  addiu       $a3, $zero, 0x7D0
    ctx->pc = 0x7486acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x7486b0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7486b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x939E04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939E04u, _value); } while (0);
    // 0x7486b4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7486b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7486b8: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x7486b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x7486bc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7486bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7486c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7486c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7486c4: 0x8c8400b0  lw          $a0, 0xB0($a0)
    ctx->pc = 0x7486c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100B0u));
    // 0x7486c8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7486c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7486cc: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x7486ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x7486d0: 0x24052710  addiu       $a1, $zero, 0x2710
    ctx->pc = 0x7486d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x7486d4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7486d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x939E08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939E08u, _value); } while (0);
    // 0x7486d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7486d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7486dc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x7486dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x7486e0: 0x24043a98  addiu       $a0, $zero, 0x3A98
    ctx->pc = 0x7486e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
    // 0x7486e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7486e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7486e8: 0x8ca500c0  lw          $a1, 0xC0($a1)
    ctx->pc = 0x7486e8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9100C0u));
    // 0x7486ec: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7486ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7486f0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7486f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7486f4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7486f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7486f8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7486f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x939E0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939E0Cu, _value); } while (0);
    // 0x7486fc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7486fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748700: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x748700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x748704: 0x8c8400d0  lw          $a0, 0xD0($a0)
    ctx->pc = 0x748704u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100D0u));
    // 0x748708: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x748708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x74870c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x74870cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x748710: 0x240502ee  addiu       $a1, $zero, 0x2EE
    ctx->pc = 0x748710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
    // 0x748714: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x748714u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x939E10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939E10u, _value); } while (0);
    // 0x748718: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x74871c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x74871cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x748720: 0x8ce700e0  lw          $a3, 0xE0($a3)
    ctx->pc = 0x748720u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9100E0u));
    // 0x748724: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x748724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x748728: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x748728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x74872c: 0x8c8400f0  lw          $a0, 0xF0($a0)
    ctx->pc = 0x74872cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100F0u));
    // 0x748730: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x748730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x748734: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x748734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x748738: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x748738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x74873c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x74873cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x939E18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939E18u, _value); } while (0);
    // 0x748740: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748744: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x748744u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x939E14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x939E14u, _value); } while (0);
    // 0x748748: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x748748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74874c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x74874cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x748750: 0x240c0011  addiu       $t4, $zero, 0x11
    ctx->pc = 0x748750u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x748754: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748758: 0x240700b4  addiu       $a3, $zero, 0xB4
    ctx->pc = 0x748758u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x74875c: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x74875cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x748760: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x748760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x748764: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748768: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x748768u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x74876c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x74876cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748770: 0x240a0032  addiu       $t2, $zero, 0x32
    ctx->pc = 0x748770u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x748774: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748778: 0x3c050048  lui         $a1, 0x48
    ctx->pc = 0x748778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)72 << 16));
    // 0x74877c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x74877cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748780: 0x34a59922  ori         $a1, $a1, 0x9922
    ctx->pc = 0x748780u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39202);
    // 0x748784: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748788: 0x3c03fc85  lui         $v1, 0xFC85
    ctx->pc = 0x748788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64645 << 16));
    // 0x74878c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x74878cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748790: 0x34631626  ori         $v1, $v1, 0x1626
    ctx->pc = 0x748790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5670);
    // 0x748794: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748798: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x748798u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x74879c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x74879cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7487a0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487a4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7487a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7487a8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487ac: 0xac4c0000  sw          $t4, 0x0($v0)
    ctx->pc = 0x7487acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 12));
    // 0x7487b0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487b4: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x7487b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7487b8: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x7487b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x7487bc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487c0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7487c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7487c4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487c8: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x7487c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x7487cc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487d0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x7487d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x7487d4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487d8: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x7487d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x7487dc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487e0: 0xac4a0000  sw          $t2, 0x0($v0)
    ctx->pc = 0x7487e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
    // 0x7487e4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487e8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7487e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7487ec: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487f0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x7487f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x7487f4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7487f8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7487f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x7487fc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7487fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748800: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x748800u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x748804: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748808: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x748808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x74880c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x74880cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748810: 0xac4c0000  sw          $t4, 0x0($v0)
    ctx->pc = 0x748810u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 12));
    // 0x748814: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748818: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x748818u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x74881c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x74881cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748820: 0xac4b0000  sw          $t3, 0x0($v0)
    ctx->pc = 0x748820u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 11));
    // 0x748824: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x748824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748828: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x748828u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x74882c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x74882cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x748830: 0xac490004  sw          $t1, 0x4($v0)
    ctx->pc = 0x748830u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 9));
    // 0x748834: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x748834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_748838:
    // 0x748838: 0x3e00008  jr          $ra
    ctx->pc = 0x748838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748840u;
    // 0x748840: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x748840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x748844: 0x0  nop
    ctx->pc = 0x748844u;
    // NOP
    // 0x748848: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x748848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x74884c: 0x0  nop
    ctx->pc = 0x74884cu;
    // NOP
    // 0x748850: 0x0  nop
    ctx->pc = 0x748850u;
    // NOP
    // 0x748854: 0x0  nop
    ctx->pc = 0x748854u;
    // NOP
    // 0x748858: 0x0  nop
    ctx->pc = 0x748858u;
    // NOP
    // 0x74885c: 0x0  nop
    ctx->pc = 0x74885cu;
    // NOP
    // 0x748860: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x748860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x748864: 0x0  nop
    ctx->pc = 0x748864u;
    // NOP
    // 0x748868: 0xac85003c  sw          $a1, 0x3C($a0)
    ctx->pc = 0x748868u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 5));
    // 0x74886c: 0x0  nop
    ctx->pc = 0x74886cu;
    // NOP
    // 0x748870: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x748870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x748874: 0x0  nop
    ctx->pc = 0x748874u;
    // NOP
    // 0x748878: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x748878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74887c: 0x0  nop
    ctx->pc = 0x74887cu;
    // NOP
    // 0x748880: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x748880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748884: 0x0  nop
    ctx->pc = 0x748884u;
    // NOP
    // 0x748888: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x748888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74888c: 0x0  nop
    ctx->pc = 0x74888cu;
    // NOP
    // 0x748890: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x748890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x748894: 0x0  nop
    ctx->pc = 0x748894u;
    // NOP
    // 0x748898: 0x3e00008  jr          $ra
    ctx->pc = 0x748898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7488A0u;
    // 0x7488a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7488A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7488A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7488A8u;
}
