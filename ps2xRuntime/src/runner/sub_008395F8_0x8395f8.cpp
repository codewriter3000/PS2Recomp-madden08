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

// Function: sub_008395F8
// Address: 0x8395f8 - 0x839808
void sub_008395F8_0x8395f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008395F8_0x8395f8");
#endif

    switch (ctx->pc) {
        case 0x839638u: goto label_839638;
        case 0x8396d4u: goto label_8396d4;
        case 0x8396fcu: goto label_8396fc;
        case 0x839730u: goto label_839730;
        case 0x83976cu: goto label_83976c;
        case 0x8397bcu: goto label_8397bc;
        case 0x8397c4u: goto label_8397c4;
        case 0x8397d0u: goto label_8397d0;
        default: break;
    }

    ctx->pc = 0x8395f8u;

    // 0x8395f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x8395f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x8395fc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x8395fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x839600: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x839600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x839604: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x839604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839608: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x839608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x83960c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83960cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839610: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x839610u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839614: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x839614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x839618: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x839618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x83961c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x83961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x839620: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x839620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x839624: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x839624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x839628: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x839628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x83962c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x83962cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x839630: 0xc20e602  jal         func_839808
    ctx->pc = 0x839630u;
    SET_GPR_U32(ctx, 31, 0x839638u);
    ctx->pc = 0x839634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839630u;
    // 0x839634: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839808u, 0x839630u, 0x839638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839638u;
label_839638:
    // 0x839638: 0x3c0d0095  lui         $t5, 0x95
    ctx->pc = 0x839638u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)149 << 16));
    // 0x83963c: 0x3c0b0084  lui         $t3, 0x84
    ctx->pc = 0x83963cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)132 << 16));
    // 0x839640: 0x25ad01f8  addiu       $t5, $t5, 0x1F8
    ctx->pc = 0x839640u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 504));
    // 0x839644: 0x256b98c0  addiu       $t3, $t3, -0x6740
    ctx->pc = 0x839644u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294940864));
    // 0x839648: 0x3c0c0089  lui         $t4, 0x89
    ctx->pc = 0x839648u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)137 << 16));
    // 0x83964c: 0x3c090084  lui         $t1, 0x84
    ctx->pc = 0x83964cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)132 << 16));
    // 0x839650: 0xadab01d0  sw          $t3, 0x1D0($t5)
    ctx->pc = 0x839650u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x9503C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9503C8u, _value); } while (0);
    // 0x839654: 0x258c4238  addiu       $t4, $t4, 0x4238
    ctx->pc = 0x839654u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16952));
    // 0x839658: 0x25298d60  addiu       $t1, $t1, -0x72A0
    ctx->pc = 0x839658u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294937952));
    // 0x83965c: 0x3c0a0089  lui         $t2, 0x89
    ctx->pc = 0x83965cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)137 << 16));
    // 0x839660: 0x3c070084  lui         $a3, 0x84
    ctx->pc = 0x839660u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)132 << 16));
    // 0x839664: 0xad890008  sw          $t1, 0x8($t4)
    ctx->pc = 0x839664u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x894240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894240u, _value); } while (0);
    // 0x839668: 0x254a4248  addiu       $t2, $t2, 0x4248
    ctx->pc = 0x839668u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16968));
    // 0x83966c: 0x24e78f40  addiu       $a3, $a3, -0x70C0
    ctx->pc = 0x83966cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938432));
    // 0x839670: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x839670u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
    // 0x839674: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x839674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x839678: 0xad470008  sw          $a3, 0x8($t2)
    ctx->pc = 0x839678u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x894250u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894250u, _value); } while (0);
    // 0x83967c: 0x25084258  addiu       $t0, $t0, 0x4258
    ctx->pc = 0x83967cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16984));
    // 0x839680: 0x24a59020  addiu       $a1, $a1, -0x6FE0
    ctx->pc = 0x839680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938656));
    // 0x839684: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x839684u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x839688: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x839688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x83968c: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x83968cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x894260u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894260u, _value); } while (0);
    // 0x839690: 0x24c64268  addiu       $a2, $a2, 0x4268
    ctx->pc = 0x839690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17000));
    // 0x839694: 0x24639088  addiu       $v1, $v1, -0x6F78
    ctx->pc = 0x839694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938760));
    // 0x839698: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x839698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x83969c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x83969cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x8396a0: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x8396a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x894270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894270u, _value); } while (0);
    // 0x8396a4: 0x24844278  addiu       $a0, $a0, 0x4278
    ctx->pc = 0x8396a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17016));
    // 0x8396a8: 0x24429150  addiu       $v0, $v0, -0x6EB0
    ctx->pc = 0x8396a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938960));
    // 0x8396ac: 0x3c0e0084  lui         $t6, 0x84
    ctx->pc = 0x8396acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)132 << 16));
    // 0x8396b0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x8396b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x894280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894280u, _value); } while (0);
    // 0x8396b4: 0x25ce9808  addiu       $t6, $t6, -0x67F8
    ctx->pc = 0x8396b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294940680));
    // 0x8396b8: 0xadae01bc  sw          $t6, 0x1BC($t5)
    ctx->pc = 0x8396b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x9503B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9503B4u, _value); } while (0);
    // 0x8396bc: 0xad890004  sw          $t1, 0x4($t4)
    ctx->pc = 0x8396bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x89423Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x89423Cu, _value); } while (0);
    // 0x8396c0: 0xad470004  sw          $a3, 0x4($t2)
    ctx->pc = 0x8396c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x89424Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x89424Cu, _value); } while (0);
    // 0x8396c4: 0xad050004  sw          $a1, 0x4($t0)
    ctx->pc = 0x8396c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x89425Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x89425Cu, _value); } while (0);
    // 0x8396c8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x8396c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x89426Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x89426Cu, _value); } while (0);
    // 0x8396cc: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x8396CCu;
    SET_GPR_U32(ctx, 31, 0x8396D4u);
    ctx->pc = 0x8396D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8396CCu;
    // 0x8396d0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x8396CCu, 0x8396D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8396D4u;
