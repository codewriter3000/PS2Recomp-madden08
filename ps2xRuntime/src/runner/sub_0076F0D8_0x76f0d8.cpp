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

// Function: sub_0076F0D8
// Address: 0x76f0d8 - 0x76f818
void sub_0076F0D8_0x76f0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076F0D8_0x76f0d8");
#endif

    switch (ctx->pc) {
        case 0x76f134u: goto label_76f134;
        case 0x76f19cu: goto label_76f19c;
        case 0x76f1b8u: goto label_76f1b8;
        case 0x76f1c4u: goto label_76f1c4;
        case 0x76f1d0u: goto label_76f1d0;
        case 0x76f1ecu: goto label_76f1ec;
        case 0x76f1f4u: goto label_76f1f4;
        case 0x76f21cu: goto label_76f21c;
        case 0x76f230u: goto label_76f230;
        case 0x76f25cu: goto label_76f25c;
        case 0x76f268u: goto label_76f268;
        case 0x76f27cu: goto label_76f27c;
        case 0x76f2a0u: goto label_76f2a0;
        case 0x76f2b4u: goto label_76f2b4;
        case 0x76f2ccu: goto label_76f2cc;
        case 0x76f2dcu: goto label_76f2dc;
        case 0x76f2ecu: goto label_76f2ec;
        case 0x76f2f8u: goto label_76f2f8;
        case 0x76f304u: goto label_76f304;
        case 0x76f30cu: goto label_76f30c;
        case 0x76f31cu: goto label_76f31c;
        case 0x76f32cu: goto label_76f32c;
        case 0x76f344u: goto label_76f344;
        case 0x76f360u: goto label_76f360;
        case 0x76f384u: goto label_76f384;
        case 0x76f394u: goto label_76f394;
        case 0x76f3a4u: goto label_76f3a4;
        case 0x76f3b0u: goto label_76f3b0;
        case 0x76f3bcu: goto label_76f3bc;
        case 0x76f3c8u: goto label_76f3c8;
        case 0x76f3d4u: goto label_76f3d4;
        case 0x76f3e0u: goto label_76f3e0;
        case 0x76f400u: goto label_76f400;
        case 0x76f40cu: goto label_76f40c;
        case 0x76f424u: goto label_76f424;
        case 0x76f430u: goto label_76f430;
        case 0x76f440u: goto label_76f440;
        case 0x76f44cu: goto label_76f44c;
        case 0x76f45cu: goto label_76f45c;
        case 0x76f478u: goto label_76f478;
        case 0x76f494u: goto label_76f494;
        case 0x76f4b0u: goto label_76f4b0;
        case 0x76f4ccu: goto label_76f4cc;
        case 0x76f4e8u: goto label_76f4e8;
        case 0x76f4f0u: goto label_76f4f0;
        case 0x76f4f8u: goto label_76f4f8;
        case 0x76f508u: goto label_76f508;
        case 0x76f514u: goto label_76f514;
        case 0x76f53cu: goto label_76f53c;
        case 0x76f548u: goto label_76f548;
        case 0x76f558u: goto label_76f558;
        case 0x76f570u: goto label_76f570;
        case 0x76f584u: goto label_76f584;
        case 0x76f598u: goto label_76f598;
        case 0x76f5b0u: goto label_76f5b0;
        case 0x76f5c8u: goto label_76f5c8;
        case 0x76f5e0u: goto label_76f5e0;
        case 0x76f5f8u: goto label_76f5f8;
        case 0x76f614u: goto label_76f614;
        case 0x76f62cu: goto label_76f62c;
        case 0x76f63cu: goto label_76f63c;
        case 0x76f650u: goto label_76f650;
        case 0x76f660u: goto label_76f660;
        case 0x76f674u: goto label_76f674;
        case 0x76f684u: goto label_76f684;
        case 0x76f698u: goto label_76f698;
        case 0x76f6b0u: goto label_76f6b0;
        case 0x76f6d8u: goto label_76f6d8;
        case 0x76f6f0u: goto label_76f6f0;
        case 0x76f700u: goto label_76f700;
        case 0x76f710u: goto label_76f710;
        case 0x76f720u: goto label_76f720;
        case 0x76f740u: goto label_76f740;
        case 0x76f770u: goto label_76f770;
        case 0x76f77cu: goto label_76f77c;
        case 0x76f7a4u: goto label_76f7a4;
        case 0x76f7bcu: goto label_76f7bc;
        default: break;
    }

    ctx->pc = 0x76f0d8u;

    // 0x76f0d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x76f0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x76f0dc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x76f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x76f0e0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x76f0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x76f0e4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x76f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x76f0e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x76f0e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f0ec: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x76f0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x76f0f0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x76f0f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f0f4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x76f0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x76f0f8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x76f0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x76f0fc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x76f0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x76f100: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x76f100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x76f104: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x76f104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x76f108: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x76f108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x76f10c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x76f10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x76f110: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x76F110u;
    {
        const bool branch_taken_0x76f110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76f110) {
            ctx->pc = 0x76F114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76F110u;
            // 0x76f114: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x76F118u;
            goto label_76f118;
        }
    }
    ctx->pc = 0x76F118u;
label_76f118:
    // 0x76f118: 0x92c30005  lbu         $v1, 0x5($s6)
    ctx->pc = 0x76f118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x76f11c: 0x92c40004  lbu         $a0, 0x4($s6)
    ctx->pc = 0x76f11cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x76f120: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x76f120u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x76f124: 0x2810  mfhi        $a1
    ctx->pc = 0x76f124u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x76f128: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x76f128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x76f12c: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x76F12Cu;
    SET_GPR_U32(ctx, 31, 0x76F134u);
    ctx->pc = 0x76F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F12Cu;
    // 0x76f130: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x76F12Cu, 0x76F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F134u;
