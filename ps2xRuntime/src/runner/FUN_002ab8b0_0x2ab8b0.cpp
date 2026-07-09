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

// Function: FUN_002ab8b0
// Address: 0x2ab8b0 - 0x2abee8
void FUN_002ab8b0_0x2ab8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ab8b0_0x2ab8b0");
#endif

    switch (ctx->pc) {
        case 0x2ab8e0u: goto label_2ab8e0;
        case 0x2ab8f4u: goto label_2ab8f4;
        case 0x2ab998u: goto label_2ab998;
        case 0x2ab9acu: goto label_2ab9ac;
        case 0x2ab9c4u: goto label_2ab9c4;
        case 0x2ab9d4u: goto label_2ab9d4;
        case 0x2ab9e4u: goto label_2ab9e4;
        case 0x2ab9f4u: goto label_2ab9f4;
        case 0x2aba04u: goto label_2aba04;
        case 0x2aba10u: goto label_2aba10;
        case 0x2aba40u: goto label_2aba40;
        case 0x2aba4cu: goto label_2aba4c;
        case 0x2aba68u: goto label_2aba68;
        case 0x2aba84u: goto label_2aba84;
        case 0x2abac8u: goto label_2abac8;
        case 0x2abaf4u: goto label_2abaf4;
        case 0x2abb50u: goto label_2abb50;
        case 0x2abb68u: goto label_2abb68;
        case 0x2abb94u: goto label_2abb94;
        case 0x2abba0u: goto label_2abba0;
        case 0x2abbc4u: goto label_2abbc4;
        case 0x2abbdcu: goto label_2abbdc;
        case 0x2abbf4u: goto label_2abbf4;
        case 0x2abc00u: goto label_2abc00;
        case 0x2abc24u: goto label_2abc24;
        case 0x2abc3cu: goto label_2abc3c;
        case 0x2abc54u: goto label_2abc54;
        case 0x2abc6cu: goto label_2abc6c;
        case 0x2abc78u: goto label_2abc78;
        case 0x2abc9cu: goto label_2abc9c;
        case 0x2abcb4u: goto label_2abcb4;
        case 0x2abcccu: goto label_2abccc;
        case 0x2abce4u: goto label_2abce4;
        case 0x2abcf0u: goto label_2abcf0;
        case 0x2abd14u: goto label_2abd14;
        case 0x2abd2cu: goto label_2abd2c;
        case 0x2abd38u: goto label_2abd38;
        case 0x2abd5cu: goto label_2abd5c;
        case 0x2abd74u: goto label_2abd74;
        case 0x2abd8cu: goto label_2abd8c;
        case 0x2abda4u: goto label_2abda4;
        case 0x2abdbcu: goto label_2abdbc;
        case 0x2abdc8u: goto label_2abdc8;
        case 0x2abdecu: goto label_2abdec;
        case 0x2abe04u: goto label_2abe04;
        case 0x2abe1cu: goto label_2abe1c;
        case 0x2abe34u: goto label_2abe34;
        case 0x2abe40u: goto label_2abe40;
        case 0x2abe64u: goto label_2abe64;
        case 0x2abe7cu: goto label_2abe7c;
        case 0x2abe88u: goto label_2abe88;
        case 0x2abe98u: goto label_2abe98;
        case 0x2abea8u: goto label_2abea8;
        case 0x2abeb8u: goto label_2abeb8;
        case 0x2abec8u: goto label_2abec8;
        default: break;
    }

    ctx->pc = 0x2ab8b0u;

    // 0x2ab8b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2ab8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2ab8b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2ab8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ab8b8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2ab8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2ab8bc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2ab8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2ab8c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ab8c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8c4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x2ab8c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2ab8c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ab8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8cc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2ab8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2ab8d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2ab8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2ab8d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2ab8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2ab8d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2AB8D8u;
    SET_GPR_U32(ctx, 31, 0x2AB8E0u);
    ctx->pc = 0x2AB8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB8D8u;
    // 0x2ab8dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2AB8D8u, 0x2AB8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB8E0u;
label_2ab8e0:
    // 0x2ab8e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2ab8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2ab8e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ab8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2ab8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2ab8ec: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2AB8ECu;
    SET_GPR_U32(ctx, 31, 0x2AB8F4u);
    ctx->pc = 0x2AB8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB8ECu;
    // 0x2ab8f0: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2AB8ECu, 0x2AB8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB8F4u;
