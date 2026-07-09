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

// Function: FUN_007924d8
// Address: 0x7924d8 - 0x7926e8
void FUN_007924d8_0x7924d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007924d8_0x7924d8");
#endif

    switch (ctx->pc) {
        case 0x7925f8u: goto label_7925f8;
        default: break;
    }

    ctx->pc = 0x7924d8u;

    // 0x7924d8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7924d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7924dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7924dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7924e0: 0x9043550c  lbu         $v1, 0x550C($v0)
    ctx->pc = 0x7924e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x94550Cu));
    // 0x7924e4: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7924E4u;
    {
        const bool branch_taken_0x7924e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x7924E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7924E4u;
        // 0x7924e8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7924e4) {
            ctx->pc = 0x792500u;
            goto label_792500;
        }
    }
    ctx->pc = 0x7924ECu;
    // 0x7924ec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7924ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7924f0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7924f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7924f4: 0xac405510  sw          $zero, 0x5510($v0)
    ctx->pc = 0x7924f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x945510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945510u, _value); } while (0);
    // 0x7924f8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x7924F8u;
    {
        const bool branch_taken_0x7924f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7924FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7924F8u;
        // 0x7924fc: 0xac6054f8  sw          $zero, 0x54F8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21752), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7924f8) {
            ctx->pc = 0x7925DCu;
            goto label_7925dc;
        }
    }
    ctx->pc = 0x792500u;
label_792500:
    // 0x792500: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x792500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x792504: 0x1466000c  bne         $v1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x792504u;
    {
        const bool branch_taken_0x792504 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x792508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792504u;
        // 0x792508: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792504) {
            ctx->pc = 0x792538u;
            goto label_792538;
        }
    }
    ctx->pc = 0x79250Cu;
    // 0x79250c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x79250cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x792510: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x792510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x792514: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x792514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x792518: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x792518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x79251c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79251cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792520: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x792520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x792524: 0x248354f8  addiu       $v1, $a0, 0x54F8
    ctx->pc = 0x792524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 21752));
    // 0x792528: 0xac455510  sw          $a1, 0x5510($v0)
    ctx->pc = 0x792528u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x945510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945510u, _value); } while (0);
    // 0x79252c: 0xe48054f8  swc1        $f0, 0x54F8($a0)
    ctx->pc = 0x79252cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9454F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9454F8u, _value); } while (0); }
    // 0x792530: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x792530u;
    {
        const bool branch_taken_0x792530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x792534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792530u;
        // 0x792534: 0xe4610004  swc1        $f1, 0x4($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x792530) {
            ctx->pc = 0x7925DCu;
            goto label_7925dc;
        }
    }
    ctx->pc = 0x792538u;
label_792538:
    // 0x792538: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x792538u;
    {
        const bool branch_taken_0x792538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x79253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792538u;
        // 0x79253c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792538) {
            ctx->pc = 0x792588u;
            goto label_792588;
        }
    }
    ctx->pc = 0x792540u;
    // 0x792540: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x792540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x792544: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792548: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x792548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x79254c: 0x3c014307  lui         $at, 0x4307
    ctx->pc = 0x79254cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17159 << 16));
    // 0x792550: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x792550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x792554: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x792554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x792558: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x792558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x79255c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x79255cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x792560: 0x248254f8  addiu       $v0, $a0, 0x54F8
    ctx->pc = 0x792560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 21752));
    // 0x792564: 0x3c01439d  lui         $at, 0x439D
    ctx->pc = 0x792564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17309 << 16));
    // 0x792568: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x792568u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x79256c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x79256cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x792570: 0xac665510  sw          $a2, 0x5510($v1)
    ctx->pc = 0x792570u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x945510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945510u, _value); } while (0);
    // 0x792574: 0xe48154f8  swc1        $f1, 0x54F8($a0)
    ctx->pc = 0x792574u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9454F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9454F8u, _value); } while (0); }
    // 0x792578: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x792578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x945504u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945504u, _value); } while (0); }
    // 0x79257c: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x79257cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9454FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9454FCu, _value); } while (0); }
    // 0x792580: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x792580u;
    {
        const bool branch_taken_0x792580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x792584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792580u;
        // 0x792584: 0xe4420008  swc1        $f2, 0x8($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x792580) {
            ctx->pc = 0x7925DCu;
            goto label_7925dc;
        }
    }
    ctx->pc = 0x792588u;