label_76f134:
    // 0x76f134: 0xae6201c4  sw          $v0, 0x1C4($s3)
    ctx->pc = 0x76f134u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 452), GPR_U32(ctx, 2));
    // 0x76f138: 0x2404ffbf  addiu       $a0, $zero, -0x41
    ctx->pc = 0x76f138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x76f13c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x76f13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x76f140: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x76f140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x76f144: 0x24a52db0  addiu       $a1, $a1, 0x2DB0
    ctx->pc = 0x76f144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11696));
    // 0x76f148: 0x92c30004  lbu         $v1, 0x4($s6)
    ctx->pc = 0x76f148u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x76f14c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x76f14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x76f150: 0xae600f18  sw          $zero, 0xF18($s3)
    ctx->pc = 0x76f150u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3864), GPR_U32(ctx, 0));
    // 0x76f154: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x76f154u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    // 0x76f158: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x76f158u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x76f15c: 0x92c30004  lbu         $v1, 0x4($s6)
    ctx->pc = 0x76f15cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x76f160: 0xa2630f7a  sb          $v1, 0xF7A($s3)
    ctx->pc = 0x76f160u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3962), (uint8_t)GPR_U32(ctx, 3));
    // 0x76f164: 0x92c20004  lbu         $v0, 0x4($s6)
    ctx->pc = 0x76f164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x76f168: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x76f168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x76f16c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x76f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x76f170: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x76f170u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76f174: 0xa2600f7b  sb          $zero, 0xF7B($s3)
    ctx->pc = 0x76f174u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3963), (uint8_t)GPR_U32(ctx, 0));
    // 0x76f178: 0xa2630f79  sb          $v1, 0xF79($s3)
    ctx->pc = 0x76f178u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3961), (uint8_t)GPR_U32(ctx, 3));
    // 0x76f17c: 0xa2600f7c  sb          $zero, 0xF7C($s3)
    ctx->pc = 0x76f17cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3964), (uint8_t)GPR_U32(ctx, 0));
    // 0x76f180: 0xa2600f7d  sb          $zero, 0xF7D($s3)
    ctx->pc = 0x76f180u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3965), (uint8_t)GPR_U32(ctx, 0));
    // 0x76f184: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x76f184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x76f188: 0xa2600f7e  sb          $zero, 0xF7E($s3)
    ctx->pc = 0x76f188u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3966), (uint8_t)GPR_U32(ctx, 0));
    // 0x76f18c: 0xa2600f81  sb          $zero, 0xF81($s3)
    ctx->pc = 0x76f18cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3969), (uint8_t)GPR_U32(ctx, 0));
    // 0x76f190: 0x92c20007  lbu         $v0, 0x7($s6)
    ctx->pc = 0x76f190u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 7)));
    // 0x76f194: 0xc1dc1ae  jal         func_7706B8
    ctx->pc = 0x76F194u;
    SET_GPR_U32(ctx, 31, 0x76F19Cu);
    ctx->pc = 0x76F198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F194u;
    // 0x76f198: 0xa2620f8d  sb          $v0, 0xF8D($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 3981), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706B8u, 0x76F194u, 0x76F19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F19Cu;
label_76f19c:
    // 0x76f19c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76f19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f1a0: 0xae600da0  sw          $zero, 0xDA0($s3)
    ctx->pc = 0x76f1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3488), GPR_U32(ctx, 0));
    // 0x76f1a4: 0x92620f79  lbu         $v0, 0xF79($s3)
    ctx->pc = 0x76f1a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3961)));
    // 0x76f1a8: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x76F1A8u;
    {
        const bool branch_taken_0x76f1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F1A8u;
        // 0x76f1ac: 0xae6501b4  sw          $a1, 0x1B4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 436), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f1a8) {
            ctx->pc = 0x76F284u;
            goto label_76f284;
        }
    }
    ctx->pc = 0x76F1B0u;
    // 0x76f1b0: 0xc1dc1ae  jal         func_7706B8
    ctx->pc = 0x76F1B0u;
    SET_GPR_U32(ctx, 31, 0x76F1B8u);
    ctx->pc = 0x76F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F1B0u;
    // 0x76f1b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706B8u, 0x76F1B0u, 0x76F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F1B8u;
label_76f1b8:
    // 0x76f1b8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x76f1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76f1bc: 0xc1dc1ae  jal         func_7706B8
    ctx->pc = 0x76F1BCu;
    SET_GPR_U32(ctx, 31, 0x76F1C4u);
    ctx->pc = 0x76F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F1BCu;
    // 0x76f1c0: 0xae6201b8  sw          $v0, 0x1B8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706B8u, 0x76F1BCu, 0x76F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F1C4u;
label_76f1c4:
    // 0x76f1c4: 0xae6201bc  sw          $v0, 0x1BC($s3)
    ctx->pc = 0x76f1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 444), GPR_U32(ctx, 2));
    // 0x76f1c8: 0xc1dc1ae  jal         func_7706B8
    ctx->pc = 0x76F1C8u;
    SET_GPR_U32(ctx, 31, 0x76F1D0u);
    ctx->pc = 0x76F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F1C8u;
    // 0x76f1cc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706B8u, 0x76F1C8u, 0x76F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F1D0u;
label_76f1d0:
    // 0x76f1d0: 0x8f83d29c  lw          $v1, -0x2D64($gp)
    ctx->pc = 0x76f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955676)));
    // 0x76f1d4: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x76F1D4u;
    {
        const bool branch_taken_0x76f1d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x76F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F1D4u;
        // 0x76f1d8: 0xae6201c0  sw          $v0, 0x1C0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f1d4) {
            ctx->pc = 0x76F21Cu;
            goto label_76f21c;
        }
    }
    ctx->pc = 0x76F1DCu;
    // 0x76f1dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76f1e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76f1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f1e4: 0xc1dc1ae  jal         func_7706B8
    ctx->pc = 0x76F1E4u;
    SET_GPR_U32(ctx, 31, 0x76F1ECu);
    ctx->pc = 0x76F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F1E4u;
    // 0x76f1e8: 0x2451d568  addiu       $s1, $v0, -0x2A98 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706B8u, 0x76F1E4u, 0x76F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F1ECu;
label_76f1ec:
    // 0x76f1ec: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x76F1ECu;
    SET_GPR_U32(ctx, 31, 0x76F1F4u);
    ctx->pc = 0x76F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F1ECu;
    // 0x76f1f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x76F1ECu, 0x76F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F1F4u;
label_76f1f4:
    // 0x76f1f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76F1F4u;
    {
        const bool branch_taken_0x76f1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F1F4u;
        // 0x76f1f8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f1f4) {
            ctx->pc = 0x76F204u;
            goto label_76f204;
        }
    }
    ctx->pc = 0x76F1FCu;
    // 0x76f1fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x76F1FCu;
    {
        const bool branch_taken_0x76f1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F1FCu;
        // 0x76f200: 0x24478ee0  addiu       $a3, $v0, -0x7120 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f1fc) {
            ctx->pc = 0x76F20Cu;
            goto label_76f20c;
        }
    }
    ctx->pc = 0x76F204u;
label_76f204:
    // 0x76f204: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x76f204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x76f208: 0x24478ef0  addiu       $a3, $v0, -0x7110
    ctx->pc = 0x76f208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938352));
label_76f20c:
    // 0x76f20c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76f210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f214: 0xc1db20a  jal         func_76C828
    ctx->pc = 0x76F214u;
    SET_GPR_U32(ctx, 31, 0x76F21Cu);
    ctx->pc = 0x76F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F214u;
    // 0x76f218: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C828u, 0x76F214u, 0x76F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F21Cu;