label_2ab8f4:
    // 0x2ab8f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ab8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8f8: 0x12200174  beqz        $s1, . + 4 + (0x174 << 2)
    ctx->pc = 0x2AB8F8u;
    {
        const bool branch_taken_0x2ab8f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB8F8u;
        // 0x2ab8fc: 0xaf840148  sw          $a0, 0x148($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 328), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab8f8) {
            ctx->pc = 0x2ABECCu;
            goto label_2abecc;
        }
    }
    ctx->pc = 0x2AB900u;
    // 0x2ab900: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2ab900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2ab904: 0x2402029a  addiu       $v0, $zero, 0x29A
    ctx->pc = 0x2ab904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 666));
    // 0x2ab908: 0x24722878  addiu       $s2, $v1, 0x2878
    ctx->pc = 0x2ab908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10360));
    // 0x2ab90c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2ab90cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2ab910: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x2ab910u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ab914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab918: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2ab918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2ab91c: 0xae420080  sw          $v0, 0x80($s2)
    ctx->pc = 0x2ab91cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428F8u, _value); } while (0);
    // 0x2ab920: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x2ab920u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x942888u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x942888u, _value); } while (0);
    // 0x2ab924: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x2ab924u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x2ab928: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x2ab928u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x94288Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94288Cu, _value); } while (0);
    // 0x2ab92c: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x2ab92cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x942890u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942890u, _value); } while (0);
    // 0x2ab930: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x2ab930u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x942894u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942894u, _value); } while (0);
    // 0x2ab934: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x2ab934u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x942898u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942898u, _value); } while (0);
    // 0x2ab938: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x2ab938u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x94289Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94289Cu, _value); } while (0);
    // 0x2ab93c: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x2ab93cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428A0u, _value); } while (0);
    // 0x2ab940: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x2ab940u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428A4u, _value); } while (0);
    // 0x2ab944: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x2ab944u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428A8u, _value); } while (0);
    // 0x2ab948: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x2ab948u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428ACu, _value); } while (0);
    // 0x2ab94c: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x2ab94cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428B0u, _value); } while (0);
    // 0x2ab950: 0xae42003c  sw          $v0, 0x3C($s2)
    ctx->pc = 0x2ab950u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428B4u, _value); } while (0);
    // 0x2ab954: 0xae420040  sw          $v0, 0x40($s2)
    ctx->pc = 0x2ab954u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428B8u, _value); } while (0);
    // 0x2ab958: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x2ab958u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428BCu, _value); } while (0);
    // 0x2ab95c: 0xae420048  sw          $v0, 0x48($s2)
    ctx->pc = 0x2ab95cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428C0u, _value); } while (0);
    // 0x2ab960: 0xae42004c  sw          $v0, 0x4C($s2)
    ctx->pc = 0x2ab960u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428C4u, _value); } while (0);
    // 0x2ab964: 0xae420050  sw          $v0, 0x50($s2)
    ctx->pc = 0x2ab964u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428C8u, _value); } while (0);
    // 0x2ab968: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x2ab968u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428CCu, _value); } while (0);
    // 0x2ab96c: 0xae420058  sw          $v0, 0x58($s2)
    ctx->pc = 0x2ab96cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428D0u, _value); } while (0);
    // 0x2ab970: 0xae42005c  sw          $v0, 0x5C($s2)
    ctx->pc = 0x2ab970u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428D4u, _value); } while (0);
    // 0x2ab974: 0xae420060  sw          $v0, 0x60($s2)
    ctx->pc = 0x2ab974u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428D8u, _value); } while (0);
    // 0x2ab978: 0xae420064  sw          $v0, 0x64($s2)
    ctx->pc = 0x2ab978u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428DCu, _value); } while (0);
    // 0x2ab97c: 0xae420068  sw          $v0, 0x68($s2)
    ctx->pc = 0x2ab97cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428E0u, _value); } while (0);
    // 0x2ab980: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x2ab980u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428E4u, _value); } while (0);
    // 0x2ab984: 0xae420070  sw          $v0, 0x70($s2)
    ctx->pc = 0x2ab984u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428E8u, _value); } while (0);
    // 0x2ab988: 0xae420074  sw          $v0, 0x74($s2)
    ctx->pc = 0x2ab988u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428ECu, _value); } while (0);
    // 0x2ab98c: 0xae420078  sw          $v0, 0x78($s2)
    ctx->pc = 0x2ab98cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9428F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9428F0u, _value); } while (0);
    // 0x2ab990: 0xc1b8c5c  jal         func_6E3170
    ctx->pc = 0x2AB990u;
    SET_GPR_U32(ctx, 31, 0x2AB998u);
    ctx->pc = 0x2AB994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB990u;
    // 0x2ab994: 0xae42007c  sw          $v0, 0x7C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3170u, 0x2AB990u, 0x2AB998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB998u;
