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

// Function: sub_006F9218
// Address: 0x6f9218 - 0x6f9480
void sub_006F9218_0x6f9218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F9218_0x6f9218");
#endif

    switch (ctx->pc) {
        case 0x6f92b0u: goto label_6f92b0;
        case 0x6f92d0u: goto label_6f92d0;
        case 0x6f936cu: goto label_6f936c;
        case 0x6f938cu: goto label_6f938c;
        case 0x6f939cu: goto label_6f939c;
        case 0x6f93c4u: goto label_6f93c4;
        case 0x6f93d8u: goto label_6f93d8;
        case 0x6f93f0u: goto label_6f93f0;
        case 0x6f9404u: goto label_6f9404;
        case 0x6f9410u: goto label_6f9410;
        case 0x6f9420u: goto label_6f9420;
        case 0x6f9434u: goto label_6f9434;
        case 0x6f946cu: goto label_6f946c;
        default: break;
    }

    ctx->pc = 0x6f9218u;

    // 0x6f9218: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f9218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f921c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6f921cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6f9220: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f9220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f9224: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f9224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6f9228: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6f9228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6f922c: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6f922cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6f9230: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f9230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f9234: 0x3c130094  lui         $s3, 0x94
    ctx->pc = 0x6f9234u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
    // 0x6f9238: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f9238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f923c: 0x267080b8  addiu       $s0, $s3, -0x7F48
    ctx->pc = 0x6f923cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934712));
    // 0x6f9240: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6f9240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6f9244: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6f9244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6f9248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f924c: 0x2632db40  addiu       $s2, $s1, -0x24C0
    ctx->pc = 0x6f924cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957888));
    // 0x6f9250: 0x9624db40  lhu         $a0, -0x24C0($s1)
    ctx->pc = 0x6f9250u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86DB40u));
    // 0x6f9254: 0x246680c8  addiu       $a2, $v1, -0x7F38
    ctx->pc = 0x6f9254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934728));
    // 0x6f9258: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x6f9258u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9380BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9380BCu, _value); } while (0);
    // 0x6f925c: 0xa6000008  sh          $zero, 0x8($s0)
    ctx->pc = 0x6f925cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9380C0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9380C0u, _value); } while (0);
    // 0x6f9260: 0x240701ff  addiu       $a3, $zero, 0x1FF
    ctx->pc = 0x6f9260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6f9264: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x6f9264u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9380C2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9380C2u, _value); } while (0);
    // 0x6f9268: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x6f9268u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9380C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9380C4u, _value); } while (0);
    // 0x6f926c: 0xa66080b8  sh          $zero, -0x7F48($s3)
    ctx->pc = 0x6f926cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9380B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9380B8u, _value); } while (0);
    // 0x6f9270: 0xa6000002  sh          $zero, 0x2($s0)
    ctx->pc = 0x6f9270u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9380BAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9380BAu, _value); } while (0);
    // 0x6f9274: 0x24aa9f68  addiu       $t2, $a1, -0x6098
    ctx->pc = 0x6f9274u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942568));
    // 0x6f9278: 0x246980c8  addiu       $t1, $v1, -0x7F38
    ctx->pc = 0x6f9278u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934728));
    // 0x6f927c: 0x81420000  lb          $v0, 0x0($t2)
    ctx->pc = 0x6f927cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x909F68u));
    // 0x6f9280: 0x81480001  lb          $t0, 0x1($t2)
    ctx->pc = 0x6f9280u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x909F69u));
    // 0x6f9284: 0xa1220000  sb          $v0, 0x0($t1)
    ctx->pc = 0x6f9284u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9380C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9380C8u, _value); } while (0);
    // 0x6f9288: 0xa1280001  sb          $t0, 0x1($t1)
    ctx->pc = 0x6f9288u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x9380C9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9380C9u, _value); } while (0);
    // 0x6f928c: 0x10870027  beq         $a0, $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x6F928Cu;
    {
        const bool branch_taken_0x6f928c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x6F9290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F928Cu;
        // 0x6f9290: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f928c) {
            ctx->pc = 0x6F932Cu;
            goto label_6f932c;
        }
    }
    ctx->pc = 0x6F9294u;
    // 0x6f9294: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x6f9294u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x6f9298: 0x10470024  beq         $v0, $a3, . + 4 + (0x24 << 2)
    ctx->pc = 0x6F9298u;
    {
        const bool branch_taken_0x6f9298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x6F929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9298u;
        // 0x6f929c: 0x9627db40  lhu         $a3, -0x24C0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294957888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9298) {
            ctx->pc = 0x6F932Cu;
            goto label_6f932c;
        }
    }
    ctx->pc = 0x6F92A0u;
    // 0x6f92a0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f92a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f92a4: 0x24a52d50  addiu       $a1, $a1, 0x2D50
    ctx->pc = 0x6f92a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11600));
    // 0x6f92a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F92A8u;
    SET_GPR_U32(ctx, 31, 0x6F92B0u);
    ctx->pc = 0x6F92ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F92A8u;
    // 0x6f92ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F92A8u, 0x6F92B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F92B0u;