label_76f21c:
    // 0x76f21c: 0x8f82d29c  lw          $v0, -0x2D64($gp)
    ctx->pc = 0x76f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955676)));
    // 0x76f220: 0x26700da4  addiu       $s0, $s3, 0xDA4
    ctx->pc = 0x76f220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3492));
    // 0x76f224: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x76f224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76f228: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x76F228u;
    SET_GPR_U32(ctx, 31, 0x76F230u);
    ctx->pc = 0x76F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F228u;
    // 0x76f22c: 0xaf82d29c  sw          $v0, -0x2D64($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955676), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x76F228u, 0x76F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F230u;
label_76f230:
    // 0x76f230: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76F230u;
    {
        const bool branch_taken_0x76f230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F230u;
        // 0x76f234: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f230) {
            ctx->pc = 0x76F240u;
            goto label_76f240;
        }
    }
    ctx->pc = 0x76F238u;
    // 0x76f238: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x76F238u;
    {
        const bool branch_taken_0x76f238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F238u;
        // 0x76f23c: 0x24478ee0  addiu       $a3, $v0, -0x7120 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f238) {
            ctx->pc = 0x76F248u;
            goto label_76f248;
        }
    }
    ctx->pc = 0x76F240u;
label_76f240:
    // 0x76f240: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x76f240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x76f244: 0x24478ef0  addiu       $a3, $v0, -0x7110
    ctx->pc = 0x76f244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938352));
label_76f248:
    // 0x76f248: 0x8e6501b4  lw          $a1, 0x1B4($s3)
    ctx->pc = 0x76f248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x76f24c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f250: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x76f250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76f254: 0xc1db20a  jal         func_76C828
    ctx->pc = 0x76F254u;
    SET_GPR_U32(ctx, 31, 0x76F25Cu);
    ctx->pc = 0x76F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F254u;
    // 0x76f258: 0x26700de4  addiu       $s0, $s3, 0xDE4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C828u, 0x76F254u, 0x76F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F25Cu;
label_76f25c:
    // 0x76f25c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x76f25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76f260: 0xc1dc1b4  jal         func_7706D0
    ctx->pc = 0x76F260u;
    SET_GPR_U32(ctx, 31, 0x76F268u);
    ctx->pc = 0x76F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F260u;
    // 0x76f264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706D0u, 0x76F260u, 0x76F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F268u;
label_76f268:
    // 0x76f268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f26c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76f26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f270: 0x24062440  addiu       $a2, $zero, 0x2440
    ctx->pc = 0x76f270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9280));
    // 0x76f274: 0xc203cec  jal         func_80F3B0
    ctx->pc = 0x76F274u;
    SET_GPR_U32(ctx, 31, 0x76F27Cu);
    ctx->pc = 0x76F278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F274u;
    // 0x76f278: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F3B0u, 0x76F274u, 0x76F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F27Cu;
label_76f27c:
    // 0x76f27c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x76F27Cu;
    {
        const bool branch_taken_0x76f27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F27Cu;
        // 0x76f280: 0x92640f79  lbu         $a0, 0xF79($s3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3961)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f27c) {
            ctx->pc = 0x76F2A4u;
            goto label_76f2a4;
        }
    }
    ctx->pc = 0x76F284u;
label_76f284:
    // 0x76f284: 0xae6001b8  sw          $zero, 0x1B8($s3)
    ctx->pc = 0x76f284u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 0));
    // 0x76f288: 0x26640da4  addiu       $a0, $s3, 0xDA4
    ctx->pc = 0x76f288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3492));
    // 0x76f28c: 0xae6001bc  sw          $zero, 0x1BC($s3)
    ctx->pc = 0x76f28cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 444), GPR_U32(ctx, 0));
    // 0x76f290: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x76f290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76f294: 0xae6001c0  sw          $zero, 0x1C0($s3)
    ctx->pc = 0x76f294u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 448), GPR_U32(ctx, 0));
    // 0x76f298: 0xc1db20a  jal         func_76C828
    ctx->pc = 0x76F298u;
    SET_GPR_U32(ctx, 31, 0x76F2A0u);
    ctx->pc = 0x76F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F298u;
    // 0x76f29c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C828u, 0x76F298u, 0x76F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F2A0u;
label_76f2a0:
    // 0x76f2a0: 0x92640f79  lbu         $a0, 0xF79($s3)
    ctx->pc = 0x76f2a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3961)));
label_76f2a4:
    // 0x76f2a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f2a8: 0x26750bd4  addiu       $s5, $s3, 0xBD4
    ctx->pc = 0x76f2a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 3028));
    // 0x76f2ac: 0xc1dc1b4  jal         func_7706D0
    ctx->pc = 0x76F2ACu;
    SET_GPR_U32(ctx, 31, 0x76F2B4u);
    ctx->pc = 0x76F2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F2ACu;
    // 0x76f2b0: 0x26770be8  addiu       $s7, $s3, 0xBE8 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 3048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706D0u, 0x76F2ACu, 0x76F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F2B4u;
label_76f2b4:
    // 0x76f2b4: 0x26700c10  addiu       $s0, $s3, 0xC10
    ctx->pc = 0x76f2b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3088));
    // 0x76f2b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76f2b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f2bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76f2bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f2c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x76f2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f2c4: 0xc204472  jal         func_8111C8
    ctx->pc = 0x76F2C4u;
    SET_GPR_U32(ctx, 31, 0x76F2CCu);
    ctx->pc = 0x76F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F2C4u;
    // 0x76f2c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x76F2C4u, 0x76F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F2CCu;
label_76f2cc:
    // 0x76f2cc: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x76f2ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f2d0: 0x8e650064  lw          $a1, 0x64($s3)
    ctx->pc = 0x76f2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x76f2d4: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x76F2D4u;
    SET_GPR_U32(ctx, 31, 0x76F2DCu);
    ctx->pc = 0x76F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F2D4u;
    // 0x76f2d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x76F2D4u, 0x76F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F2DCu;
label_76f2dc:
    // 0x76f2dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76f2dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f2e0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x76f2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f2e4: 0xc204472  jal         func_8111C8
    ctx->pc = 0x76F2E4u;
    SET_GPR_U32(ctx, 31, 0x76F2ECu);
    ctx->pc = 0x76F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F2E4u;
    // 0x76f2e8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x76F2E4u, 0x76F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F2ECu;
label_76f2ec:
    // 0x76f2ec: 0x8e650064  lw          $a1, 0x64($s3)
    ctx->pc = 0x76f2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x76f2f0: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x76F2F0u;
    SET_GPR_U32(ctx, 31, 0x76F2F8u);
    ctx->pc = 0x76F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F2F0u;
    // 0x76f2f4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x76F2F0u, 0x76F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F2F8u;