label_8396d4:
    // 0x8396d4: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x8396d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x8396d8: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x8396d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x8396dc: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x8396dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8396e0: 0x2471b498  addiu       $s1, $v1, -0x4B68
    ctx->pc = 0x8396e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947992));
    // 0x8396e4: 0xae320024  sw          $s2, 0x24($s1)
    ctx->pc = 0x8396e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 18));
    // 0x8396e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8396e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8396ec: 0xa2340008  sb          $s4, 0x8($s1)
    ctx->pc = 0x8396ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 20));
    // 0x8396f0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x8396f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8396f4: 0xc1e2c32  jal         func_78B0C8
    ctx->pc = 0x8396F4u;
    SET_GPR_U32(ctx, 31, 0x8396FCu);
    ctx->pc = 0x8396F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8396F4u;
    // 0x8396f8: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0C8u, 0x8396F4u, 0x8396FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8396FCu;
label_8396fc:
    // 0x8396fc: 0x214001a  div         $zero, $s0, $s4
    ctx->pc = 0x8396fcu;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x839700: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x839700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x839704: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x839704u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x839708: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x839708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x83970c: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x83970Cu;
    {
        const bool branch_taken_0x83970c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x83970c) {
            ctx->pc = 0x839710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83970Cu;
            // 0x839710: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x839714u;
            goto label_839714;
        }
    }
    ctx->pc = 0x839714u;
label_839714:
    // 0x839714: 0x8012  mflo        $s0
    ctx->pc = 0x839714u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x839718: 0x1a800025  blez        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x839718u;
    {
        const bool branch_taken_0x839718 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x83971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839718u;
        // 0x83971c: 0x202a824  and         $s5, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839718) {
            ctx->pc = 0x8397B0u;
            goto label_8397b0;
        }
    }
    ctx->pc = 0x839720u;
    // 0x839720: 0x241e1000  addiu       $fp, $zero, 0x1000
    ctx->pc = 0x839720u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x839724: 0x24177fff  addiu       $s7, $zero, 0x7FFF
    ctx->pc = 0x839724u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x839728: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x839728u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83972c: 0x0  nop
    ctx->pc = 0x83972cu;
    // NOP