label_792588:
    // 0x792588: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x792588u;
    {
        const bool branch_taken_0x792588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x79258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792588u;
        // 0x79258c: 0x90e3550c  lbu         $v1, 0x550C($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 21772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792588) {
            ctx->pc = 0x7925E0u;
            goto label_7925e0;
        }
    }
    ctx->pc = 0x792590u;
    // 0x792590: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x792590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x792594: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x792594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x792598: 0x3c01439d  lui         $at, 0x439D
    ctx->pc = 0x792598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17309 << 16));
    // 0x79259c: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x79259cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x7925a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7925a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7925a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7925a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7925a8: 0x24a354f8  addiu       $v1, $a1, 0x54F8
    ctx->pc = 0x7925a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21752));
    // 0x7925ac: 0xac825510  sw          $v0, 0x5510($a0)
    ctx->pc = 0x7925acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x945510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945510u, _value); } while (0);
    // 0x7925b0: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x7925b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x7925b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7925b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7925b8: 0x3c014307  lui         $at, 0x4307
    ctx->pc = 0x7925b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17159 << 16));
    // 0x7925bc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7925bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7925c0: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x7925c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x7925c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7925c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7925c8: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x7925c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x945508u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945508u, _value); } while (0); }
    // 0x7925cc: 0xaca054f8  sw          $zero, 0x54F8($a1)
    ctx->pc = 0x7925ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9454F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9454F8u, _value); } while (0);
    // 0x7925d0: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x7925d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9454FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9454FCu, _value); } while (0); }
    // 0x7925d4: 0xe4630008  swc1        $f3, 0x8($v1)
    ctx->pc = 0x7925d4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x945500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945500u, _value); } while (0); }
    // 0x7925d8: 0xe461000c  swc1        $f1, 0xC($v1)
    ctx->pc = 0x7925d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x945504u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945504u, _value); } while (0); }
label_7925dc:
    // 0x7925dc: 0x90e3550c  lbu         $v1, 0x550C($a3)
    ctx->pc = 0x7925dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 21772)));
label_7925e0:
    // 0x7925e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7925e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7925e4: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7925E4u;
    {
        const bool branch_taken_0x7925e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7925E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7925E4u;
        // 0x7925e8: 0x3c060095  lui         $a2, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7925e4) {
            ctx->pc = 0x792650u;
            goto label_792650;
        }
    }
    ctx->pc = 0x7925ECu;
    // 0x7925ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7925ECu;
    {
        const bool branch_taken_0x7925ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7925F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7925ECu;
        // 0x7925f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7925ec) {
            ctx->pc = 0x7925FCu;
            goto label_7925fc;
        }
    }
    ctx->pc = 0x7925F4u;
    // 0x7925f4: 0x0  nop
    ctx->pc = 0x7925f4u;
    // NOP
label_7925f8:
    // 0x7925f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7925f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7925fc:
    // 0x7925fc: 0x24c301f8  addiu       $v1, $a2, 0x1F8
    ctx->pc = 0x7925fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x792600: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x792600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x792604: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x792604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x792608: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x792608u;
    {
        const bool branch_taken_0x792608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792608u;
        // 0x79260c: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792608) {
            ctx->pc = 0x792650u;
            goto label_792650;
        }
    }
    ctx->pc = 0x792610u;
    // 0x792610: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x792610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x792614: 0x94430046  lhu         $v1, 0x46($v0)
    ctx->pc = 0x792614u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x792618: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x792618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x79261c: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x79261Cu;
    {
        const bool branch_taken_0x79261c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x792620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79261Cu;
        // 0x792620: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79261c) {
            ctx->pc = 0x7925F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7925f8;
        }
    }
    ctx->pc = 0x792624u;
    // 0x792624: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x792624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x792628: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x792628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79262c: 0x3c01439d  lui         $at, 0x439D
    ctx->pc = 0x79262cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17309 << 16));
    // 0x792630: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x792630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x792634: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792638: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x792638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x79263c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x79263cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x792640: 0x24a454f8  addiu       $a0, $a1, 0x54F8
    ctx->pc = 0x792640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 21752));
    // 0x792644: 0xac625510  sw          $v0, 0x5510($v1)
    ctx->pc = 0x792644u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x945510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x945510u, _value); } while (0);
    // 0x792648: 0xe4a054f8  swc1        $f0, 0x54F8($a1)
    ctx->pc = 0x792648u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 21752), bits); }
    // 0x79264c: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x79264cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_792650:
    // 0x792650: 0x24c401f8  addiu       $a0, $a2, 0x1F8
    ctx->pc = 0x792650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x792654: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x792654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x792658: 0x9082003f  lbu         $v0, 0x3F($a0)
    ctx->pc = 0x792658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 63)));
    // 0x79265c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x79265Cu;
    {
        const bool branch_taken_0x79265c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x792660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79265Cu;
        // 0x792660: 0x3403e000  ori         $v1, $zero, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79265c) {
            ctx->pc = 0x792670u;
            goto label_792670;
        }
    }
    ctx->pc = 0x792664u;
    // 0x792664: 0x3403c000  ori         $v1, $zero, 0xC000
    ctx->pc = 0x792664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x792668: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x792668u;
    {
        const bool branch_taken_0x792668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792668u;
        // 0x79266c: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792668) {
            ctx->pc = 0x792674u;
            goto label_792674;
        }
    }
    ctx->pc = 0x792670u;