label_2ab998:
    // 0x2ab998: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2ab998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ab99c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ab99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab9a0: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2ab9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2ab9a4: 0xc1b8c96  jal         func_6E3258
    ctx->pc = 0x2AB9A4u;
    SET_GPR_U32(ctx, 31, 0x2AB9ACu);
    ctx->pc = 0x2AB9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB9A4u;
    // 0x2ab9a8: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3258u, 0x2AB9A4u, 0x2AB9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB9ACu;
label_2ab9ac:
    // 0x2ab9ac: 0x8f850148  lw          $a1, 0x148($gp)
    ctx->pc = 0x2ab9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ab9b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab9b4: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x2ab9b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2ab9b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab9bc: 0xc1b72d8  jal         func_6DCB60
    ctx->pc = 0x2AB9BCu;
    SET_GPR_U32(ctx, 31, 0x2AB9C4u);
    ctx->pc = 0x2AB9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB9BCu;
    // 0x2ab9c0: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCB60u, 0x2AB9BCu, 0x2AB9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB9C4u;
label_2ab9c4:
    // 0x2ab9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab9c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ab9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab9cc: 0xc0ab098  jal         func_2AC260
    ctx->pc = 0x2AB9CCu;
    SET_GPR_U32(ctx, 31, 0x2AB9D4u);
    ctx->pc = 0x2AB9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB9CCu;
    // 0x2ab9d0: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC260u, 0x2AB9CCu, 0x2AB9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB9D4u;
label_2ab9d4:
    // 0x2ab9d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ab9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ab9d8: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x2ab9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2ab9dc: 0xc0ab098  jal         func_2AC260
    ctx->pc = 0x2AB9DCu;
    SET_GPR_U32(ctx, 31, 0x2AB9E4u);
    ctx->pc = 0x2AB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB9DCu;
    // 0x2ab9e0: 0xae42006c  sw          $v0, 0x6C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC260u, 0x2AB9DCu, 0x2AB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB9E4u;
label_2ab9e4:
    // 0x2ab9e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2ab9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ab9e8: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x2ab9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x2ab9ec: 0xc0ab098  jal         func_2AC260
    ctx->pc = 0x2AB9ECu;
    SET_GPR_U32(ctx, 31, 0x2AB9F4u);
    ctx->pc = 0x2AB9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB9ECu;
    // 0x2ab9f0: 0xae420070  sw          $v0, 0x70($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC260u, 0x2AB9ECu, 0x2AB9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB9F4u;
label_2ab9f4:
    // 0x2ab9f4: 0x2645000c  addiu       $a1, $s2, 0xC
    ctx->pc = 0x2ab9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x2ab9f8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2ab9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ab9fc: 0xc0ab098  jal         func_2AC260
    ctx->pc = 0x2AB9FCu;
    SET_GPR_U32(ctx, 31, 0x2ABA04u);
    ctx->pc = 0x2ABA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB9FCu;
    // 0x2aba00: 0xae420074  sw          $v0, 0x74($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC260u, 0x2AB9FCu, 0x2ABA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA04u;
label_2aba04:
    // 0x2aba04: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2aba04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2aba08: 0xc0ab0be  jal         func_2AC2F8
    ctx->pc = 0x2ABA08u;
    SET_GPR_U32(ctx, 31, 0x2ABA10u);
    ctx->pc = 0x2ABA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA08u;
    // 0x2aba0c: 0xae420078  sw          $v0, 0x78($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC2F8u, 0x2ABA08u, 0x2ABA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA10u;
label_2aba10:
    // 0x2aba10: 0x8e440070  lw          $a0, 0x70($s2)
    ctx->pc = 0x2aba10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x2aba14: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x2aba14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x2aba18: 0x8e450074  lw          $a1, 0x74($s2)
    ctx->pc = 0x2aba18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x2aba1c: 0x8e460078  lw          $a2, 0x78($s2)
    ctx->pc = 0x2aba1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x2aba20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2aba20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2aba24: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2aba24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2aba28: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2aba28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2aba2c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2aba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2aba30: 0xae42007c  sw          $v0, 0x7C($s2)
    ctx->pc = 0x2aba30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 2));
    // 0x2aba34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2aba34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2aba38: 0xc0ab3e4  jal         func_2ACF90
    ctx->pc = 0x2ABA38u;
    SET_GPR_U32(ctx, 31, 0x2ABA40u);
    ctx->pc = 0x2ABA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA38u;
    // 0x2aba3c: 0xae430080  sw          $v1, 0x80($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACF90u, 0x2ABA38u, 0x2ABA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA40u;