label_6f92b0:
    // 0x6f92b0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f92b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f92b4: 0x9629db40  lhu         $t1, -0x24C0($s1)
    ctx->pc = 0x6f92b4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294957888)));
    // 0x6f92b8: 0x24a52d88  addiu       $a1, $a1, 0x2D88
    ctx->pc = 0x6f92b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11656));
    // 0x6f92bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f92bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f92c0: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x6f92c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6f92c4: 0x2607000a  addiu       $a3, $s0, 0xA
    ctx->pc = 0x6f92c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x6f92c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F92C8u;
    SET_GPR_U32(ctx, 31, 0x6F92D0u);
    ctx->pc = 0x6F92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F92C8u;
    // 0x6f92cc: 0x2608000c  addiu       $t0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F92C8u, 0x6F92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F92D0u;
label_6f92d0:
    // 0x6f92d0: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x6f92d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6f92d4: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x6f92d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x6f92d8: 0x9606000c  lhu         $a2, 0xC($s0)
    ctx->pc = 0x6f92d8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6f92dc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6f92dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6f92e0: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x6f92e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6f92e4: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F92E4u;
    {
        const bool branch_taken_0x6f92e4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x6F92E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F92E4u;
        // 0x6f92e8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f92e4) {
            ctx->pc = 0x6F9310u;
            goto label_6f9310;
        }
    }
    ctx->pc = 0x6F92ECu;
    // 0x6f92ec: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x6f92ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6f92f0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x6f92f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f92f4: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x6f92f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f92f8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F92F8u;
    {
        const bool branch_taken_0x6f92f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f92f8) {
            ctx->pc = 0x6F92FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F92F8u;
            // 0x6f92fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9300u;
            goto label_6f9300;
        }
    }
    ctx->pc = 0x6F9300u;
label_6f9300:
    // 0x6f9300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f9300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f9304: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6f9304u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6f9308: 0x1012  mflo        $v0
    ctx->pc = 0x6f9308u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6f930c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6f930cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9310:
    // 0x6f9310: 0x9623db40  lhu         $v1, -0x24C0($s1)
    ctx->pc = 0x6f9310u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294957888)));
    // 0x6f9314: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x6f9314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x6f9318: 0x92440004  lbu         $a0, 0x4($s2)
    ctx->pc = 0x6f9318u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6f931c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x6f931cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x6f9320: 0xa66480b8  sh          $a0, -0x7F48($s3)
    ctx->pc = 0x6f9320u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4294934712), (uint16_t)GPR_U32(ctx, 4));
    // 0x6f9324: 0xa614000c  sh          $s4, 0xC($s0)
    ctx->pc = 0x6f9324u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 20));
    // 0x6f9328: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x6f9328u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_6f932c:
    // 0x6f932c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f932cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f9330: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f9330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f9334: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f9334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f9338: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6f9338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f933c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6f933cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f9340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f9344: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9344u;
        // 0x6f9348: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F934Cu;
    // 0x6f934c: 0x0  nop
    ctx->pc = 0x6f934cu;
    // NOP
    // 0x6f9350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f9354: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6f9354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6f9358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f935c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f935cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9360: 0x248480e0  addiu       $a0, $a0, -0x7F20
    ctx->pc = 0x6f9360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934752));
    // 0x6f9364: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F9364u;
    SET_GPR_U32(ctx, 31, 0x6F936Cu);
    ctx->pc = 0x6F9368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9364u;
    // 0x6f9368: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F9364u, 0x6F936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F936Cu;
label_6f936c:
    // 0x6f936c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f936cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f9370: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9370u;
        // 0x6f9374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9378u;
    // 0x6f9378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f9378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f937c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f937cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f9380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f9384: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F9384u;
    SET_GPR_U32(ctx, 31, 0x6F938Cu);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F9384u, 0x6F938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F938Cu;