label_792670:
    // 0x792670: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x792670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_792674:
    // 0x792674: 0xa48201ee  sh          $v0, 0x1EE($a0)
    ctx->pc = 0x792674u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 494), (uint16_t)GPR_U32(ctx, 2));
    // 0x792678: 0xa48301ec  sh          $v1, 0x1EC($a0)
    ctx->pc = 0x792678u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 492), (uint16_t)GPR_U32(ctx, 3));
    // 0x79267c: 0x24c201f8  addiu       $v0, $a2, 0x1F8
    ctx->pc = 0x79267cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x792680: 0x24072000  addiu       $a3, $zero, 0x2000
    ctx->pc = 0x792680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x792684: 0x9449008c  lhu         $t1, 0x8C($v0)
    ctx->pc = 0x792684u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x792688: 0x3406e000  ori         $a2, $zero, 0xE000
    ctx->pc = 0x792688u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    // 0x79268c: 0x94480088  lhu         $t0, 0x88($v0)
    ctx->pc = 0x79268cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x792690: 0x3405a000  ori         $a1, $zero, 0xA000
    ctx->pc = 0x792690u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x792694: 0x9443008a  lhu         $v1, 0x8A($v0)
    ctx->pc = 0x792694u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 138)));
    // 0x792698: 0x24046000  addiu       $a0, $zero, 0x6000
    ctx->pc = 0x792698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    // 0x79269c: 0xa44901f8  sh          $t1, 0x1F8($v0)
    ctx->pc = 0x79269cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 504), (uint16_t)GPR_U32(ctx, 9));
    // 0x7926a0: 0xa44801fa  sh          $t0, 0x1FA($v0)
    ctx->pc = 0x7926a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 506), (uint16_t)GPR_U32(ctx, 8));
    // 0x7926a4: 0xa44301fc  sh          $v1, 0x1FC($v0)
    ctx->pc = 0x7926a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 508), (uint16_t)GPR_U32(ctx, 3));
    // 0x7926a8: 0xa446021c  sh          $a2, 0x21C($v0)
    ctx->pc = 0x7926a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 540), (uint16_t)GPR_U32(ctx, 6));
    // 0x7926ac: 0xa4470220  sh          $a3, 0x220($v0)
    ctx->pc = 0x7926acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 544), (uint16_t)GPR_U32(ctx, 7));
    // 0x7926b0: 0xa4450222  sh          $a1, 0x222($v0)
    ctx->pc = 0x7926b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 546), (uint16_t)GPR_U32(ctx, 5));
    // 0x7926b4: 0xa4440224  sh          $a0, 0x224($v0)
    ctx->pc = 0x7926b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 548), (uint16_t)GPR_U32(ctx, 4));
    // 0x7926b8: 0xa4400226  sh          $zero, 0x226($v0)
    ctx->pc = 0x7926b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 550), (uint16_t)GPR_U32(ctx, 0));
    // 0x7926bc: 0xa4460204  sh          $a2, 0x204($v0)
    ctx->pc = 0x7926bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 516), (uint16_t)GPR_U32(ctx, 6));
    // 0x7926c0: 0xa4470206  sh          $a3, 0x206($v0)
    ctx->pc = 0x7926c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 518), (uint16_t)GPR_U32(ctx, 7));
    // 0x7926c4: 0xa4450208  sh          $a1, 0x208($v0)
    ctx->pc = 0x7926c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 520), (uint16_t)GPR_U32(ctx, 5));
    // 0x7926c8: 0xa444020a  sh          $a0, 0x20A($v0)
    ctx->pc = 0x7926c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 522), (uint16_t)GPR_U32(ctx, 4));
    // 0x7926cc: 0xa4460210  sh          $a2, 0x210($v0)
    ctx->pc = 0x7926ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 528), (uint16_t)GPR_U32(ctx, 6));
    // 0x7926d0: 0xa4400212  sh          $zero, 0x212($v0)
    ctx->pc = 0x7926d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 530), (uint16_t)GPR_U32(ctx, 0));
    // 0x7926d4: 0xa4470214  sh          $a3, 0x214($v0)
    ctx->pc = 0x7926d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 532), (uint16_t)GPR_U32(ctx, 7));
    // 0x7926d8: 0xa4450216  sh          $a1, 0x216($v0)
    ctx->pc = 0x7926d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 534), (uint16_t)GPR_U32(ctx, 5));
    // 0x7926dc: 0xa4440218  sh          $a0, 0x218($v0)
    ctx->pc = 0x7926dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 536), (uint16_t)GPR_U32(ctx, 4));
    // 0x7926e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7926E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7926E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7926E0u;
        // 0x7926e4: 0xa440021e  sh          $zero, 0x21E($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 542), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7926E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7926E8u;
}