label_76f2f8:
    // 0x76f2f8: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x76f2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x76f2fc: 0xc205048  jal         func_814120
    ctx->pc = 0x76F2FCu;
    SET_GPR_U32(ctx, 31, 0x76F304u);
    ctx->pc = 0x76F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F2FCu;
    // 0x76f300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x76F2FCu, 0x76F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F304u;
label_76f304:
    // 0x76f304: 0xc1dda12  jal         func_776848
    ctx->pc = 0x76F304u;
    SET_GPR_U32(ctx, 31, 0x76F30Cu);
    ctx->pc = 0x76F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F304u;
    // 0x76f308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776848u, 0x76F304u, 0x76F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F30Cu;
label_76f30c:
    // 0x76f30c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76f30cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f314: 0xc204d0c  jal         func_813430
    ctx->pc = 0x76F314u;
    SET_GPR_U32(ctx, 31, 0x76F31Cu);
    ctx->pc = 0x76F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F314u;
    // 0x76f318: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x76F314u, 0x76F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F31Cu;
label_76f31c:
    // 0x76f31c: 0x8e6601c4  lw          $a2, 0x1C4($s3)
    ctx->pc = 0x76f31cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 452)));
    // 0x76f320: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76f320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f324: 0xc204d0c  jal         func_813430
    ctx->pc = 0x76F324u;
    SET_GPR_U32(ctx, 31, 0x76F32Cu);
    ctx->pc = 0x76F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F324u;
    // 0x76f328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x76F324u, 0x76F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F32Cu;
label_76f32c:
    // 0x76f32c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f330: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76f330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76f334: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x76f334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76f338: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76f338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f33c: 0xc2050ba  jal         func_8142E8
    ctx->pc = 0x76F33Cu;
    SET_GPR_U32(ctx, 31, 0x76F344u);
    ctx->pc = 0x76F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F33Cu;
    // 0x76f340: 0x2408ffe4  addiu       $t0, $zero, -0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142E8u, 0x76F33Cu, 0x76F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F344u;
label_76f344:
    // 0x76f344: 0x92620f79  lbu         $v0, 0xF79($s3)
    ctx->pc = 0x76f344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3961)));
    // 0x76f348: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x76F348u;
    {
        const bool branch_taken_0x76f348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F348u;
        // 0x76f34c: 0x26700c20  addiu       $s0, $s3, 0xC20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f348) {
            ctx->pc = 0x76F398u;
            goto label_76f398;
        }
    }
    ctx->pc = 0x76F350u;
    // 0x76f350: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x76f350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x76f354: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x76f354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76f358: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76F358u;
    SET_GPR_U32(ctx, 31, 0x76F360u);
    ctx->pc = 0x76F35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F358u;
    // 0x76f35c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76F358u, 0x76F360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F360u;
label_76f360:
    // 0x76f360: 0x92620f7a  lbu         $v0, 0xF7A($s3)
    ctx->pc = 0x76f360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3962)));
    // 0x76f364: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x76f364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x76f368: 0x24a5d5a8  addiu       $a1, $a1, -0x2A58
    ctx->pc = 0x76f368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956456));
    // 0x76f36c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x76f36cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x76f370: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x76f370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x76f374: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76f374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f378: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x76f378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x76f37c: 0xc20516c  jal         func_8145B0
    ctx->pc = 0x76F37Cu;
    SET_GPR_U32(ctx, 31, 0x76F384u);
    ctx->pc = 0x76F380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F37Cu;
    // 0x76f380: 0x24c68f00  addiu       $a2, $a2, -0x7100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8145B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8145B0u, 0x76F37Cu, 0x76F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F384u;
label_76f384:
    // 0x76f384: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x76f384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x76f388: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76f388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f38c: 0xc205156  jal         func_814558
    ctx->pc = 0x76F38Cu;
    SET_GPR_U32(ctx, 31, 0x76F394u);
    ctx->pc = 0x76F390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F38Cu;
    // 0x76f390: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814558u, 0x76F38Cu, 0x76F394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F394u;
label_76f394:
    // 0x76f394: 0x26700c20  addiu       $s0, $s3, 0xC20
    ctx->pc = 0x76f394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3104));
label_76f398:
    // 0x76f398: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x76f398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76f39c: 0xc205048  jal         func_814120
    ctx->pc = 0x76F39Cu;
    SET_GPR_U32(ctx, 31, 0x76F3A4u);
    ctx->pc = 0x76F3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F39Cu;
    // 0x76f3a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x76F39Cu, 0x76F3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F3A4u;
label_76f3a4:
    // 0x76f3a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f3a8: 0xc205128  jal         func_8144A0
    ctx->pc = 0x76F3A8u;
    SET_GPR_U32(ctx, 31, 0x76F3B0u);
    ctx->pc = 0x76F3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F3A8u;
    // 0x76f3ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x76F3A8u, 0x76F3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F3B0u;
label_76f3b0:
    // 0x76f3b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f3b4: 0xc205128  jal         func_8144A0
    ctx->pc = 0x76F3B4u;
    SET_GPR_U32(ctx, 31, 0x76F3BCu);
    ctx->pc = 0x76F3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F3B4u;
    // 0x76f3b8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x76F3B4u, 0x76F3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F3BCu;
label_76f3bc:
    // 0x76f3bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f3c0: 0xc205128  jal         func_8144A0
    ctx->pc = 0x76F3C0u;
    SET_GPR_U32(ctx, 31, 0x76F3C8u);
    ctx->pc = 0x76F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F3C0u;
    // 0x76f3c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x76F3C0u, 0x76F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F3C8u;
label_76f3c8:
    // 0x76f3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f3cc: 0xc205128  jal         func_8144A0
    ctx->pc = 0x76F3CCu;
    SET_GPR_U32(ctx, 31, 0x76F3D4u);
    ctx->pc = 0x76F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F3CCu;
    // 0x76f3d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x76F3CCu, 0x76F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F3D4u;
label_76f3d4:
    // 0x76f3d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f3d8: 0xc205128  jal         func_8144A0
    ctx->pc = 0x76F3D8u;
    SET_GPR_U32(ctx, 31, 0x76F3E0u);
    ctx->pc = 0x76F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F3D8u;
    // 0x76f3dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x76F3D8u, 0x76F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F3E0u;
label_76f3e0:
    // 0x76f3e0: 0x92620f79  lbu         $v0, 0xF79($s3)
    ctx->pc = 0x76f3e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3961)));
    // 0x76f3e4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x76F3E4u;
    {
        const bool branch_taken_0x76f3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76f3e4) {
            ctx->pc = 0x76F3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76F3E4u;
            // 0x76f3e8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76F404u;
            goto label_76f404;
        }
    }
    ctx->pc = 0x76F3ECu;
    // 0x76f3ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76f3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f3f0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x76f3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x76f3f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76f3f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f3f8: 0xc2050fe  jal         func_8143F8
    ctx->pc = 0x76F3F8u;
    SET_GPR_U32(ctx, 31, 0x76F400u);
    ctx->pc = 0x76F3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F3F8u;
    // 0x76f3fc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8143F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143F8u, 0x76F3F8u, 0x76F400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F400u;