label_2aba40:
    // 0x2aba40: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x2aba40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x2aba44: 0xc0ab422  jal         func_2AD088
    ctx->pc = 0x2ABA44u;
    SET_GPR_U32(ctx, 31, 0x2ABA4Cu);
    ctx->pc = 0x2ABA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA44u;
    // 0x2aba48: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD088u, 0x2ABA44u, 0x2ABA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA4Cu;
label_2aba4c:
    // 0x2aba4c: 0x8f870148  lw          $a3, 0x148($gp)
    ctx->pc = 0x2aba4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2aba50: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aba50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aba54: 0x24a5fad8  addiu       $a1, $a1, -0x528
    ctx->pc = 0x2aba54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965976));
    // 0x2aba58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2aba58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ABA60u;
    SET_GPR_U32(ctx, 31, 0x2ABA68u);
    ctx->pc = 0x2ABA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA60u;
    // 0x2aba64: 0xae420090  sw          $v0, 0x90($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ABA60u, 0x2ABA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA68u;
label_2aba68:
    // 0x2aba68: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2aba68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2aba6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aba6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba70: 0x2625fb50  addiu       $a1, $s1, -0x4B0
    ctx->pc = 0x2aba70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966096));
    // 0x2aba74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2aba74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba78: 0x26470054  addiu       $a3, $s2, 0x54
    ctx->pc = 0x2aba78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
    // 0x2aba7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ABA7Cu;
    SET_GPR_U32(ctx, 31, 0x2ABA84u);
    ctx->pc = 0x2ABA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA7Cu;
    // 0x2aba80: 0x26480024  addiu       $t0, $s2, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ABA7Cu, 0x2ABA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA84u;
label_2aba84:
    // 0x2aba84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ABA84u;
    {
        const bool branch_taken_0x2aba84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ABA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABA84u;
        // 0x2aba88: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aba84) {
            ctx->pc = 0x2ABA98u;
            goto label_2aba98;
        }
    }
    ctx->pc = 0x2ABA8Cu;
    // 0x2aba8c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2aba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2aba90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2ABA90u;
    {
        const bool branch_taken_0x2aba90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABA90u;
        // 0x2aba94: 0xae420060  sw          $v0, 0x60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aba90) {
            ctx->pc = 0x2ABAA4u;
            goto label_2abaa4;
        }
    }
    ctx->pc = 0x2ABA98u;
label_2aba98:
    // 0x2aba98: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x2aba98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x2aba9c: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x2aba9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
    // 0x2abaa0: 0xae400060  sw          $zero, 0x60($s2)
    ctx->pc = 0x2abaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 0));
label_2abaa4:
    // 0x2abaa4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2abaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2abaa8: 0x2631fb50  addiu       $s1, $s1, -0x4B0
    ctx->pc = 0x2abaa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966096));
    // 0x2abaac: 0x245028d0  addiu       $s0, $v0, 0x28D0
    ctx->pc = 0x2abaacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10448));
    // 0x2abab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2abab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2abab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abab8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2abab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ababc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ababcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abac0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ABAC0u;
    SET_GPR_U32(ctx, 31, 0x2ABAC8u);
    ctx->pc = 0x2ABAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABAC0u;
    // 0x2abac4: 0x2608000c  addiu       $t0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ABAC0u, 0x2ABAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABAC8u;
label_2abac8:
    // 0x2abac8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ABAC8u;
    {
        const bool branch_taken_0x2abac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABAC8u;
        // 0x2abacc: 0x2603ffa8  addiu       $v1, $s0, -0x58 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abac8) {
            ctx->pc = 0x2ABADCu;
            goto label_2abadc;
        }
    }
    ctx->pc = 0x2ABAD0u;
    // 0x2abad0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2abad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2abad4: 0xac620058  sw          $v0, 0x58($v1)
    ctx->pc = 0x2abad4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 2));
    // 0x2abad8: 0xac600064  sw          $zero, 0x64($v1)
    ctx->pc = 0x2abad8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 0));
label_2abadc:
    // 0x2abadc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2abadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abae0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2abae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abae4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2abae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abae8: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x2abae8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2abaec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ABAECu;
    SET_GPR_U32(ctx, 31, 0x2ABAF4u);
    ctx->pc = 0x2ABAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABAECu;
    // 0x2abaf0: 0x26080010  addiu       $t0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ABAECu, 0x2ABAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABAF4u;