label_839730:
    // 0x839730: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x839730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x839734: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x839734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x839738: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x839738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x83973c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x83973cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x839740: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x839740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x839744: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x839744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x839748: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x839748u;
    {
        const bool branch_taken_0x839748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x839748) {
            ctx->pc = 0x83974Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839748u;
            // 0x83974c: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839750u;
            goto label_839750;
        }
    }
    ctx->pc = 0x839750u;
label_839750:
    // 0x839750: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x839750u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839754: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x839754u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x839758: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x839758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83975c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x83975cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x839760: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x839760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x839764: 0xc1e3270  jal         func_78C9C0
    ctx->pc = 0x839764u;
    SET_GPR_U32(ctx, 31, 0x83976Cu);
    ctx->pc = 0x839768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839764u;
    // 0x839768: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C9C0u, 0x839764u, 0x83976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83976Cu;
label_83976c:
    // 0x83976c: 0x2559021  addu        $s2, $s2, $s5
    ctx->pc = 0x83976cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x839770: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x839770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x839774: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x839774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x839778: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x839778u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x83977c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x83977cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x839780: 0x26d60060  addiu       $s6, $s6, 0x60
    ctx->pc = 0x839780u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 96));
    // 0x839784: 0xae170050  sw          $s7, 0x50($s0)
    ctx->pc = 0x839784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 23));
    // 0x839788: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x839788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x83978c: 0xae1e0030  sw          $fp, 0x30($s0)
    ctx->pc = 0x83978cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 30));
    // 0x839790: 0xae1e0034  sw          $fp, 0x34($s0)
    ctx->pc = 0x839790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 30));
    // 0x839794: 0xae170038  sw          $s7, 0x38($s0)
    ctx->pc = 0x839794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 23));
    // 0x839798: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x839798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x83979c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x83979cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x8397a0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x8397a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x8397a4: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x8397a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
    // 0x8397a8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x8397A8u;
    {
        const bool branch_taken_0x8397a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8397ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8397A8u;
        // 0x8397ac: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8397a8) {
            ctx->pc = 0x839730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839730;
        }
    }
    ctx->pc = 0x8397B0u;
label_8397b0:
    // 0x8397b0: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x8397b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x8397b4: 0xc1e3772  jal         func_78DDC8
    ctx->pc = 0x8397B4u;
    SET_GPR_U32(ctx, 31, 0x8397BCu);
    ctx->pc = 0x8397B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8397B4u;
    // 0x8397b8: 0x24849438  addiu       $a0, $a0, -0x6BC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DDC8u, 0x8397B4u, 0x8397BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8397BCu;
label_8397bc:
    // 0x8397bc: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x8397BCu;
    SET_GPR_U32(ctx, 31, 0x8397C4u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8397BCu, 0x8397C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8397C4u;
label_8397c4:
    // 0x8397c4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x8397c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8397c8: 0xc1e340e  jal         func_78D038
    ctx->pc = 0x8397C8u;
    SET_GPR_U32(ctx, 31, 0x8397D0u);
    ctx->pc = 0x8397CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8397C8u;
    // 0x8397cc: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D038u, 0x8397C8u, 0x8397D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8397D0u;
label_8397d0:
    // 0x8397d0: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x8397d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x8397d4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x8397d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8397d8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x8397d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8397dc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x8397dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8397e0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x8397e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8397e4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x8397e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8397e8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x8397e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8397ec: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x8397ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8397f0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x8397f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8397f4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x8397f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8397f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8397f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8397fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8397FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8397FCu;
        // 0x839800: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8397FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839804u;
    // 0x839804: 0x0  nop
    ctx->pc = 0x839804u;
    // NOP
}