label_76f400:
    // 0x76f400: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x76f400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_76f404:
    // 0x76f404: 0xc162404  jal         func_589010
    ctx->pc = 0x76F404u;
    SET_GPR_U32(ctx, 31, 0x76F40Cu);
    ctx->pc = 0x76F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F404u;
    // 0x76f408: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x76F404u, 0x76F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F40Cu;
label_76f40c:
    // 0x76f40c: 0x26710d0c  addiu       $s1, $s3, 0xD0C
    ctx->pc = 0x76f40cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 3340));
    // 0x76f410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76f410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f418: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x76f418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76f41c: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76F41Cu;
    SET_GPR_U32(ctx, 31, 0x76F424u);
    ctx->pc = 0x76F420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F41Cu;
    // 0x76f420: 0x26720c58  addiu       $s2, $s3, 0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 3160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76F41Cu, 0x76F424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F424u;
label_76f424:
    // 0x76f424: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x76f424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76f428: 0xc162404  jal         func_589010
    ctx->pc = 0x76F428u;
    SET_GPR_U32(ctx, 31, 0x76F430u);
    ctx->pc = 0x76F42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F428u;
    // 0x76f42c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x76F428u, 0x76F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F430u;
label_76f430:
    // 0x76f430: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76f430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f438: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76F438u;
    SET_GPR_U32(ctx, 31, 0x76F440u);
    ctx->pc = 0x76F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F438u;
    // 0x76f43c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76F438u, 0x76F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F440u;
label_76f440:
    // 0x76f440: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76f440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f444: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76F444u;
    SET_GPR_U32(ctx, 31, 0x76F44Cu);
    ctx->pc = 0x76F448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F444u;
    // 0x76f448: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76F444u, 0x76F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F44Cu;
label_76f44c:
    // 0x76f44c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76f44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f454: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76F454u;
    SET_GPR_U32(ctx, 31, 0x76F45Cu);
    ctx->pc = 0x76F458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F454u;
    // 0x76f458: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76F454u, 0x76F45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F45Cu;
label_76f45c:
    // 0x76f45c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f460: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f464: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x76f464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f468: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x76f468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f46c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76f46cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f470: 0xc205090  jal         func_814240
    ctx->pc = 0x76F470u;
    SET_GPR_U32(ctx, 31, 0x76F478u);
    ctx->pc = 0x76F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F470u;
    // 0x76f474: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76F470u, 0x76F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F478u;
label_76f478:
    // 0x76f478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f47c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76f47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76f480: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x76f480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f484: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x76f484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f488: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76f488u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f48c: 0xc205090  jal         func_814240
    ctx->pc = 0x76F48Cu;
    SET_GPR_U32(ctx, 31, 0x76F494u);
    ctx->pc = 0x76F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F48Cu;
    // 0x76f490: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76F48Cu, 0x76F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F494u;
label_76f494:
    // 0x76f494: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f498: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x76f498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76f49c: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x76f49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f4a0: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x76f4a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f4a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76f4a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f4a8: 0xc205090  jal         func_814240
    ctx->pc = 0x76F4A8u;
    SET_GPR_U32(ctx, 31, 0x76F4B0u);
    ctx->pc = 0x76F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F4A8u;
    // 0x76f4ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76F4A8u, 0x76F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F4B0u;
label_76f4b0:
    // 0x76f4b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f4b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x76f4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76f4b8: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x76f4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f4bc: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x76f4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f4c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76f4c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f4c4: 0xc205090  jal         func_814240
    ctx->pc = 0x76F4C4u;
    SET_GPR_U32(ctx, 31, 0x76F4CCu);
    ctx->pc = 0x76F4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F4C4u;
    // 0x76f4c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76F4C4u, 0x76F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F4CCu;
label_76f4cc:
    // 0x76f4cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x76f4ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f4d0: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x76f4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f4d4: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x76f4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76f4d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76f4d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f4dc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76f4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76f4e0: 0xc205090  jal         func_814240
    ctx->pc = 0x76F4E0u;
    SET_GPR_U32(ctx, 31, 0x76F4E8u);
    ctx->pc = 0x76F4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F4E0u;
    // 0x76f4e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76F4E0u, 0x76F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F4E8u;
label_76f4e8:
    // 0x76f4e8: 0xc1d62fa  jal         func_758BE8
    ctx->pc = 0x76F4E8u;
    SET_GPR_U32(ctx, 31, 0x76F4F0u);
    ctx->pc = 0x76F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F4E8u;
    // 0x76f4ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758BE8u, 0x76F4E8u, 0x76F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F4F0u;
label_76f4f0:
    // 0x76f4f0: 0xc15fbf4  jal         func_57EFD0
    ctx->pc = 0x76F4F0u;
    SET_GPR_U32(ctx, 31, 0x76F4F8u);
    ctx->pc = 0x76F4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F4F0u;
    // 0x76f4f4: 0x92640f8d  lbu         $a0, 0xF8D($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3981)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57EFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EFD0u, 0x76F4F0u, 0x76F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F4F8u;
label_76f4f8:
    // 0x76f4f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x76f4f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f4fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76f4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f500: 0xc1d6300  jal         func_758C00
    ctx->pc = 0x76F500u;
    SET_GPR_U32(ctx, 31, 0x76F508u);
    ctx->pc = 0x76F504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F500u;
    // 0x76f504: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758C00u, 0x76F500u, 0x76F508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F508u;
label_76f508:
    // 0x76f508: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76f508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f50c: 0xc1dc8a8  jal         func_7722A0
    ctx->pc = 0x76F50Cu;
    SET_GPR_U32(ctx, 31, 0x76F514u);
    ctx->pc = 0x76F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F50Cu;
    // 0x76f510: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7722A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7722A0u, 0x76F50Cu, 0x76F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F514u;
label_76f514:
    // 0x76f514: 0x92c60004  lbu         $a2, 0x4($s6)
    ctx->pc = 0x76f514u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x76f518: 0x2402013c  addiu       $v0, $zero, 0x13C
    ctx->pc = 0x76f518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x76f51c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x76f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x76f520: 0x92680f8d  lbu         $t0, 0xF8D($s3)
    ctx->pc = 0x76f520u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3981)));
    // 0x76f524: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x76f524u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76f528: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x76f528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76f52c: 0x24a5d290  addiu       $a1, $a1, -0x2D70
    ctx->pc = 0x76f52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955664));
    // 0x76f530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76f530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f534: 0xc1db02c  jal         func_76C0B0
    ctx->pc = 0x76F534u;
    SET_GPR_U32(ctx, 31, 0x76F53Cu);
    ctx->pc = 0x76F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F534u;
    // 0x76f538: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C0B0u, 0x76F534u, 0x76F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F53Cu;