label_2abaf4:
    // 0x2abaf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2abaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abaf8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ABAF8u;
    {
        const bool branch_taken_0x2abaf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABAF8u;
        // 0x2abafc: 0x2603ffa8  addiu       $v1, $s0, -0x58 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abaf8) {
            ctx->pc = 0x2ABB0Cu;
            goto label_2abb0c;
        }
    }
    ctx->pc = 0x2ABB00u;
    // 0x2abb00: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2abb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2abb04: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x2abb04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x2abb08: 0xac600068  sw          $zero, 0x68($v1)
    ctx->pc = 0x2abb08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 104), GPR_U32(ctx, 0));
label_2abb0c:
    // 0x2abb0c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ABB0Cu;
    {
        const bool branch_taken_0x2abb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB0Cu;
        // 0x2abb10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb0c) {
            ctx->pc = 0x2ABB30u;
            goto label_2abb30;
        }
    }
    ctx->pc = 0x2ABB14u;
    // 0x2abb14: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2abb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2abb18: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ABB18u;
    {
        const bool branch_taken_0x2abb18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ABB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB18u;
        // 0x2abb1c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb18) {
            ctx->pc = 0x2ABB30u;
            goto label_2abb30;
        }
    }
    ctx->pc = 0x2ABB20u;
    // 0x2abb20: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ABB20u;
    {
        const bool branch_taken_0x2abb20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ABB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB20u;
        // 0x2abb24: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb20) {
            ctx->pc = 0x2ABB30u;
            goto label_2abb30;
        }
    }
    ctx->pc = 0x2ABB28u;
    // 0x2abb28: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ABB28u;
    {
        const bool branch_taken_0x2abb28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ABB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB28u;
        // 0x2abb2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb28) {
            ctx->pc = 0x2ABB38u;
            goto label_2abb38;
        }
    }
    ctx->pc = 0x2ABB30u;
label_2abb30:
    // 0x2abb30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2abb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abb34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2abb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2abb38:
    // 0x2abb38: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ABB38u;
    {
        const bool branch_taken_0x2abb38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ABB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB38u;
        // 0x2abb3c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb38) {
            ctx->pc = 0x2ABB58u;
            goto label_2abb58;
        }
    }
    ctx->pc = 0x2ABB40u;
    // 0x2abb40: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2ABB40u;
    {
        const bool branch_taken_0x2abb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB40u;
        // 0x2abb44: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb40) {
            ctx->pc = 0x2ABB6Cu;
            goto label_2abb6c;
        }
    }
    ctx->pc = 0x2ABB48u;
    // 0x2abb48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2ABB48u;
    SET_GPR_U32(ctx, 31, 0x2ABB50u);
    ctx->pc = 0x2ABB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABB48u;
    // 0x2abb4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2ABB48u, 0x2ABB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABB50u;
label_2abb50:
    // 0x2abb50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2ABB50u;
    {
        const bool branch_taken_0x2abb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB50u;
        // 0x2abb54: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb50) {
            ctx->pc = 0x2ABB6Cu;
            goto label_2abb6c;
        }
    }
    ctx->pc = 0x2ABB58u;
label_2abb58:
    // 0x2abb58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ABB58u;
    {
        const bool branch_taken_0x2abb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB58u;
        // 0x2abb5c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb58) {
            ctx->pc = 0x2ABB6Cu;
            goto label_2abb6c;
        }
    }
    ctx->pc = 0x2ABB60u;
    // 0x2abb60: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2ABB60u;
    SET_GPR_U32(ctx, 31, 0x2ABB68u);
    ctx->pc = 0x2ABB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABB60u;
    // 0x2abb64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2ABB60u, 0x2ABB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABB68u;
label_2abb68:
    // 0x2abb68: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x2abb68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2abb6c:
    // 0x2abb6c: 0x27b10044  addiu       $s1, $sp, 0x44
    ctx->pc = 0x2abb6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2abb70: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abb70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abb74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb78: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2abb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2abb7c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abb7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb80: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2abb80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2abb84: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2abb84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2abb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb8c: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABB8Cu;
    SET_GPR_U32(ctx, 31, 0x2ABB94u);
    ctx->pc = 0x2ABB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABB8Cu;
    // 0x2abb90: 0x26722878  addiu       $s2, $s3, 0x2878 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 10360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABB8Cu, 0x2ABB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABB94u;
label_2abb94:
    // 0x2abb94: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2abb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2abb98: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ABB98u;
    SET_GPR_U32(ctx, 31, 0x2ABBA0u);
    ctx->pc = 0x2ABB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABB98u;
    // 0x2abb9c: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ABB98u, 0x2ABBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBA0u;
label_2abba0:
    // 0x2abba0: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abba4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2abba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2abba8: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x2abba8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x2abbac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abbacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abbb0: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2abbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2abbb4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abbb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abbb8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2abbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2abbbc: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABBBCu;
    SET_GPR_U32(ctx, 31, 0x2ABBC4u);
    ctx->pc = 0x2ABBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABBBCu;
    // 0x2abbc0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABBBCu, 0x2ABBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBC4u;
