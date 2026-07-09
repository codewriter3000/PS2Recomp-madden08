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

// Function: sub_00695338
// Address: 0x695338 - 0x695448
void sub_00695338_0x695338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00695338_0x695338");
#endif

    switch (ctx->pc) {
        case 0x6953b8u: goto label_6953b8;
        case 0x6953c8u: goto label_6953c8;
        case 0x6953d0u: goto label_6953d0;
        default: break;
    }

    ctx->pc = 0x695338u;

    // 0x695338: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x695338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x69533c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695340: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x695340u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695344: 0x240d001e  addiu       $t5, $zero, 0x1E
    ctx->pc = 0x695344u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x695348: 0x24423120  addiu       $v0, $v0, 0x3120
    ctx->pc = 0x695348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
    // 0x69534c: 0x240e01c2  addiu       $t6, $zero, 0x1C2
    ctx->pc = 0x69534cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x695350: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x695350u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93312Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93312Au, _value); } while (0);
    // 0x695354: 0x244c000e  addiu       $t4, $v0, 0xE
    ctx->pc = 0x695354u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x695358: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x695358u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93312Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93312Bu, _value); } while (0);
    // 0x69535c: 0x244b0392  addiu       $t3, $v0, 0x392
    ctx->pc = 0x69535cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 914));
    // 0x695360: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x695360u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933122u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933122u, _value); } while (0);
    // 0x695364: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x695364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x695368: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x695368u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933123u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933123u, _value); } while (0);
    // 0x69536c: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x69536cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933124u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933124u, _value); } while (0);
    // 0x695370: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x695370u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933125u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933125u, _value); } while (0);
    // 0x695374: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x695374u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933126u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933126u, _value); } while (0);
    // 0x695378: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x695378u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933127u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933127u, _value); } while (0);
    // 0x69537c: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x69537cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933128u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933128u, _value); } while (0);
    // 0x695380: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x695380u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933129u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933129u, _value); } while (0);
    // 0x695384: 0xa0400716  sb          $zero, 0x716($v0)
    ctx->pc = 0x695384u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933836u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933836u, _value); } while (0);
    // 0x695388: 0xa0400717  sb          $zero, 0x717($v0)
    ctx->pc = 0x695388u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933837u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933837u, _value); } while (0);
    // 0x69538c: 0xa0400718  sb          $zero, 0x718($v0)
    ctx->pc = 0x69538cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933838u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933838u, _value); } while (0);
    // 0x695390: 0xa0400719  sb          $zero, 0x719($v0)
    ctx->pc = 0x695390u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933839u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933839u, _value); } while (0);
    // 0x695394: 0xa040071a  sb          $zero, 0x71A($v0)
    ctx->pc = 0x695394u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Au, _value); } while (0);
    // 0x695398: 0xa040071b  sb          $zero, 0x71B($v0)
    ctx->pc = 0x695398u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Bu, _value); } while (0);
    // 0x69539c: 0xa040071c  sb          $zero, 0x71C($v0)
    ctx->pc = 0x69539cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Cu, _value); } while (0);
    // 0x6953a0: 0xa040071d  sb          $zero, 0x71D($v0)
    ctx->pc = 0x6953a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Du, _value); } while (0);
    // 0x6953a4: 0xa040071e  sb          $zero, 0x71E($v0)
    ctx->pc = 0x6953a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Eu, _value); } while (0);
    // 0x6953a8: 0xa040071f  sb          $zero, 0x71F($v0)
    ctx->pc = 0x6953a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Fu, _value); } while (0);
    // 0x6953ac: 0xa0400720  sb          $zero, 0x720($v0)
    ctx->pc = 0x6953acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933840u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933840u, _value); } while (0);
    // 0x6953b0: 0xa0400721  sb          $zero, 0x721($v0)
    ctx->pc = 0x6953b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933841u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933841u, _value); } while (0);
    // 0x6953b4: 0x8e4018  mult        $t0, $a0, $t6
    ctx->pc = 0x6953b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_6953b8:
    // 0x6953b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6953b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6953bc: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x6953bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6953c0: 0x6d3018  mult        $a2, $v1, $t5
    ctx->pc = 0x6953c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x6953c4: 0x0  nop
    ctx->pc = 0x6953c4u;
    // NOP
label_6953c8:
    // 0x6953c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6953c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6953cc: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x6953ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_6953d0:
    // 0x6953d0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x6953d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x6953d4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x6953d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6953d8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6953d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6953dc: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x6953dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6953e0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x6953e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6953e4: 0x2ca4000f  sltiu       $a0, $a1, 0xF
    ctx->pc = 0x6953e4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x6953e8: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x6953e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x6953ec: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x6953ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x6953f0: 0xa46a0000  sh          $t2, 0x0($v1)
    ctx->pc = 0x6953f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x6953f4: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6953F4u;
    {
        const bool branch_taken_0x6953f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6953F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6953F4u;
        // 0x6953f8: 0xa44a0000  sh          $t2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6953f4) {
            ctx->pc = 0x6953D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6953d0;
        }
    }
    ctx->pc = 0x6953FCu;
    // 0x6953fc: 0x30e3ffff  andi        $v1, $a3, 0xFFFF
    ctx->pc = 0x6953fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x695400: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x695400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x695404: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x695404u;
    {
        const bool branch_taken_0x695404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695404) {
            ctx->pc = 0x695408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695404u;
            // 0x695408: 0x6d3018  mult        $a2, $v1, $t5 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6953C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6953c8;
        }
    }
    ctx->pc = 0x69540Cu;
    // 0x69540c: 0x3124ffff  andi        $a0, $t1, 0xFFFF
    ctx->pc = 0x69540cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x695410: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x695410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x695414: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x695414u;
    {
        const bool branch_taken_0x695414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x695418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695414u;
        // 0x695418: 0x8e4018  mult        $t0, $a0, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x695414) {
            ctx->pc = 0x6953B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6953b8;
        }
    }
    ctx->pc = 0x69541Cu;
    // 0x69541c: 0x25e23120  addiu       $v0, $t7, 0x3120
    ctx->pc = 0x69541cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 12576));
    // 0x695420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x695420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x695424: 0xa0430725  sb          $v1, 0x725($v0)
    ctx->pc = 0x695424u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1829), (uint8_t)GPR_U32(ctx, 3));
    // 0x695428: 0xa0400727  sb          $zero, 0x727($v0)
    ctx->pc = 0x695428u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1831), (uint8_t)GPR_U32(ctx, 0));
    // 0x69542c: 0xa043000c  sb          $v1, 0xC($v0)
    ctx->pc = 0x69542cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x695430: 0xa0400722  sb          $zero, 0x722($v0)
    ctx->pc = 0x695430u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1826), (uint8_t)GPR_U32(ctx, 0));
    // 0x695434: 0xa0400723  sb          $zero, 0x723($v0)
    ctx->pc = 0x695434u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1827), (uint8_t)GPR_U32(ctx, 0));
    // 0x695438: 0xa0430724  sb          $v1, 0x724($v0)
    ctx->pc = 0x695438u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1828), (uint8_t)GPR_U32(ctx, 3));
    // 0x69543c: 0x3e00008  jr          $ra
    ctx->pc = 0x69543Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69543Cu;
        // 0x695440: 0xa0400726  sb          $zero, 0x726($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1830), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69543Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695444u;
    // 0x695444: 0x0  nop
    ctx->pc = 0x695444u;
    // NOP
}