label_76f53c:
    // 0x76f53c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76f53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f540: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76F540u;
    SET_GPR_U32(ctx, 31, 0x76F548u);
    ctx->pc = 0x76F544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F540u;
    // 0x76f544: 0x24050106  addiu       $a1, $zero, 0x106 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76F540u, 0x76F548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F548u;
label_76f548:
    // 0x76f548: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76f548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f54c: 0x24050107  addiu       $a1, $zero, 0x107
    ctx->pc = 0x76f54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    // 0x76f550: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76F550u;
    SET_GPR_U32(ctx, 31, 0x76F558u);
    ctx->pc = 0x76F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F550u;
    // 0x76f554: 0xae620d00  sw          $v0, 0xD00($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 3328), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76F550u, 0x76F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F558u;
label_76f558:
    // 0x76f558: 0xa2600d08  sb          $zero, 0xD08($s3)
    ctx->pc = 0x76f558u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3336), (uint8_t)GPR_U32(ctx, 0));
    // 0x76f55c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76f55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f560: 0xae620d04  sw          $v0, 0xD04($s3)
    ctx->pc = 0x76f560u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3332), GPR_U32(ctx, 2));
    // 0x76f564: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76f564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f568: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76F568u;
    SET_GPR_U32(ctx, 31, 0x76F570u);
    ctx->pc = 0x76F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F568u;
    // 0x76f56c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76F568u, 0x76F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F570u;
label_76f570:
    // 0x76f570: 0x92620f8d  lbu         $v0, 0xF8D($s3)
    ctx->pc = 0x76f570u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3981)));
    // 0x76f574: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x76F574u;
    {
        const bool branch_taken_0x76f574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76f574) {
            ctx->pc = 0x76F578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76F574u;
            // 0x76f578: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76F588u;
            goto label_76f588;
        }
    }
    ctx->pc = 0x76F57Cu;
    // 0x76f57c: 0xc1dc0f6  jal         func_7703D8
    ctx->pc = 0x76F57Cu;
    SET_GPR_U32(ctx, 31, 0x76F584u);
    ctx->pc = 0x76F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F57Cu;
    // 0x76f580: 0x26640f08  addiu       $a0, $s3, 0xF08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7703D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7703D8u, 0x76F57Cu, 0x76F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F584u;
label_76f584:
    // 0x76f584: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x76f584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_76f588:
    // 0x76f588: 0x266401e4  addiu       $a0, $s3, 0x1E4
    ctx->pc = 0x76f588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 484));
    // 0x76f58c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f590: 0xc1db0e2  jal         func_76C388
    ctx->pc = 0x76F590u;
    SET_GPR_U32(ctx, 31, 0x76F598u);
    ctx->pc = 0x76F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F590u;
    // 0x76f594: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C388u, 0x76F590u, 0x76F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F598u;
label_76f598:
    // 0x76f598: 0x26d2000c  addiu       $s2, $s6, 0xC
    ctx->pc = 0x76f598u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x76f59c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x76f59cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5a0: 0x2664038c  addiu       $a0, $s3, 0x38C
    ctx->pc = 0x76f5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 908));
    // 0x76f5a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5a8: 0xc1db0e2  jal         func_76C388
    ctx->pc = 0x76F5A8u;
    SET_GPR_U32(ctx, 31, 0x76F5B0u);
    ctx->pc = 0x76F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F5A8u;
    // 0x76f5ac: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C388u, 0x76F5A8u, 0x76F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F5B0u;
label_76f5b0:
    // 0x76f5b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x76f5b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5b4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x76f5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5b8: 0x26640460  addiu       $a0, $s3, 0x460
    ctx->pc = 0x76f5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1120));
    // 0x76f5bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5c0: 0xc1db0e2  jal         func_76C388
    ctx->pc = 0x76F5C0u;
    SET_GPR_U32(ctx, 31, 0x76F5C8u);
    ctx->pc = 0x76F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F5C0u;
    // 0x76f5c4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C388u, 0x76F5C0u, 0x76F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F5C8u;
label_76f5c8:
    // 0x76f5c8: 0x267e0edc  addiu       $fp, $s3, 0xEDC
    ctx->pc = 0x76f5c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 3804));
    // 0x76f5cc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x76f5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5d0: 0x26640534  addiu       $a0, $s3, 0x534
    ctx->pc = 0x76f5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1332));
    // 0x76f5d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5d8: 0xc1db0e2  jal         func_76C388
    ctx->pc = 0x76F5D8u;
    SET_GPR_U32(ctx, 31, 0x76F5E0u);
    ctx->pc = 0x76F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F5D8u;
    // 0x76f5dc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C388u, 0x76F5D8u, 0x76F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F5E0u;
label_76f5e0:
    // 0x76f5e0: 0x26710a2c  addiu       $s1, $s3, 0xA2C
    ctx->pc = 0x76f5e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2604));
    // 0x76f5e4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x76f5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5e8: 0x26640608  addiu       $a0, $s3, 0x608
    ctx->pc = 0x76f5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1544));
    // 0x76f5ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f5f0: 0xc1db0e2  jal         func_76C388
    ctx->pc = 0x76F5F0u;
    SET_GPR_U32(ctx, 31, 0x76F5F8u);
    ctx->pc = 0x76F5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F5F0u;
    // 0x76f5f4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C388u, 0x76F5F0u, 0x76F5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F5F8u;
label_76f5f8:
    // 0x76f5f8: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x76f5f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x76f5fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x76f5fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f600: 0x2610d508  addiu       $s0, $s0, -0x2AF8
    ctx->pc = 0x76f600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956296));
    // 0x76f604: 0x266406dc  addiu       $a0, $s3, 0x6DC
    ctx->pc = 0x76f604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1756));
    // 0x76f608: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x76f608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f60c: 0xc1db0e2  jal         func_76C388
    ctx->pc = 0x76F60Cu;
    SET_GPR_U32(ctx, 31, 0x76F614u);
    ctx->pc = 0x76F610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F60Cu;
    // 0x76f610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C388u, 0x76F60Cu, 0x76F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F614u;
label_76f614:
    // 0x76f614: 0x26750170  addiu       $s5, $s3, 0x170
    ctx->pc = 0x76f614u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
    // 0x76f618: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x76f618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f61c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x76f61cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f620: 0x266407b0  addiu       $a0, $s3, 0x7B0
    ctx->pc = 0x76f620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1968));
    // 0x76f624: 0xc1db0e2  jal         func_76C388
    ctx->pc = 0x76F624u;
    SET_GPR_U32(ctx, 31, 0x76F62Cu);
    ctx->pc = 0x76F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F624u;
    // 0x76f628: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C388u, 0x76F624u, 0x76F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F62Cu;