label_2abbc4:
    // 0x2abbc4: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abbc8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2abbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2abbcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2abbccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abbd0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abbd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abbd4: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABBD4u;
    SET_GPR_U32(ctx, 31, 0x2ABBDCu);
    ctx->pc = 0x2ABBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABBD4u;
    // 0x2abbd8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABBD4u, 0x2ABBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBDCu;
label_2abbdc:
    // 0x2abbdc: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abbe0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abbe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abbe4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abbe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abbe8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2abbe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abbec: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABBECu;
    SET_GPR_U32(ctx, 31, 0x2ABBF4u);
    ctx->pc = 0x2ABBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABBECu;
    // 0x2abbf0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABBECu, 0x2ABBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBF4u;
label_2abbf4:
    // 0x2abbf4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2abbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2abbf8: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ABBF8u;
    SET_GPR_U32(ctx, 31, 0x2ABC00u);
    ctx->pc = 0x2ABBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABBF8u;
    // 0x2abbfc: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ABBF8u, 0x2ABC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC00u;
label_2abc00:
    // 0x2abc00: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abc04: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2abc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2abc08: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x2abc08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
    // 0x2abc0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abc0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc10: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2abc10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2abc14: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abc14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc18: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2abc18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2abc1c: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABC1Cu;
    SET_GPR_U32(ctx, 31, 0x2ABC24u);
    ctx->pc = 0x2ABC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABC1Cu;
    // 0x2abc20: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABC1Cu, 0x2ABC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC24u;
label_2abc24:
    // 0x2abc24: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abc28: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2abc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2abc2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abc2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc30: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abc30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc34: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABC34u;
    SET_GPR_U32(ctx, 31, 0x2ABC3Cu);
    ctx->pc = 0x2ABC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABC34u;
    // 0x2abc38: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABC34u, 0x2ABC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC3Cu;
label_2abc3c:
    // 0x2abc3c: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abc40: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2abc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2abc44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abc44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abc48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc4c: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABC4Cu;
    SET_GPR_U32(ctx, 31, 0x2ABC54u);
    ctx->pc = 0x2ABC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABC4Cu;
    // 0x2abc50: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABC4Cu, 0x2ABC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC54u;
label_2abc54:
    // 0x2abc54: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abc58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2abc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abc5c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abc5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc60: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2abc60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc64: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABC64u;
    SET_GPR_U32(ctx, 31, 0x2ABC6Cu);
    ctx->pc = 0x2ABC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABC64u;
    // 0x2abc68: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABC64u, 0x2ABC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC6Cu;
label_2abc6c:
    // 0x2abc6c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2abc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2abc70: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ABC70u;
    SET_GPR_U32(ctx, 31, 0x2ABC78u);
    ctx->pc = 0x2ABC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABC70u;
    // 0x2abc74: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ABC70u, 0x2ABC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC78u;
label_2abc78:
    // 0x2abc78: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abc7c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2abc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2abc80: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x2abc80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x2abc84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abc84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc88: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2abc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2abc8c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abc8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abc90: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2abc90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2abc94: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABC94u;
    SET_GPR_U32(ctx, 31, 0x2ABC9Cu);
    ctx->pc = 0x2ABC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABC94u;
    // 0x2abc98: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABC94u, 0x2ABC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC9Cu;
label_2abc9c:
    // 0x2abc9c: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abca0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2abca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2abca4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2abca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abca8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abca8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abcac: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABCACu;
    SET_GPR_U32(ctx, 31, 0x2ABCB4u);
    ctx->pc = 0x2ABCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABCACu;
    // 0x2abcb0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABCACu, 0x2ABCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABCB4u;
label_2abcb4:
    // 0x2abcb4: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abcb8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2abcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2abcbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abcbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abcc0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abcc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abcc4: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABCC4u;
    SET_GPR_U32(ctx, 31, 0x2ABCCCu);
    ctx->pc = 0x2ABCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABCC4u;
    // 0x2abcc8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABCC4u, 0x2ABCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABCCCu;
label_2abccc:
    // 0x2abccc: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abcccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abcd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abcd4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abcd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abcd8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2abcd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abcdc: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABCDCu;
    SET_GPR_U32(ctx, 31, 0x2ABCE4u);
    ctx->pc = 0x2ABCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABCDCu;
    // 0x2abce0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABCDCu, 0x2ABCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABCE4u;