label_6f938c:
    // 0x6f938c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6F938Cu;
    {
        const bool branch_taken_0x6f938c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F938Cu;
        // 0x6f9390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f938c) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F9394u;
    // 0x6f9394: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F9394u;
    SET_GPR_U32(ctx, 31, 0x6F939Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F9394u, 0x6F939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F939Cu;
label_6f939c:
    // 0x6f939c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f939cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f93a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f93a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f93a4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F93A4u;
    {
        const bool branch_taken_0x6f93a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F93A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93A4u;
        // 0x6f93a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93a4) {
            ctx->pc = 0x6F93BCu;
            goto label_6f93bc;
        }
    }
    ctx->pc = 0x6F93ACu;
    // 0x6f93ac: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F93ACu;
    {
        const bool branch_taken_0x6f93ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93ACu;
        // 0x6f93b0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93ac) {
            ctx->pc = 0x6F93BCu;
            goto label_6f93bc;
        }
    }
    ctx->pc = 0x6F93B4u;
    // 0x6f93b4: 0x16020023  bne         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6F93B4u;
    {
        const bool branch_taken_0x6f93b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93B4u;
        // 0x6f93b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93b4) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F93BCu;
label_6f93bc:
    // 0x6f93bc: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6F93BCu;
    SET_GPR_U32(ctx, 31, 0x6F93C4u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6F93BCu, 0x6F93C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F93C4u;
label_6f93c4:
    // 0x6f93c4: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x6f93c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x6f93c8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6F93C8u;
    {
        const bool branch_taken_0x6f93c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F93CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93C8u;
        // 0x6f93cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93c8) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F93D0u;
    // 0x6f93d0: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6F93D0u;
    SET_GPR_U32(ctx, 31, 0x6F93D8u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6F93D0u, 0x6F93D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F93D8u;
label_6f93d8:
    // 0x6f93d8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6F93D8u;
    {
        const bool branch_taken_0x6f93d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93D8u;
        // 0x6f93dc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93d8) {
            ctx->pc = 0x6F9440u;
            goto label_6f9440;
        }
    }
    ctx->pc = 0x6F93E0u;
    // 0x6f93e0: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F93E0u;
    {
        const bool branch_taken_0x6f93e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f93e0) {
            ctx->pc = 0x6F93FCu;
            goto label_6f93fc;
        }
    }
    ctx->pc = 0x6F93E8u;
    // 0x6f93e8: 0xc1a0df8  jal         func_6837E0
    ctx->pc = 0x6F93E8u;
    SET_GPR_U32(ctx, 31, 0x6F93F0u);
    ctx->pc = 0x6837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6837E0u, 0x6F93E8u, 0x6F93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F93F0u;
label_6f93f0:
    // 0x6f93f0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6f93f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f93f4: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F93F4u;
    {
        const bool branch_taken_0x6f93f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93F4u;
        // 0x6f93f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93f4) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F93FCu;
label_6f93fc:
    // 0x6f93fc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6F93FCu;
    SET_GPR_U32(ctx, 31, 0x6F9404u);
    ctx->pc = 0x6F9400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F93FCu;
    // 0x6f9400: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6F93FCu, 0x6F9404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9404u;
label_6f9404:
    // 0x6f9404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f9404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9408: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x6F9408u;
    SET_GPR_U32(ctx, 31, 0x6F9410u);
    ctx->pc = 0x6F940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9408u;
    // 0x6f940c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x6F9408u, 0x6F9410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9410u;
label_6f9410:
    // 0x6f9410: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6F9410u;
    {
        const bool branch_taken_0x6f9410 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9410u;
        // 0x6f9414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9410) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F9418u;
    // 0x6f9418: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6F9418u;
    SET_GPR_U32(ctx, 31, 0x6F9420u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6F9418u, 0x6F9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9420u;
label_6f9420:
    // 0x6f9420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f9420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f9424: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F9424u;
    {
        const bool branch_taken_0x6f9424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6f9424) {
            ctx->pc = 0x6F9428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9424u;
            // 0x6f9428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F942Cu;
    // 0x6f942c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F942Cu;
    SET_GPR_U32(ctx, 31, 0x6F9434u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F942Cu, 0x6F9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9434u;
label_6f9434:
    // 0x6f9434: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f9434u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9438: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F9438u;
    {
        const bool branch_taken_0x6f9438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9438u;
        // 0x6f943c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9438) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F9440u;
label_6f9440:
    // 0x6f9440: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6f9440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f9444:
    // 0x6f9444: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f9444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f9448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f944c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F944Cu;
        // 0x6f9450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9454u;
    // 0x6f9454: 0x0  nop
    ctx->pc = 0x6f9454u;
    // NOP
    // 0x6f9458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f945c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f945cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f9460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f9464: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F9464u;
    SET_GPR_U32(ctx, 31, 0x6F946Cu);
    ctx->pc = 0x6F9468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9464u;
    // 0x6f9468: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F9464u, 0x6F946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F946Cu;
label_6f946c:
    // 0x6f946c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f946cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f9470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f9470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f9474: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9474u;
        // 0x6f9478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F947Cu;
    // 0x6f947c: 0x0  nop
    ctx->pc = 0x6f947cu;
    // NOP
}