label_76f62c:
    // 0x76f62c: 0x26770eb0  addiu       $s7, $s3, 0xEB0
    ctx->pc = 0x76f62cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 3760));
    // 0x76f630: 0x266402b8  addiu       $a0, $s3, 0x2B8
    ctx->pc = 0x76f630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 696));
    // 0x76f634: 0xc1db0fc  jal         func_76C3F0
    ctx->pc = 0x76F634u;
    SET_GPR_U32(ctx, 31, 0x76F63Cu);
    ctx->pc = 0x76F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F634u;
    // 0x76f638: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C3F0u, 0x76F634u, 0x76F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F63Cu;
label_76f63c:
    // 0x76f63c: 0x26700c30  addiu       $s0, $s3, 0xC30
    ctx->pc = 0x76f63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3120));
    // 0x76f640: 0x26640958  addiu       $a0, $s3, 0x958
    ctx->pc = 0x76f640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2392));
    // 0x76f644: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x76f644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f648: 0xc1db110  jal         func_76C440
    ctx->pc = 0x76F648u;
    SET_GPR_U32(ctx, 31, 0x76F650u);
    ctx->pc = 0x76F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F648u;
    // 0x76f64c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C440u, 0x76F648u, 0x76F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F650u;
label_76f650:
    // 0x76f650: 0x266401c8  addiu       $a0, $s3, 0x1C8
    ctx->pc = 0x76f650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 456));
    // 0x76f654: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f658: 0xc1ecbdc  jal         func_7B2F70
    ctx->pc = 0x76F658u;
    SET_GPR_U32(ctx, 31, 0x76F660u);
    ctx->pc = 0x76F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F658u;
    // 0x76f65c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F70u, 0x76F658u, 0x76F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F660u;
label_76f660:
    // 0x76f660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f664: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76f664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f668: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x76f668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x76f66c: 0xc204472  jal         func_8111C8
    ctx->pc = 0x76F66Cu;
    SET_GPR_U32(ctx, 31, 0x76F674u);
    ctx->pc = 0x76F670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F66Cu;
    // 0x76f670: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x76F66Cu, 0x76F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F674u;
label_76f674:
    // 0x76f674: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x76f674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76f678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f67c: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x76F67Cu;
    SET_GPR_U32(ctx, 31, 0x76F684u);
    ctx->pc = 0x76F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F67Cu;
    // 0x76f680: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x76F67Cu, 0x76F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F684u;
label_76f684:
    // 0x76f684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76f684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f688: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76f688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f68c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f690: 0xc1db0e2  jal         func_76C388
    ctx->pc = 0x76F690u;
    SET_GPR_U32(ctx, 31, 0x76F698u);
    ctx->pc = 0x76F694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F690u;
    // 0x76f694: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C388u, 0x76F690u, 0x76F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F698u;
label_76f698:
    // 0x76f698: 0x263100d4  addiu       $s1, $s1, 0xD4
    ctx->pc = 0x76f698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 212));
    // 0x76f69c: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x76f69cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x76f6a0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x76F6A0u;
    {
        const bool branch_taken_0x76f6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F6A0u;
        // 0x76f6a4: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f6a0) {
            ctx->pc = 0x76F660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76f660;
        }
    }
    ctx->pc = 0x76F6A8u;
    // 0x76f6a8: 0xc1dca0c  jal         func_772830
    ctx->pc = 0x76F6A8u;
    SET_GPR_U32(ctx, 31, 0x76F6B0u);
    ctx->pc = 0x76F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F6A8u;
    // 0x76f6ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772830u, 0x76F6A8u, 0x76F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F6B0u;
label_76f6b0:
    // 0x76f6b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x76f6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76f6b4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x76f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x76f6b8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x76f6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x76f6bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76f6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f6c0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x76f6c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76f6c4: 0x24c68d10  addiu       $a2, $a2, -0x72F0
    ctx->pc = 0x76f6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937872));
    // 0x76f6c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76f6cc: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x76f6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76f6d0: 0xc1dbfd4  jal         func_76FF50
    ctx->pc = 0x76F6D0u;
    SET_GPR_U32(ctx, 31, 0x76F6D8u);
    ctx->pc = 0x76F6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F6D0u;
    // 0x76f6d4: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FF50u, 0x76F6D0u, 0x76F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F6D8u;
label_76f6d8:
    // 0x76f6d8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x76f6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x76f6dc: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x76f6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x76f6e0: 0x24c68e48  addiu       $a2, $a2, -0x71B8
    ctx->pc = 0x76f6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938184));
    // 0x76f6e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x76f6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76f6e8: 0xc1dbfd4  jal         func_76FF50
    ctx->pc = 0x76F6E8u;
    SET_GPR_U32(ctx, 31, 0x76F6F0u);
    ctx->pc = 0x76F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F6E8u;
    // 0x76f6ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FF50u, 0x76F6E8u, 0x76F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F6F0u;
label_76f6f0:
    // 0x76f6f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76f6f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76f6f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76f6f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76f6f8: 0xc1dbff0  jal         func_76FFC0
    ctx->pc = 0x76F6F8u;
    SET_GPR_U32(ctx, 31, 0x76F700u);
    ctx->pc = 0x76F6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F6F8u;
    // 0x76f6fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFC0u, 0x76F6F8u, 0x76F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F700u;
label_76f700:
    // 0x76f700: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x76f700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x76f704: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76f704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f708: 0xc1dcfbc  jal         func_773EF0
    ctx->pc = 0x76F708u;
    SET_GPR_U32(ctx, 31, 0x76F710u);
    ctx->pc = 0x76F70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F708u;
    // 0x76f70c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773EF0u, 0x76F708u, 0x76F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F710u;
label_76f710:
    // 0x76f710: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x76f710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x76f714: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76f714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f718: 0xc1dd0e6  jal         func_774398
    ctx->pc = 0x76F718u;
    SET_GPR_U32(ctx, 31, 0x76F720u);
    ctx->pc = 0x76F71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F718u;
    // 0x76f71c: 0x24a5aa18  addiu       $a1, $a1, -0x55E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774398u, 0x76F718u, 0x76F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F720u;