label_2abce4:
    // 0x2abce4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2abce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2abce8: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ABCE8u;
    SET_GPR_U32(ctx, 31, 0x2ABCF0u);
    ctx->pc = 0x2ABCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABCE8u;
    // 0x2abcec: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ABCE8u, 0x2ABCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABCF0u;
label_2abcf0:
    // 0x2abcf0: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abcf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2abcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abcf8: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x2abcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x2abcfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abcfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd00: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2abd00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2abd04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abd04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd08: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2abd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2abd0c: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABD0Cu;
    SET_GPR_U32(ctx, 31, 0x2ABD14u);
    ctx->pc = 0x2ABD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD0Cu;
    // 0x2abd10: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABD0Cu, 0x2ABD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD14u;
label_2abd14:
    // 0x2abd14: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abd14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abd18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abd1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd20: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2abd20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd24: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABD24u;
    SET_GPR_U32(ctx, 31, 0x2ABD2Cu);
    ctx->pc = 0x2ABD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD24u;
    // 0x2abd28: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABD24u, 0x2ABD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD2Cu;
label_2abd2c:
    // 0x2abd2c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2abd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2abd30: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ABD30u;
    SET_GPR_U32(ctx, 31, 0x2ABD38u);
    ctx->pc = 0x2ABD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD30u;
    // 0x2abd34: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ABD30u, 0x2ABD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD38u;
label_2abd38:
    // 0x2abd38: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abd3c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2abd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2abd40: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x2abd40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
    // 0x2abd44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abd44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd48: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2abd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2abd4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd50: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2abd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2abd54: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABD54u;
    SET_GPR_U32(ctx, 31, 0x2ABD5Cu);
    ctx->pc = 0x2ABD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD54u;
    // 0x2abd58: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABD54u, 0x2ABD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD5Cu;
label_2abd5c:
    // 0x2abd5c: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abd60: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2abd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2abd64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abd64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd68: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abd68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd6c: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABD6Cu;
    SET_GPR_U32(ctx, 31, 0x2ABD74u);
    ctx->pc = 0x2ABD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD6Cu;
    // 0x2abd70: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABD6Cu, 0x2ABD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD74u;
label_2abd74:
    // 0x2abd74: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abd78: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2abd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2abd7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abd7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd80: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abd80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd84: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABD84u;
    SET_GPR_U32(ctx, 31, 0x2ABD8Cu);
    ctx->pc = 0x2ABD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD84u;
    // 0x2abd88: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABD84u, 0x2ABD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD8Cu;
label_2abd8c:
    // 0x2abd8c: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abd90: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2abd90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2abd94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abd94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd98: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abd98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd9c: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABD9Cu;
    SET_GPR_U32(ctx, 31, 0x2ABDA4u);
    ctx->pc = 0x2ABDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD9Cu;
    // 0x2abda0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABD9Cu, 0x2ABDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDA4u;
label_2abda4:
    // 0x2abda4: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abda8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abdacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdb0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2abdb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdb4: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABDB4u;
    SET_GPR_U32(ctx, 31, 0x2ABDBCu);
    ctx->pc = 0x2ABDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDB4u;
    // 0x2abdb8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABDB4u, 0x2ABDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDBCu;
label_2abdbc:
    // 0x2abdbc: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2abdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2abdc0: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ABDC0u;
    SET_GPR_U32(ctx, 31, 0x2ABDC8u);
    ctx->pc = 0x2ABDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDC0u;
    // 0x2abdc4: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ABDC0u, 0x2ABDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDC8u;
label_2abdc8:
    // 0x2abdc8: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abdcc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2abdccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2abdd0: 0xae42003c  sw          $v0, 0x3C($s2)
    ctx->pc = 0x2abdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
    // 0x2abdd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abdd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdd8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2abdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2abddc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abde0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2abde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2abde4: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABDE4u;
    SET_GPR_U32(ctx, 31, 0x2ABDECu);
    ctx->pc = 0x2ABDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDE4u;
    // 0x2abde8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABDE4u, 0x2ABDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDECu;
label_2abdec:
    // 0x2abdec: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abdecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abdf0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2abdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2abdf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abdf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdf8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abdf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdfc: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABDFCu;
    SET_GPR_U32(ctx, 31, 0x2ABE04u);
    ctx->pc = 0x2ABE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDFCu;
    // 0x2abe00: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABDFCu, 0x2ABE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE04u;