label_76f720:
    // 0x76f720: 0x92620f8d  lbu         $v0, 0xF8D($s3)
    ctx->pc = 0x76f720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3981)));
    // 0x76f724: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76F724u;
    {
        const bool branch_taken_0x76f724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F724u;
        // 0x76f728: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f724) {
            ctx->pc = 0x76F734u;
            goto label_76f734;
        }
    }
    ctx->pc = 0x76F72Cu;
    // 0x76f72c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x76F72Cu;
    {
        const bool branch_taken_0x76f72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F72Cu;
        // 0x76f730: 0xae6201b0  sw          $v0, 0x1B0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f72c) {
            ctx->pc = 0x76F740u;
            goto label_76f740;
        }
    }
    ctx->pc = 0x76F734u;
label_76f734:
    // 0x76f734: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76f734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f738: 0xc1db2c6  jal         func_76CB18
    ctx->pc = 0x76F738u;
    SET_GPR_U32(ctx, 31, 0x76F740u);
    ctx->pc = 0x76F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F738u;
    // 0x76f73c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76CB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76CB18u, 0x76F738u, 0x76F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F740u;
label_76f740:
    // 0x76f740: 0x8e6501b4  lw          $a1, 0x1B4($s3)
    ctx->pc = 0x76f740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x76f744: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x76f744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x76f748: 0x2403203f  addiu       $v1, $zero, 0x203F
    ctx->pc = 0x76f748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8255));
    // 0x76f74c: 0x24428cb0  addiu       $v0, $v0, -0x7350
    ctx->pc = 0x76f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937776));
    // 0x76f750: 0xae750ed0  sw          $s5, 0xED0($s3)
    ctx->pc = 0x76f750u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3792), GPR_U32(ctx, 21));
    // 0x76f754: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x76f754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f758: 0xae600ed4  sw          $zero, 0xED4($s3)
    ctx->pc = 0x76f758u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3796), GPR_U32(ctx, 0));
    // 0x76f75c: 0xa2600ed8  sb          $zero, 0xED8($s3)
    ctx->pc = 0x76f75cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3800), (uint8_t)GPR_U32(ctx, 0));
    // 0x76f760: 0xae630ec4  sw          $v1, 0xEC4($s3)
    ctx->pc = 0x76f760u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3780), GPR_U32(ctx, 3));
    // 0x76f764: 0xae650ec8  sw          $a1, 0xEC8($s3)
    ctx->pc = 0x76f764u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3784), GPR_U32(ctx, 5));
    // 0x76f768: 0xc204894  jal         func_812250
    ctx->pc = 0x76F768u;
    SET_GPR_U32(ctx, 31, 0x76F770u);
    ctx->pc = 0x76F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F768u;
    // 0x76f76c: 0xae620ecc  sw          $v0, 0xECC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 3788), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812250u, 0x76F768u, 0x76F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F770u;
label_76f770:
    // 0x76f770: 0xae750efc  sw          $s5, 0xEFC($s3)
    ctx->pc = 0x76f770u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3836), GPR_U32(ctx, 21));
    // 0x76f774: 0xc2065d6  jal         func_819758
    ctx->pc = 0x76F774u;
    SET_GPR_U32(ctx, 31, 0x76F77Cu);
    ctx->pc = 0x76F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F774u;
    // 0x76f778: 0xae600ef4  sw          $zero, 0xEF4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 3828), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x76F774u, 0x76F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F77Cu;
label_76f77c:
    // 0x76f77c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x76f77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76f780: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x76F780u;
    {
        const bool branch_taken_0x76f780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x76f780) {
            ctx->pc = 0x76F784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76F780u;
            // 0x76f784: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76F794u;
            goto label_76f794;
        }
    }
    ctx->pc = 0x76F788u;
    // 0x76f788: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x76f788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x76f78c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x76F78Cu;
    {
        const bool branch_taken_0x76f78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F78Cu;
        // 0x76f790: 0x24428cf0  addiu       $v0, $v0, -0x7310 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f78c) {
            ctx->pc = 0x76F798u;
            goto label_76f798;
        }
    }
    ctx->pc = 0x76F794u;
label_76f794:
    // 0x76f794: 0x24428cd0  addiu       $v0, $v0, -0x7330
    ctx->pc = 0x76f794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937808));
label_76f798:
    // 0x76f798: 0xae620ef8  sw          $v0, 0xEF8($s3)
    ctx->pc = 0x76f798u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3832), GPR_U32(ctx, 2));
    // 0x76f79c: 0xc2065ca  jal         func_819728
    ctx->pc = 0x76F79Cu;
    SET_GPR_U32(ctx, 31, 0x76F7A4u);
    ctx->pc = 0x76F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F79Cu;
    // 0x76f7a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x76F79Cu, 0x76F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F7A4u;
label_76f7a4:
    // 0x76f7a4: 0x2403203f  addiu       $v1, $zero, 0x203F
    ctx->pc = 0x76f7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8255));
    // 0x76f7a8: 0xa2600f04  sb          $zero, 0xF04($s3)
    ctx->pc = 0x76f7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3844), (uint8_t)GPR_U32(ctx, 0));
    // 0x76f7ac: 0xae620f00  sw          $v0, 0xF00($s3)
    ctx->pc = 0x76f7acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3840), GPR_U32(ctx, 2));
    // 0x76f7b0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x76f7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f7b4: 0xc204894  jal         func_812250
    ctx->pc = 0x76F7B4u;
    SET_GPR_U32(ctx, 31, 0x76F7BCu);
    ctx->pc = 0x76F7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F7B4u;
    // 0x76f7b8: 0xae630ef0  sw          $v1, 0xEF0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 3824), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812250u, 0x76F7B4u, 0x76F7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F7BCu;
label_76f7bc:
    // 0x76f7bc: 0x8f84d298  lw          $a0, -0x2D68($gp)
    ctx->pc = 0x76f7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
    // 0x76f7c0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x76f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x76f7c4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x76f7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x76f7c8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x76f7c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x76f7cc: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x76f7ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76f7d0: 0x2463d5c8  addiu       $v1, $v1, -0x2A38
    ctx->pc = 0x76f7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956488));
    // 0x76f7d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x76f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x76f7d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x76f7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76f7dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x76f7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76f7e0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x76f7e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76f7e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x76f7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x76f7e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x76f7e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76f7ec: 0xae620f14  sw          $v0, 0xF14($s3)
    ctx->pc = 0x76f7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3860), GPR_U32(ctx, 2));
    // 0x76f7f0: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x76f7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x76f7f4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x76f7f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76f7f8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x76f7f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76f7fc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x76f7fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76f800: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x76f800u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76f804: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x76f804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76f808: 0xaf84d298  sw          $a0, -0x2D68($gp)
    ctx->pc = 0x76f808u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955672), GPR_U32(ctx, 4));
    // 0x76f80c: 0x3e00008  jr          $ra
    ctx->pc = 0x76F80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F80Cu;
        // 0x76f810: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76F80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76F814u;
    // 0x76f814: 0x0  nop
    ctx->pc = 0x76f814u;
    // NOP
}