label_2abe04:
    // 0x2abe04: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abe04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abe08: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2abe08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2abe0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abe0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe10: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abe10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe14: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABE14u;
    SET_GPR_U32(ctx, 31, 0x2ABE1Cu);
    ctx->pc = 0x2ABE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE14u;
    // 0x2abe18: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABE14u, 0x2ABE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE1Cu;
label_2abe1c:
    // 0x2abe1c: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abe20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2abe20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abe24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abe24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe28: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2abe28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe2c: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABE2Cu;
    SET_GPR_U32(ctx, 31, 0x2ABE34u);
    ctx->pc = 0x2ABE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE2Cu;
    // 0x2abe30: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABE2Cu, 0x2ABE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE34u;
label_2abe34:
    // 0x2abe34: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2abe34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2abe38: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ABE38u;
    SET_GPR_U32(ctx, 31, 0x2ABE40u);
    ctx->pc = 0x2ABE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE38u;
    // 0x2abe3c: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ABE38u, 0x2ABE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE40u;
label_2abe40:
    // 0x2abe40: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abe40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abe44: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2abe44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2abe48: 0xae420040  sw          $v0, 0x40($s2)
    ctx->pc = 0x2abe48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 2));
    // 0x2abe4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abe4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe50: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2abe50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2abe54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abe54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe58: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2abe58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2abe5c: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABE5Cu;
    SET_GPR_U32(ctx, 31, 0x2ABE64u);
    ctx->pc = 0x2ABE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE5Cu;
    // 0x2abe60: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABE5Cu, 0x2ABE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE64u;
label_2abe64:
    // 0x2abe64: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2abe64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2abe68: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2abe68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe6c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2abe6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2abe70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe74: 0xc0ab326  jal         func_2ACC98
    ctx->pc = 0x2ABE74u;
    SET_GPR_U32(ctx, 31, 0x2ABE7Cu);
    ctx->pc = 0x2ABE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE74u;
    // 0x2abe78: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACC98u, 0x2ABE74u, 0x2ABE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE7Cu;
label_2abe7c:
    // 0x2abe7c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2abe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2abe80: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ABE80u;
    SET_GPR_U32(ctx, 31, 0x2ABE88u);
    ctx->pc = 0x2ABE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE80u;
    // 0x2abe84: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ABE80u, 0x2ABE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE88u;
label_2abe88:
    // 0x2abe88: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x2abe88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x2abe8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2abe8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe90: 0xc0ab402  jal         func_2AD008
    ctx->pc = 0x2ABE90u;
    SET_GPR_U32(ctx, 31, 0x2ABE98u);
    ctx->pc = 0x2ABE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE90u;
    // 0x2abe94: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD008u, 0x2ABE90u, 0x2ABE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE98u;
label_2abe98:
    // 0x2abe98: 0x8e440070  lw          $a0, 0x70($s2)
    ctx->pc = 0x2abe98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x2abe9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2abe9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abea0: 0xc0ab402  jal         func_2AD008
    ctx->pc = 0x2ABEA0u;
    SET_GPR_U32(ctx, 31, 0x2ABEA8u);
    ctx->pc = 0x2ABEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABEA0u;
    // 0x2abea4: 0xae4200b4  sw          $v0, 0xB4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD008u, 0x2ABEA0u, 0x2ABEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABEA8u;
label_2abea8:
    // 0x2abea8: 0x8e440074  lw          $a0, 0x74($s2)
    ctx->pc = 0x2abea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x2abeac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2abeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2abeb0: 0xc0ab402  jal         func_2AD008
    ctx->pc = 0x2ABEB0u;
    SET_GPR_U32(ctx, 31, 0x2ABEB8u);
    ctx->pc = 0x2ABEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABEB0u;
    // 0x2abeb4: 0xae4200b8  sw          $v0, 0xB8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD008u, 0x2ABEB0u, 0x2ABEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABEB8u;
label_2abeb8:
    // 0x2abeb8: 0x8e440078  lw          $a0, 0x78($s2)
    ctx->pc = 0x2abeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x2abebc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2abebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2abec0: 0xc0ab402  jal         func_2AD008
    ctx->pc = 0x2ABEC0u;
    SET_GPR_U32(ctx, 31, 0x2ABEC8u);
    ctx->pc = 0x2ABEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABEC0u;
    // 0x2abec4: 0xae4200bc  sw          $v0, 0xBC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD008u, 0x2ABEC0u, 0x2ABEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABEC8u;
label_2abec8:
    // 0x2abec8: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x2abec8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
label_2abecc:
    // 0x2abecc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2abeccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2abed0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2abed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2abed4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2abed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2abed8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2abed8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2abedc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2abedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2abee0: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ABEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABEE0u;
        // 0x2abee4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABEE8u;
}
